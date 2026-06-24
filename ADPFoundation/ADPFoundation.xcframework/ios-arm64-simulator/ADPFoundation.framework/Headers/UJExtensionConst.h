
#ifndef __UJExtensionConst__H__
#define __UJExtensionConst__H__

#import <Foundation/Foundation.h>

#ifndef UJ_LOCK
#define UJ_LOCK(lock) dispatch_semaphore_wait(lock, DISPATCH_TIME_FOREVER);
#endif

#ifndef UJ_UNLOCK
#define UJ_UNLOCK(lock) dispatch_semaphore_signal(lock);
#endif

// 信号量
#define UJExtensionSemaphoreCreate \
extern dispatch_semaphore_t uje_signalSemaphore; \
extern dispatch_once_t uje_onceTokenSemaphore; \
dispatch_once(&uje_onceTokenSemaphore, ^{ \
    uje_signalSemaphore = dispatch_semaphore_create(1); \
});

// 过期
#define UJExtensionDeprecated(instead) NS_DEPRECATED(2_0, 2_0, 2_0, 2_0, instead)

// 构建错误
#define UJExtensionBuildError(clazz, msg) \
NSError *error = [NSError errorWithDomain:msg code:250 userInfo:nil]; \
[clazz setMj_error:error];

// 日志输出
#ifdef DEBUG
#define UJExtensionLog(...) NSLog(__VA_ARGS__)
#else
#define UJExtensionLog(...)
#endif

/**
 * 断言
 * @param condition   条件
 * @param returnValue 返回值
 */
#define UJExtensionAssertError(condition, returnValue, clazz, msg) \
[clazz setMj_error:nil]; \
if ((condition) == NO) { \
    UJExtensionBuildError(clazz, msg); \
    return returnValue;\
}

#define UJExtensionAssert2(condition, returnValue) \
if ((condition) == NO) return returnValue;

/**
 * 断言
 * @param condition   条件
 */
#define UJExtensionAssert(condition) UJExtensionAssert2(condition, )

/**
 * 断言
 * @param param         参数
 * @param returnValue   返回值
 */
#define UJExtensionAssertParamNotNil2(param, returnValue) \
UJExtensionAssert2((param) != nil, returnValue)

/**
 * 断言
 * @param param   参数
 */
#define UJExtensionAssertParamNotNil(param) UJExtensionAssertParamNotNil2(param, )

/**
 * 打印所有的属性
 */
#define UJLogAllIvars \
- (NSString *)description \
{ \
    return [self uj_keyValues].description; \
}
#define UJExtensionLogAllProperties UJLogAllIvars

/** 仅在 Debugger 展示所有的属性 */
#define UJImplementDebugDescription \
- (NSString *)debugDescription \
{ \
return [self uj_keyValues].debugDescription; \
}

/**
 *  类型（属性类型）
 */
FOUNDATION_EXPORT NSString *const UJPropertyTypeInt;
FOUNDATION_EXPORT NSString *const UJPropertyTypeShort;
FOUNDATION_EXPORT NSString *const UJPropertyTypeFloat;
FOUNDATION_EXPORT NSString *const UJPropertyTypeDouble;
FOUNDATION_EXPORT NSString *const UJPropertyTypeLong;
FOUNDATION_EXPORT NSString *const UJPropertyTypeLongLong;
FOUNDATION_EXPORT NSString *const UJPropertyTypeChar;
FOUNDATION_EXPORT NSString *const UJPropertyTypeBOOL1;
FOUNDATION_EXPORT NSString *const UJPropertyTypeBOOL2;
FOUNDATION_EXPORT NSString *const UJPropertyTypePointer;

FOUNDATION_EXPORT NSString *const UJPropertyTypeIvar;
FOUNDATION_EXPORT NSString *const UJPropertyTypeMethod;
FOUNDATION_EXPORT NSString *const UJPropertyTypeBlock;
FOUNDATION_EXPORT NSString *const UJPropertyTypeClass;
FOUNDATION_EXPORT NSString *const UJPropertyTypeSEL;
FOUNDATION_EXPORT NSString *const UJPropertyTypeId;

#endif
