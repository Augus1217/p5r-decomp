#pragma once

#include "types.h"
#include "forward.h"

struct fldCameraMatrix_tag
{
    f32 xAxisX;
    f32 xAxisY;
    f32 xAxisZ;
    f32 xAxisW;
    f32 yAxisX;
    f32 yAxisY;
    f32 yAxisZ;
    f32 yAxisW;
    f32 zAxisX;
    f32 zAxisY;
    f32 zAxisZ;
    f32 zAxisW;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 posW;
};
SIZE_ASSERT(fldCameraMatrix_tag, 64);
OFFSET_ASSERT(fldCameraMatrix_tag, xAxisX, 0);
OFFSET_ASSERT(fldCameraMatrix_tag, xAxisY, 4);
OFFSET_ASSERT(fldCameraMatrix_tag, xAxisZ, 8);
OFFSET_ASSERT(fldCameraMatrix_tag, xAxisW, 12);
OFFSET_ASSERT(fldCameraMatrix_tag, yAxisX, 16);
OFFSET_ASSERT(fldCameraMatrix_tag, yAxisY, 20);
OFFSET_ASSERT(fldCameraMatrix_tag, yAxisZ, 24);
OFFSET_ASSERT(fldCameraMatrix_tag, yAxisW, 28);
OFFSET_ASSERT(fldCameraMatrix_tag, zAxisX, 32);
OFFSET_ASSERT(fldCameraMatrix_tag, zAxisY, 36);
OFFSET_ASSERT(fldCameraMatrix_tag, zAxisZ, 40);
OFFSET_ASSERT(fldCameraMatrix_tag, zAxisW, 44);
OFFSET_ASSERT(fldCameraMatrix_tag, posX, 48);
OFFSET_ASSERT(fldCameraMatrix_tag, posY, 52);
OFFSET_ASSERT(fldCameraMatrix_tag, posZ, 56);
OFFSET_ASSERT(fldCameraMatrix_tag, posW, 60);

struct fldCurvePathNode_tag
{
    u8 unk0[4];
    f32 dist;
};
SIZE_ASSERT(fldCurvePathNode_tag, 8);
OFFSET_ASSERT(fldCurvePathNode_tag, unk0, 0);
OFFSET_ASSERT(fldCurvePathNode_tag, dist, 4);

struct fldCurve_tag
{
    s32 type;
    s32 flags;
    s32 select_idx;
    s16 node_num;
    s16 init_idx;
    fldCurve_tag_10_t *node;
    f32 length;
    u8 unk1c[4];
};
SIZE_ASSERT(fldCurve_tag, 32);
OFFSET_ASSERT(fldCurve_tag, type, 0);
OFFSET_ASSERT(fldCurve_tag, flags, 4);
OFFSET_ASSERT(fldCurve_tag, select_idx, 8);
OFFSET_ASSERT(fldCurve_tag, node_num, 12);
OFFSET_ASSERT(fldCurve_tag, init_idx, 14);
OFFSET_ASSERT(fldCurve_tag, node, 16);
OFFSET_ASSERT(fldCurve_tag, length, 24);
OFFSET_ASSERT(fldCurve_tag, unk1c, 28);

struct fldCurve_tag_10_t
{
    f32 nodeStart;
    u8 unk4[4];
    f32 nodeEnd;
    u8 unkc[20];
    f32 nodeTan;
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
f32 fldCurveSplineSolve(fldCurve_tag *a1);
char IsSplineType(s32 a_type);
fldCurve_tag *fldCurveAllocate(s32 num);
s64 fldCurveFree(fldCurve_tag *a0);
fldCurve_tag *fldCurveClone(fldCurve_tag *pSrc);
f32 fldCurveGetCtrlPntRatio(fldCurve_tag *pCurve, s32 index);
f32 fldCurveGetPathTotalLength(fldCurve_tag *a0);
s32 fldCurveFindNodeFromRatio(fldCurve_tag *curve, f32 ratio);
s32 fldCurveFindPrevNodeFromRatio(fldCurve_tag *curve, f32 ratio);
long double fldCurveFindPosition(fldCurve_tag *a0, _VmathVector3 *a1, _VmathVector3 *a2, f32 a3);
void fldCurveSplineGetPos(fldCurve_tag *pCurve, long double rate, _VmathVector3 *pResult);
s64 fldCurveSplineCalcFromIndex(fldCurve_tag *a0, _VmathVector3 *a1, _VmathVector3 *a2, long double a3);
void fldCurveSplineGetPosFromLength(fldCurve_tag *pCurve, f32 length, _VmathVector3 *pResult);
f32 fldCurveGetPathLength(fldCurve_tag *pCurve, f32 startRatio, f32 endRatio);
s64 fldCurveSplineComputeData(fldCurve_tag *a0);
long double fldCurveClosestPointPath(fldCurve_tag *a0, _VmathVector3 *a1, _VmathVector3 *a2);
s32 sortNodePoint(fldCurvePathNode_tag *a0, fldCurvePathNode_tag *a1);
void fldCurveClosestPointPathIterative(fldCurve_tag *a0, _VmathVector3 *a1, _VmathVector3 *a2, f32 a3);
void fldLocalCurveSplineMatrixMul(fldCameraMatrix_tag *dst, fldCameraMatrix_tag *geom, fldHitResult_tag *basis);
gfdTask_tag *fldEPLCreateTask(gfdTask_tag *a0, u64 a1, u64 a2, _VmathVector3 *a3, f32 a4);
#ifdef __cplusplus
}
#endif
