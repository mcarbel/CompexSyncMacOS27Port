//
//  AboutWindowController.h — about panel (port of 1.5 AboutWindowController).
//
//  NIB contract (AboutWindow.nib, File's Owner = this class):
//    outlet : window
//    action : closeWindow:
//    binding: label value ← self.appVersion ("Version %d.%d", Controls.strings VERSION)
//
#import <Cocoa/Cocoa.h>

@interface AboutWindowController : NSWindowController

@property (nonatomic, copy, readonly) NSString *appVersion;

- (void)showWindowModal;
- (void)closeWindow:(id)sender;

@end