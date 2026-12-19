#include "include_asm.h"
#include "app/event/evtFileApply.h"

INCLUDE_ASM(evtFileSetShoesType);
#ifdef NON_MATCHING
// 12/23 words differ
#include "app/event/command/evtCmd_MODEL_SET_DIRECT.h"
s64 evtFileGetShoesType(evtFileWork_s *a0, evtAssetQuery *a1)
{

    evtCommandTransformState *pTransform = a1->pTransform;
    s32 shoesType;

    a1->ready = 0;
    gfdDevMemSetZero(pTransform, 16);
    pTransform->valW = 0;
    shoesType = appResrcModelGetShoesType(evtFileAssetGetResrc(evtFileGetAssetHandle(a0, a1->assetId)));
    pTransform->valX = shoesType;
done:
    return shoesType;
}

#else
INCLUDE_ASM(evtFileGetShoesType);
#endif

INCLUDE_ASM(evtSubParamGet);
#include "app/event/evtMisc.h"
void evtSubParamSet(void *a0, evtSubParamSetCommand *a1, u8 a2)
{
    evtSubParamSetData *pData = a1->pData;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pData->kind, a2);
    evtMiscSetInt32_(a0, &index, pData->mode, a2);
    evtMiscSetUInt32(a0, &index, pData->index, a2);
    evtMiscSetUInt32(a0, &index, pData->value, a2);
}

INCLUDE_ASM(evtFileAssetApplyResrc);
#include "app/event/evtFileCommand.h"
void evtParamInit(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *pParam = a1->pParam;

    gfdDevMemSetZero(pParam, 16);
    *(s64 *)&pParam->value = 0x3F80000000000000;
    a1->status = 1;
}

#ifdef NON_MATCHING
// 35/42 words differ

s64 evtTexMoveParamInput(evtCmdWork *a0, void *a1, s64 a2)
{
    evtCmdParam *pParam = a0->pParam;
    u32 index = 0;

    pParam->value = evtMiscGetUInt32(a1, &index, (u8)a2);
    pParam->paramA = evtMiscGetFloat_(a1, &index, (u8)a2);
    pParam->index = evtMiscGetUInt32(a1, &index, (u8)a2);
    pParam->posX = evtMiscGetUInt32(a1, &index, (u8)a2);
    if (!a0->status)
    {
        pParam->posY = 1.0f;
    }
    a0->status = 1;
    return 0;
}

#else
INCLUDE_ASM(evtTexMoveParamInput);
#endif

#include "app/event/evtMisc.h"
void evtTexMoveParamOutput(void *a0, evtTexMoveParamWork *a1, u8 a2)
{
    evtTexMoveParamBlock *pBlock = a1->pBlock;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pBlock->curveType, a2);
    evtMiscSetFloat_(a0, &index, pBlock->speed, a2);
    evtMiscSetUInt32(a0, &index, pBlock->startFrame, a2);
    evtMiscSetUInt32(a0, &index, pBlock->endFrame, a2);
}

INCLUDE_ASM(evtFileAssetApplyResrcArg);
