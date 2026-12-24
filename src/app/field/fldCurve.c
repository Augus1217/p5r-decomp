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
char IsSplineType(s32 a_type)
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
INCLUDE_ASM(fldCurveFree);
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
INCLUDE_ASM(fldCurveClone);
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
INCLUDE_ASM(fldCurveGetPathLength);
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
INCLUDE_ASM(fldLocalCurveSplineMatrixMul);
INCLUDE_ASM(fldEPLCreateTask);
