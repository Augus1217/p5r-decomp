#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_SET_DIRECT.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "app/event/evtFileApply.h"
#include "app/event/evtParam.h"
#include "app/event/evtMover.h"
#include "app/utility/utlMover.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtCtrl.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(evtCommandNoop);
bool evtCommandCheckAssetReadyA(evtModelCommand *a0)
{
    evtModelCommandData *pData = a0->pData;

    return evtFileApplyAssetCheckById((evtFileWorkHead *)a0->fileWork, pData->assetId) & 1;
}

void evtCmdDummyDestroy(s64 arg)
{
}

INCLUDE_ASM(evtArgBufferClear);
INCLUDE_ASM(evtLocalLoadArgs);
void evtLocalStoreArgs(void *a0, evtStoreCtx *a1, u8 a2)
{
    u32 *pValues = a1->pArgValues;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pValues[0], a2);
    evtMiscSetUInt32(a0, &index, pValues[1], a2);
    evtMiscSetUInt32(a0, &index, pValues[2], a2);
    evtMiscSetUInt32(a0, &index, pValues[3], a2);
}

INCLUDE_ASM(evtCommandRequestModelAlpha);
INCLUDE_ASM(evtCommandUpdateModelAlpha);
void evtMiscDestroyMoverHandle(evtMiscMoverOwner * a0)
{
    utlMoverWork_s **ppMover = a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtFileParamInit_MODEL_ALPHA);
INCLUDE_ASM(evtMiscReadModelAlphaParam);
INCLUDE_ASM(evtMiscWriteModelAlphaParam);
#ifdef NON_MATCHING
// 85/176 words differ
char evtCommandRequest_MODEL_SET_DIRECT(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    f32 *pTime = *(f32 **)(work + 1);
    evtCommandMoveParam *pParam = (evtCommandMoveParam *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, pCommonWork->assetId);
    _VmathVector3 translate;
    _VmathVector3 rotate;
    s32 mode;

    if (!(evtFileAssetIsValidResrc(pAsset) & 1))
    {
        return 0;
    }
    if (!(evtFileAssetIsRegistered(pAsset) & 1))
    {
        evtFileAssetRegister(pAsset, 0);
    }
    translate.x = pParam->posX;
    translate.y = pParam->posY;
    translate.z = pParam->posZ;
    evtFileAssetSetTranslate(pAsset, &translate);
    if (pParam->easeType < 1)
    {
        evtFileSetAssetBlendReset(pAsset);
    }
    else
    {
        evtFileAssetSetIndex(pAsset, pParam->easeType);
    }
    evtFileAssetSetLatestMoveCommandID(pAsset, work->pCommonWork->flags);
    if (!(pParam->flagMask & 2))
    {
        rotate.x = pParam->rotX;
        rotate.y = pParam->rotY;
        rotate.z = pParam->rotZ;
        evtFileAssetSetRotateDeg(pAsset, &rotate);
        evtFileAssetSetLatestRotateCommandID(pAsset, work->pCommonWork->flags);
    }
    if (pParam->flagMask & 1)
    {
        return 0;
    }
    mode = (pParam->flagMask & 4) ? 2 : 1;
    if (evtFileAssetSetAnimEx(*(evtFileWork_s **)&work->CommandIndex, pAsset, work->pCommonWork->flags, 0,
                              pParam->moveType, pParam->frames, pParam->flags, pParam->delay, 1.0f, pParam->speed,
                              mode) < 0)
    {
        return 0;
    }
    *pTime = (f32)pParam->delay / evtFileGetFrameRate(*(evtFileWork_s **)&work->CommandIndex);
    return 1;
}
#else
INCLUDE_ASM(evtCommandRequest_MODEL_SET_DIRECT);
#endif

#ifdef NON_MATCHING
// 59/88 words differ
u32 evtCommandUpdate_MODEL_SET_DIRECT(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    f32 *pTime = *(f32 **)(work + 1);
    evtCommandMoveParam *pParam = (evtCommandMoveParam *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, pCommonWork->assetId);
    appResrcUnit *pResrc;
    f32 speed;

    if (evtFileAssetGetLatestAnimCommandID(pAsset, 0) != work->pCommonWork->flags)
    {
        return 1;
    }
    pResrc = evtFileAssetGetResrc(pAsset);
    if (!pResrc)
    {
        return 1;
    }
    if ((work->pCamera->camFlags & 0x10000) &&
        (!(evtFileCheckDebug(*(evtFileWork_s **)&work->CommandIndex) & 1) || pParam->flagMask < 0))
    {
        f32 duration;
        f32 time;

        gfdGetBaseFPS();
        *pTime += pParam->speed * evtCtrlGetTimeScale();
        duration = appResrcAnimationGetDuration(pResrc, 0);
        time = *pTime;
        if (time >= duration)
        {
            time = (pParam->flags & 1) ? time - duration : duration;
            *pTime = time;
        }
        *pTime = time < 0.0f ? 0.0f : (time > duration ? duration : time);
        appResrcAnimationSetCurrentTime(pResrc, 0, *pTime);
    }
    if (evtFileCheckDebug(*(evtFileWork_s **)&work->CommandIndex) & 1)
    {
        if (pParam->flagMask < 0 && (work->pCamera->camFlags & 0x10000))
        {
            speed = 0.0f;
        }
        else
        {
            speed = pParam->speed;
        }
    }
    else if (work->pCamera->camFlags & 0x20000)
    {
        speed = 0.0f;
    }
    else
    {
        speed = pParam->speed;
    }
    appResrcAnimationSetSpeed(pResrc, 0, speed);
    return 0;
}
#else
INCLUDE_ASM(evtCommandUpdate_MODEL_SET_DIRECT);
#endif

void evtCommandDestroyEmpty(s64 arg)
{
}

INCLUDE_ASM(evtCommandRequestAssetTransform);
INCLUDE_ASM(evtCommandInputMoveParam);
void evtCommandOutputMoveParam(void *a0, evtCommandArgOutputMove *a1, u8 a2)
{
    evtCommandMoveParam *pParam = a1->pParam;
    u32 index = 0;

    evtMiscSetFloat_(a0, &index, pParam->posX, a2);
    evtMiscSetFloat_(a0, &index, pParam->posY, a2);
    evtMiscSetFloat_(a0, &index, pParam->posZ, a2);
    evtMiscSetFloat_(a0, &index, pParam->rotX, a2);
    evtMiscSetFloat_(a0, &index, pParam->rotY, a2);
    evtMiscSetFloat_(a0, &index, pParam->rotZ, a2);
    evtMiscSetInt32_(a0, &index, pParam->moveType, a2);
    evtMiscSetInt32_(a0, &index, pParam->frames, a2);
    evtMiscSetUInt32(a0, &index, pParam->flags, a2);
    evtMiscSetFloat_(a0, &index, pParam->speed, a2);
    evtMiscSetUInt32(a0, &index, pParam->flagMask, a2);
    evtMiscSetInt32_(a0, &index, pParam->delay, a2);
    evtMiscSetInt32_(a0, &index, pParam->easeType, a2);
}
