//
//  CpxRSFunctions.m — port of 1.5 (0x100011786–0x1000135cc).
//
//  getVersions (0x10001181d) original structure, preserved exactly:
//   * per group: primary query (fctId=1, sfctId=X); if response status bytes are
//     (0,0) → fallback query (0,1,X',2); firmware group's fallback uses arg0=2 and
//     is issued TWICE (1.5 quirk — second result is the one parsed); other groups
//     parse the fallback result WITHOUT re-checking its status.
//   * failure defaults: major=minor=0xFF, crc=0.
//   * version response arguments: [0..3]=CRC32-LE, [8]=major, [9]=minor.
//
//  setDeviceTime (0x100013152): seconds from 2000-01-01T00:00:00Z measured against
//  (now + localSecondsFromGMT), sent LE32 with (1, 0x70).
//
//  uploadLiveRecordsWPro: (0x100012dfc): page arg0=0 first, then arg0=1 until a
//  frame with non-zero status arrives; each record = arguments[0..getDataLength].
//
//  uploadLiveRecords (0x100012c1a): same paging over (1,0x20); appends every record
//  EXCEPT type 5 while history is not done; returns one concatenated blob.
//
#import "CpxRSFunctions.h"
#import "CpxLiveRecord.h"

static inline BOOL CPXStatusOK(CpxFrame *f)
{
    return [f getRxPS] == 0 && [f getRxFS] == 0;
}

static inline void CPXParseVersion(const unsigned char *args,
                                   uint8_t *major, uint8_t *minor, uint32_t *crc)
{
    *crc   = (uint32_t)args[0] | ((uint32_t)args[1] << 8) |
             ((uint32_t)args[2] << 16) | ((uint32_t)args[3] << 24);
    *major = args[8];
    *minor = args[9];
}

@implementation CpxRSFunctions

- (instancetype)initWithPortName:(IOHIDDeviceRef)device
{
    if ((self = [super init]) != nil) {
        _unit = [[CpxRSUnit alloc] initWithPortName:device];
    }
    return self;
}

#pragma mark - identity

- (CpxFullIdentity *)getFullIdentity
{
    CpxFrame *r = [self.unit sendReceiveSimpleCommand:0 sFctId:3
                                                 arg0:1 arg1:0 arg2:0 jumbo:NO];
    [r checkFrame];
    return [[CpxFullIdentity alloc] initWithResponseArguments:[r getArguments]];
}

- (NSString *)getDeviceSerialNumber
{
    CpxFrame *r = [self.unit sendReceiveSimpleCommand:1 sFctId:0x40 jumbo:NO];
    [r checkFrame];
    return [NSString stringWithCString:[r getArguments] encoding:NSASCIIStringEncoding];
}

#pragma mark - versions

