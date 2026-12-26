#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
struct _VmathQuat
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    f32 w; ///< 0xC
};
SIZE_ASSERT(_VmathQuat, 16);
OFFSET_ASSERT(_VmathQuat, x, 0);
OFFSET_ASSERT(_VmathQuat, y, 4);
OFFSET_ASSERT(_VmathQuat, z, 8);
OFFSET_ASSERT(_VmathQuat, w, 12);

/// Size 0x28.
typedef struct fldBreadCrumb_tag
{
    s32 frameNum; ///< 0x0
    f32 baseX; ///< 0x4
    f32 baseY; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 prevX; ///< 0x10
    f32 prevY; ///< 0x14
    f32 nextX; ///< 0x18
    f32 nextY; ///< 0x1C
    f32 speed; ///< 0x20
    s8 isActive; ///< 0x24
    u8 unk25[3]; ///< 0x25
} fldBreadCrumb;
SIZE_ASSERT(fldBreadCrumb, 40);
OFFSET_ASSERT(fldBreadCrumb, frameNum, 0);
OFFSET_ASSERT(fldBreadCrumb, baseX, 4);
OFFSET_ASSERT(fldBreadCrumb, baseY, 8);
OFFSET_ASSERT(fldBreadCrumb, unkc, 12);
OFFSET_ASSERT(fldBreadCrumb, prevX, 16);
OFFSET_ASSERT(fldBreadCrumb, prevY, 20);
OFFSET_ASSERT(fldBreadCrumb, nextX, 24);
OFFSET_ASSERT(fldBreadCrumb, nextY, 28);
OFFSET_ASSERT(fldBreadCrumb, speed, 32);
OFFSET_ASSERT(fldBreadCrumb, isActive, 36);
OFFSET_ASSERT(fldBreadCrumb, unk25, 37);

