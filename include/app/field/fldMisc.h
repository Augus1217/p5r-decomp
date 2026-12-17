#pragma once

#include "types.h"
#include "forward.h"

struct _VmathQuat
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};
SIZE_ASSERT(_VmathQuat, 16);
OFFSET_ASSERT(_VmathQuat, x, 0);
OFFSET_ASSERT(_VmathQuat, y, 4);
OFFSET_ASSERT(_VmathQuat, z, 8);
OFFSET_ASSERT(_VmathQuat, w, 12);

struct fldBreadCrumb_tag
{
    s32 frameNum;
    f32 baseX;
    f32 baseY;
    u8 unkc[20];
    f32 speed;
    u8 unk24[4];
};
SIZE_ASSERT(fldBreadCrumb_tag, 40);
OFFSET_ASSERT(fldBreadCrumb_tag, frameNum, 0);
OFFSET_ASSERT(fldBreadCrumb_tag, baseX, 4);
OFFSET_ASSERT(fldBreadCrumb_tag, baseY, 8);
OFFSET_ASSERT(fldBreadCrumb_tag, unkc, 12);
OFFSET_ASSERT(fldBreadCrumb_tag, speed, 32);
OFFSET_ASSERT(fldBreadCrumb_tag, unk24, 36);

struct fldDataPtr_tag
{
    s64 pNext;
    s32 dataSize;
    u8 unkc[4];
};
SIZE_ASSERT(fldDataPtr_tag, 16);
OFFSET_ASSERT(fldDataPtr_tag, pNext, 0);
OFFSET_ASSERT(fldDataPtr_tag, dataSize, 8);
OFFSET_ASSERT(fldDataPtr_tag, unkc, 12);

struct fldEnvFadeIn_tag
{
    u8 unk0[8];
    s32 fadeValue;
};
SIZE_ASSERT(fldEnvFadeIn_tag, 12);
OFFSET_ASSERT(fldEnvFadeIn_tag, unk0, 0);
OFFSET_ASSERT(fldEnvFadeIn_tag, fadeValue, 8);

struct fldEnvFadeOut_tag
{
    u8 unk0[8];
    s32 fadeValue;
};
SIZE_ASSERT(fldEnvFadeOut_tag, 12);
OFFSET_ASSERT(fldEnvFadeOut_tag, unk0, 0);
OFFSET_ASSERT(fldEnvFadeOut_tag, fadeValue, 8);

struct fldLocalAstFacilEntry_tag
{
    u8 unk0[28];
    s16 startDate;
    s16 endDate;
    s16 itemId;
    s16 subItemId;
    s32 valFirst;
    s32 valSecond;
    s32 valThird;
    s32 valFourth;
    s32 valFifth;
    s32 valSixth;
    s32 valSeventh;
    s32 valEighth;
    s32 valNinth;
    s32 valTenth;
    s32 valEleventh;
    s32 valTwelfth;
    s32 rangeMin;
    s32 rangeMax;
};
SIZE_ASSERT(fldLocalAstFacilEntry_tag, 92);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, unk0, 0);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, startDate, 28);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, endDate, 30);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, itemId, 32);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, subItemId, 34);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, valFirst, 36);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, valSecond, 40);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, valThird, 44);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, valFourth, 48);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, valFifth, 52);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, valSixth, 56);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, valSeventh, 60);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, valEighth, 64);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, valNinth, 68);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, valTenth, 72);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, valEleventh, 76);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, valTwelfth, 80);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, rangeMin, 84);
OFFSET_ASSERT(fldLocalAstFacilEntry_tag, rangeMax, 88);

struct fldMiscInterpParam_tag
{
    s64 posXY;
    s32 posZ;
    u8 pad_c[4];
};
SIZE_ASSERT(fldMiscInterpParam_tag, 16);
OFFSET_ASSERT(fldMiscInterpParam_tag, posXY, 0);
OFFSET_ASSERT(fldMiscInterpParam_tag, posZ, 8);

struct fldMiscNode_tag
{
    u8 unk0[216];
    s64 pChild;
    u8 unke0[48];
    s64 pCollisList;
};
SIZE_ASSERT(fldMiscNode_tag, 280);
OFFSET_ASSERT(fldMiscNode_tag, unk0, 0);
OFFSET_ASSERT(fldMiscNode_tag, pChild, 216);
OFFSET_ASSERT(fldMiscNode_tag, unke0, 224);
OFFSET_ASSERT(fldMiscNode_tag, pCollisList, 272);

