//
//  UserCredentials.h — login form model (port of 1.5 UserCredentials, 0x10000c212–0x10000c370).
//  KVC-bound from LoginWindow.nib (value: userCredentials.userName / .password,
//  enabled: userCredentials.canLogin). updateCanLogin: both fields non-empty.
//
#import <Foundation/Foundation.h>

@interface UserCredentials : NSObject

@property (nonatomic, copy) NSString *userName;
@property (nonatomic, copy) NSString *password;
@property (nonatomic, assign) BOOL canLogin;

- (void)updateCanLogin;

@end