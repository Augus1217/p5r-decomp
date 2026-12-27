#include "include_asm.h"
#include "app/resource/resrcCamInfo.h"
#include "app/shared/shdPersona.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"

gfdTask *ResrcCamInfoCreate(gfdTask *parent)
{
    ResrcCamInfoWork *pWork = (ResrcCamInfoWork *)gfdMemCalloc(1, 496);
    resrcCamInfoData = (resrcCamInfo *)pWork;
    gfdTask *pTask = gfdTaskStartCore(parent, "Resource Cam Info Update", 23, 0, 0, 0, (s32 (*)(gfdTask *, f32))ResrcCamInfoUpdate, NULL, ResrcCamInfoShutdown, pWork, NULL);
    gfdScene *pState = gfdRenderGetState(0);
    pState->onEvent = (s64)ResrcCamInfoUpdateCallback;
    pState->eventArg = (s64)pWork;
    pWork->hizHandle = gfdDevHizCreate();
    return pTask;
}

void *ResrcCamInfoUpdate(gfdTask *id, f32 deltaTime)
{
    ResrcCamInfoWork *pWork = (ResrcCamInfoWork *)id->workData;
    s64 handle = pWork->hizHandle;
    if (handle) {
        gfdDevHizRequestUpdate(handle, 20);
    }
    return NULL;
}


void ResrcCamInfoShutdown(gfdTask *id)
{
    ResrcCamInfoWork *pWork = (ResrcCamInfoWork *)id->workData;
    if (pWork->hizHandle) {
        gfdDevHizRelease((gfdTexture ***)pWork->hizHandle);
    }
    gfdMemFree(pWork);
    resrcCamInfoData = NULL;
    gfdScene *pState = gfdRenderGetState(0);
    pState->onEvent = 0;
    pState->eventArg = 0;
}

INCLUDE_ASM(ResrcCamInfoUpdateCallback);
appResrcPlane *ResrcCamInfoGetFrustumPlane(s32 index)
{
    if (resrcCamInfoData) {
        return (appResrcPlane *)resrcCamInfoData + index;
    }
    return NULL;
}

appResrcPlane *resrcCamInfoGetEntry(s32 index)
{
    if (resrcCamInfoData) {
        return (appResrcPlane *)resrcCamInfoData + index + 6;
    }
    return NULL;
}

resrcCamInfoView *resrcCamInfoGetView(void)
{
    if (resrcCamInfoData) {
        return (resrcCamInfoView *)&resrcCamInfoData->matrixOut;
    }
    return NULL;
}

_VmathVector3 *ResrcCamInfoGetCamPos(void)
{
    if (resrcCamInfoData) {
        return (_VmathVector3 *)&resrcCamInfoData->dampX;
    }
    return NULL;
}

void *resrcCamInfoGetCullData(void)
{
    if (resrcCamInfoData) {
        return &resrcCamInfoData->axisX;
    }
    return NULL;
}

f32 resrcCamInfoGetCullNear(void)
{
    if (resrcCamInfoData) {
        return resrcCamInfoData->rollAngle;
    }
    return 0.0f;
}

f32 resrcCamInfoGetCullFar(void)
{
    if (resrcCamInfoData) {
        return resrcCamInfoData->rollSpd;
    }
    return 0.0f;
}

void *resrcCamInfoGetExtra(void)
{
    if (resrcCamInfoData) {
        return (void *)((ResrcCamInfoWork *)resrcCamInfoData)->hizHandle;
    }
    return NULL;
}

INCLUDE_ASM(resrcCamInfoMatrixMul);
