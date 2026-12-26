#include "include_asm.h"
#include "app/kernel/application.h"
#include "app/data/datGlobal.h"
#include "app/unknown/appKey.h"
#include "app/unknown/appDevice.h"
#include "app/device/appDevice.h"
#include "lib/cri/CriAtomMain/criatom_adx_plugin.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(sysUserInitialize);
INCLUDE_ASM(sysUserShutdown);
INCLUDE_ASM(appInitialize);
INCLUDE_ASM(appOnIdle);
INCLUDE_ASM(appShutdown);
s64 appCaptureLockUpdate(void)
{
    bool a = datGetFlag(0x5000002A);
    bool b = datGetFlag(0x5000002B);
    bool c = datGetFlag(0x5000002C);
    bool d = datGetFlag(0x5000002D);
    bool e = datGetFlag(0x5000002E);
    if (a || b || c || d || e)
    {
        appDisableRecording();
        appDisableScreenShot();
        appSharePlayDisable();
        return appDeviceShareDisable();
    }
    appEnableRecording();
    appEnableScreenShot();
    appSharePlayEnable();
    return appDeviceShareEnable();
}

s64 appCaptureLockClear(void)
{
    datSetFlag(0x5000002A, 0);
    datSetFlag(0x5000002B, 0);
    datSetFlag(0x5000002C, 0);
    datSetFlag(0x5000002D, 0);
    datSetFlag(0x5000002E, 0);
    appEnableRecording();
    appEnableScreenShot();
    appSharePlayEnable();
    return appDeviceShareEnable();
}

s32 cmpNopReturn(s32 value)
{
    return value;
}
