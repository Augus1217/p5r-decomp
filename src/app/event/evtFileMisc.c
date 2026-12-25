#include "include_asm.h"
#include "app/event/evtFileMisc.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "app/event/evtFileApply.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"

INCLUDE_ASM(evtFileSetArgValues);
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
INCLUDE_ASM(evtFileDestroyMoverCommand);
INCLUDE_ASM(evtFileInitMoverParam);
INCLUDE_ASM(evtFileGetMoverParam);
INCLUDE_ASM(evtMiscWriteLightRecord);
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
INCLUDE_ASM(evtFileIsAssetResrcValid);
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
INCLUDE_ASM(evtFileColorCorrectDestroy);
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
    u32 *pValues = (u32 *)a1->pArgValues;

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
