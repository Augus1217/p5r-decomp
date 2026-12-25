#include "include_asm.h"
#include "target/core/src/gfd.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/gfdPS3.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdSetStringListFromArg);
void gfdSetUserCallback(void)
{
}

INCLUDE_ASM(gfdInitialize);
INCLUDE_ASM(gfdSetBasePath);
#ifdef NON_MATCHING
// 14/24 words differ
void gfdSetDataDevice(char *pDevice)
{
    gfdGlobal *base = appResrcSysBase;
    void *path = base->gfdFileRootPath;
    if (path != NULL) {
        gfdMemFree(path);
        base->gfdFileRootPath = NULL;
    }
    if (pDevice != NULL) {
        char *copy = (char *)gfdMemAllocCore(j_strlen_got(pDevice) + 1);
        base->gfdFileRootPath = copy;
        j_strcpy_got(copy, pDevice);
    }
}

#else
INCLUDE_ASM(gfdSetDataDevice);
#endif

INCLUDE_ASM(gfdRelease);
INCLUDE_ASM(gfdSetup);
INCLUDE_ASM(gfdUpdatePreTask);
INCLUDE_ASM(gfdRenderPreTask);
INCLUDE_ASM(gfdFrameUpdate);
INCLUDE_ASM(gfdReturnZero);
INCLUDE_ASM(gfdUpdate);
f32 gfdGetDeltaTime(void)
{
    return gfdTicksToSeconds((s64)appResrcSysBase->gfdDeviceRenderSetting22);
}

INCLUDE_ASM(gfdRender);
f32 gfdGetFrameTimeSeconds(void)
{
    return gfdTicksToSeconds((s64)appResrcSysBase->gfdGameRoot);
}

INCLUDE_ASM(gfdGetGameRoot);
u32 gfdGetLoopCounter(void)
{
    return appResrcSysBase->gfdDeviceRenderSetting23;
}

s32 gfdGetBaseFPS(void)
{
    return appResrcSysBase->gfdBaseFps;
}

INCLUDE_ASM(gfdSetTargetFps);
INCLUDE_ASM(gfdDeviceInitialize);
char *gfdGetDataDevice(void)
{
    return (char *)appResrcSysBase->gfdFileRootPath;
}

INCLUDE_ASM(gfdGetDirectoryData);
INCLUDE_ASM(gfdRenderSetFlag);
INCLUDE_ASM(gfdRenderClearFlag);
void appSetMenuUpdateFunc(void *updateFunc)
{
    appResrcSysBase->gfdDeviceRenderSetting21 = updateFunc;
}

INCLUDE_ASM(gfdSetGameData);
u64 gfdGetUID(void)
{
    u64 uid = appResrcSysBase->gfdUIDCounter + 1;
    if (uid == 0)
    {
        uid = 1;
    }
    appResrcSysBase->gfdUIDCounter = uid;
    return uid;
}

s32 gfdNoop_0()
{
    return 0;
}

INCLUDE_ASM(gfdSetLoadBuf);
INCLUDE_ASM(gfdSetWorkBuf);
INCLUDE_ASM(gfdSetHeapBuf);
INCLUDE_ASM(gfdSetPoolBuf);
INCLUDE_ASM(gfdResetState);
