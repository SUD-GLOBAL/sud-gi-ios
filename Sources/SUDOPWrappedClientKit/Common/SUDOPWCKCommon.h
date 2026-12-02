//
//  SUDOPWCKCommon.h
//  SUDOPWrappedClientKit
//
//  Created by kaniel on 5/13/26.
//

#import <Foundation/Foundation.h>
#if __has_include(<MJExtension/MJExtension-umbrella.h>)
#import <MJExtension/MJExtension-umbrella.h>
#else
#import <MJExtension.h>
#endif
#import <SUDGI/SUDGI-umbrella.h>
#if __has_include("SUDOPWCKInterfaceOrientationHelper.h")
#import "SUDOPWCKInterfaceOrientationHelper.h"
#else
#import "../Helper/SUDOPWCKInterfaceOrientationHelper.h"
#endif
NS_ASSUME_NONNULL_BEGIN

@interface SUDOPWCKCommon : NSObject
+ (NSError *)errorWithCode:(NSInteger)code msg:(NSString *)msg;
+ (nullable NSBundle *)resourceBundle;
+(UIImage *)imageWithName:(NSString *)name;
+(CGFloat)pointFromPx:(CGFloat)px;
+(CGFloat)pxFromPoint:(CGFloat)point;
@end

NS_ASSUME_NONNULL_END
