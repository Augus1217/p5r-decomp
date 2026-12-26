#include "include_asm.h"
#include "app/event/evtFileApply.h"

#ifdef NON_MATCHING
// 2/23 words differ
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtFile.h"
#include "app/resource/resrcModelTbl.h"

s32 evtFileSetShoesType(evtModelCommand *pModelCommand)
{
    evtModelCommandData *pData = pModelCommand->pData;
    evtModelAttachData *pAttachData = pData->pAttachData;
    evtFileAssetListData_s *hAsset;
    appResrcUnit *pResrc;

    if (*(u32 *)&pAttachData->scale <= 4)
    {
        hAsset = evtFileGetAssetHandle(pModelCommand->fileWork, pData->assetId);
        if (evtFileAssetIsValidResrc(hAsset) & 1)
        {
            pResrc = evtFileAssetGetResrc(hAsset);
            if (pResrc)
            {
                appResrcModelSetShoesType(pResrc, *(u32 *)&pAttachData->scale);
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM(evtFileSetShoesType);
#endif

#ifdef NON_MATCHING
// 12/23 words differ
#include "app/event/command/evtCmd_MODEL_SET_DIRECT.h"
s64 evtFileGetShoesType(evtFileWork_s *hFile, evtAssetQuery *pAssetQuery)
{

    evtCommandTransformState *pTransform = pAssetQuery->pTransform;
    s32 shoesType;

    pAssetQuery->ready = 0;
    gfdDevMemSetZero(pTransform, 16);
    pTransform->valW = 0;
    shoesType = appResrcModelGetShoesType(evtFileAssetGetResrc(evtFileGetAssetHandle(hFile, pAssetQuery->assetId)));
    pTransform->valX = shoesType;
done:
    return shoesType;
}

#else
INCLUDE_ASM(evtFileGetShoesType);
#endif

INCLUDE_ASM(evtSubParamGet);
#include "app/event/evtMisc.h"
void evtSubParamSet(void *pBuffer, evtSubParamSetCommand *pSubParamSetCommand, u8 endianType)
{
    evtSubParamSetData *pData = pSubParamSetCommand->pData;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pData->kind, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->mode, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->index, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->value, endianType);
}

#include "app/event/evtFile.h"
#include "app/resource/resrcApp.h"

s32 evtFileAssetApplyResrc(evtModelCommand *pModelCommand)
{
    evtModelCommandData *pData = pModelCommand->pData;
    evtModelAttachData *pAttachData = pData->pAttachData;
    evtFileAssetListData_s *hAsset = evtFileGetAssetHandle(pModelCommand->fileWork, pData->assetId);

    if (evtFileAssetIsValidResrc(hAsset) & 1)
    {
        appResrcUnit *pResrc = evtFileAssetGetResrc(hAsset);

        appResrcUnitSetFootstepEffectEnable(pResrc, (pAttachData->flags & 2) != 0);
        appResrcUnitSetFootstepEffect2Enable(pResrc, (pAttachData->flags & 4) != 0);
        fldResrcSetScale(pResrc, pAttachData->scale);
    }
    return 0;
}

#include "app/event/evtFileCommand.h"
void evtParamInit(s64 a0, evtCmdWork *pWork)
{
    evtCmdParam *pParam = pWork->pParam;

    gfdDevMemSetZero(pParam, 16);
    *(s64 *)&pParam->value = 0x3F80000000000000;
    pWork->status = 1;
}

#ifdef NON_MATCHING
// 35/42 words differ

s64 evtTexMoveParamInput(evtCmdWork *pCmdWork, void *pBuffer, s64 endianType)
{
    evtCmdParam *pParam = pCmdWork->pParam;
    u32 index = 0;

    pParam->value = evtMiscGetUInt32(pBuffer, &index, (u8)endianType);
    pParam->paramA = evtMiscGetFloat_(pBuffer, &index, (u8)endianType);
    pParam->index = evtMiscGetUInt32(pBuffer, &index, (u8)endianType);
    pParam->posX = evtMiscGetUInt32(pBuffer, &index, (u8)endianType);
    if (!pCmdWork->status)
    {
        pParam->posY = 1.0f;
    }
    pCmdWork->status = 1;
    return 0;
}

#else
INCLUDE_ASM(evtTexMoveParamInput);
#endif

#include "app/event/evtMisc.h"
void evtTexMoveParamOutput(void *pBuffer, evtTexMoveParamWork *pTexMoveParamWork, u8 endianType)
{
    evtTexMoveParamBlock *pBlock = pTexMoveParamWork->pBlock;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pBlock->curveType, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->speed, endianType);
    evtMiscSetUInt32(pBuffer, &index, pBlock->startFrame, endianType);
    evtMiscSetUInt32(pBuffer, &index, pBlock->endFrame, endianType);
}

INCLUDE_ASM(evtFileAssetApplyResrcArg);
