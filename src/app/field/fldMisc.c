#include "include_asm.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/utility/gfdMisc.h"

INCLUDE_ASM(fldMiscPathGetBaseName);
INCLUDE_ASM(fldMiscPathStripExtension);
#ifdef NON_MATCHING
// 2/6 words differ
void fldMiscMeshVisible(gfdMesh *pMesh, char visible)
{
    objectHierarchySetting(fldMiscSetVisibleCallback, pMesh->hierarchy, visible & 1);
}
#else
INCLUDE_ASM(fldMiscMeshVisible);
#endif

INCLUDE_ASM(objectHierarchySetting);
#ifdef NON_MATCHING
// 3/6 words differ
void fldMiscNodeVisible(gfdNode *pNode, char visible)
{
    objectHierarchySetting(fldMiscSetVisibleCallback, pNode, visible & 1);
}
#else
INCLUDE_ASM(fldMiscNodeVisible);
#endif

#ifdef NON_MATCHING
// 7/7 words differ
void fldMiscMeshCulled(gfdMesh *pMesh, char culled)
{
    objectHierarchySetting(fldMiscHierarchyCallback, pMesh->hierarchy, culled & 1);
}
#else
INCLUDE_ASM(fldMiscMeshCulled);
#endif

#ifdef NON_MATCHING
// 3/6 words differ
void fldMiscObjectHierarchySet(gfdNode *pNode, bool flag)
{
    objectHierarchySetting(fldMiscHierarchyCallback, pNode, flag);
}
#else
INCLUDE_ASM(fldMiscObjectHierarchySet);
#endif

#ifdef NON_MATCHING
// 2/14 words differ
gfdNode *fldMiscSetMeshCollision(gfdMesh *pMesh, char setting)
{
    gfdNode *pNode = NULL;

    meshHierarchyCollisionSetting(pMesh->hierarchy, setting & 1, (u64 *)&pNode, (s64)"fldCollisObj");
    return pNode;
}
#else
INCLUDE_ASM(fldMiscSetMeshCollision);
#endif

INCLUDE_ASM(meshHierarchyCollisionSetting);
INCLUDE_ASM(fldMiscGetCameraCollisObj);
INCLUDE_ASM(fldMiscSetNodeCollision);
INCLUDE_ASM(fldMiscCreateCoverMesh);
INCLUDE_ASM(fldMiscRemoveCoverMesh);
INCLUDE_ASM(fldMiscMeshResetEffect);
INCLUDE_ASM(fldMiscMeshClearAnimEffect);
INCLUDE_ASM(fldMiscSetMeshEffectSpeed);
INCLUDE_ASM(fldMiscMeshEffectExecFunc);
INCLUDE_ASM(fldMiscMeshSetLight);
INCLUDE_ASM(fldMiscLightContainerSet);
INCLUDE_ASM(fldMiscMeshFindNodeByHelperID_0);
INCLUDE_ASM(fldMiscMeshFindNodeByName);
INCLUDE_ASM(fldMiscMeshCopyPhysics);
INCLUDE_ASM(fldMiscMeshSetCulled);
INCLUDE_ASM(fldMiscGetEulerX);
INCLUDE_ASM(fldMiscGetEulerPitch);
INCLUDE_ASM(fldMiscGetEulerY);
INCLUDE_ASM(fldMiscGetEulerYaw);
INCLUDE_ASM(fldMiscGetEulerZ);
INCLUDE_ASM(fldMiscGetEulerRoll);
INCLUDE_ASM(fldMiscAdjustDeg180);
INCLUDE_ASM(fldCalcRateLinear);
INCLUDE_ASM(fldCalcRateAcc);
INCLUDE_ASM(fldCalcRateDec);
INCLUDE_ASM(fldCalcRateSigmoid);
INCLUDE_ASM(fldCalcRateWave);
INCLUDE_ASM(fldCalcRateQuintic);
INCLUDE_ASM(fldMiscNop);
INCLUDE_ASM(fldVec2Normalize);
INCLUDE_ASM(fldVec3Normalize);
INCLUDE_ASM(fldQuatMakeRotationArc);
#ifdef NON_MATCHING
// 13/13 words differ
void fldVec3Modulate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB)
{
    f32 y = pVecA->y + (pVecB->y - pVecA->y) * rate;
    f32 x = pVecA->x + (pVecB->x - pVecA->x) * rate;
    f32 z = pVecA->z + (pVecB->z - pVecA->z) * rate;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}
