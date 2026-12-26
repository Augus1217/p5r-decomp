#include "include_asm.h"
#include "target/core/src/graphics/gfdEnvironment.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"
#include "app/event/evtFileMisc.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdLight.h"

INCLUDE_ASM(gfdEnvironmentRelease);
INCLUDE_ASM(gfdEnvironmentApplyScene);
INCLUDE_ASM(gfdEnvironmentLightApplyScene);
INCLUDE_ASM(gfdEnvironmentIndependenceLightApplyScene);
INCLUDE_ASM(gfdEnvironmentCameraApplyScene);
INCLUDE_ASM(gfdEnvironmentFogApplyScene);
INCLUDE_ASM(gfdEnvironmentHeightFogApplyScene);
void gfdEnvironmentHDRApplyScene(gfdEnvironmentHDR *pEnvHDR)
{
    gfdDeviceHDRParams *params = &pEnvHDR->params;

    gfdDeviceHDREnable(pEnvHDR->active);
    gfdDeviceHDRSetParams(params);
}

INCLUDE_ASM(gfdEnvironmentDOFApplyScene);
INCLUDE_ASM(gfdEnvironmentPersonaStatusSet);
INCLUDE_ASM(gfdEnvironmentShadowApplyScene);
INCLUDE_ASM(gfdEnvironmentColorCorrectApplyScene);
INCLUDE_ASM(gfdEnvironmentLightMapApplyScene);
INCLUDE_ASM(gfdEnvironmentSetStatusFlags);
INCLUDE_ASM(gfdEnvironmentSetParam);
INCLUDE_ASM(gfdEnvironmentPhysicsApplyScene);
INCLUDE_ASM(gfdEnvironmentClearColorApplyScene);
INCLUDE_ASM(gfdEnvironmentAcquireScene);
INCLUDE_ASM(gfdEnvironmentLoad);
INCLUDE_ASM(gfdEnvironmentLoadAsyncFromFile);
INCLUDE_ASM(gfdEnvironmentLoadAsyncFromFileJob);
bool gfdEnvironmentCheckPrepared(gfdEnvironmentObject *pEnv)
{
    return pEnv->loadStatus >= 0;
}

INCLUDE_ASM(gfdEnvironmentStreamReadInside);
s64 gfdEnvironmentCopy(s64 dst, s64 src)
{
    return gfdDevMemCopy(dst, src, 1120);
}

INCLUDE_ASM(gfdFadeNearGet);
INCLUDE_ASM(gfdFadeFarGet);
