#ifdef __SWITCH__
#include <switch.h>

// SDL's Switch joystick backend automatically opens the system controller applet whenever
// it detects a controller type/style change (for example, when Joy-Cons are detached from
// the rails). On current firmware that applet can crash with 2011-0301 and take down am
// with 2202-1044. SoH provides its own controller configuration, so suppress the automatic
// system applet while leaving the rest of SDL's controller handling intact.
extern "C" Result __wrap_hidLaShowControllerSupportForSystem(HidLaControllerSupportResultInfo* resultInfo,
                                                             const HidLaControllerSupportArg* arg, bool flag) {
    (void)resultInfo;
    (void)arg;
    (void)flag;
    return 0;
}
#endif
