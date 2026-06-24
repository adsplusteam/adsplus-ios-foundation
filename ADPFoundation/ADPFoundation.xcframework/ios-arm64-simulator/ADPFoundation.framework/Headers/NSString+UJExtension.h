//
//  NSString+UJExtension.h
//  UJExtensionExample
//
//  Created by UJ Lee on 15/6/7.
//  Copyright (c) 2015年 小码哥. All rights reserved.
//

#import <Foundation/Foundation.h>
#import "UJExtensionConst.h"

@interface NSString (UJExtension)
/**
 *  驼峰转下划线（loveYou -> love_you）
 */
- (NSString *)uj_underlineFromCamel;
/**
 *  下划线转驼峰（love_you -> loveYou）
 */
- (NSString *)uj_camelFromUnderline;
/**
 * 首字母变大写
 */
- (NSString *)uj_firstCharUpper;
/**
 * 首字母变小写
 */
- (NSString *)uj_firstCharLower;

- (BOOL)uj_isPureInt;

- (NSURL *)uj_url;
@end