/// Size 0x10.
typedef struct fldDataPtr_tag
{
    s64 pNext; ///< 0x0
    s32 dataSize; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldDataPtr_t;
SIZE_ASSERT(fldDataPtr_t, 16);
OFFSET_ASSERT(fldDataPtr_t, pNext, 0);
OFFSET_ASSERT(fldDataPtr_t, dataSize, 8);
OFFSET_ASSERT(fldDataPtr_t, unkc, 12);

/// Size 0xC.
typedef struct fldEnvFadeIn_tag
{
    f32 fadeAlpha; ///< 0x0
    f32 fadeTimer; ///< 0x4
    s32 fadeValue; ///< 0x8
} fldEnvFadeIn;
SIZE_ASSERT(fldEnvFadeIn, 12);
OFFSET_ASSERT(fldEnvFadeIn, fadeAlpha, 0);
OFFSET_ASSERT(fldEnvFadeIn, fadeTimer, 4);
OFFSET_ASSERT(fldEnvFadeIn, fadeValue, 8);

/// Size 0xC.
typedef struct fldEnvFadeOut_tag
{
    f32 fadeAlpha; ///< 0x0
    f32 fadeTimer; ///< 0x4
    s32 fadeValue; ///< 0x8
} fldEnvFadeOut;
SIZE_ASSERT(fldEnvFadeOut, 12);
OFFSET_ASSERT(fldEnvFadeOut, fadeAlpha, 0);
OFFSET_ASSERT(fldEnvFadeOut, fadeTimer, 4);
OFFSET_ASSERT(fldEnvFadeOut, fadeValue, 8);

/// Size 0x5C.
typedef struct fldLocalAstFacilEntry_tag
{
    s16 facilId; ///< 0x0
    u8 unk2[22]; ///< 0x2
    s32 weekdayMask; ///< 0x18
    s16 startDate; ///< 0x1C
    s16 endDate; ///< 0x1E
    s16 itemId; ///< 0x20
    s16 subItemId; ///< 0x22
    s32 valFirst; ///< 0x24
    s32 valSecond; ///< 0x28
    s32 valThird; ///< 0x2C
    s32 valFourth; ///< 0x30
    s32 valFifth; ///< 0x34
    s32 valSixth; ///< 0x38
    s32 valSeventh; ///< 0x3C
    s32 valEighth; ///< 0x40
    s32 valNinth; ///< 0x44
    s32 valTenth; ///< 0x48
    s32 valEleventh; ///< 0x4C
    s32 valTwelfth; ///< 0x50
    s32 rangeMin; ///< 0x54
    s32 rangeMax; ///< 0x58
} fldLocalAstFacilEntry;
SIZE_ASSERT(fldLocalAstFacilEntry, 92);
OFFSET_ASSERT(fldLocalAstFacilEntry, facilId, 0);
OFFSET_ASSERT(fldLocalAstFacilEntry, unk2, 2);
OFFSET_ASSERT(fldLocalAstFacilEntry, weekdayMask, 24);
OFFSET_ASSERT(fldLocalAstFacilEntry, startDate, 28);
OFFSET_ASSERT(fldLocalAstFacilEntry, endDate, 30);
OFFSET_ASSERT(fldLocalAstFacilEntry, itemId, 32);
OFFSET_ASSERT(fldLocalAstFacilEntry, subItemId, 34);
OFFSET_ASSERT(fldLocalAstFacilEntry, valFirst, 36);
OFFSET_ASSERT(fldLocalAstFacilEntry, valSecond, 40);
OFFSET_ASSERT(fldLocalAstFacilEntry, valThird, 44);
OFFSET_ASSERT(fldLocalAstFacilEntry, valFourth, 48);
OFFSET_ASSERT(fldLocalAstFacilEntry, valFifth, 52);
OFFSET_ASSERT(fldLocalAstFacilEntry, valSixth, 56);
OFFSET_ASSERT(fldLocalAstFacilEntry, valSeventh, 60);
OFFSET_ASSERT(fldLocalAstFacilEntry, valEighth, 64);
OFFSET_ASSERT(fldLocalAstFacilEntry, valNinth, 68);
OFFSET_ASSERT(fldLocalAstFacilEntry, valTenth, 72);
OFFSET_ASSERT(fldLocalAstFacilEntry, valEleventh, 76);
OFFSET_ASSERT(fldLocalAstFacilEntry, valTwelfth, 80);
OFFSET_ASSERT(fldLocalAstFacilEntry, rangeMin, 84);
OFFSET_ASSERT(fldLocalAstFacilEntry, rangeMax, 88);

/// Size 0x50.
typedef struct fldMiscAlertEffParam_tag
{
    u8 unk0[44]; ///< 0x0
    s32 field_2c; ///< 0x2C
    u8 unk30[4]; ///< 0x30
    f32 scaleX; ///< 0x34
    f32 field_38; ///< 0x38
    f32 scale; ///< 0x3C
    u8 unk40[8]; ///< 0x40
    s16 flags; ///< 0x48
    u8 unk4a[6]; ///< 0x4A
} fldMiscAlertEffParam;
SIZE_ASSERT(fldMiscAlertEffParam, 80);
OFFSET_ASSERT(fldMiscAlertEffParam, unk0, 0);
OFFSET_ASSERT(fldMiscAlertEffParam, field_2c, 44);
OFFSET_ASSERT(fldMiscAlertEffParam, unk30, 48);
OFFSET_ASSERT(fldMiscAlertEffParam, scaleX, 52);
OFFSET_ASSERT(fldMiscAlertEffParam, field_38, 56);
OFFSET_ASSERT(fldMiscAlertEffParam, scale, 60);
OFFSET_ASSERT(fldMiscAlertEffParam, unk40, 64);
OFFSET_ASSERT(fldMiscAlertEffParam, flags, 72);
OFFSET_ASSERT(fldMiscAlertEffParam, unk4a, 74);

/// Size 0x10.
typedef struct fldMiscInterpParam_tag
{
    s64 posXY; ///< 0x0
    s32 posZ; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} fldMiscInterpParam;
SIZE_ASSERT(fldMiscInterpParam, 16);
OFFSET_ASSERT(fldMiscInterpParam, posXY, 0);
OFFSET_ASSERT(fldMiscInterpParam, posZ, 8);

/// Size 0x118.
typedef struct fldMiscNode_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pChild; ///< 0xD8
    u8 unke0[48]; ///< 0xE0
    s64 pCollisList; ///< 0x110
} fldMiscNode;
SIZE_ASSERT(fldMiscNode, 280);
OFFSET_ASSERT(fldMiscNode, unk0, 0);
OFFSET_ASSERT(fldMiscNode, pChild, 216);
OFFSET_ASSERT(fldMiscNode, unke0, 224);
OFFSET_ASSERT(fldMiscNode, pCollisList, 272);

