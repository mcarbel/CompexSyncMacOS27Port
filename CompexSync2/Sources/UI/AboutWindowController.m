//
//  AboutWindowController.m — port of 1.5 (appVersion 0x10000409f formats the
//  bundle major/minor as "Version %d.%d" per Controls.strings VERSION).
//
#import "AboutWindowController.h"
#import "NSBundle+Cpx.h"

@implementation AboutWindowController

- (NSString *)windowNibName { return @"AboutWindow"; }

- (void)showWindowModal
{
    if (self.window == nil) { (void)self.window; }
    [NSApp activateIgnoringOtherApps:YES];
    [self.window center];
    [self.window makeKeyAndOrderFront:nil];
}

- (void)closeWindow:(id)sender
{
    [self.window orderOut:nil];
}

- (NSString *)appVersion
{
    int major = 0, minor = 0;
    [[NSBundle mainBundle] getMajorMinorVersion:&major minorVersion:&minor];
    return [NSString stringWithFormat:@"Version %d.%d", major, minor];
}

@end