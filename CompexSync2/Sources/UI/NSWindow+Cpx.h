//
//  NSWindow+Cpx.h — port of 1.5 shakeWindow (0x100008652, 584 B, CAKeyframeAnimation):
//  the classic horizontal "deny" shake used by the login window on bad credentials.
//
#import <Cocoa/Cocoa.h>

@interface NSWindow (Cpx)
- (void)shakeWindow;
@end