//
//  main.m — CompexSync 2.0 (arm64-only port of CompexSync 1.5)
//
//  Entry point mirrors the original: NSApplicationMain loads MainMenu.nib
//  whose File's Owner is the AppDelegate (see Info.plist NSMainNibFile).
//
#import <Cocoa/Cocoa.h>

int main(int argc, const char *argv[])
{
    return NSApplicationMain(argc, argv);
}