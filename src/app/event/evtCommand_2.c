#include "include_asm.h"
#include "app/event/evtCommand_2.h"
#include "app/event/command/evtCmd_MODEL_TURN.h"
#include "app/event/evtMisc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/event/command/evtCmdTable.h"
#include "app/event/evtFile.h"
#include "app/event/evtMover.h"
#include "app/utility/utlMover.h"
#include "app/event/command/evtCmd_TEX_MOVE.h"
#include "app/battle/btlAction_types.h"
#include "app/event/evtWork.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "app/utility/utlList.h"
#include "app/event/command/evtCmd_MODEL_SET_DIRECT.h"

INCLUDE_ASM(evtCommandCommonSetCurrentWork);
INCLUDE_ASM(evtCommandGetCommonWork);
INCLUDE_ASM(evtCommandCommonCreateWork);
INCLUDE_ASM(evtCommandCommonResetWork);
INCLUDE_ASM(evtCommandCommonDestroyWork);
evtCommandCommonPfxListData_t *evtCommandCommonGetPfxListData(evtCommandCommonWork_t *a_pCommonWork, u32 a_CommandID, u32 a_CommandType)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail(a_pCommonWork->pPfxList);

    while (pNode != NULL)
    {
        evtCommandCommonPfxListData_t *pData = (evtCommandCommonPfxListData_t *)utlListNodeGetData(pNode);

        if (pData->commandId == a_CommandID && pData->commandType == a_CommandType)
        {
            return pData;
        }
        pNode = utlListNodeGetPrev(pNode);
    }
    return NULL;
}

INCLUDE_ASM(evtCommandCommonAddPfx);
void evtCommandCommonPfxListDestructor(evtCommandPfxList *pPfxList)
{
    gfdMemFree(pPfxList->pPfxList);
    gfdMemFree(pPfxList);
}

INCLUDE_ASM(evtCommandDestroy_PFX_COLORCORRECT);
void evtMoverReleaseTexture(evtSceneWork *work)
{
    if (work != NULL)
    {
        if (work->pSceneTexture != NULL)
        {
            gfdTextureRelease(work->pSceneTexture);
            work->pSceneTexture = NULL;
        }
        work->isReset = 0;
    }
}

