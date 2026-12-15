
#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

NSBundle * _Nullable InfinitokBundle(void);

NSString *InfinitokLocalizedString(NSString *key);

#define IKLocalize(key) InfinitokLocalizedString(key)

// Region picker display: the country name in the user's language plus its flag.
// `region` is one of the dictionaries stored under the "region" default (keys: area, name, code).
NSString *InfinitokLocalizedRegionDisplay(NSDictionary * _Nullable region);

NS_ASSUME_NONNULL_END