/// Size 0xC.
typedef struct fldMiscPointResult_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
            f32 z; ///< 0x8
        };
        f32 v[3];
    };
} fldMiscPointResult;
SIZE_ASSERT(fldMiscPointResult, 12);
OFFSET_ASSERT(fldMiscPointResult, x, 0);
OFFSET_ASSERT(fldMiscPointResult, y, 4);
OFFSET_ASSERT(fldMiscPointResult, z, 8);

/// Size 0x28.
typedef struct fldMiscPosEntry_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 rotX; ///< 0x10
    s32 rotY; ///< 0x14
    s32 rotZ; ///< 0x18
    s32 rotW; ///< 0x1C
    s32 flags; ///< 0x20
    u8 mode; ///< 0x24
    u8 unk25[3]; ///< 0x25
} fldMiscPosEntry;
SIZE_ASSERT(fldMiscPosEntry, 40);
OFFSET_ASSERT(fldMiscPosEntry, posX, 0);
OFFSET_ASSERT(fldMiscPosEntry, posY, 4);
OFFSET_ASSERT(fldMiscPosEntry, posZ, 8);
OFFSET_ASSERT(fldMiscPosEntry, unkc, 12);
OFFSET_ASSERT(fldMiscPosEntry, rotX, 16);
OFFSET_ASSERT(fldMiscPosEntry, rotY, 20);
OFFSET_ASSERT(fldMiscPosEntry, rotZ, 24);
OFFSET_ASSERT(fldMiscPosEntry, rotW, 28);
OFFSET_ASSERT(fldMiscPosEntry, flags, 32);
OFFSET_ASSERT(fldMiscPosEntry, mode, 36);
OFFSET_ASSERT(fldMiscPosEntry, unk25, 37);

/// Size 0x58.
typedef struct fldMiscScene_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pObjectList; ///< 0x50
} fldMiscScene;
SIZE_ASSERT(fldMiscScene, 88);
OFFSET_ASSERT(fldMiscScene, unk0, 0);
OFFSET_ASSERT(fldMiscScene, pObjectList, 80);

/// Size 0x3C.
typedef struct fldMiscTransform_tag
{
    f32 xAxisX; ///< 0x0
    f32 xAxisY; ///< 0x4
    f32 xAxisZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 yAxisX; ///< 0x10
    f32 yAxisY; ///< 0x14
    f32 yAxisZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 zAxisX; ///< 0x20
    f32 zAxisY; ///< 0x24
    f32 zAxisZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 posZ; ///< 0x38
} fldMiscTransform;
SIZE_ASSERT(fldMiscTransform, 60);
OFFSET_ASSERT(fldMiscTransform, xAxisX, 0);
OFFSET_ASSERT(fldMiscTransform, xAxisY, 4);
OFFSET_ASSERT(fldMiscTransform, xAxisZ, 8);
OFFSET_ASSERT(fldMiscTransform, unkc, 12);
OFFSET_ASSERT(fldMiscTransform, yAxisX, 16);
OFFSET_ASSERT(fldMiscTransform, yAxisY, 20);
OFFSET_ASSERT(fldMiscTransform, yAxisZ, 24);
OFFSET_ASSERT(fldMiscTransform, unk1c, 28);
OFFSET_ASSERT(fldMiscTransform, zAxisX, 32);
OFFSET_ASSERT(fldMiscTransform, zAxisY, 36);
OFFSET_ASSERT(fldMiscTransform, zAxisZ, 40);
OFFSET_ASSERT(fldMiscTransform, unk2c, 44);
OFFSET_ASSERT(fldMiscTransform, posX, 48);
OFFSET_ASSERT(fldMiscTransform, posY, 52);
OFFSET_ASSERT(fldMiscTransform, posZ, 56);