INCLUDE_ASM(evtCommandViewCaptureScreenshot);
INCLUDE_ASM(evtCommandGetTableA);
INCLUDE_ASM(evtCommandGetTableB);
INCLUDE_ASM(evtCommandGetTableC);
INCLUDE_ASM(evtCommandGetTableD);
INCLUDE_ASM(evtCommandGetTableE);
INCLUDE_ASM(evtCommandGetTableF);
INCLUDE_ASM(evtCommandGetTableG);
INCLUDE_ASM(evtGetCommandInfo_TRIGGER_MOTION);
INCLUDE_ASM(evtCommandGetDataFirst);
INCLUDE_ASM(evtCommandGetDataSecond);
INCLUDE_ASM(evtCommandGetDataThird);
INCLUDE_ASM(evtCommandGetDataFourth);
INCLUDE_ASM(evtCommandGetDataFifth);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_REGISTER);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_ALPHA);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_SET_DIRECT);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_SCALE);
INCLUDE_ASM(evtGetCommandInfo_TEXTURE);
INCLUDE_ASM(evtGetCommandInfo_TEX_MOVE);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_SET_EVTCMR);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_MOVE_DIRECT);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_MOVE_CHARA);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_MOVE_ASSET);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_SHAKE);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_ADD_RESET);
INCLUDE_ASM(evtGetCommandInfo_FRAME_MARKER);
INCLUDE_ASM(evtGetCommandInfo_MESSAGE_REF);
INCLUDE_ASM(evtCommandCreateHandle);
INCLUDE_ASM(evtCommandFreeInstance);
INCLUDE_ASM(evtCommandReset);
INCLUDE_ASM(evtCommandRequest);
#ifdef NON_MATCHING
// 25/76 words differ
s32 evtCommandTryRequest(evtCommandRequestWork *pWork)
{
    s32 result = 0;
    char bResult;

    if (pWork != NULL && pWork->pSelf == pWork)
    {
        evtCommandReset((evtCommandWork_s *)pWork);
        if ((evtCommandRequest((evtCommandWork_s *)pWork) & 1) && !(pWork->flags & 1) &&
            evtGetCommandData(pWork->commandIndex)->RequestFunc != NULL)
        {
            bResult = ((char (*)(evtCommandWork_s *))evtGetCommandData(pWork->commandIndex)->RequestFunc)((evtCommandWork_s *)pWork);
            pWork->flags |= 1;
            result = bResult & 1;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 25/76 words differ
s32 evtCommandTryRequest(evtCommandRequestWork *pWork)
{
    if (pWork == NULL || pWork->pSelf != pWork)
    {
        return 0;
    }
    evtCommandReset((evtCommandWork_s *)pWork);
    if (!(evtCommandRequest((evtCommandWork_s *)pWork) & 1) || (pWork->flags & 1) ||
        evtGetCommandData(pWork->commandIndex)->RequestFunc == NULL)
    {
        return 0;
    }
    char bResult = ((char (*)(evtCommandWork_s *))evtGetCommandData(pWork->commandIndex)->RequestFunc)((evtCommandWork_s *)pWork);

    pWork->flags |= 1;
    return bResult & 1;
}
#else
INCLUDE_ASM(evtCommandTryRequest);
#endif

#endif

#ifdef NON_MATCHING
// 38/68 words differ
s32 evtCommandTryRequestWork(evtCommandRequestWork *pWork)
{
    char bRequested;
    char bResult;
    s32 flags;

    if (pWork == NULL || pWork->pSelf != pWork)
    {
        return 0;
    }
    evtCommandReset((evtCommandWork_s *)pWork);
    bRequested = evtCommandRequest((evtCommandWork_s *)pWork);
    flags = pWork->flags;
    pWork->flags = flags | 0x10;
    if (!(bRequested & 1) || (flags & 1) || evtGetCommandData(pWork->commandIndex)->RequestFunc == NULL)
    {
        return 0;
    }
    bResult = ((char (*)(evtCommandWork_s *))evtGetCommandData(pWork->commandIndex)->RequestFunc)((evtCommandWork_s *)pWork);
    pWork->flags |= 1;
    return bResult & 1;
}

#else
#ifdef NON_MATCHING
// 35/68 words differ
s32 evtCommandTryRequestWork(evtCommandRequestWork *pWork)
{
    s32 flags;

    if (pWork == NULL || pWork->pSelf != pWork)
    {
        return 0;
    }
    evtCommandReset((evtCommandWork_s *)pWork);
    char bRequested = evtCommandRequest((evtCommandWork_s *)pWork);

    flags = pWork->flags;
    pWork->flags = flags | 0x10;
    if (!(bRequested & 1) || (flags & 1) || evtGetCommandData(pWork->commandIndex)->RequestFunc == NULL)
    {
        return 0;
    }
    char bResult = ((char (*)(evtCommandWork_s *))evtGetCommandData(pWork->commandIndex)->RequestFunc)((evtCommandWork_s *)pWork);

    pWork->flags |= 1;
    return bResult & 1;
}
#else
INCLUDE_ASM(evtCommandTryRequestWork);
#endif

#endif

#ifdef NON_MATCHING
// 13/28 words differ
u32 evtCommandUpdate(evtCommandWork_s *a_hCommand)
{
    evtCommandRequestWork *pWork = (evtCommandRequestWork *)a_hCommand;
    u32 result = 2;

    if (pWork != NULL && pWork->pSelf == pWork)
    {
        result = 1;
        if (evtGetCommandData(pWork->commandIndex)->UpdateFunc != NULL)
        {
            result = ((u32 (*)(evtCommandWork_s *))evtGetCommandData(pWork->commandIndex)->UpdateFunc)(a_hCommand);
        }
    }
    return result;
}
#else
INCLUDE_ASM(evtCommandUpdate);
#endif

#ifdef NON_MATCHING
// 14/24 words differ
void evtCommandRender(evtCommandWork_s *a_hCommand)
{
    evtCommandRequestWork *pWork = (evtCommandRequestWork *)a_hCommand;
    void (*pRender)(evtCommandWork_s *);

    if (pWork == NULL || pWork->pSelf != pWork)
    {
        return;
    }
    if (evtGetCommandData(pWork->commandIndex)->RenderFunc == NULL)
    {
        return;
    }
    pRender = (void (*)(evtCommandWork_s *))evtGetCommandData(pWork->commandIndex)->RenderFunc;
    pRender(a_hCommand);
}

#else
#ifdef NON_MATCHING
// 14/24 words differ
void evtCommandRender(evtCommandWork_s *a_hCommand)
{
    evtCommandRequestWork *pWork = (evtCommandRequestWork *)a_hCommand;

    if (pWork == NULL || pWork->pSelf != pWork)
    {
        return;
    }
    if (evtGetCommandData(pWork->commandIndex)->RenderFunc != NULL)
    {
        ((void (*)(evtCommandWork_s *))evtGetCommandData(pWork->commandIndex)->RenderFunc)(a_hCommand);
    }
}
#else
INCLUDE_ASM(evtCommandRender);
#endif

#endif

#ifdef NON_MATCHING
// 26/60 words differ
void evtCommandDestroyIfActive(evtCommandWork_s *pCommand)
{
    evtCommandRequestWork *pWork = (evtCommandRequestWork *)pCommand;
    void (*pDestroy)(evtCommandWork_s *);

    if (pWork == NULL || pWork->pSelf != pWork || !(pWork->flags & 1))
    {
        return;
    }
    if (evtGetCommandData(pWork->commandIndex)->DestroyFunc != NULL)
    {
        pDestroy = (void (*)(evtCommandWork_s *))evtGetCommandData(pWork->commandIndex)->DestroyFunc;
        pDestroy(pCommand);
    }
    pWork->flags &= ~1u;
}

#else
#ifdef NON_MATCHING
// 22/28 words differ
void evtCommandDestroyIfActive(evtCommandWork_s *pCommand)
{
    evtCommandRequestWork *pWork = (evtCommandRequestWork *)pCommand;

    if (pWork == NULL || pWork->pSelf != pWork || !(pWork->flags & 1))
    {
        return;
    }
    if (evtGetCommandData(pWork->commandIndex)->DestroyFunc != NULL)
    {
        ((void (*)(evtCommandWork_s *))evtGetCommandData(pWork->commandIndex)->DestroyFunc)(pCommand);
    }
    pWork->flags &= ~1;
}
#else
INCLUDE_ASM(evtCommandDestroyIfActive);
#endif

#endif

#ifdef NON_MATCHING
// 12/32 words differ
char evtCommandRequest_MODEL_REGISTER(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    evtArgValues *pParam = (evtArgValues *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, pCommonWork->assetId);

    if (!(evtFileAssetIsValidResrc(pAsset) & 1))
    {
        return 0;
    }
    if (pParam->first == 2)
    {
        evtFileAssetDeregister(pAsset);
        return 0;
    }
    if (pParam->first == 1)
    {
        evtFileAssetRegister(pAsset, pParam->second);
    }
    return 0;
}

#else
char evtCommandRequest_MODEL_REGISTER(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    evtArgValues *pParam = (evtArgValues *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, pCommonWork->assetId);

    if (!(evtFileAssetIsValidResrc(pAsset) & 1))
    {
        return 0;
    }
    if (pParam->first != 2)
    {
        if (pParam->first == 1)
        {
            evtFileAssetRegister(pAsset, pParam->second);
        }
        return 0;
    }
    evtFileAssetDeregister(pAsset);
    return 0;
}

#endif

char evtCommandRequest_MODEL_SCALE(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtParamInputPairBlock *pParam = (evtParamInputPairBlock *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, pCommonWork->assetId);
    utlMoverWork_s *pMover;
    _VmathVector3 scale;

    *ppMover = evtMoverCreateHandle();
    utlMoverSetParam(*ppMover, 0, (f32)work->pCommonWork->frameSpan, 0);
    pMover = *ppMover;
    j_utlMoverSetTimeAdd(pMover, evtFileGetBaseFps(*(evtFileWork_s **)&work->CommandIndex));
    evtFileAssetGetScale(&scale, pAsset);
    utlMoverAddItem(*ppMover, 0, scale.x, pParam->valX);
    utlMoverAddItem(*ppMover, 1, scale.y, pParam->valX);
    utlMoverAddItem(*ppMover, 2, scale.z, pParam->valX);
    return 1;
}

u32 evtCommandUpdate_MODEL_SCALE(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, work->pCommonWork->assetId);
    bool bContinue = evtMoverUpdate(*ppMover) != 2;
    _VmathVector3 scale;

    scale.x = utlMoverGetItemResult(*ppMover, 0);
    scale.y = utlMoverGetItemResult(*ppMover, 1);
    scale.z = utlMoverGetItemResult(*ppMover, 2);
    evtFileAssetSetScale(pAsset, &scale);
    return bContinue;
}

void evtCommandDestroy_MODEL_SCALE(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_MODEL_ATTACH_OFFSET);
INCLUDE_ASM(evtCommandUpdate_MODEL_ATTACH_OFFSET);
void evtCommandDestroyMoverHandle(evtCommandMoverHandle *pMoverHandle)
{
    utlMoverWork_s **ppMover = pMoverHandle->pMoverHandle;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

#ifdef NON_MATCHING
// 12/32 words differ
char evtCommandRequest_EFFECT_REGISTER(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    evtArgValues *pParam = (evtArgValues *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, pCommonWork->assetId);

    if (!(evtFileAssetIsValidResrc(pAsset) & 1))
    {
        return 0;
    }
    if (pParam->first == 2)
    {
        evtFileAssetDeregister(pAsset);
        return 0;
    }
    if (pParam->first == 1)
    {
        evtFileAssetRegister(pAsset, pParam->second);
    }
    return 0;
}

#else
char evtCommandRequest_EFFECT_REGISTER(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    evtArgValues *pParam = (evtArgValues *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, pCommonWork->assetId);

    if (!(evtFileAssetIsValidResrc(pAsset) & 1))
    {
        return 0;
    }
    if (pParam->first != 2)
    {
        if (pParam->first == 1)
        {
            evtFileAssetRegister(pAsset, pParam->second);
        }
        return 0;
    }
    evtFileAssetDeregister(pAsset);
    return 0;
}

#endif

char evtCommandRequest_EFFECT_ALPHA(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtMiscModelAlphaValues *pParam = (evtMiscModelAlphaValues *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, pCommonWork->assetId);
    gfdRGBA color;
    utlMoverWork_s *pMover;

    evtFileAssetGetColor(&color, pAsset);
    evtFileAssetSetLatestColorCommandID(pAsset, work->pCommonWork->flags);
    if (work->pCommonWork->frameSpan <= 1)
    {
        color.a = pParam->alphaMax;
        evtFileAssetSetColor(pAsset, &color);
        return 0;
    }
    *ppMover = evtMoverCreateHandle();
    utlMoverSetParam(*ppMover, pParam->alphaTime, (f32)work->pCommonWork->frameSpan, 0);
    pMover = *ppMover;
    j_utlMoverSetTimeAdd(pMover, evtFileGetBaseFps(*(evtFileWork_s **)&work->CommandIndex));
    utlMoverAddItem(*ppMover, 0, (f32)color.a, (f32)pParam->alphaMax);
    return 1;
}

u32 evtCommandUpdate_EFFECT_ALPHA(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    evtMiscModelAlphaValues *pParam = (evtMiscModelAlphaValues *)pCommonWork->pParam;
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, pCommonWork->assetId);
    gfdRGBA color;

    if (evtFileAssetGetLatestColorCommandID(pAsset) != work->pCommonWork->flags)
    {
        return 1;
    }
    evtFileAssetGetColor(&color, pAsset);
    s32 state = evtMoverUpdate(*ppMover);
    if (state == 2)
    {
        color.a = (u8)utlMoverGetItemResult(*ppMover, 0);
    }
    else
    {
        color.a = pParam->alphaMax;
    }
    bool bRunning = state != 2;
    evtFileAssetSetColor(pAsset, &color);
    return bRunning;
}

void evtCommandDestroyMoverSlot(evtCommandMoverSlot *pMoverSlot)
{
    utlMoverWork_s **ppMover = pMoverSlot->pMoverHandle;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequestEffectSetMesh);
INCLUDE_ASM(evtCommandUpdateAlpha);
void evtCommandDestroyMoverPair(evtCommandMoverPair *pPair)
{
    evtCommandMoverPairState *pState = pPair->pState;

    utlMoverDestroyHandle__((utlMoverWork_s *)pState->pFirstMover);
    pState->pFirstMover = 0;
    utlMoverDestroyHandle__((utlMoverWork_s *)pState->pSecondMover);
    pState->pSecondMover = 0;
}

INCLUDE_ASM(evtCommandSyncHelperCallback);
INCLUDE_ASM(evtCommandMatrix4Inverse);
INCLUDE_ASM(evtCommandMatrix4Multiply);
INCLUDE_ASM(evtCommandRequest_EFFECT_SET_HELPER);
INCLUDE_ASM(evtCommandUpdateHelperAlpha);
void evtCommandDestroyHelperMovers(evtCommandHelperWork *pWork)
{
    evtCommandHelperState *pState = pWork->pState;

    utlMoverDestroyHandle__((utlMoverWork_s *)pState->pFirstMover);
    pState->pFirstMover = 0;
    utlMoverDestroyHandle__((utlMoverWork_s *)pState->pSecondMover);
    pState->pSecondMover = 0;
}

INCLUDE_ASM(evtCommandSyncBoneHeadCallback);
INCLUDE_ASM(evtCommandInitArg);
INCLUDE_ASM(evtCommandParseArgs);
void evtCommandWriteStateRecord(void *pBuffer, evtCommandStateRecordCmd *pCmd, char bBigEndian)
{
    evtCommandStateRecord *pRecord = pCmd->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->id, bBigEndian);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->count, bBigEndian);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->count, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->initial, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->minimum, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->maximum, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->current, bBigEndian);
}

