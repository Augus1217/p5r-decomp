#include "include_asm.h"
#include "app/field/fldCurve.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldDungeon.h"
#include "app/field/fldEffect.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdNode.h"

INCLUDE_ASM(fldCurveSplineSolve);
bool IsSplineType(s32 a_type)
{
    return (u32)(a_type - 2) < 5;
}

fldCurve_t *fldCurveAllocate(s32 num)
{
    fldCurve_t *curve;

    if (num < 1) {
        return NULL;
    }
    curve = (fldCurve_t *)gfdMemAllocCore(32);
    gfdDevMemSetZero(curve, 32);
    curve->select_idx = -1;
    curve->node_num = num;
    curve->node = (fldCurve_tag_10_t *)gfdMemAllocCore((u64)(u32)num * 48);
    return curve;
}

INCLUDE_ASM(fldCurveAllocateFromMaxSpline);

#ifdef NON_MATCHING
// 11/14 words differ
void fldCurveFree(fldCurve_t *a_pCurve)
{
    if (!a_pCurve) {
        return;
    }
    if (a_pCurve->node) {
        gfdMemFree(a_pCurve->node);
    }
    gfdMemFree(a_pCurve);
}

#else
void fldCurveFree(fldCurve_t *a_pCurve)
{
    if (a_pCurve)
    {
        if (a_pCurve->node)
        {
            gfdMemFree(a_pCurve->node);
        }
        gfdMemFree(a_pCurve);
    }
}

#endif

#ifdef NON_MATCHING
// 22/41 words differ
fldCurve_t *fldCurveClone(fldCurve_t *pSrc)
{
    fldCurve_t *curve;
    s64 nodeNum;
    s64 size;

    if (!pSrc) {
        return NULL;
    }
    nodeNum = (u16)pSrc->node_num;
    if (!pSrc->node_num) {
        return NULL;
    }
    curve = (fldCurve_t *)gfdMemAllocCore(32);
    gfdDevMemSetZero(curve, 32);
    curve->select_idx = -1;
    curve->node_num = nodeNum;
    size = 48 * nodeNum;
    curve->node = (fldCurve_tag_10_t *)gfdMemAllocCore(size);
    curve->type = pSrc->type;
    curve->flags = pSrc->flags;
    curve->select_idx = pSrc->select_idx;
    curve->node_num = pSrc->node_num;
    curve->init_idx = pSrc->init_idx;
    curve->length = pSrc->length;
    gfdDevMemCopy((s64)curve->node, (s64)pSrc->node, size);
    return curve;
}

#else
#ifdef NON_MATCHING
// 22/41 words differ
fldCurve_t *fldCurveClone(fldCurve_t *pSrc)
{
    fldCurve_t *curve;
    fldCurve_tag_10_t *node;
    s64 nodeNum;
    s64 size;

    if (!pSrc) {
        return NULL;
    }
    nodeNum = (u16)pSrc->node_num;
    if (!nodeNum) {
        return NULL;
    }
    curve = (fldCurve_t *)gfdMemAllocCore(32);
    gfdDevMemSetZero(curve, 32);
    curve->select_idx = -1;
    curve->node_num = nodeNum;
    size = 48 * nodeNum;
    node = (fldCurve_tag_10_t *)gfdMemAllocCore(size);
    curve->node = node;
    curve->type = pSrc->type;
    curve->flags = pSrc->flags;
    curve->select_idx = pSrc->select_idx;
    curve->node_num = pSrc->node_num;
    curve->init_idx = pSrc->init_idx;
    curve->length = pSrc->length;
    gfdDevMemCopy((s64)node, (s64)pSrc->node, size);
    return curve;
}

#else
#ifdef NON_MATCHING
// 22/41 words differ
fldCurve_t *fldCurveClone(fldCurve_t *pSrc)
{
    fldCurve_t *curve;
    s32 nodeNum;
    s64 size;

    if (!pSrc) {
        return NULL;
    }
    nodeNum = (u16)pSrc->node_num;
    if (!nodeNum) {
        return NULL;
    }
    curve = (fldCurve_t *)gfdMemAllocCore(32);
    gfdDevMemSetZero(curve, 32);
    curve->select_idx = -1;
    curve->node_num = nodeNum;
    size = 48 * (s64)nodeNum;
    curve->node = (fldCurve_tag_10_t *)gfdMemAllocCore(size);
    curve->type = pSrc->type;
    curve->select_idx = pSrc->select_idx;
    curve->flags = pSrc->flags;
    curve->node_num = pSrc->node_num;
    curve->init_idx = pSrc->init_idx;
    curve->length = pSrc->length;
    gfdDevMemCopy((s64)curve->node, (s64)pSrc->node, size);
    return curve;
}

