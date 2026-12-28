#include "include_asm.h"
#include "target/core/src/gfd.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/gfdPS3.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "lib/nn/gfx/detail.h"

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
    gfdGlobal *base = &gfdGlb;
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
void gfdSetDataDevice(char *pDevice)
{
    gfdGlobal *glb = &gfdGlb;

    if (glb->gfdFileRootPath) {
        gfdMemFree(glb->gfdFileRootPath);
        glb->gfdFileRootPath = NULL;
    }
    if (pDevice) {
        char *path = (char *)gfdMemAllocCore(j_strlen_got(pDevice) + 1);
        glb->gfdFileRootPath = path;
        j_strcpy_got(path, pDevice);
    }
}

#endif

INCLUDE_ASM(gfdRelease);
INCLUDE_ASM(gfdSetup);
INCLUDE_ASM(gfdUpdatePreTask);
INCLUDE_ASM(gfdRenderPreTask);
INCLUDE_ASM(gfdFrameUpdate);
s64 gfdReturnZero(void)
{
    return 0;
}

INCLUDE_ASM(gfdUpdate);
f32 gfdGetDeltaTime(void)
{
    return gfdTicksToSeconds((s64)gfdGlb.gfdDeviceRenderSetting22);
}

INCLUDE_ASM(gfdRender);
f32 gfdGetFrameTimeSeconds(void)
{
    return gfdTicksToSeconds((s64)gfdGlb.gfdGameRoot);
}

INCLUDE_ASM(gfdGetGameRoot);
u32 gfdGetLoopCounter(void)
{
    return gfdGlb.gfdDeviceRenderSetting23;
}

s32 gfdGetBaseFPS(void)
{
    return gfdGlb.gfdBaseFps;
}

INCLUDE_ASM(gfdSetTargetFps);
INCLUDE_ASM(gfdDeviceInitialize);
char *gfdGetDataDevice(void)
{
    return (char *)gfdGlb.gfdFileRootPath;
}

INCLUDE_ASM(gfdGetDirectoryData);
INCLUDE_ASM(gfdRenderSetFlag);
INCLUDE_ASM(gfdRenderClearFlag);
void appSetMenuUpdateFunc(void *updateFunc)
{
    gfdGlb.gfdDeviceRenderSetting21 = updateFunc;
}

INCLUDE_ASM(gfdSetGameData);
u64 gfdGetUID(void)
{
    u64 uid = gfdGlb.gfdUIDCounter + 1;
    if (uid == 0)
    {
        uid = 1;
    }
    gfdGlb.gfdUIDCounter = uid;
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
