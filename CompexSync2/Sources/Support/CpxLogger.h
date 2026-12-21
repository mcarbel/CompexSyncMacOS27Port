//
//  CpxLogger.h — logging facade (port of 1.5, original at 0x100002012…)
//
//  The original is a thin NSLog wrapper (traceWarning: = NSLog(format, 0)).
//  traceException: formats an exception with its call stack.
//
#import <Foundation/Foundation.h>

@interface CpxLogger : NSObject

+ (void)traceDebug:(NSString *)message;
+ (void)traceVerbose:(NSString *)message;
+ (void)traceWarning:(NSString *)message;
+ (void)traceError:(NSString *)message;
+ (void)traceException:(NSException *)exception;

@end