#else
#ifdef NON_MATCHING
// 22/41 words differ
fldCurve_t *fldCurveClone(fldCurve_t *pSrc)
{
    fldCurve_t *curve;
    s64 nodeNum;
    s64 size;

    if (!pSrc)
    {
        return NULL;
    }
    nodeNum = (u16)pSrc->node_num;
    if (!nodeNum)
    {
        return NULL;
    }
    curve = (fldCurve_t *)gfdMemAllocCore(32);
    gfdDevMemSetZero(curve, 32);
    curve->select_idx = -1;
    curve->node_num = nodeNum;
    size = nodeNum * 48;
    curve->node = (fldCurve_tag_10_t *)gfdMemAllocCore(size);
    curve->type = pSrc->type;
    curve->flags = pSrc->flags;
    curve->select_idx = pSrc->select_idx;
    curve->node_num = pSrc->node_num;
    curve->init_idx = pSrc->init_idx;
    curve->length = pSrc->length;
    gfdDevMemCopy((s64)curve->node, (s64)pSrc->node, size);
    return curve;
}

#else
#ifdef NON_MATCHING
// 22/41 words differ
fldCurve_t *fldCurveClone(fldCurve_t *pSrc)
{
    fldCurve_t *curve;
    s64 nodeNum;
    s64 size;

    if (!pSrc) {
        return NULL;
    }
    nodeNum = (u16)pSrc->node_num;
    if (!pSrc->node_num) {
        return NULL;
    }
    curve = (fldCurve_t *)gfdMemAllocCore(32);
    gfdDevMemSetZero(curve, 32);
    curve->select_idx = -1;
    curve->node_num = nodeNum;
    size = 48 * nodeNum;
    curve->node = (fldCurve_tag_10_t *)gfdMemAllocCore(size);
    curve->type = pSrc->type;
    curve->flags = pSrc->flags;
    curve->select_idx = pSrc->select_idx;
    curve->node_num = pSrc->node_num;
    curve->init_idx = pSrc->init_idx;
    curve->length = pSrc->length;
    gfdDevMemCopy((s64)curve->node, (s64)pSrc->node, size);
    return curve;
}
#else
INCLUDE_ASM(fldCurveClone);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldCurveGetCtrlPntRatio);
INCLUDE_ASM(fldCurveGetPathTotalLength);
INCLUDE_ASM(fldCurveFindNodeFromRatio);
INCLUDE_ASM(fldCurveFindPrevNodeFromRatio);
INCLUDE_ASM(fldCurveFindPosition);
INCLUDE_ASM(fldCurveSplineGetPos);
INCLUDE_ASM(fldCurveSplineCalcFromIndex);
INCLUDE_ASM(fldCurveSplineGetPosFromLength);
#ifdef NON_MATCHING
// 18/38 words differ
f32 fldCurveGetPathLength(fldCurve_t *pCurve, f32 startRatio, f32 endRatio)
{
    f32 start;
    f32 end;

    if (!pCurve) {
        return 0.0f;
    }
    start = startRatio < 0.0f ? 0.0f : fminf(startRatio, 1.0f);
    end = endRatio < 0.0f ? 0.0f : fminf(endRatio, 1.0f);
    if (!(pCurve->flags & 0x80000000)) {
        pCurve->length = fldCurveGetPathTotalLength(pCurve);
        pCurve->flags |= 0x80000000;
    }
    if (pCurve->type == 1 || IsSplineType(pCurve->type)) {
        return fabsf(end - start) * pCurve->length;
    }
    return 0.0f;
}

