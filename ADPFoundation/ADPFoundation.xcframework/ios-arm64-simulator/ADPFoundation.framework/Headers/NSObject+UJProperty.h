//
//  NSObject+UJProperty.h
//  UJExtensionExample
//
//  Created by UJ Lee on 15/4/17.
//  Copyright (c) 2015年 小码哥. All rights reserved.
//

#import <Foundation/Foundation.h>
#import "UJExtensionConst.h"

@class UJProperty;

/**
 *  遍历成员变量用的block
 *
 *  @param property 成员的包装对象
 *  @param stop   YES代表停止遍历，NO代表继续遍历
 */
typedef void (^UJPropertiesEnumeration)(UJProperty *property, BOOL *stop);

/** 将属性名换为其他key去字典中取值 */
typedef NSDictionary * (^UJReplacedKeyFromPropertyName)(void);
typedef id (^UJReplacedKeyFromPropertyName121)(NSString *propertyName);
/** 数组中需要转换的模型类 */
typedef NSDictionary * (^UJObjectClassInArray)(void);
/** 用于过滤字典中的值 */
typedef id (^UJNewValueFromOldValue)(id object, id oldValue, UJProperty *property);

/**
 * 成员属性相关的扩展
 */
@interface NSObject (UJProperty)
#pragma mark - 遍历
/**
 *  遍历所有的成员
 */
+ (void)uj_enumerateProperties:(UJPropertiesEnumeration)enumeration;

#pragma mark - 新值配置
/**
 *  用于过滤字典中的值
 *
 *  @param newValueFormOldValue 用于过滤字典中的值
 */
+ (void)uj_setupNewValueFromOldValue:(UJNewValueFromOldValue)newValueFormOldValue;
+ (id)uj_getNewValueFromObject:(__unsafe_unretained id)object oldValue:(__unsafe_unretained id)oldValue property:(__unsafe_unretained UJProperty *)property;

#pragma mark - key配置
/**
 *  将属性名换为其他key去字典中取值
 *
 *  @param replacedKeyFromPropertyName 将属性名换为其他key去字典中取值
 */
+ (void)uj_setupReplacedKeyFromPropertyName:(UJReplacedKeyFromPropertyName)replacedKeyFromPropertyName;
/**
 *  将属性名换为其他key去字典中取值
 *
 *  @param replacedKeyFromPropertyName121 将属性名换为其他key去字典中取值
 */
+ (void)uj_setupReplacedKeyFromPropertyName121:(UJReplacedKeyFromPropertyName121)replacedKeyFromPropertyName121;

#pragma mark - array model class配置
/**
 *  数组中需要转换的模型类
 *
 *  @param objectClassInArray          数组中需要转换的模型类
 */
+ (void)uj_setupObjectClassInArray:(UJObjectClassInArray)objectClassInArray;
@end