#else
INCLUDE_ASM(fldVec3Modulate);
#endif

INCLUDE_ASM(fldVec3Rotate);
INCLUDE_ASM(fldMiscGetSignedAngleXZ);
#ifdef NON_MATCHING
// 13/13 words differ
void fldMiscLerpVec3(fldMiscPointResult *a0, fldMiscPointResult *a1, fldMiscPointResult *a2, f32 a3)
{
    f32 y = a1->y + (a2->y - a1->y) * a3;
    f32 x = a1->x + (a2->x - a1->x) * a3;
    f32 z = a1->z + (a2->z - a1->z) * a3;

    a0->x = x;
    a0->y = y;
    a0->z = z;
}
#else
INCLUDE_ASM(fldMiscLerpVec3);
#endif

INCLUDE_ASM(fldMiscCopyCameraInterpParam);
void fldMatrix4GetYAxis(_VmathVector3 *pDst, _VmathMatrix4 *pMtx)
{
    f32 x = pMtx->col1.x;
    f32 y = pMtx->col1.y;
    f32 z = pMtx->col1.z;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

void fldMatrix4GetZAxis(_VmathVector3 *pDst, _VmathMatrix4 *pMtx)
{
    f32 x = pMtx->col2.x;
    f32 y = pMtx->col2.y;
    f32 z = pMtx->col2.z;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

void fldMatrix4GetPos(_VmathVector3 *pDst, _VmathMatrix4 *pMtx)
{
    f32 x = pMtx->col3.x;
    f32 y = pMtx->col3.y;
    f32 z = pMtx->col3.z;

    pDst->x = x;
    pDst->y = y;
    pDst->z = z;
}

INCLUDE_ASM(fldMatrix4GetRot);
INCLUDE_ASM(fldMiscRotateVec3);
INCLUDE_ASM(fldMiscTransformPoint);
INCLUDE_ASM(fldVec3MakeOrientation);
INCLUDE_ASM(fldVec3SubXZPlane);
INCLUDE_ASM(fldMiscGetLengthXZ);
INCLUDE_ASM(fldQuatMakeFromEuler);
INCLUDE_ASM(fldQuatSquad);
INCLUDE_ASM(fldMiscQuatSlerp);
INCLUDE_ASM(fldMiscColorLerp);
INCLUDE_ASM(fldMiscRGBAFloatLerpHSL);
INCLUDE_ASM(fldMiscRGBAFloatToHSL);
INCLUDE_ASM(fldMiscHSLToRGBAFloat);
INCLUDE_ASM(fldRingBufCreate);
INCLUDE_ASM(j_gfdMemFree_14);
void fldRingBufReset(fldRingBuf_t *pBuf)
{
    pBuf->top = 0;
    pBuf->assign = 0;
}

INCLUDE_ASM(fldMiscRingBufGetDataPtr);
u16 fldMiscRingBufGetAssign(fldRingBuf_t *a0)
{
    return a0->assign;
}

INCLUDE_ASM(fldRingBufAddData);
INCLUDE_ASM(fldDataPtrCreate);
INCLUDE_ASM(fldDataPtrClone);
INCLUDE_ASM(fldDataPtrRelease);
INCLUDE_ASM(fldReqFileRead);
INCLUDE_ASM(fldReqExistFileRead);
INCLUDE_ASM(fldCalcSplineScalar);
INCLUDE_ASM(fldCalcSplineVec);
INCLUDE_ASM(fldGetBitONCount);
INCLUDE_ASM(fldMiscGetRandom);
INCLUDE_ASM(fldMiscRandFloat);
INCLUDE_ASM(fldAlertEffStart);
INCLUDE_ASM(fldAlertEffUpdate);
INCLUDE_ASM(fldMiscTaskFreeWork);
INCLUDE_ASM(fldMiscAlertEffCreate);
INCLUDE_ASM(fldSetSlotActive);
INCLUDE_ASM(fldAlertEffEnd);
INCLUDE_ASM(fldAlertEffSetPower);
INCLUDE_ASM(fldAlertEffSetSpeed);
INCLUDE_ASM(fldTaskSetVisible);
INCLUDE_ASM(fldAstFacilFindEntry);
INCLUDE_ASM(fldLocalAstFacilCheckAvailable);
INCLUDE_ASM(fldAstFacilCheckAvailableById);
INCLUDE_ASM(fldEnvFadeCalc);
INCLUDE_ASM(fldQuatSquadCtrlPoint);
