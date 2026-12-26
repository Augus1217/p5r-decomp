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

void evtFileSetArgValues(void *a0, evtFileSetArgValuesCmd *a1, u8 a2)
{
    evtFileArgValue *pArgValue = a1->pArgValue;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pArgValue->uintValue, a2);
    evtMiscSetInt32_(a0, &index, pArgValue->intValue, a2);
    evtMiscSetInt16_(a0, &index, pArgValue->shortX, a2);
    evtMiscSetInt16_(a0, &index, pArgValue->shortY, a2);
    evtMiscSetUInt32(a0, &index, pArgValue->uintExtra, a2);
}

INCLUDE_ASM(evtFileFindTaskByUid);
INCLUDE_ASM(evtFileUpdateReadyState);
INCLUDE_ASM(evtFileInitArgValue);
INCLUDE_ASM(evtFileGetArgUInt32);
void evtFileSetArgUInt32(void *a0, evtFileSetU32Target *a1, u8 a2)
{
    u32 *pTarget;
    u32 index;

    pTarget = a1->pTarget;
    index = 0;
    evtMiscSetUInt32(a0, &index, *pTarget, a2);
}

INCLUDE_ASM(evtCommandRequestPfxBlur);
INCLUDE_ASM(evtFileUpdateMoverRatio);
void evtFileDestroyMoverCommand(evtMoverPfx *a0)
{
    evtMoverPfxFields *pFields = a0->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)a0->pCursor, *(u32 *)a0->pRange->unk0, a0->pfxIndex);
    utlMoverDestroyHandle__(pFields->pHandle);
    pFields->pHandle = NULL;
    utlMoverDestroyHandle__(pFields->pMover);
    pFields->pMover = NULL;
}

INCLUDE_ASM(evtFileInitMoverParam);
INCLUDE_ASM(evtFileGetMoverParam);
void evtMiscWriteLightRecord(void *a0, evtMiscLightRecordCmd *a1, char a2)
{
    evtMiscLightRecord *pRecord = a1->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pRecord->lightId, a2);
    evtMiscWriteInt16Swap(a0, &index, pRecord->layer, a2);
    evtMiscWriteInt16Swap(a0, &index, pRecord->order, a2);
    evtMiscSetUInt32(a0, &index, pRecord->texId, a2);
    evtMiscSetUInt32(a0, &index, pRecord->flags, a2);
    evtMiscSetFloat_(a0, &index, pRecord->colorR, a2);
    evtMiscSetFloat_(a0, &index, pRecord->colorG, a2);
    evtMiscSetFloat_(a0, &index, pRecord->colorB, a2);
    evtMiscSetFloat_(a0, &index, pRecord->intensity, a2);
    evtMiscSetFloat_(a0, &index, pRecord->range, a2);
}

#ifdef NON_MATCHING
// 19/24 words differ
bool evtFileIsAssetResrcValid(evtModelCommand *a0)
{
    evtModelCommandData *pData;
    evtFileAssetListData_s *hAsset;

    pData = a0->pData;
    hAsset = evtFileGetAssetHandle(a0->fileWork, pData->assetId);
    return (evtFileAssetIsValidResrc(hAsset) & 1) ? evtFileAssetGetResrc(hAsset) != NULL : false;
}

#else
#ifdef NON_MATCHING
// 19/24 words differ
bool evtFileIsAssetResrcValid(evtModelCommand *a0)
{
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(a0->fileWork, a0->pData->assetId);

    if (!(evtFileAssetIsValidResrc(pAsset) & 1))
    {
        return false;
    }
    return evtFileAssetGetResrc(pAsset) != NULL;
}

#else
#ifdef NON_MATCHING
// 9/24 words differ
bool evtFileIsAssetResrcValid(evtModelCommand *a0)
{
    evtFileAssetListData_s *hAsset = evtFileGetAssetHandle(a0->fileWork, a0->pData->assetId);

    return evtFileAssetIsValidResrc(hAsset) && evtFileAssetGetResrc(hAsset) != NULL;
}
#else
INCLUDE_ASM(evtFileIsAssetResrcValid);
#endif

#endif

#endif

INCLUDE_ASM(evtFileCheckEndFrame);
INCLUDE_ASM(fldNpcDrawAssetMarker);
#ifdef NON_MATCHING
// 6/84 words differ
evtFileAssetListData_s *evtFileSetAssetStencil(evtModelCommand *a0)
{
    evtModelCommandData *pData;
    evtFileAssetListData_s *hAsset;
    evtFileAssetListData_s *hAttach;
    gfdMesh *pMesh;
    s32 count;
    s32 attachId;
    u32 i;

    pData = a0->pData;
    hAsset = evtFileGetAssetHandle(a0->fileWork, pData->assetId);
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
            hAttach = evtFileGetAssetHandle(a0->fileWork, attachId);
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
INCLUDE_ASM(evtMiscWriteListRecord);
INCLUDE_ASM(evtCommandRequestEnvFade);
INCLUDE_ASM(evtFileUpdateScreenFade);
INCLUDE_ASM(evtFileDrawDebugGrid);
void evtFileColorCorrectDestroy(evtMoverPfx *a0)
{
    evtMoverPfxFields *pFields = a0->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)a0->pCursor, *(u32 *)a0->pRange->unk0, a0->pfxIndex);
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
void evtFileWriteUInt32Params(void *a0, evtFileUInt32WriteCmd *a1, u8 a2)
{
    u32 a_pIndex;
    u32 *pValues = a1->pArgValues;

    a_pIndex = 0;
    evtMiscSetUInt32(a0, &a_pIndex, pValues[0], a2);
    evtMiscSetUInt32(a0, &a_pIndex, pValues[1], a2);
    evtMiscSetUInt32(a0, &a_pIndex, pValues[2], a2);
    evtMiscSetUInt32(a0, &a_pIndex, pValues[3], a2);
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
