#include "include_asm.h"
#include "app/resource/resrcCamInfo.h"
#include "app/shared/shdPersona.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

INCLUDE_ASM(ResrcCamInfoCreate);
#ifdef NON_MATCHING
// 5/9 words differ
void *ResrcCamInfoUpdate(gfdTask *id, f32 deltaTime)
{
    ResrcCamInfoWork *pWork = (ResrcCamInfoWork *)id->workData;
    s64 handle = pWork->hizHandle;
    if (handle) {
        gfdDevHizRequestUpdate(handle, 20);
    }
    return NULL;
}

#else
INCLUDE_ASM(ResrcCamInfoUpdate);
#endif

INCLUDE_ASM(ResrcCamInfoShutdown);
INCLUDE_ASM(ResrcCamInfoUpdateCallback);
INCLUDE_ASM(ResrcCamInfoGetFrustumPlane);
INCLUDE_ASM(resrcCamInfoGetEntry);
INCLUDE_ASM(resrcCamInfoGetView);
INCLUDE_ASM(ResrcCamInfoGetCamPos);
INCLUDE_ASM(resrcCamInfoGetCullData);
INCLUDE_ASM(resrcCamInfoGetCullNear);
INCLUDE_ASM(resrcCamInfoGetCullFar);
INCLUDE_ASM(resrcCamInfoGetExtra);
INCLUDE_ASM(resrcCamInfoMatrixMul);
