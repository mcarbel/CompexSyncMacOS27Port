//
//  CpxLiveRecord.m
//
#import "CpxLiveRecord.h"

@implementation CpxLiveRecord

- (instancetype)initWithFrame:(CpxFrame *)frame
{
    if ((self = [super init]) != nil) {
        _frame = frame;
    }
    return self;
}

- (unsigned char)getRecordType
{
    return (unsigned char)[self.frame getArguments][0];
}

- (BOOL)getHistoryDone
{
    if ([self getRecordType] != 5) return NO;
    return (([self.frame getArguments][10] >> 5) & 1) != 0;
}

- (NSUInteger)getDataLength
{
    // 1.5 read this as a signed char; records never exceed 127 B, unsigned is safer.
    return (unsigned char)[self.frame getArguments][2];
}

@end