/// Size 0xC.
typedef struct fldMiscVec3_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
            f32 z; ///< 0x8
        };
        f32 v[3];
    };
} fldMiscVec3;
SIZE_ASSERT(fldMiscVec3, 12);
OFFSET_ASSERT(fldMiscVec3, x, 0);
OFFSET_ASSERT(fldMiscVec3, y, 4);
OFFSET_ASSERT(fldMiscVec3, z, 8);

/// Size 0xC0.
struct fldMisc_AEC500_ret_t
{
    u8 unk0[72]; ///< 0x0
    fldMiscAlertEffParam *pEffParam; ///< 0x48
    u8 unk50[104]; ///< 0x50
    s64 handle; ///< 0xB8
};
SIZE_ASSERT(fldMisc_AEC500_ret_t, 192);
OFFSET_ASSERT(fldMisc_AEC500_ret_t, unk0, 0);
OFFSET_ASSERT(fldMisc_AEC500_ret_t, pEffParam, 72);
OFFSET_ASSERT(fldMisc_AEC500_ret_t, unk50, 80);
OFFSET_ASSERT(fldMisc_AEC500_ret_t, handle, 184);

/// Size 0xC.
typedef struct fldPoint3_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
            f32 z; ///< 0x8
        };
        f32 v[3];
    };
} fldPoint3;
SIZE_ASSERT(fldPoint3, 12);
OFFSET_ASSERT(fldPoint3, x, 0);
OFFSET_ASSERT(fldPoint3, y, 4);
OFFSET_ASSERT(fldPoint3, z, 8);

/// Size 0x10.
typedef struct fldQuatRaw_tag
{
    s32 quatX; ///< 0x0
    s32 quatY; ///< 0x4
    s32 quatZ; ///< 0x8
    s32 quatW; ///< 0xC
} fldQuatRaw;
SIZE_ASSERT(fldQuatRaw, 16);
OFFSET_ASSERT(fldQuatRaw, quatX, 0);
OFFSET_ASSERT(fldQuatRaw, quatY, 4);
OFFSET_ASSERT(fldQuatRaw, quatZ, 8);
OFFSET_ASSERT(fldQuatRaw, quatW, 12);

/// Size 0x18.
typedef struct fldRingBuf_tag
{
    s16 top; ///< 0x0
    s16 assign; ///< 0x2
    s32 count; ///< 0x4
    s32 size; ///< 0x8
    u8 unkc[4]; ///< 0xC
    void *pData; ///< 0x10
} fldRingBuf_t;
SIZE_ASSERT(fldRingBuf_t, 24);
OFFSET_ASSERT(fldRingBuf_t, top, 0);
OFFSET_ASSERT(fldRingBuf_t, assign, 2);
OFFSET_ASSERT(fldRingBuf_t, count, 4);
OFFSET_ASSERT(fldRingBuf_t, size, 8);
OFFSET_ASSERT(fldRingBuf_t, unkc, 12);
OFFSET_ASSERT(fldRingBuf_t, pData, 16);

/// Size 0xC0.
typedef struct fldSlotEntry_tag
{
    u8 unk0[72]; ///< 0x0
    fldSlotRecord *pRecord; ///< 0x48
    u8 unk50[112]; ///< 0x50
} fldSlotEntry;
SIZE_ASSERT(fldSlotEntry, 192);
OFFSET_ASSERT(fldSlotEntry, unk0, 0);
OFFSET_ASSERT(fldSlotEntry, pRecord, 72);
OFFSET_ASSERT(fldSlotEntry, unk50, 80);

