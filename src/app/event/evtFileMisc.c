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
// 19/24 words differ
bool evtFileIsAssetResrcValid(evtModelCommand *pModelCommand)
{
    evtModelCommandData *pData;
    evtFileAssetListData_s *hAsset;

    pData = pModelCommand->pData;
    hAsset = evtFileGetAssetHandle(pModelCommand->fileWork, pData->assetId);
    return (evtFileAssetIsValidResrc(hAsset) & 1) ? evtFileAssetGetResrc(hAsset) != NULL : false;
}

#else
#ifdef NON_MATCHING
// 19/24 words differ
bool evtFileIsAssetResrcValid(evtModelCommand *pModelCommand)
{
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(pModelCommand->fileWork, pModelCommand->pData->assetId);

    if (!(evtFileAssetIsValidResrc(pAsset) & 1))
    {
        return false;
    }
    return evtFileAssetGetResrc(pAsset) != NULL;
}

#else
#ifdef NON_MATCHING
// 9/24 words differ
bool evtFileIsAssetResrcValid(evtModelCommand *pModelCommand)
{
    evtFileAssetListData_s *hAsset = evtFileGetAssetHandle(pModelCommand->fileWork, pModelCommand->pData->assetId);

    return evtFileAssetIsValidResrc(hAsset) && evtFileAssetGetResrc(hAsset) != NULL;
}

#else
#ifdef NON_MATCHING
// 9/24 words differ
bool evtFileIsAssetResrcValid(evtModelCommand *pModelCommand)
{
    evtModelCommandData *pData = pModelCommand->pData;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(pModelCommand->fileWork, pData->assetId);
    bool bValid = false;

    if (evtFileAssetIsValidResrc(pAsset) & 1)
    {
        bValid = evtFileAssetGetResrc(pAsset) != NULL;
    }
    return bValid;
}
#else
INCLUDE_ASM(evtFileIsAssetResrcValid);
#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 6/84 words differ
evtFileAssetListData_s *evtFileSetAssetStencil(evtModelCommand *pModelCommand)
{
    evtModelCommandData *pData = pModelCommand->pData;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(pModelCommand->fileWork, pData->assetId);
    evtFileAssetListData_s *pAttach;
    gfdMesh *pMesh;
    s32 count;
    s32 attachId;
    u32 i;

    pMesh = appResrcGetMesh(evtFileAssetGetResrc(pAsset));
    gfdMeshSetStencilTestEnable(pMesh, false);
    gfdMeshSetStencilOp(pMesh, 0, 0, 2);
    gfdMeshSetStencilFunc(pMesh, 7, 0, 255);
    count = evtFileGetAssetAttachCount(pAsset);
    if (count != 0)
    {
        for (i = 0; i != count; i++)
        {
            attachId = evtFileAssetGetAttachStat(pAsset, i);
            if (attachId != 0)
            {
                pAttach = evtFileGetAssetHandle(pModelCommand->fileWork, attachId);
                if (pAttach != NULL)
                {
                    pMesh = appResrcGetMesh(evtFileAssetGetResrc(pAttach));
                    gfdMeshSetStencilTestEnable(pMesh, false);
                    gfdMeshSetStencilOp(pMesh, 0, 0, 2);
                    gfdMeshSetStencilFunc(pMesh, 7, 0, 255);
                }
            }
        }
    }
    return pAsset;
}
#else
INCLUDE_ASM(evtFileSetAssetStencil);
#endif

#endif

INCLUDE_ASM(evtFileInitLocalParam);
INCLUDE_ASM(evtFileGetLocalParam);
INCLUDE_ASM(evtMiscWriteListRecord);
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
INCLUDE_ASM(evtMiscWriteEnvRecord);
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
