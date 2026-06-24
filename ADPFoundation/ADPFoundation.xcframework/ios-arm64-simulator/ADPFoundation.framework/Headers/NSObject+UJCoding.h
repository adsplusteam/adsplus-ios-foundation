//
//  NSObject+UJCoding.h
//  UJExtension
//
//  Created by mj on 14-1-15.
//  Copyright (c) 2014年 小码哥. All rights reserved.
//

#import <Foundation/Foundation.h>
#import "UJExtensionConst.h"

/**
 *  Codeing协议
 */
@protocol UJCoding <NSObject>
@optional
/**
 *  这个数组中的属性名才会进行归档
 */
+ (NSArray *)uj_allowedCodingPropertyNames;
/**
 *  这个数组中的属性名将会被忽略：不进行归档
 */
+ (NSArray *)uj_ignoredCodingPropertyNames;
@end

@interface NSObject (UJCoding) <UJCoding>
/**
 *  解码（从文件中解析对象）
 */
- (void)uj_decode:(NSCoder *)decoder;
/**
 *  编码（将对象写入文件中）
 */
- (void)uj_encode:(NSCoder *)encoder;
@end

/**
 归档的实现
 */
#define UJCodingImplementation \
- (id)initWithCoder:(NSCoder *)decoder \
{ \
if (self = [super init]) { \
[self uj_decode:decoder]; \
} \
return self; \
} \
\
- (void)encodeWithCoder:(NSCoder *)encoder \
{ \
[self uj_encode:encoder]; \
}\

#define UJExtensionCodingImplementation UJCodingImplementation

#define UJSecureCodingImplementation(CLASS, FLAG) \
@interface CLASS (UJSecureCoding) <NSSecureCoding> \
@end \
@implementation CLASS (UJSecureCoding) \
UJCodingImplementation \
+ (BOOL)supportsSecureCoding { \
return FLAG; \
} \
@end \

