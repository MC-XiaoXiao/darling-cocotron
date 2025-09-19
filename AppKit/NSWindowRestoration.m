#include <AppKit/NSWindow.h>
#include <AppKit/NSWindowRestoration.h>

@implementation NSWindow (NSUserInterfaceRestoration)
- (void)setRestorationClass:(Class <NSWindowRestoration>)restorationClass
{
}
@end