struct fldMiscPointResult_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(fldMiscPointResult_tag, 12);
OFFSET_ASSERT(fldMiscPointResult_tag, x, 0);
OFFSET_ASSERT(fldMiscPointResult_tag, y, 4);
OFFSET_ASSERT(fldMiscPointResult_tag, z, 8);

struct fldMiscPosEntry_tag
{
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unkc[4];
    s32 rotX;
    s32 rotY;
    s32 rotZ;
    s32 rotW;
    s32 flags;
    u8 mode;
    u8 unk25[3];
};
SIZE_ASSERT(fldMiscPosEntry_tag, 40);
OFFSET_ASSERT(fldMiscPosEntry_tag, posX, 0);
OFFSET_ASSERT(fldMiscPosEntry_tag, posY, 4);
OFFSET_ASSERT(fldMiscPosEntry_tag, posZ, 8);
OFFSET_ASSERT(fldMiscPosEntry_tag, unkc, 12);
OFFSET_ASSERT(fldMiscPosEntry_tag, rotX, 16);
OFFSET_ASSERT(fldMiscPosEntry_tag, rotY, 20);
OFFSET_ASSERT(fldMiscPosEntry_tag, rotZ, 24);
OFFSET_ASSERT(fldMiscPosEntry_tag, rotW, 28);
OFFSET_ASSERT(fldMiscPosEntry_tag, flags, 32);
OFFSET_ASSERT(fldMiscPosEntry_tag, mode, 36);
OFFSET_ASSERT(fldMiscPosEntry_tag, unk25, 37);

struct fldMiscScene_tag
{
    u8 unk0[80];
    s64 pObjectList;
};
SIZE_ASSERT(fldMiscScene_tag, 88);
OFFSET_ASSERT(fldMiscScene_tag, unk0, 0);
OFFSET_ASSERT(fldMiscScene_tag, pObjectList, 80);

struct fldMiscTransform_tag
{
    f32 xAxisX;
    f32 xAxisY;
    f32 xAxisZ;
    u8 unkc[4];
    f32 yAxisX;
    f32 yAxisY;
    f32 yAxisZ;
    u8 unk1c[4];
    f32 zAxisX;
    f32 zAxisY;
    f32 zAxisZ;
    u8 unk2c[4];
    f32 posX;
    f32 posY;
    f32 posZ;
};
SIZE_ASSERT(fldMiscTransform_tag, 60);
OFFSET_ASSERT(fldMiscTransform_tag, xAxisX, 0);
OFFSET_ASSERT(fldMiscTransform_tag, xAxisY, 4);
OFFSET_ASSERT(fldMiscTransform_tag, xAxisZ, 8);
OFFSET_ASSERT(fldMiscTransform_tag, unkc, 12);
OFFSET_ASSERT(fldMiscTransform_tag, yAxisX, 16);
OFFSET_ASSERT(fldMiscTransform_tag, yAxisY, 20);
OFFSET_ASSERT(fldMiscTransform_tag, yAxisZ, 24);
OFFSET_ASSERT(fldMiscTransform_tag, unk1c, 28);
OFFSET_ASSERT(fldMiscTransform_tag, zAxisX, 32);
OFFSET_ASSERT(fldMiscTransform_tag, zAxisY, 36);
OFFSET_ASSERT(fldMiscTransform_tag, zAxisZ, 40);
OFFSET_ASSERT(fldMiscTransform_tag, unk2c, 44);
OFFSET_ASSERT(fldMiscTransform_tag, posX, 48);
OFFSET_ASSERT(fldMiscTransform_tag, posY, 52);
OFFSET_ASSERT(fldMiscTransform_tag, posZ, 56);

struct fldMiscVec3_tag
{
    f32 x;
    u8 unk4[4];
    f32 z;
};
SIZE_ASSERT(fldMiscVec3_tag, 12);
OFFSET_ASSERT(fldMiscVec3_tag, x, 0);
OFFSET_ASSERT(fldMiscVec3_tag, unk4, 4);
OFFSET_ASSERT(fldMiscVec3_tag, z, 8);

struct fldMisc_AEC500_ret_t
{
    u8 unk0[184];
    s64 handle;
};
SIZE_ASSERT(fldMisc_AEC500_ret_t, 192);
OFFSET_ASSERT(fldMisc_AEC500_ret_t, unk0, 0);
OFFSET_ASSERT(fldMisc_AEC500_ret_t, handle, 184);

struct fldPoint3_tag
{
    u8 unk0[8];
    f32 z;
};
SIZE_ASSERT(fldPoint3_tag, 12);
OFFSET_ASSERT(fldPoint3_tag, unk0, 0);
OFFSET_ASSERT(fldPoint3_tag, z, 8);

