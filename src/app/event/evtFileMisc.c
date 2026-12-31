#include "include_asm.h"
#include "app/event/evtFileMisc.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "app/event/evtFileApply.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/event/evtCommandPfx.h"
#include "app/event/evtCommand_2.h"
#include "app/utility/utlMover.h"

void evtFileSetArgValues(void *pBuffer, evtFileSetArgValuesCmd *pFileSetArgValuesCmd, u8 endianType)
{
    evtFileArgValue *pArgValue = pFileSetArgValuesCmd->pArgValue;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pArgValue->uintValue, endianType);
    evtMiscSetInt32_(pBuffer, &index, pArgValue->intValue, endianType);
    evtMiscSetInt16_(pBuffer, &index, pArgValue->shortX, endianType);
    evtMiscSetInt16_(pBuffer, &index, pArgValue->shortY, endianType);
    evtMiscSetUInt32(pBuffer, &index, pArgValue->uintExtra, endianType);
}

INCLUDE_ASM(evtFileFindTaskByUid);
INCLUDE_ASM(evtFileUpdateReadyState);
INCLUDE_ASM(evtFileInitArgValue);
INCLUDE_ASM(evtFileGetArgUInt32);
void evtFileSetArgUInt32(void *pBuffer, evtFileSetU32Target *pFileSetU32Target, u8 endianType)
{
    u32 *pTarget;
    u32 index;

    pTarget = pFileSetU32Target->pTarget;
    index = 0;
    evtMiscSetUInt32(pBuffer, &index, *pTarget, endianType);
}

INCLUDE_ASM(evtCommandRequestPfxBlur);
INCLUDE_ASM(evtFileUpdateMoverRatio);
void evtFileDestroyMoverCommand(evtMoverPfx *pMoverPfx)
{
    evtMoverPfxFields *pFields = pMoverPfx->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)pMoverPfx->pCursor, pMoverPfx->pRange->commandId, pMoverPfx->pfxIndex);
    utlMoverDestroyHandle__(pFields->pHandle);
    pFields->pHandle = NULL;
    utlMoverDestroyHandle__(pFields->pMover);
    pFields->pMover = NULL;
}

INCLUDE_ASM(evtFileInitMoverParam);
INCLUDE_ASM(evtFileGetMoverParam);
void evtMiscWriteLightRecord(void *pBuffer, evtMiscLightRecordCmd *pMiscLightRecordCmd, char endianType)
{
    evtMiscLightRecord *pRecord = pMiscLightRecordCmd->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->lightId, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->layer, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->order, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRecord->texId, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRecord->flags, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->colorR, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->colorG, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->colorB, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->intensity, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->range, endianType);
}

#ifdef NON_MATCHING
// 9/24 words differ
bool evtFileIsAssetResrcValid(evtModelCommand *pModelCommand)
{
    evtFileAssetListData_s *hAsset = evtFileGetAssetHandle(pModelCommand->fileWork, pModelCommand->pData->assetId);

    return evtFileAssetIsValidResrc(hAsset) && evtFileAssetGetResrc(hAsset) != NULL;
}

#else
INCLUDE_ASM(evtFileIsAssetResrcValid);
#endif

INCLUDE_ASM(evtFileCheckEndFrame);
INCLUDE_ASM(fldNpcDrawAssetMarker);
#ifdef NON_MATCHING
// 6/84 words differ
evtFileAssetListData_s *evtFileSetAssetStencil(evtModelCommand *pModelCommand)
{
    evtModelCommandData *pData;
    evtFileAssetListData_s *hAsset;
    evtFileAssetListData_s *hAttach;
    gfdMesh *pMesh;
    s32 count;
    s32 attachId;
    u32 i;

    pData = pModelCommand->pData;
    hAsset = evtFileGetAssetHandle(pModelCommand->fileWork, pData->assetId);
    pMesh = appResrcGetMesh(evtFileAssetGetResrc(hAsset));
    gfdMeshSetStencilTestEnable(pMesh, false);
    gfdMeshSetStencilOp(pMesh, 0, 0, 2);
    gfdMeshSetStencilFunc(pMesh, 7, 0, 255);
    count = evtFileGetAssetAttachCount(hAsset);
    if (count != 0)
    {
        for (i = 0; i != count; i++)
        {
            attachId = evtFileAssetGetAttachStat(hAsset, i);
            if (attachId == 0)
            {
                continue;
            }
            hAttach = evtFileGetAssetHandle(pModelCommand->fileWork, attachId);
            if (hAttach == NULL)
            {
                continue;
            }
            pMesh = appResrcGetMesh(evtFileAssetGetResrc(hAttach));
            gfdMeshSetStencilTestEnable(pMesh, false);
            gfdMeshSetStencilOp(pMesh, 0, 0, 2);
            gfdMeshSetStencilFunc(pMesh, 7, 0, 255);
        }
    }
    return hAsset;
}

#else
INCLUDE_ASM(evtFileSetAssetStencil);
#endif

