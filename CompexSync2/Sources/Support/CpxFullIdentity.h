//
//  CpxFullIdentity.h — device identity block (port of 1.5)
//
//  Layout decoded from CpxRSFunctions getFullIdentity (0x10001262e),
//  command sendReceiveSimpleCommand fctId=0 sfctId=3 args=[1,0,0]:
//
//    response arguments:
//      [0..1]   pid        (uint16 LE)
//      [2..3]   did        (uint16 LE)   — compatibility gate: (did & 0xFFF0) == 0x1050
//      [4]      isInBoot   (bool == 1)
//      [5..8]   bootMM bootmm bootPP bootDD (bytes)
//      [9..12]  mainMM mainmm mainPP mainDD (bytes)
//      [13]     hasProductUID flag; if set:
//      [14..21] productAllowedOption   (uint64 LE)
//      [22..29] productDefaultOption   (uint64 LE)
//      [30..37] productAvailableOption (uint64 LE)
//      [38..39] createBy         (uint16 LE)
//      [40..41] languagePackID   (uint16 LE)
//      [42]     productUID length (byte)
//      [44..]   productUID ASCII bytes (NSASCIIStringEncoding string)
//
//  productUID is the device "SerialNumber" used by the cloud service.
//
#import <Foundation/Foundation.h>

@interface CpxFullIdentity : NSObject

@property (nonatomic, assign) uint16_t pid;
@property (nonatomic, assign) uint16_t did;
@property (nonatomic, assign) BOOL isInBoot;
@property (nonatomic, assign) uint8_t bootMM, bootmm, bootPP, bootDD;
@property (nonatomic, assign) uint8_t mainMM, mainmm, mainPP, mainDD;
@property (nonatomic, assign) uint64_t productAllowedOption;
@property (nonatomic, assign) uint64_t productDefaultOption;
@property (nonatomic, assign) uint64_t productAvailableOption;
@property (nonatomic, assign) uint16_t createBy;
@property (nonatomic, assign) uint16_t languagePackID;
@property (nonatomic, copy) NSString *productUID;

- (instancetype)initWithResponseArguments:(const unsigned char *)args;

@end