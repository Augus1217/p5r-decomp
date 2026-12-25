#include "include_asm.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/utility/gfdMisc.h"
#include "app/shared/shdPersona.h"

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

void fldMiscCopyCameraInterpParam(fldMiscInterpParam *a0, fldMiscInterpParam *a1)
{
    s64 posXY = a1->posXY;
    s32 posZ = a1->posZ;

    a0->posXY = posXY;
    a0->posZ = posZ;
}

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
#ifdef NON_MATCHING
// 21/21 words differ
f32 fldMiscRotateVec3(f32 *a1, _VmathMatrix4 *a2, f32 *a3)
{
    f32 x = a3[0];
    f32 y = a3[1];
    f32 z = a3[2];
    f32 outY = (x * a2->col0.y + y * a2->col1.y) + z * a2->col2.y;
    f32 outZ = (x * a2->col0.z + y * a2->col1.z) + z * a2->col2.z;

    a1[0] = (x * a2->col0.x + y * a2->col1.x) + z * a2->col2.x;
    a1[1] = outY;
    a1[2] = outZ;
    return outZ;
}
#else
INCLUDE_ASM(fldMiscRotateVec3);
#endif

#ifdef NON_MATCHING
// 24/25 words differ
void fldMiscTransformPoint(fldMiscPointResult *out, fldMiscTransform *m, fldMiscVec3 *in)
{
    f32 x = in->x;
    f32 y = *(f32 *)&in->unk4;
    f32 z = in->z;
    f32 outY = m->posY + ((x * m->xAxisY + y * m->yAxisY) + z * m->zAxisY);
    f32 outZ = m->posZ + ((x * m->xAxisZ + y * m->yAxisZ) + z * m->zAxisZ);

    out->x = m->posX + ((x * m->xAxisX + y * m->yAxisX) + z * m->zAxisX);
    out->y = outY;
    out->z = outZ;
}
#else
INCLUDE_ASM(fldMiscTransformPoint);
#endif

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
s32 fldGetBitONCount(u32 x)
{
    u32 v = x - ((x >> 1) & 0x55555555);
    u32 lo = v & 0x33333333;

    v = ((v >> 2) & 0x33333333) + lo;
    v = (v + (v >> 4)) & 0x0F0F0F0F;
    v = v + (v >> 8);
    return (v + (v >> 16)) & 0x3F;
}

INCLUDE_ASM(fldMiscGetRandom);
INCLUDE_ASM(fldMiscRandFloat);
INCLUDE_ASM(fldAlertEffStart);
INCLUDE_ASM(fldAlertEffUpdate);
INCLUDE_ASM(fldMiscTaskFreeWork);
INCLUDE_ASM(fldMiscAlertEffCreate);
INCLUDE_ASM(fldSetSlotActive);
void fldAlertEffEnd(gfdTask *id)
{
    fldMiscAlertEffParam *pParam = (fldMiscAlertEffParam *)id->workData;
    s16 flags = pParam->flags;

    if ((flags & 1) == 0)
    {
        *(s32 *)&pParam->unk0[44] = 0;
        pParam->flags = flags | 1;
    }
}

INCLUDE_ASM(fldAlertEffSetPower);
INCLUDE_ASM(fldAlertEffSetSpeed);
INCLUDE_ASM(fldTaskSetVisible);
INCLUDE_ASM(fldAstFacilFindEntry);
INCLUDE_ASM(fldLocalAstFacilCheckAvailable);
INCLUDE_ASM(fldAstFacilCheckAvailableById);
INCLUDE_ASM(fldEnvFadeCalc);
INCLUDE_ASM(fldQuatSquadCtrlPoint);
