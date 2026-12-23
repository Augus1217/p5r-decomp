#include "include_asm.h"
#include "app/field/fldCurve.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fldCurveSplineSolve);
char IsSplineType(s32 a_type)
{
    return (u32)(a_type - 2) < 5;
}

INCLUDE_ASM(fldCurveAllocate);
INCLUDE_ASM(sub_AB1B10);

INCLUDE_ASM(fldCurveFree);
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
INCLUDE_ASM(fldCurveGetPathLength);
#endif

INCLUDE_ASM(fldCurveSplineComputeData);
INCLUDE_ASM(fldCurveClosestPointPath);
INCLUDE_ASM(sortNodePoint);
INCLUDE_ASM(fldCurveClosestPointPathIterative);
INCLUDE_ASM(fldLocalCurveSplineMatrixMul);
INCLUDE_ASM(fldEPLCreateTask);