INCLUDE_ASM(evtFileInitLocalParam);
INCLUDE_ASM(evtFileGetLocalParam);
void evtMiscWriteListRecord(void *pBuffer, evtMiscListRecordWriteContext *pContext, u8 endianType)
{
    evtMiscListRecord *pRecord = pContext->pRecord;
    u32 index = 0;

    evtMiscSetInt32_(pBuffer, &index, pRecord->listId, endianType);
    evtMiscSetInt8(pBuffer, &index, pRecord->kind);
    evtMiscSetInt8(pBuffer, &index, pRecord->mode);
    evtMiscSetInt8(pBuffer, &index, pRecord->flags);
    evtMiscSetInt8(pBuffer, &index, pRecord->state);
    evtMiscSetInt8(pBuffer, &index, pRecord->level);
    evtMiscSetInt8(pBuffer, &index, pRecord->group);
    evtMiscSetInt8(pBuffer, &index, pRecord->slot);
    evtMiscSetInt8(pBuffer, &index, pRecord->index);
    evtMiscSetInt8(pBuffer, &index, pRecord->priority);
    evtMiscSetInt8(pBuffer, &index, pRecord->subType);
    evtMiscSetInt8(pBuffer, &index, pRecord->subId);
    evtMiscSetInt8(pBuffer, &index, pRecord->attr);
    evtMiscSetInt32_(pBuffer, &index, pRecord->timeout, endianType);
    evtMiscSetInt32_(pBuffer, &index, pRecord->delay, endianType);
    evtMiscSetInt32_(pBuffer, &index, pRecord->startTime, endianType);
    evtMiscSetInt32_(pBuffer, &index, pRecord->endTime, endianType);
    evtMiscSetInt32_(pBuffer, &index, pRecord->valueMin, endianType);
    evtMiscSetInt32_(pBuffer, &index, pRecord->valueMax, endianType);
    evtMiscSetInt32_(pBuffer, &index, pRecord->valueDef, endianType);
    evtMiscSetInt32_(pBuffer, &index, pRecord->valueStep, endianType);
}

INCLUDE_ASM(evtCommandRequestEnvFade);
INCLUDE_ASM(evtFileUpdateScreenFade);
INCLUDE_ASM(evtFileDrawDebugGrid);
void evtFileColorCorrectDestroy(evtMoverPfx *pMoverPfx)
{
    evtMoverPfxFields *pFields = pMoverPfx->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)pMoverPfx->pCursor, pMoverPfx->pRange->commandId, pMoverPfx->pfxIndex);
    utlMoverDestroyHandle__(pFields->pHandle);
    pFields->pHandle = NULL;
    utlMoverDestroyHandle__(pFields->pMover);
    pFields->pMover = NULL;
}

void evtFileColorCorrectApplyScene(s64 a1, gfdEnvironmentColorCorrect *pCorrect)
{
    gfdEnvironmentColorCorrectApplyScene(pCorrect);
}

INCLUDE_ASM(evtFileBuildDebugVertices);
INCLUDE_ASM(evtFileScreenRectInit);
INCLUDE_ASM(evtFileReadDispParams);
void evtMiscWriteEnvRecord(void *pBuffer, evtMiscEnvRecordCmd *pCmd, char endianType)
{
    evtMiscEnvRecord *pRecord = pCmd->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->envId, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->layer, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->order, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRecord->texId, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRecord->flags, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->colorR, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->colorG, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->colorB, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->colorA, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->dirX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->dirY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->dirZ, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->fogNear, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->fogFar, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->fogR, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->fogG, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->fogB, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->fogA, endianType);
    evtMiscSetFloat_(pBuffer, &index, pRecord->intensity, endianType);
}

INCLUDE_ASM(evtFileUpdateResrcDispRange);
INCLUDE_ASM(evtFileAssetGetDispRange);
INCLUDE_ASM(evtFileReadUInt32Params);
void evtFileWriteUInt32Params(void *pBuffer, evtFileUInt32WriteCmd *pFileUInt32WriteCmd, u8 endianType)
{
    u32 a_pIndex;
    u32 *pValues = pFileUInt32WriteCmd->pArgValues;

    a_pIndex = 0;
    evtMiscSetUInt32(pBuffer, &a_pIndex, pValues[0], endianType);
    evtMiscSetUInt32(pBuffer, &a_pIndex, pValues[1], endianType);
    evtMiscSetUInt32(pBuffer, &a_pIndex, pValues[2], endianType);
    evtMiscSetUInt32(pBuffer, &a_pIndex, pValues[3], endianType);
}

INCLUDE_ASM(evtMiscAddRenderCmdEnvColorGrade);
INCLUDE_ASM(evtFileEnvironmentHDRApply);
INCLUDE_ASM(evtFileEnvironmentDOFRequest);
INCLUDE_ASM(evtFileEnvironmentDOFApply);
INCLUDE_ASM(evtMiscDOFApplyScene);
INCLUDE_ASM(evtFileCameraDOFSync);
INCLUDE_ASM(evtMiscAddRenderCmdEnvFilter);
void evtFileEnvironmentShadowApply(s64 a1, gfdEnvironmentShadow *pShadow)
{
    gfdEnvironmentShadowApplyScene(pShadow);
}

INCLUDE_ASM(evtMiscAddRenderCmdEnvHdr);
INCLUDE_ASM(evtFileEnvironmentStatusFlagsSet);
INCLUDE_ASM(evtRenderPacketLink);
void evtFileEnvironmentPhysicsApply(s64 a1, gfdEnvironmentPhysics *pPhysics)
{
    gfdEnvironmentPhysicsApplyScene(pPhysics);
}

INCLUDE_ASM(evtFileCommandParamInput);