struct fldQuatRaw_tag
{
    s32 quatX;
    s32 quatY;
    s32 quatZ;
    s32 quatW;
};
SIZE_ASSERT(fldQuatRaw_tag, 16);
OFFSET_ASSERT(fldQuatRaw_tag, quatX, 0);
OFFSET_ASSERT(fldQuatRaw_tag, quatY, 4);
OFFSET_ASSERT(fldQuatRaw_tag, quatZ, 8);
OFFSET_ASSERT(fldQuatRaw_tag, quatW, 12);

struct fldRingBuf_tag
{
    s16 top;
    s16 assign;
    s32 count;
    s32 size;
    u8 unkc[4];
    void *pData;
};
SIZE_ASSERT(fldRingBuf_tag, 24);
OFFSET_ASSERT(fldRingBuf_tag, top, 0);
OFFSET_ASSERT(fldRingBuf_tag, assign, 2);
OFFSET_ASSERT(fldRingBuf_tag, count, 4);
OFFSET_ASSERT(fldRingBuf_tag, size, 8);
OFFSET_ASSERT(fldRingBuf_tag, unkc, 12);
OFFSET_ASSERT(fldRingBuf_tag, pData, 16);

struct fldSlotEntry_tag
{
    u8 unk0[72];
    fldSlotRecord_tag *pRecord;
    u8 unk50[112];
};
SIZE_ASSERT(fldSlotEntry_tag, 192);
OFFSET_ASSERT(fldSlotEntry_tag, unk0, 0);
OFFSET_ASSERT(fldSlotEntry_tag, pRecord, 72);
OFFSET_ASSERT(fldSlotEntry_tag, unk50, 80);

struct fldSlotRecord_tag
{
    u8 unk0[48];
    s32 hitCount;
    s32 hitIndex;
    s32 hitSlot;
    f32 scale;
    u8 unk40[8];
    s16 flags;
    u8 unk4a[6];
};
SIZE_ASSERT(fldSlotRecord_tag, 80);
OFFSET_ASSERT(fldSlotRecord_tag, unk0, 0);
OFFSET_ASSERT(fldSlotRecord_tag, hitCount, 48);
OFFSET_ASSERT(fldSlotRecord_tag, hitIndex, 52);
OFFSET_ASSERT(fldSlotRecord_tag, hitSlot, 56);
OFFSET_ASSERT(fldSlotRecord_tag, scale, 60);
OFFSET_ASSERT(fldSlotRecord_tag, unk40, 64);
OFFSET_ASSERT(fldSlotRecord_tag, flags, 72);
OFFSET_ASSERT(fldSlotRecord_tag, unk4a, 74);

struct fldSplineCtrl_tag
{
    f32 prev;
    f32 start;
    f32 end;
    f32 next;
};
SIZE_ASSERT(fldSplineCtrl_tag, 16);
OFFSET_ASSERT(fldSplineCtrl_tag, prev, 0);
OFFSET_ASSERT(fldSplineCtrl_tag, start, 4);
OFFSET_ASSERT(fldSplineCtrl_tag, end, 8);
OFFSET_ASSERT(fldSplineCtrl_tag, next, 12);

struct fldSquadCtrl_tag
{
    u8 unk0[4];
    f32 vecX;
    f32 vecY;
    f32 vecZ;
};
SIZE_ASSERT(fldSquadCtrl_tag, 16);
OFFSET_ASSERT(fldSquadCtrl_tag, unk0, 0);
OFFSET_ASSERT(fldSquadCtrl_tag, vecX, 4);
OFFSET_ASSERT(fldSquadCtrl_tag, vecY, 8);
OFFSET_ASSERT(fldSquadCtrl_tag, vecZ, 12);

struct fldSquadQuat_tag
{
    f32 qW;
    f32 qX;
    f32 qY;
    f32 qZ;
};
SIZE_ASSERT(fldSquadQuat_tag, 16);
OFFSET_ASSERT(fldSquadQuat_tag, qW, 0);
OFFSET_ASSERT(fldSquadQuat_tag, qX, 4);
OFFSET_ASSERT(fldSquadQuat_tag, qY, 8);
OFFSET_ASSERT(fldSquadQuat_tag, qZ, 12);

struct fldVec2Out_tag
{
    u8 unk0[4];
    f32 y;
};
SIZE_ASSERT(fldVec2Out_tag, 8);
OFFSET_ASSERT(fldVec2Out_tag, unk0, 0);
OFFSET_ASSERT(fldVec2Out_tag, y, 4);

struct fldVec2_tag
{
    f32 x;
    f32 y;
};
SIZE_ASSERT(fldVec2_tag, 8);
OFFSET_ASSERT(fldVec2_tag, x, 0);
OFFSET_ASSERT(fldVec2_tag, y, 4);

