#include "include_asm.h"
#include "target/core/src/gfd.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/gfdPS3.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdSetStringListFromArg);
INCLUDE_ASM(gfdSetUserCallback);
INCLUDE_ASM(gfdInitialize);
INCLUDE_ASM(gfdSetBasePath);
INCLUDE_ASM(gfdSetDataDevice);
INCLUDE_ASM(gfdRelease);
INCLUDE_ASM(gfdSetup);
INCLUDE_ASM(gfdUpdatePreTask);
INCLUDE_ASM(gfdRenderPreTask);
INCLUDE_ASM(gfdFrameUpdate);
INCLUDE_ASM(gfdReturnZero);
INCLUDE_ASM(gfdUpdate);
INCLUDE_ASM(gfdGetDeltaTime);
INCLUDE_ASM(gfdRender);
INCLUDE_ASM(gfdGetFrameTimeSeconds);
INCLUDE_ASM(gfdGetGameRoot);
INCLUDE_ASM(gfdGetLoopCounter);
INCLUDE_ASM(gfdGetBaseFPS);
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
INCLUDE_ASM(gfdGetUID);
INCLUDE_ASM(gfdNoop_0);
INCLUDE_ASM(gfdSetLoadBuf);
INCLUDE_ASM(gfdSetWorkBuf);
INCLUDE_ASM(gfdSetHeapBuf);
INCLUDE_ASM(gfdSetPoolBuf);
INCLUDE_ASM(gfdResetState);
