#include "include_asm.h"
#include "app/event/evtWipeLocal.h"
#include "app/event/evtFileArgs.h"
#include "app/event/evtMisc.h"
#include "app/event/evtWipe.h"
#include "app/system/drawTask/drawTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 7/22 words differ
s64 evtWipeRequest(evtCommandArgSky *pCommandArgSky)
{
    evtCommandDataSky *pData = pCommandArgSky->pData;
    evtCommandParamSky *pParam = pData->pParam;
    s32 ratio;
    s32 stepNum;
    shdOt_t *ot;

    pCommandArgSky->pWork->count = 0;
    ratio = (s32)pParam->ratio;
    stepNum = pData->stepNum;
    ot = drawTaskOT(0x1F);
    evtWipeTaskRequest(0, 0, ratio, stepNum, ot);
    return 1;
}

#else
INCLUDE_ASM(evtWipeRequest);
#endif

#ifdef NON_MATCHING
// 20/24 words differ
s64 evtWipeUpdateFrame(evtWipeFrameParam *pWipeFrameParam)
{
    evtCommonWork *pCommon = pWipeFrameParam->pCommon;
    s32 *pFrames = pWipeFrameParam->pFrames;
    s32 *pIds = (s32 *)pCommon->pParam;
    u32 frame;

    evtWipeSetTime((evtWipe_s *)pWipeFrameParam, (f32)*pFrames);
    evtWipeSetPrimaryId(pIds[2]);
    evtWipeSetSecondaryId(pIds[3]);
    frame = *pFrames + 1;
    *pFrames = frame;
    return frame >= pCommon->frameCount;
}

#else
INCLUDE_ASM(evtWipeUpdateFrame);
#endif

INCLUDE_ASM(evtNopVoidA);
INCLUDE_ASM(evtNopVoidB);
void evtResetLocal(s64 a0, evtCommonWork *pCommonWork)
{
    gfdDevMemSetZero(pCommonWork->pParam, 0x10);
    pCommonWork->frameCount = 20;
}

INCLUDE_ASM(evtLocalLoad);
void evtLocalStore(void *pBuffer, evtLocalStoreCmd *pLocalStoreCmd, u8 endianType)
{
    u32 a_pIndex;
    u32 *pValues = pLocalStoreCmd->pArgValues;

    a_pIndex = 0;
    evtMiscSetUInt32(pBuffer, &a_pIndex, pValues[0], endianType);
    evtMiscSetUInt32(pBuffer, &a_pIndex, pValues[1], endianType);
    evtMiscSetUInt32(pBuffer, &a_pIndex, pValues[2], endianType);
    evtMiscSetUInt32(pBuffer, &a_pIndex, pValues[3], endianType);
}

#ifdef NON_MATCHING
// 17/21 words differ
s64 evtWipeStart(evtCommandArgSky *pCommandArgSky)
{
    evtCommandDataSky *pData = pCommandArgSky->pData;
    evtCommandParamSky *pParam = pData->pParam;
    s32 blendType;
    s32 stepNum;
    shdOt_t *ot;

    pCommandArgSky->pWork->count = 0;
    blendType = pParam[1].blendType;
    stepNum = pData->stepNum;
    ot = drawTaskOT(0x1F);
    evtWipeTaskRequest(1, 0, blendType, stepNum, ot);
    return 1;
}

#else
INCLUDE_ASM(evtWipeStart);
#endif

#ifdef NON_MATCHING
// 35/39 words differ
s64 evtWipeUpdateInterp(evtWipeFrameParam *pWipeFrameParam)
{
    evtCommonWork *pCommon = pWipeFrameParam->pCommon;
    s32 *pFrames = pWipeFrameParam->pFrames;
    s32 *pParam = (s32 *)pCommon->pParam;
    s32 frame = *pFrames;
    s32 offsetX;
    s32 offsetY;
    u32 next;

    offsetX = (pParam[4] - pParam[2]) * frame / pCommon->frameCount + pParam[2];
    offsetY = (pParam[5] - pParam[3]) * frame / pCommon->frameCount + pParam[3];
    evtWipeSetTime((evtWipe_s *)pWipeFrameParam, (f32)frame);
    evtWipeSetOffset(offsetX, offsetY);
    evtWipeSetAlpha(((f32 *)pParam)[6]);
    evtWipeSetPrimaryId(pParam[7]);
    next = frame + 1;
    *pFrames = next;
    return next >= pCommon->frameCount;
}

#else
INCLUDE_ASM(evtWipeUpdateInterp);
#endif
