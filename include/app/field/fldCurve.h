#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct fldCameraMatrix_tag
{
    f32 xAxisX; ///< 0x0
    f32 xAxisY; ///< 0x4
    f32 xAxisZ; ///< 0x8
    f32 xAxisW; ///< 0xC
    f32 yAxisX; ///< 0x10
    f32 yAxisY; ///< 0x14
    f32 yAxisZ; ///< 0x18
    f32 yAxisW; ///< 0x1C
    f32 zAxisX; ///< 0x20
    f32 zAxisY; ///< 0x24
    f32 zAxisZ; ///< 0x28
    f32 zAxisW; ///< 0x2C
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 posZ; ///< 0x38
    f32 posW; ///< 0x3C
} fldCameraMatrix;
SIZE_ASSERT(fldCameraMatrix, 64);
OFFSET_ASSERT(fldCameraMatrix, xAxisX, 0);
OFFSET_ASSERT(fldCameraMatrix, xAxisY, 4);
OFFSET_ASSERT(fldCameraMatrix, xAxisZ, 8);
OFFSET_ASSERT(fldCameraMatrix, xAxisW, 12);
OFFSET_ASSERT(fldCameraMatrix, yAxisX, 16);
OFFSET_ASSERT(fldCameraMatrix, yAxisY, 20);
OFFSET_ASSERT(fldCameraMatrix, yAxisZ, 24);
OFFSET_ASSERT(fldCameraMatrix, yAxisW, 28);
OFFSET_ASSERT(fldCameraMatrix, zAxisX, 32);
OFFSET_ASSERT(fldCameraMatrix, zAxisY, 36);
OFFSET_ASSERT(fldCameraMatrix, zAxisZ, 40);
OFFSET_ASSERT(fldCameraMatrix, zAxisW, 44);
OFFSET_ASSERT(fldCameraMatrix, posX, 48);
OFFSET_ASSERT(fldCameraMatrix, posY, 52);
OFFSET_ASSERT(fldCameraMatrix, posZ, 56);
OFFSET_ASSERT(fldCameraMatrix, posW, 60);

/// Size 0x8.
typedef struct fldCurvePathNode_tag
{
    f32 pos; ///< 0x0
    f32 dist; ///< 0x4
} fldCurvePathNode;
SIZE_ASSERT(fldCurvePathNode, 8);
OFFSET_ASSERT(fldCurvePathNode, pos, 0);
OFFSET_ASSERT(fldCurvePathNode, dist, 4);

/// Size 0x20.
typedef struct fldCurve_tag
{
    s32 type; ///< 0x0
    s32 flags; ///< 0x4
    s32 select_idx; ///< 0x8
    s16 node_num; ///< 0xC
    s16 init_idx; ///< 0xE
    fldCurve_tag_10_t *node; ///< 0x10
    f32 length; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} fldCurve_t;
SIZE_ASSERT(fldCurve_t, 32);
OFFSET_ASSERT(fldCurve_t, type, 0);
OFFSET_ASSERT(fldCurve_t, flags, 4);
OFFSET_ASSERT(fldCurve_t, select_idx, 8);
OFFSET_ASSERT(fldCurve_t, node_num, 12);
OFFSET_ASSERT(fldCurve_t, init_idx, 14);
OFFSET_ASSERT(fldCurve_t, node, 16);
OFFSET_ASSERT(fldCurve_t, length, 24);
OFFSET_ASSERT(fldCurve_t, unk1c, 28);

/// Size 0x24.
struct fldCurve_tag_10_t
{
    f32 nodeStart; ///< 0x0
    u8 unk4[4]; ///< 0x4
    f32 nodeEnd; ///< 0x8
    u8 unkc[20]; ///< 0xC
    f32 nodeTan; ///< 0x20
};
SIZE_ASSERT(fldCurve_tag_10_t, 36);
OFFSET_ASSERT(fldCurve_tag_10_t, nodeStart, 0);
OFFSET_ASSERT(fldCurve_tag_10_t, unk4, 4);
OFFSET_ASSERT(fldCurve_tag_10_t, nodeEnd, 8);
OFFSET_ASSERT(fldCurve_tag_10_t, unkc, 12);
OFFSET_ASSERT(fldCurve_tag_10_t, nodeTan, 32);

#ifdef __cplusplus
extern "C" {
#endif
f32 fldCurveSplineSolve(fldCurve_t *a1);
bool IsSplineType(s32 a_type);
fldCurve_t *fldCurveAllocate(s32 num);
fldCurve_t *fldCurveAllocateFromMaxSpline(void *pData);
void fldCurveFree(fldCurve_t *a_pCurve);
fldCurve_t *fldCurveClone(fldCurve_t *pSrc);
f32 fldCurveGetCtrlPntRatio(fldCurve_t *pCurve, s32 index);
f32 fldCurveGetPathTotalLength(fldCurve_t *a0);
s32 fldCurveFindNodeFromRatio(fldCurve_t *curve, f32 ratio);
s32 fldCurveFindPrevNodeFromRatio(fldCurve_t *curve, f32 ratio);
bool fldCurveFindPosition(fldCurve_t *pCurve, _VmathVector3 *pPos, _VmathVector3 *pTangent, f32 ratio);
void fldCurveSplineGetPos(fldCurve_t *pCurve, long double rate, _VmathVector3 *pResult);
s64 fldCurveSplineCalcFromIndex(fldCurve_t *a0, _VmathVector3 *a1, _VmathVector3 *a2, long double a3);
void fldCurveSplineGetPosFromLength(fldCurve_t *pCurve, f32 length, _VmathVector3 *pResult);
f32 fldCurveGetPathLength(fldCurve_t *pCurve, f32 startRatio, f32 endRatio);
s64 fldCurveSplineComputeData(fldCurve_t *a0);
long double fldCurveClosestPointPath(fldCurve_t *a0, _VmathVector3 *a1, _VmathVector3 *a2);
s32 sortNodePoint(fldCurvePathNode *pNodeA, fldCurvePathNode *pNodeB) HIDDEN;
f32 fldCurveClosestPointPathIterative(fldCurve_t *pCurve, _VmathVector3 *pPos, _VmathVector3 *pOut, f32 epsilon);
void fldLocalCurveSplineMatrixMul(fldCameraMatrix *dst, fldCameraMatrix *geom, fldHitResult *basis);
gfdTask *fldEPLCreateTask(gfdTask *pParent, gfdEPL *pEPL, gfdNode *pNode, _VmathVector3 *pPos, f32 delay);
extern f32 fldCurveBasisMatrixA[16] HIDDEN;
extern f32 fldCurveBasisMatrixB[16] HIDDEN;
#ifdef __cplusplus
}
#endif