/// Size 0x50.
typedef struct fldSlotRecord_tag
{
    u8 unk0[48]; ///< 0x0
    s32 hitCount; ///< 0x30
    s32 hitIndex; ///< 0x34
    s32 hitSlot; ///< 0x38
    f32 scale; ///< 0x3C
    u8 unk40[8]; ///< 0x40
    s16 flags; ///< 0x48
    u8 unk4a[6]; ///< 0x4A
} fldSlotRecord;
SIZE_ASSERT(fldSlotRecord, 80);
OFFSET_ASSERT(fldSlotRecord, unk0, 0);
OFFSET_ASSERT(fldSlotRecord, hitCount, 48);
OFFSET_ASSERT(fldSlotRecord, hitIndex, 52);
OFFSET_ASSERT(fldSlotRecord, hitSlot, 56);
OFFSET_ASSERT(fldSlotRecord, scale, 60);
OFFSET_ASSERT(fldSlotRecord, unk40, 64);
OFFSET_ASSERT(fldSlotRecord, flags, 72);
OFFSET_ASSERT(fldSlotRecord, unk4a, 74);

/// Size 0x10.
typedef struct fldSplineCtrl_tag
{
    f32 prev; ///< 0x0
    f32 start; ///< 0x4
    f32 end; ///< 0x8
    f32 next; ///< 0xC
} fldSplineCtrl;
SIZE_ASSERT(fldSplineCtrl, 16);
OFFSET_ASSERT(fldSplineCtrl, prev, 0);
OFFSET_ASSERT(fldSplineCtrl, start, 4);
OFFSET_ASSERT(fldSplineCtrl, end, 8);
OFFSET_ASSERT(fldSplineCtrl, next, 12);

/// Size 0x10.
typedef struct fldSquadCtrl_tag
{
    f32 vecW; ///< 0x0
    f32 vecX; ///< 0x4
    f32 vecY; ///< 0x8
    f32 vecZ; ///< 0xC
} fldSquadCtrl;
SIZE_ASSERT(fldSquadCtrl, 16);
OFFSET_ASSERT(fldSquadCtrl, vecW, 0);
OFFSET_ASSERT(fldSquadCtrl, vecX, 4);
OFFSET_ASSERT(fldSquadCtrl, vecY, 8);
OFFSET_ASSERT(fldSquadCtrl, vecZ, 12);

/// Size 0x10.
typedef struct fldSquadQuat_tag
{
    f32 qW; ///< 0x0
    f32 qX; ///< 0x4
    f32 qY; ///< 0x8
    f32 qZ; ///< 0xC
} fldSquadQuat;
SIZE_ASSERT(fldSquadQuat, 16);
OFFSET_ASSERT(fldSquadQuat, qW, 0);
OFFSET_ASSERT(fldSquadQuat, qX, 4);
OFFSET_ASSERT(fldSquadQuat, qY, 8);
OFFSET_ASSERT(fldSquadQuat, qZ, 12);

/// Size 0x8.
typedef struct fldVec2Out_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} fldVec2Out;
SIZE_ASSERT(fldVec2Out, 8);
OFFSET_ASSERT(fldVec2Out, x, 0);
OFFSET_ASSERT(fldVec2Out, y, 4);

/// Size 0x8.
typedef struct fldVec2_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} fldVec2;
SIZE_ASSERT(fldVec2, 8);
OFFSET_ASSERT(fldVec2, x, 0);
OFFSET_ASSERT(fldVec2, y, 4);

/// Size 0x10.
typedef struct gfdRGBAFloat_tag
{
    f32 r; ///< 0x0
    f32 g; ///< 0x4
    f32 b; ///< 0x8
    f32 a; ///< 0xC
} gfdRGBAFloat;
SIZE_ASSERT(gfdRGBAFloat, 16);
OFFSET_ASSERT(gfdRGBAFloat, r, 0);
OFFSET_ASSERT(gfdRGBAFloat, g, 4);
OFFSET_ASSERT(gfdRGBAFloat, b, 8);
OFFSET_ASSERT(gfdRGBAFloat, a, 12);