- (CpxVersions)getVersions
{
    CpxVersions v;
    memset(&v, 0, sizeof(v));
    v.firmwareMajor = v.firmwareMinor = 0xFF;
    v.deviceLibMajor = v.deviceLibMinor = 0xFF;
    v.remoteLibMajor = v.remoteLibMinor = 0xFF;
    v.spareMajor = v.spareMinor = 0xFF;
    v.moduleLibMajor = v.moduleLibMinor = 0xFF;

    // --- firmware group: primary (1,0); fallback (0,1,2,2) issued twice (1.5 quirk)
    {
        CpxFrame *p = [self.unit sendReceiveSimpleCommand:1 sFctId:0
                                                    arg0:0 arg1:0 arg2:0 jumbo:NO];
        if (CPXStatusOK(p)) {
            CpxFrame *f1 = [self.unit sendReceiveSimpleCommand:0 sFctId:1
                                                         arg0:2 arg1:2 arg2:0 jumbo:NO];
            if (CPXStatusOK(f1)) {
                CpxFrame *f2 = [self.unit sendReceiveSimpleCommand:0 sFctId:1
                                                             arg0:2 arg1:2 arg2:0 jumbo:NO];
                CPXParseVersion([f2 getArguments], &v.firmwareMajor, &v.firmwareMinor, &v.firmwareCRC);
            }
        }
    }

    // --- deviceLib group: (1,0x42) → fallback (0,1,0x42,2), parsed without status check
    {
        CpxFrame *p = [self.unit sendReceiveSimpleCommand:1 sFctId:0x42
                                                    arg0:0 arg1:0 arg2:0 jumbo:NO];
        if (CPXStatusOK(p)) {
            CpxFrame *f = [self.unit sendReceiveSimpleCommand:0 sFctId:1
                                                        arg0:0x42 arg1:2 arg2:0 jumbo:NO];
            CPXParseVersion([f getArguments], &v.deviceLibMajor, &v.deviceLibMinor, &v.deviceLibCRC);
        }
    }

    // --- remoteLib group: (1,0x43)
    {
        CpxFrame *p = [self.unit sendReceiveSimpleCommand:1 sFctId:0x43
                                                    arg0:0 arg1:0 arg2:0 jumbo:NO];
        if (CPXStatusOK(p)) {
            CpxFrame *f = [self.unit sendReceiveSimpleCommand:0 sFctId:1
                                                        arg0:0x43 arg1:2 arg2:0 jumbo:NO];
            CPXParseVersion([f getArguments], &v.remoteLibMajor, &v.remoteLibMinor, &v.remoteLibCRC);
        }
    }

    // --- spare group: (1,0x44)
    {
        CpxFrame *p = [self.unit sendReceiveSimpleCommand:1 sFctId:0x44
                                                    arg0:0 arg1:0 arg2:0 jumbo:NO];
        if (CPXStatusOK(p)) {
            CpxFrame *f = [self.unit sendReceiveSimpleCommand:0 sFctId:1
                                                        arg0:0x44 arg1:2 arg2:0 jumbo:NO];
            CPXParseVersion([f getArguments], &v.spareMajor, &v.spareMinor, &v.spareCRC);
        }
    }

    // --- moduleLib group: (1,0x45)
    {
        CpxFrame *p = [self.unit sendReceiveSimpleCommand:1 sFctId:0x45
                                                    arg0:0 arg1:0 arg2:0 jumbo:NO];
        if (CPXStatusOK(p)) {
            CpxFrame *f = [self.unit sendReceiveSimpleCommand:0 sFctId:1
                                                        arg0:0x45 arg1:2 arg2:0 jumbo:NO];
            CPXParseVersion([f getArguments], &v.moduleLibMajor, &v.moduleLibMinor, &v.moduleLibCRC);
        }
    }

    return v;
}

#pragma mark - time / pairing primitives

- (void)setDeviceTime
{
    NSDateComponents *c = [[NSDateComponents alloc] init];
    c.day = 1; c.month = 1; c.year = 2000;
    NSCalendar *cal = NSCalendar.currentCalendar;
    cal.timeZone = [NSTimeZone timeZoneWithAbbreviation:@"UTC"];
    NSDate *epoch2000 = [cal dateFromComponents:c];

    NSDate *now = [NSDate date];
    NSTimeInterval tzOffset = [NSTimeZone.localTimeZone secondsFromGMT];
    NSDate *adjusted = [now dateByAddingTimeInterval:tzOffset];
    int32_t delta = (int32_t)[adjusted timeIntervalSinceDate:epoch2000];

    NSMutableData *arg = [NSMutableData dataWithLength:4];
    ((uint8_t *)arg.mutableBytes)[0] = (uint8_t)(delta & 0xFF);
    ((uint8_t *)arg.mutableBytes)[1] = (uint8_t)((delta >> 8) & 0xFF);
    ((uint8_t *)arg.mutableBytes)[2] = (uint8_t)((delta >> 16) & 0xFF);
    ((uint8_t *)arg.mutableBytes)[3] = (uint8_t)((delta >> 24) & 0xFF);

    CpxFrame *r = [self.unit sendReceiveSimpleCommand:1 sFctId:0x70
                                           arguments:arg jumbo:NO];
    [r checkFrame];
}

