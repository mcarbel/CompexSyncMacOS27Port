//
//  UserCredentials.m
//
#import "UserCredentials.h"

@implementation UserCredentials

- (void)setUserName:(NSString *)userName
{
    _userName = [userName copy];
    [self updateCanLogin];
}

- (void)setPassword:(NSString *)password
{
    _password = [password copy];
    [self updateCanLogin];
}

- (void)updateCanLogin
{
    // 1.5 (0x10000c2c4): canLogin = userName.length > 0 && password.length > 0
    self.canLogin = (_userName.length > 0) && (_password.length > 0);
}

@end