char evtCommandRequest_EFFECT_SCALE(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtParamInputPairBlock *pParam = (evtParamInputPairBlock *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, pCommonWork->assetId);
    utlMoverWork_s *pMover;
    _VmathVector3 scale;

    *ppMover = evtMoverCreateHandle();
    utlMoverSetParam(*ppMover, pParam->mode, (f32)work->pCommonWork->frameSpan, 0);
    pMover = *ppMover;
    j_utlMoverSetTimeAdd(pMover, evtFileGetBaseFps(*(evtFileWork_s **)&work->CommandIndex));
    evtFileAssetGetScale(&scale, pAsset);
    utlMoverAddItem(*ppMover, 0, scale.x, pParam->valX);
    utlMoverAddItem(*ppMover, 1, scale.y, pParam->valX);
    utlMoverAddItem(*ppMover, 2, scale.z, pParam->valX);
    return 1;
}

u32 evtCommandUpdate_EFFECT_SCALE(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, work->pCommonWork->assetId);
    bool bContinue = evtMoverUpdate(*ppMover) != 2;
    _VmathVector3 scale;

    scale.x = utlMoverGetItemResult(*ppMover, 0);
    scale.y = utlMoverGetItemResult(*ppMover, 1);
    scale.z = utlMoverGetItemResult(*ppMover, 2);
    evtFileAssetSetScale(pAsset, &scale);
    return bContinue;
}