struct gfdRGBAFloat_tag
{
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};
SIZE_ASSERT(gfdRGBAFloat_tag, 16);
OFFSET_ASSERT(gfdRGBAFloat_tag, r, 0);
OFFSET_ASSERT(gfdRGBAFloat_tag, g, 4);
OFFSET_ASSERT(gfdRGBAFloat_tag, b, 8);
OFFSET_ASSERT(gfdRGBAFloat_tag, a, 12);

#ifdef __cplusplus
extern "C" {
#endif
const char *fldMiscPathGetBaseName(const char *path, char *name);
s64 fldMiscPathStripExtension(void *a0, void *a1, s32 a2);
void fldMiscMeshVisible(gfdMesh_tag *pMesh, char visible);
void objectHierarchySetting(void *pFunc, gfdNode_tag *pNode, char flag);
void fldMiscNodeVisible(gfdNode_tag *pNode, char visible);
void fldMiscMeshCulled(gfdMesh_tag *pMesh, char culled);
void fldMiscObjectHierarchySet(s64 a1, s64 a1_);
gfdNode_tag *fldMiscSetMeshCollision(gfdMesh_tag *pMesh, char setting);
s64 meshHierarchyCollisionSetting(gfdNode_tag *a0, char a1, u64 *a2, s64 a3);
s64 fldMiscGetCameraCollisObj(gfdMesh_tag *a0, char a1);
void fldMiscSetNodeCollision(fldMiscNode_tag *a0, char a1);
gfdMesh_tag *fldMiscCreateCoverMesh(gfdMesh_tag *pMesh, gfdNode_tag *pNode);
void fldMiscRemoveCoverMesh(gfdMesh_tag *pMesh);
void fldMiscMeshResetEffect(gfdMesh_tag *pMesh);
s64 fldMiscMeshClearAnimEffect(gfdMesh_tag *a0);
void fldMiscSetMeshEffectSpeed(gfdMesh_tag *a1, f32 a1_);
s64 fldMiscMeshEffectExecFunc(gfdMesh_tag *a0, u64 a1, u64 a2);
s64 fldMiscMeshSetLight(gfdMesh_tag *a0, gfdLight_tag *a1);
s64 fldMiscLightContainerSet(fldMiscScene_tag *a0, gfdLight_tag *a1);
gfdNode_tag *fldMiscMeshFindNodeByHelperID_0(gfdMesh_tag *a0, s64 a1);
gfdNode_tag *fldMiscMeshFindNodeByName(gfdMesh_tag *a0, char *pName);
s64 fldMiscMeshCopyPhysics(gfdMesh_tag *a0, gfdMesh_tag *a1);
s64 fldMiscMeshSetCulled(gfdMesh_tag *a0, char a1);
f32 fldMiscGetEulerX(_VmathQuat *pQuat);
long double fldMiscGetEulerPitch(_VmathVector3 *a0);
f32 fldMiscGetEulerY(_VmathQuat *pQuat);
long double fldMiscGetEulerYaw(_VmathVector3 *a0, long double a1);
f32 fldMiscGetEulerZ(_VmathQuat *pQuat);
s64 fldMiscGetEulerRoll(_VmathVector3 *a0, _VmathVector3 *a1);
f32 fldMiscAdjustDeg180(f32 a1);
f32 fldCalcRateLinear(f32 prog, f32 start, f32 end);
f32 fldCalcRateAcc(f32 prog, f32 start, f32 end);
f32 fldCalcRateDec(f32 prog, f32 start, f32 end);
f32 fldCalcRateSigmoid(f32 prog, f32 start, f32 end);
f32 fldCalcRateWave(f32 prog, f32 start, f32 end);
f32 fldCalcRateQuintic(f32 prog, f32 start, f32 end);
void fldMiscNop(f32 a0, f32 a1);
fldVec2Out_tag *fldVec2Normalize(fldVec2Out_tag *pOut, fldVec2_tag *pIn);
long double fldVec3Normalize(_VmathVector3 *a0, _VmathVector3 *a1);
void fldQuatMakeRotationArc(_VmathQuat *pQuat, _VmathVector3 *pVecA, _VmathVector3 *pVecB);
void fldVec3Modulate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB);
void fldVec3Rotate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB);
f32 fldMiscGetSignedAngleXZ(fldMiscPointResult_tag *a0, fldMiscPointResult_tag *a1);
void fldMiscLerpVec3(fldMiscPointResult_tag *a0, fldMiscPointResult_tag *a1, fldMiscPointResult_tag *a2, f32 a3);
void fldMiscCopyCameraInterpParam(fldMiscInterpParam_tag *a0, fldMiscInterpParam_tag *a1);
void fldMatrix4GetYAxis(_VmathVector3 *pDst, _VmathMatrix4 *pMtx);
void fldMatrix4GetZAxis(_VmathVector3 *pDst, _VmathMatrix4 *pMtx);
void fldMatrix4GetPos(_VmathVector3 *pDst, _VmathMatrix4 *pMtx);
s64 fldMatrix4GetRot(_VmathQuat *a0, _VmathMatrix4 *a1);
f32 fldMiscRotateVec3(f32 *a1, _VmathMatrix4 *a1_, f32 *a3);
void fldMiscTransformPoint(fldMiscPointResult_tag *out, fldMiscTransform_tag *m, fldMiscVec3_tag *in);
s64 fldVec3MakeOrientation(_VmathVector3 *a0, _VmathQuat *a1);
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1);
long double fldMiscGetLengthXZ(fldMiscVec3_tag *a0, f64 a1, long double a2);
void fldQuatMakeFromEuler(_VmathQuat *pDst, f32 pitch, f32 yaw, f32 roll);
void fldQuatSquad(f32 *a0, f32 *a1, f32 *a2, f32 *a3, f32 *a4, f32 a5, long double a6, long double a7, long double a8);
void fldMiscQuatSlerp(fldSplineCtrl_tag *a0, fldQuatRaw_tag *a1, fldSplineCtrl_tag *a2, f32 a3);
s64 fldMiscColorLerp(s64 from, s64 to, f32 t);
void fldMiscRGBAFloatLerpHSL(gfdRGBAFloat_tag *a0, gfdRGBAFloat_tag *a1, gfdRGBAFloat_tag *a2, f32 a3);
__n128 fldMiscRGBAFloatToHSL(gfdRGBAFloat_tag *a1, gfdHSL_tag *a1_);
s64 fldMiscHSLToRGBAFloat(u64 a0, gfdRGBAFloat_tag *a1);
fldRingBuf_tag *fldRingBufCreate(u32 size, u32 count);
s64 j_gfdMemFree_14(s64 a1);
u32 *fldRingBufReset(fldRingBuf_tag *result);
fldBreadCrumb_tag *fldMiscRingBufGetDataPtr(fldRingBuf_tag *a0, u64 a1);
u16 fldMiscRingBufGetAssign(fldRingBuf_tag *a0);
fldMiscPosEntry_tag *fldRingBufAddData(fldRingBuf_tag *a0);
s64 fldDataPtrCreate(s64 a1, s64 a1_);
fldDataPtr_tag *fldDataPtrClone(fldDataPtr_tag *pDataPtr);
void fldDataPtrRelease(fldDataPtr_tag *pDataPtr);
s32 *fldReqFileRead(char *a0);
void *fldReqExistFileRead(char *pFileName);
f32 fldCalcSplineScalar(fldSplineCtrl_tag *ctrl, f32 t);
f32 *fldCalcSplineVec(fldPoint3_tag *a0, fldMiscPointResult_tag *a1, fldMiscTransform_tag *a2, f32 a3);
s32 fldGetBitONCount(u32 x);
s64 fldMiscGetRandom(s64 a1);
f32 fldMiscRandFloat(f32 a1);
gfdTask_tag *fldAlertEffStart(gfdTask_tag *parent);
s64 fldAlertEffUpdate(gfdTask_tag *id, f32 deltaTime);
void fldMiscTaskFreeWork(gfdTask_tag *a0);
fldMisc_AEC500_ret_t *fldMiscAlertEffCreate(gfdTask_tag *a1);
void fldSetSlotActive(fldSlotEntry_tag *a0, char a1);
void fldAlertEffEnd(gfdTask_tag *id);
s64 fldAlertEffSetPower(gfdTask_tag *a0, f32 a1);
s64 fldAlertEffSetSpeed(gfdTask_tag *a0, f32 a1);
s64 fldTaskSetVisible(gfdTask_tag *result, char a1);
u16 *fldAstFacilFindEntry(u16 a1);
s64 fldLocalAstFacilCheckAvailable(fldLocalAstFacilEntry_tag *a0);
s64 fldAstFacilCheckAvailableById(s64 a1);
void fldEnvFadeCalc(fldEnvFadeIn_tag *a0, fldEnvFadeOut_tag *a1);
void fldQuatSquadCtrlPoint(fldSquadQuat_tag *out, fldSquadQuat_tag *q0, fldSquadQuat_tag *q1, fldSquadCtrl_tag *q2);
#ifdef __cplusplus
}
#endif