- (void)setRemoteUserID:(Guid *)userID
{
    CFUUIDBytes b = [userID uuidBytes];
    NSData *data = [NSData dataWithBytes:&b length:16];
    CpxFrame *r = [self.unit sendReceiveSimpleCommand:1 sFctId:0x71
                                           arguments:data jumbo:NO];
    [r checkFrame];
}

- (Guid *)getRemoteUserID
{
    CpxFrame *r = [self.unit sendReceiveSimpleCommand:1 sFctId:0x72 jumbo:NO];
    [r checkFrame];
    return [[Guid alloc] initWithBytes:[r getArguments]];
}

#pragma mark - live records

- (void)eraseLiveRecords
{
    CpxFrame *r = [self.unit sendReceiveSimpleCommand:1 sFctId:0x21 jumbo:NO];
    [r checkFrame];
}

- (NSArray<NSData *> *)uploadLiveRecordsWPro:(unsigned char)type
{
    NSMutableArray *records = [NSMutableArray array];
    CpxFrame *frame = [self.unit sendReceiveSimpleCommand:1 sFctId:0x22
                                                    arg0:0 arg1:(char)type arg2:0 jumbo:NO];
    while (CPXStatusOK(frame)) {
        CpxLiveRecord *record = [[CpxLiveRecord alloc] initWithFrame:frame];
        NSMutableData *data = [NSMutableData dataWithCapacity:200];
        [data appendBytes:[frame getArguments] length:[record getDataLength]];
        [records addObject:data];
        frame = [self.unit sendReceiveSimpleCommand:1 sFctId:0x22
                                              arg0:1 arg1:(char)type arg2:0 jumbo:NO];
    }
    return records;
}

- (NSData *)uploadLiveRecords
{
    NSMutableData *all = [NSMutableData dataWithCapacity:200];
    CpxFrame *frame = [self.unit sendReceiveSimpleCommand:1 sFctId:0x20
                                                    arg0:0 arg1:0 arg2:0 jumbo:NO];
    while (CPXStatusOK(frame)) {
        CpxLiveRecord *record = [[CpxLiveRecord alloc] initWithFrame:frame];
        // 1.5 filter: skip type-5 records whose history is not done
        if (!(([record getRecordType] == 5) && ![record getHistoryDone])) {
            [all appendBytes:[frame getArguments] length:[record getDataLength]];
        }
        frame = [self.unit sendReceiveSimpleCommand:1 sFctId:0x20
                                              arg0:1 arg1:0 arg2:0 jumbo:NO];
    }
    return all;
}

#pragma mark - flash updates

- (void)updateFirmware:(NSData *)data     { if (data) [self.unit writeFlash:0 fctId:0 sFctId:0x50 data:data]; }
- (void)updateDeviceLib:(NSData *)data    { if (data) [self.unit writeFlash:0 fctId:0 sFctId:0x11 data:data]; }
- (void)updateModuleLib:(NSData *)data    { if (data) [self.unit writeFlash:0 fctId:0 sFctId:0x13 data:data]; }
- (void)updateRemoteLib:(NSData *)data    { if (data) [self.unit writeFlash:0 fctId:0 sFctId:0x10 data:data]; }
- (void)updateExtRemoteLib:(NSData *)data { if (data) [self.unit writeFlash:0 fctId:0 sFctId:0x12 data:data]; }

#pragma mark - reset

- (void)resetDevice
{
    [self.unit sendSimpleCommand:1 sFctId:0x60 jumbo:NO];
}

- (void)resetToFactorySettings
{
    [self.unit sendSimpleCommand:1 sFctId:0x90
                            arg0:(char)0xC2 arg1:4 arg2:0 jumbo:NO];
}

#pragma mark - state forwarding

- (void)inputCallback:(const unsigned char *)data length:(NSUInteger)length
{
    [self.unit inputCallback:data length:length];
}

- (void)setDisconnected:(BOOL)flag { [self.unit setDisconnected:flag]; }
- (BOOL)disconnected { return [self.unit disconnected]; }

@end