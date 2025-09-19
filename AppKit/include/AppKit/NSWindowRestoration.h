#import <Foundation/NSObject.h>

@protocol NSWindowRestoration <NSObject>
- (void)setRestorationClass:(Class <NSWindowRestoration>)restorationClass;
@end

@interface NSWindow (NSUserInterfaceRestoration)
- (void)setRestorationClass:(Class <NSWindowRestoration>)restorationClass;
// - (Class <NSWindowRestoration>)restorationClass;
@end