void evtCommandReleaseMover(evtReleaseMoverCmdWork * a0)
{
    utlMoverWork_s **ppMover = a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_TEXTURE);
INCLUDE_ASM(evtCommandUpdate_TEXTURE);
INCLUDE_ASM(evtCommandRender_TEXTURE);
void evtCommandReleaseTexture(evtCommandReleaseTextureContext *pContext)
{
    evtCommandReleaseTextureSlots *pSlots = pContext->pSlots;

    utlMoverDestroyHandle__(pSlots->pMoverWork);
    utlMoverWork_s *pMover = pSlots->pMover;
    pSlots->pMoverWork = NULL;
    utlMoverDestroyHandle__(pMover);
    pSlots->pMover = 0;
}

INCLUDE_ASM(evtCommandRequest_TEX_REGISTER);
INCLUDE_ASM(evtCommandRequest_TEX_COLOR);
INCLUDE_ASM(evtCommandUpdate_TEX_COLOR);
void evtCommandReleaseTexColor(evtReleaseTexColorCmdWork * a0)
{
    utlMoverWork_s **ppMover = a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

char evtCommandRequest_TEX_SCALE(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtParamInputPairBlock *pParam = (evtParamInputPairBlock *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, pCommonWork->assetId);
    utlMoverWork_s *pMover;
    _VmathVector3 scale;

    *ppMover = evtMoverCreateHandle();
    utlMoverSetParam(*ppMover, pParam->mode, (f32)work->pCommonWork->frameSpan, 0);
    pMover = *ppMover;
    j_utlMoverSetTimeAdd(pMover, evtFileGetBaseFps(*(evtFileWork_s **)&work->CommandIndex));
    evtFileAssetGetScale(&scale, pAsset);
    utlMoverAddItem(*ppMover, 0, scale.x, pParam->valX);
    utlMoverAddItem(*ppMover, 1, scale.y, pParam->valY);
    if (work->pCommonWork->frameSpan <= 1)
    {
        j_utlMoverSetTimeAdd(*ppMover, 1.0f);
        evtMoverUpdate(*ppMover);
    }
    return 1;
}


INCLUDE_ASM(evtCommandUpdate_TEX_SCALE);
void evtCommandReleaseTexScale(evtReleaseTexScaleCmdWork * a0)
{
    utlMoverWork_s **ppMover = a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_CAMERA_MOVE_ASSET);
INCLUDE_ASM(evtCommandUpdate_CAMERA_MOVE_ASSET);
void evtCommandDestroy_CAMERA_MOVE_ASSET(evtCommandWork_s *)
{
}

char evtCommandRequest_CAMERA_SHAKE(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    evtCommandWork_s_28_t *pCamera = work->pCamera;

    pCamera->rawValue = ((s32 *)pCommonWork->pParam)[1];
    return 0;
}

char evtCommandRequest_CAMERA_CLIPPLANE(evtCommandWork_s *work)
{
    f32 *pClip = (f32 *)work->pCommonWork->pParam;

    gfdCameraSetNearClipPlane((gfdCamera *)work->pUpdateWork, pClip[2]);
    gfdCameraSetFarClipPlane((gfdCamera *)work->pUpdateWork, pClip[3]);
    return 0;
}

INCLUDE_ASM(evtCommandFrameJump);
INCLUDE_ASM(evtCommandRequest_CHAT);
INCLUDE_ASM(evtCommandEnvironmentSetup);
INCLUDE_ASM(evtCommandEnvironmentRender);
INCLUDE_ASM(evtCommandRequest_ENV_LIGHT_0);
INCLUDE_ASM(evtCommandUpdate_ENV_LIGHT_0);
void evtCommandDestroy_ENV_LIGHT_0(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_ENV_LIGHT_INDEP);
INCLUDE_ASM(evtCommandUpdate_ENV_LIGHT_INDEP);
void evtCommandDestroy_ENV_LIGHT_INDEP(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_ENV_FOG_DIST);
INCLUDE_ASM(evtCommandUpdate_ENV_FOG_DIST);
void evtCommandDestroy_ENV_FOG_DIST(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_ENV_FOG_HEIGHT);
INCLUDE_ASM(evtCommandUpdateHeightFog);
void evtCommandReleaseMoverSlot(evtReleaseMoverSlotCmdWork * a0)
{
    utlMoverWork_s **ppMover = a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequestEnvBloom);
INCLUDE_ASM(evtCommandUpdatePersonaStatus);
void evtCommandReleaseMoverItem(evtReleaseMoverItemCmdWork * a0)
{
    utlMoverWork_s **ppMover = a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRenderPersonaStatus);
INCLUDE_ASM(evtCommandRequestEnvBloomAdd);
INCLUDE_ASM(evtCommandUpdateColorCorrect);
void evtCommandReleaseMoverEntry(evtReleaseMoverEntryCmdWork *pWork)
{
    utlMoverWork_s **ppMover = pWork->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRenderColorCorrect);
INCLUDE_ASM(evtCommandRequestEnvToneColor);
INCLUDE_ASM(evtCommandUpdateClearColor);
void evtCommandReleaseMoverPair(evtReleaseMoverPairCmdWork *pWork)
{
    utlMoverWork_s **ppMover = pWork->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRenderClearColor);