#ifdef __cplusplus
extern "C" {
#endif
const char *fldMiscPathGetBaseName(const char *path, char *name);
s64 fldMiscPathStripExtension(void *a0, void *a1, s32 a2);
void fldMiscMeshVisible(gfdMesh *pMesh, char visible);
void objectHierarchySetting(void *pFunc, gfdNode *pNode, char flag);
void fldMiscNodeVisible(gfdNode *pNode, char visible);
void fldMiscMeshCulled(gfdMesh *pMesh, char culled);
void fldMiscObjectHierarchySet(gfdNode *pNode, bool flag);
gfdNode *fldMiscSetMeshCollision(gfdMesh *pMesh, char setting);
void meshHierarchyCollisionSetting(gfdNode *pNode, bool setting, gfdNode **ppCollision, const char *pName);
s64 fldMiscGetCameraCollisObj(gfdMesh *a0, char a1);
void fldMiscSetNodeCollision(fldMiscNode *a0, char a1);
gfdMesh *fldMiscCreateCoverMesh(gfdMesh *pMesh, gfdNode *pNode);
void fldMiscRemoveCoverMesh(gfdMesh *pMesh);
void fldMiscMeshResetEffect(gfdMesh *pMesh);
s64 fldMiscMeshClearAnimEffect(gfdMesh *a0);
void fldMiscSetMeshEffectSpeed(gfdMesh *a1, f32 a2);
s64 fldMiscMeshEffectExecFunc(gfdMesh *a0, u64 a1, u64 a2);
s64 fldMiscMeshSetLight(gfdMesh *a0, gfdLight *a1);
s64 fldMiscLightContainerSet(fldMiscScene *a0, gfdLight *a1);
gfdNode *fldMiscMeshFindNodeByHelperID_0(gfdMesh *a0, s64 a1);
gfdNode *fldMiscMeshFindNodeByName(gfdMesh *a0, char *pName);
s64 fldMiscMeshCopyPhysics(gfdMesh *a0, gfdMesh *a1);
s64 fldMiscMeshSetCulled(gfdMesh *a0, char a1);
f32 fldMiscGetEulerX(_VmathQuat *pQuat);
long double fldMiscGetEulerPitch(_VmathVector3 *a0);
f32 fldMiscGetEulerY(_VmathQuat *pQuat);
long double fldMiscGetEulerYaw(_VmathVector3 *a0, long double a1);
f32 fldMiscGetEulerZ(_VmathQuat *pQuat);
f32 fldMiscGetEulerRoll(_VmathVector3 *pAxis, _VmathVector3 *pFwd);
f32 fldMiscAdjustDeg180(f32 a1);
f32 fldCalcRateLinear(f32 prog, f32 start, f32 end);
f32 fldCalcRateAcc(f32 prog, f32 start, f32 end);
f32 fldCalcRateDec(f32 prog, f32 start, f32 end);
f32 fldCalcRateSigmoid(f32 prog, f32 start, f32 end);
f32 fldCalcRateWave(f32 prog, f32 start, f32 end);
f32 fldCalcRateQuintic(f32 prog, f32 start, f32 end);
f32 fldMiscNop(f32 rate, f32 deltaTime);
fldVec2Out *fldVec2Normalize(fldVec2Out *pOut, fldVec2 *pIn);
void fldVec3Normalize(_VmathVector3 *pOut, _VmathVector3 *pIn);
void fldQuatMakeRotationArc(_VmathQuat *pQuat, _VmathVector3 *pVecA, _VmathVector3 *pVecB);
void fldVec3Modulate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB);
void fldVec3Rotate(_VmathVector3 *pDst, f32 rate, _VmathVector3 *pVecA, _VmathVector3 *pVecB);
f32 fldMiscGetSignedAngleXZ(fldMiscPointResult *a0, fldMiscPointResult *a1);
void fldMiscLerpVec3(fldMiscPointResult *pOut, fldMiscPointResult *pFrom, fldMiscPointResult *pTo, f32 rate);
void fldMiscCopyCameraInterpParam(fldMiscInterpParam *a0, fldMiscInterpParam *a1);
void fldMatrix4GetYAxis(_VmathVector3 *pDst, _VmathMatrix4 *pMtx);
void fldMatrix4GetZAxis(_VmathVector3 *pDst, _VmathMatrix4 *pMtx);
void fldMatrix4GetPos(_VmathVector3 *pDst, _VmathMatrix4 *pMtx);
s64 fldMatrix4GetRot(_VmathQuat *a0, _VmathMatrix4 *a1);
f32 fldMiscRotateVec3(f32 *a1, _VmathMatrix4 *a2, f32 *a3);
void fldMiscTransformPoint(fldMiscPointResult *out, fldMiscTransform *m, fldMiscVec3 *in);
s64 fldVec3MakeOrientation(_VmathVector3 *a0, _VmathQuat *a1);
void fldVec3SubXZPlane(_VmathVector3 *pDst, _VmathVector3 *pSrc0, _VmathVector3 *pSrc1);
f32 fldMiscGetLengthXZ(fldMiscVec3 *pVec);
void fldQuatMakeFromEuler(_VmathQuat *pDst, f32 pitch, f32 yaw, f32 roll);
void fldQuatSquad(f32 *a0, f32 *a1, f32 *a2, f32 *a3, f32 *a4, f32 a5, long double a6, long double a7, long double a8);
void fldMiscQuatSlerp(fldSplineCtrl *a0, fldQuatRaw *a1, fldSplineCtrl *a2, f32 a3);
u32 fldMiscColorLerp(u32 from, u32 to, f32 t);
void fldMiscRGBAFloatLerpHSL(gfdRGBAFloat *pOut, gfdRGBAFloat *pFrom, gfdRGBAFloat *pTo, f32 t);
void fldMiscRGBAFloatToHSL(gfdRGBAFloat *pRGBAFloat, gfdHSL *pHSL);
s64 fldMiscHSLToRGBAFloat(u64 a0, gfdRGBAFloat *a1);
fldRingBuf_t *fldRingBufCreate(u32 size, u32 count);
void j_gfdMemFree_14(void *p);
void fldRingBufReset(fldRingBuf_t *pBuf);
fldBreadCrumb *fldMiscRingBufGetDataPtr(fldRingBuf_t *a0, u64 a1);
u16 fldMiscRingBufGetAssign(fldRingBuf_t *a0);
fldMiscPosEntry *fldRingBufAddData(fldRingBuf_t *a0);
s64 fldDataPtrCreate(s64 a1, s64 a2);
fldDataPtr_t *fldDataPtrClone(fldDataPtr_t *pDataPtr);
void fldDataPtrRelease(fldDataPtr_t *pDataPtr);
s32 *fldReqFileRead(char *a0);
void *fldReqExistFileRead(char *pFileName);
f32 fldCalcSplineScalar(fldSplineCtrl *ctrl, f32 t);
f32 *fldCalcSplineVec(fldPoint3 *a0, fldMiscPointResult *a1, fldMiscTransform *a2, f32 a3);
s32 fldGetBitONCount(u32 x);
s32 fldMiscGetRandom(s32 range);
f32 fldMiscRandFloat(f32 range);
gfdTask *fldAlertEffStart(gfdTask *parent);
s32 fldAlertEffUpdate(gfdTask *pTask, f32 deltaTime) HIDDEN;
void fldMiscTaskFreeWork(gfdTask *a0) HIDDEN;
fldMisc_AEC500_ret_t *fldMiscAlertEffCreate(gfdTask *parent);
void fldSetSlotActive(fldSlotEntry *pEntry, char bActive);
void fldAlertEffEnd(gfdTask *id);
s64 fldAlertEffSetPower(gfdTask *a0, f32 a1);
s64 fldAlertEffSetSpeed(gfdTask *a0, f32 a1);
s64 fldTaskSetVisible(gfdTask *result, bool a1);
u16 *fldAstFacilFindEntry(u16 id);
s64 fldLocalAstFacilCheckAvailable(fldLocalAstFacilEntry *a0);
s32 fldAstFacilCheckAvailableById(s32 id);
void fldEnvFadeCalc(fldEnvFadeIn *a0, fldEnvFadeOut *a1);
void fldQuatSquadCtrlPoint(fldSquadQuat *out, fldSquadQuat *q0, fldSquadQuat *q1, fldSquadCtrl *q2);
extern void(*fldMiscSetVisibleCallback)(gfdObject *, char) HIDDEN;
extern void(*fldMiscHierarchyCallback)(gfdObject *, char) HIDDEN;
#ifdef __cplusplus
}
#endif
