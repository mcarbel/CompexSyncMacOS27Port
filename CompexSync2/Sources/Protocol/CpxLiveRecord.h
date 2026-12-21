//
//  CpxLiveRecord.h — live workout record wrapper (port of 1.5, 0x1000137fd/0x100013887–0x100013911)
//
//  Record blob layout (from the argument area of a record response frame):
//    arguments[0]      record type (getRecordType)
//    arguments[2]      data length (getDataLength)
//    arguments[10] bit5 history-done flag, only meaningful for type 5 (getHistoryDone)
//
#import <Foundation/Foundation.h>
#import "CpxFrame.h"

@interface CpxLiveRecord : NSObject

@property (nonatomic, strong) CpxFrame *frame;

- (instancetype)initWithFrame:(CpxFrame *)frame;

- (unsigned char)getRecordType;
- (BOOL)getHistoryDone;
- (NSUInteger)getDataLength;

@end