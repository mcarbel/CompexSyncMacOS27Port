//
//  NSWindow+Cpx.m — QuartzCore keyframe shake (1.5 shakeWindow 0x100008652 used
//  CAKeyframeAnimation; here applied as a translation transform on the content
//  view's layer, which is geometry-independent and modern-SDK safe).
//
#import "NSWindow+Cpx.h"
#import <QuartzCore/QuartzCore.h>

@implementation NSWindow (Cpx)

- (void)shakeWindow
{
    CALayer *layer = self.contentView.layer;
    if (layer == nil) return;

    const CGFloat a = 6.0;
    CAKeyframeAnimation *shake = [CAKeyframeAnimation animationWithKeyPath:@"transform"];
    shake.duration = 0.45;
    shake.values = @[
        [NSValue valueWithCATransform3D:CATransform3DMakeTranslation(0, 0, 0)],
        [NSValue valueWithCATransform3D:CATransform3DMakeTranslation(-a, 0, 0)],
        [NSValue valueWithCATransform3D:CATransform3DMakeTranslation(a, 0, 0)],
        [NSValue valueWithCATransform3D:CATransform3DMakeTranslation(-a * 0.6, 0, 0)],
        [NSValue valueWithCATransform3D:CATransform3DMakeTranslation(a * 0.6, 0, 0)],
        [NSValue valueWithCATransform3D:CATransform3DMakeTranslation(0, 0, 0)],
    ];
    shake.timingFunction = [CAMediaTimingFunction functionWithName:kCAMediaTimingFunctionEaseInEaseOut];
    [layer addAnimation:shake forKey:@"cpxShake"];
}

@end