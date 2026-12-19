#include "include_asm.h"
#include "app/event/evtFileMisc.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtFileSetArgValues);
INCLUDE_ASM(evtFileFindTaskByUid);
INCLUDE_ASM(evtFileUpdateReadyState);
INCLUDE_ASM(evtFileInitArgValue);
INCLUDE_ASM(evtFileGetArgUInt32);
void evtFileSetArgUInt32(void *a0, evtFileSetU32Target *a1, u8 a2)
{
    u32 *pTarget;
    u32 index;

    pTarget = (u32 *)a1->pTarget;
    index = 0;
    evtMiscSetUInt32(a0, &index, *pTarget, a2);
}

INCLUDE_ASM(evtCommandRequestPfxBlur);
INCLUDE_ASM(evtFileUpdateMoverRatio);
INCLUDE_ASM(evtFileDestroyMoverCommand);
INCLUDE_ASM(evtFileInitMoverParam);
INCLUDE_ASM(evtFileGetMoverParam);
INCLUDE_ASM(evtMiscWriteLightRecord);
INCLUDE_ASM(evtFileIsAssetResrcValid);
INCLUDE_ASM(evtFileCheckEndFrame);
INCLUDE_ASM(fldNpcDrawAssetMarker);
INCLUDE_ASM(evtFileSetAssetStencil);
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
INCLUDE_ASM(evtFileWriteUInt32Params);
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
