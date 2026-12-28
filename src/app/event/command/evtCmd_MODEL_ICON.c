#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_ICON.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "app/event/evtCommand_2.h"
#include "app/graphics/icon/icnMain.h"
#include "app/resource/resrcApp.h"

#ifdef NON_MATCHING
// 16/32 words differ
char evtCommandRequest_MODEL_ICON(evtCommandWork_s *work)
{
    u32 *pJobId = *(u32 **)(work + 1);
    u32 *pParam = (u32 *)work->pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, work->pCommonWork->assetId);
    appResrcUnit *pResrc;
    s32 id;

    if (evtFileAssetIsValidResrc(pAsset) & 1)
    {
        pResrc = evtFileAssetGetResrc(pAsset);
        if (pResrc)
        {
            id = icnMainRequestJobStart(pParam[1], pParam[2], pResrc->resId);
            *pJobId = id;
            return id != 0;
        }
        return 0;
    }
    return 0;
}

#else
INCLUDE_ASM(evtCommandRequest_MODEL_ICON);
#endif

#ifdef NON_MATCHING
// 33/44 words differ
u32 evtCommandUpdate_MODEL_ICON(evtCommandWork_s *work)
{
    u32 *pJobId = *(u32 **)(work + 1);
    bool done = true;

    if (icnJobCheckExist(*pJobId) & 1)
    {
        done = false;
        if ((icnJobCheckReady(*pJobId) & 1) && ((u8)(u64)icnJobCheckLoop(*pJobId) & 1) &&
            work->pCamera->frame >= (s32)(work->pCommonWork->startFrame + work->pCommonWork->frameSpan - 1))
        {
            icnJobSetLoop(*pJobId, false);
            done = true;
        }
    }
    return done;
}

#else
#ifdef NON_MATCHING
// 29/36 words differ
u32 evtCommandUpdate_MODEL_ICON(evtCommandWork_s *work)
{
    u32 *pJobId = *(u32 **)(work + 1);
    evtCommandCommonWork_t *pCommon;

    if (icnJobCheckExist(*pJobId) & 1)
    {
        if (!(icnJobCheckReady(*pJobId) & 1) || !icnJobCheckLoop(*pJobId))
        {
            return 0;
        }
        pCommon = work->pCommonWork;
        if (work->pCamera->frame < (s32)(pCommon->startFrame + pCommon->frameSpan - 1))
        {
            return 0;
        }
        icnJobSetLoop(*pJobId, false);
    }
    return 1;
}

#else
INCLUDE_ASM(evtCommandUpdate_MODEL_ICON);
#endif

#endif

void evtNoOpHook(s64 s64)
{
}

INCLUDE_ASM(evtStateClear);

u32 evtParamLoadIds(evtLoadIdsCtx *a0, void *a1, u8 a2)
{
    u32 *pRec = a0->pRec;
    u32 index = 0;
    pRec[0] = evtMiscGetUInt32(a1, &index, a2);
    pRec[1] = evtMiscGetUInt32(a1, &index, a2);
    u32 mode = evtMiscGetUInt32(a1, &index, a2);
    pRec[2] = mode;
    return mode;
}


void evtLocalOutputUInt32(void *a0, evtOutputCommand *a1, u8 a2)
{
    u32 *pOutput = a1->pOutput;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pOutput[0], a2);
    evtMiscSetUInt32(a0, &index, pOutput[1], a2);
    evtMiscSetUInt32(a0, &index, pOutput[2], a2);
}