#else
#ifdef NON_MATCHING
// 18/38 words differ
f32 fldCurveGetPathLength(fldCurve_t *pCurve, f32 startRatio, f32 endRatio)
{
    f32 result = 0.0f;
    f32 start;
    f32 end;

    if (!pCurve) {
        return 0.0f;
    }
    start = startRatio < 1.0f ? startRatio : 1.0f;
    if (startRatio < 0.0f) {
        start = 0.0f;
    }
    end = endRatio < 1.0f ? endRatio : 1.0f;
    if (endRatio < 0.0f) {
        end = 0.0f;
    }
    if (!(pCurve->flags & 0x80000000)) {
        pCurve->length = fldCurveGetPathTotalLength(pCurve);
        pCurve->flags |= 0x80000000;
    }
    if (pCurve->type == 1 || IsSplineType(pCurve->type)) {
        result = fabsf(end - start) * pCurve->length;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 18/38 words differ
f32 fldCurveGetPathLength(fldCurve_t *pCurve, f32 startRatio, f32 endRatio)
{
    f32 result = 0.0f;
    f32 start;
    f32 end;

    if (!pCurve) {
        return 0.0f;
    }
    start = startRatio < 1.0f ? startRatio : 1.0f;
    start = startRatio < 0.0f ? 0.0f : start;
    end = endRatio < 1.0f ? endRatio : 1.0f;
    end = endRatio < 0.0f ? 0.0f : end;
    if (pCurve->flags >= 0) {
        pCurve->length = fldCurveGetPathTotalLength(pCurve);
        pCurve->flags |= 0x80000000;
    }
    if (pCurve->type == 1 || (u32)(pCurve->type - 2) < 5) {
        result = fabsf(end - start) * pCurve->length;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 19/38 words differ
f32 fldCurveGetPathLength(fldCurve_t *pCurve, f32 startRatio, f32 endRatio)
{
    f32 start;
    f32 end;

    if (!pCurve)
    {
        return 0.0f;
    }
    start = (startRatio < 1.0f ? startRatio : 1.0f);
    if (startRatio < 0.0f)
    {
        start = 0.0f;
    }
    end = (endRatio < 1.0f ? endRatio : 1.0f);
    if (!(endRatio >= 0.0f))
    {
        end = 0.0f;
    }
    if (!(pCurve->flags & 0x80000000))
    {
        pCurve->length = fldCurveGetPathTotalLength(pCurve);
        pCurve->flags = pCurve->flags | 0x80000000;
    }
    if (pCurve->type == 1 || (u32)(pCurve->type - 2) < 5)
    {
        return fabsf(end - start) * pCurve->length;
    }
    return 0.0f;
}

#else
#ifdef NON_MATCHING
// 18/38 words differ
f32 fldCurveGetPathLength(fldCurve_t *pCurve, f32 startRatio, f32 endRatio)
{
    f32 start;
    f32 end;
    f32 result;

    if (!pCurve) {
        return 0.0f;
    }
    result = 0.0f;
    start = startRatio < 1.0f ? startRatio : 1.0f;
    if (startRatio < 0.0f) {
        start = result;
    }
    end = endRatio < 1.0f ? endRatio : 1.0f;
    if (endRatio < 0.0f) {
        end = result;
    }
    if (!(pCurve->flags & 0x80000000)) {
        pCurve->length = fldCurveGetPathTotalLength(pCurve);
        pCurve->flags |= 0x80000000;
    }
    if (pCurve->type == 1 || (u32)(pCurve->type - 2) < 5) {
        result = fabsf(end - start) * pCurve->length;
    }
    return result;
}
#else
INCLUDE_ASM(fldCurveGetPathLength);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldCurveSplineComputeData);
INCLUDE_ASM(fldCurveClosestPointPath);
s32 sortNodePoint(fldCurvePathNode *a0, fldCurvePathNode *a1)
{
    return (s32)(a0->dist - a1->dist);
}

INCLUDE_ASM(fldCurveClosestPointPathIterative);
#ifdef NON_MATCHING
// 48/48 words differ
void fldLocalCurveSplineMatrixMul(fldCameraMatrix *dst, fldCameraMatrix *geom, fldHitResult *basis)
{
    f32 b00 = basis->m00;
    f32 b01 = basis->mxx;
    f32 b02 = basis->mxy;
    f32 b03 = basis->mxz;
    f32 b10 = basis->mxw;
    f32 b11 = basis->myx;
    f32 b12 = basis->myy;
    f32 b13 = basis->myz;
    f32 b20 = basis->myw;
    f32 b21 = basis->mzx;
    f32 b22 = basis->mzy;
    f32 b23 = basis->mzz;
    f32 b30 = basis->mzw;
    f32 b31 = basis->mwx;
    f32 b32 = basis->mwy;
    f32 b33 = basis->mwz;

    dst->xAxisX = geom->xAxisX * b00 + geom->yAxisX * b01 + geom->zAxisX * b02 + geom->posX * b03;
    dst->xAxisY = b00 * geom->xAxisY + b01 * geom->yAxisY + b02 * geom->zAxisY + b03 * geom->posY;
    dst->xAxisZ = b00 * geom->xAxisZ + b01 * geom->yAxisZ + b02 * geom->zAxisZ + b03 * geom->posZ;
    dst->xAxisW = b00 * geom->xAxisW + b01 * geom->yAxisW + b02 * geom->zAxisW + b03 * geom->posW;
    dst->yAxisX = geom->xAxisX * b10 + geom->yAxisX * b11 + geom->zAxisX * b12 + geom->posX * b13;
    dst->yAxisY = b10 * geom->xAxisY + b11 * geom->yAxisY + b12 * geom->zAxisY + b13 * geom->posY;
    dst->yAxisZ = b10 * geom->xAxisZ + b11 * geom->yAxisZ + b12 * geom->zAxisZ + b13 * geom->posZ;
    dst->yAxisW = b10 * geom->xAxisW + b11 * geom->yAxisW + b12 * geom->zAxisW + b13 * geom->posW;
    dst->zAxisX = geom->xAxisX * b20 + geom->yAxisX * b21 + geom->zAxisX * b22 + geom->posX * b23;
    dst->zAxisY = b20 * geom->xAxisY + b21 * geom->yAxisY + b22 * geom->zAxisY + b23 * geom->posY;
    dst->zAxisZ = b20 * geom->xAxisZ + b21 * geom->yAxisZ + b22 * geom->zAxisZ + b23 * geom->posZ;
    dst->zAxisW = b20 * geom->xAxisW + b21 * geom->yAxisW + b22 * geom->zAxisW + b23 * geom->posW;
    dst->posX = geom->xAxisX * b30 + geom->yAxisX * b31 + geom->zAxisX * b32 + geom->posX * b33;
    dst->posY = b30 * geom->xAxisY + b31 * geom->yAxisY + b32 * geom->zAxisY + b33 * geom->posY;
    dst->posZ = b30 * geom->xAxisZ + b31 * geom->yAxisZ + b32 * geom->zAxisZ + b33 * geom->posZ;
    dst->posW = b30 * geom->xAxisW + b31 * geom->yAxisW + b32 * geom->zAxisW + b33 * geom->posW;
}

#else
#ifdef NON_MATCHING
// 69/69 words differ
void fldLocalCurveSplineMatrixMul(fldCameraMatrix *dst, fldCameraMatrix *geom, fldHitResult *basis)
{
    f32 ax = geom->xAxisX;
    f32 ay = geom->xAxisY;
    f32 az = geom->xAxisZ;
    f32 aw = geom->xAxisW;
    f32 bx = geom->yAxisX;
    f32 by = geom->yAxisY;
    f32 bz = geom->yAxisZ;
    f32 bw = geom->yAxisW;
    f32 cx = geom->zAxisX;
    f32 cy = geom->zAxisY;
    f32 cz = geom->zAxisZ;
    f32 cw = geom->zAxisW;
    f32 px = geom->posX;
    f32 py = geom->posY;
    f32 pz = geom->posZ;
    f32 pw = geom->posW;
    f32 m0 = basis->m00;
    f32 m1 = basis->mxx;
    f32 m2 = basis->mxy;
    f32 m3 = basis->mxz;

    dst->xAxisX = ax * m0 + bx * m1 + cx * m2 + px * m3;
    dst->xAxisY = m0 * ay + m1 * by + m2 * cy + m3 * py;
    dst->xAxisZ = m0 * az + m1 * bz + m2 * cz + m3 * pz;
    dst->xAxisW = m0 * aw + m1 * bw + m2 * cw + m3 * pw;
    m0 = basis->mxw;
    m1 = basis->myx;
    m2 = basis->myy;
    m3 = basis->myz;
    dst->yAxisX = ax * m0 + bx * m1 + cx * m2 + px * m3;
    dst->yAxisY = m0 * ay + m1 * by + m2 * cy + m3 * py;
    dst->yAxisZ = m0 * az + m1 * bz + m2 * cz + m3 * pz;
    dst->yAxisW = m0 * aw + m1 * bw + m2 * cw + m3 * pw;
    m0 = basis->myw;
    m1 = basis->mzx;
    m2 = basis->mzy;
    m3 = basis->mzz;
    dst->zAxisX = ax * m0 + bx * m1 + cx * m2 + px * m3;
    dst->zAxisY = m0 * ay + m1 * by + m2 * cy + m3 * py;
    dst->zAxisZ = m0 * az + m1 * bz + m2 * cz + m3 * pz;
    dst->zAxisW = m0 * aw + m1 * bw + m2 * cw + m3 * pw;
    m0 = basis->mzw;
    m1 = basis->mwx;
    m2 = basis->mwy;
    m3 = basis->mwz;
    dst->posX = ax * m0 + bx * m1 + cx * m2 + px * m3;
    dst->posY = m0 * ay + m1 * by + m2 * cy + m3 * py;
    dst->posZ = m0 * az + m1 * bz + m2 * cz + m3 * pz;
    dst->posW = m0 * aw + m1 * bw + m2 * cw + m3 * pw;
}
#else
INCLUDE_ASM(fldLocalCurveSplineMatrixMul);
#endif

#endif

INCLUDE_ASM(fldEPLCreateTask);
