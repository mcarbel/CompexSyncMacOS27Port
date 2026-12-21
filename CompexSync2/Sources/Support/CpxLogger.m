//
//  CpxLogger.m
//
#import "CpxLogger.h"

@implementation CpxLogger

+ (void)log:(NSString *)message level:(NSString *)level
{
    if (message == nil) message = @"(nil)";
    NSLog(@"[CompexSync %@] %@", level, message);
}

+ (void)traceDebug:(NSString *)message   { [self log:message level:@"DEBUG"]; }
+ (void)traceVerbose:(NSString *)message { [self log:message level:@"VERBOSE"]; }
+ (void)traceWarning:(NSString *)message { [self log:message level:@"WARNING"]; }
+ (void)traceError:(NSString *)message   { [self log:message level:@"ERROR"]; }

+ (void)traceException:(NSException *)exception
{
    if (exception == nil) { [self log:@"(nil exception)" level:@"EXCEPTION"]; return; }
    NSArray *symbols = [NSThread callStackSymbols];
    NSString *top = symbols.count > 1 ? symbols[1] : @"?";
    [self log:[NSString stringWithFormat:@"'%@', reason: '%@', stack at first throw: %@",
               exception.name, exception.reason, top] level:@"EXCEPTION"];
}

@end