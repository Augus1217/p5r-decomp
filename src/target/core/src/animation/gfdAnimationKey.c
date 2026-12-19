#include "include_asm.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/math/gfdMath.h"

void gfdKeyListInitialize(gfdKeyList *pKeyList, u32 type)
{
    gfdDevMemSetZero(pKeyList, 48);
    pKeyList->type = type;
}

INCLUDE_ASM(gfdKeyListFinalize);
INCLUDE_ASM(gfdKeyListStreamRead);
INCLUDE_ASM(gfdKeyListStreamWrite);
INCLUDE_ASM(gfdKeyNodeMakeKeySeek);
INCLUDE_ASM(gfdAnimSampleMerge);
INCLUDE_ASM(gfdAnimSampleCopy);
INCLUDE_ASM(gfdBlendStateLerp);
INCLUDE_ASM(gfdTransformSlerp);
INCLUDE_ASM(gfdPosRotSlerp);
f32 gfdFloatLerp(f32 *a1, f32 *a2, f32 *a3, f32 a4)
{
    f32 result = *a2 + (*a3 - *a2) * a4;
    *a1 = result;
    return result;
}

INCLUDE_ASM(gfdAnimationSlerpNode);
INCLUDE_ASM(gfdAnimTrackEvaluate);
INCLUDE_ASM(gfdAnimKeyBlockMerge);
INCLUDE_ASM(gfdAnimKeyBlockCopy);
INCLUDE_ASM(gfdFloatKeyBlockLerp);
INCLUDE_ASM(gfdVec3Lerp);
INCLUDE_ASM(gfdFadeRectLerp);
INCLUDE_ASM(gfdFadeParamsLerp);
INCLUDE_ASM(gfdAnimationBlendMaterial);
INCLUDE_ASM(gfdKeyTrackEvaluate);
void gfdFlagIntCopyOnce(u32 *a0, gfdFlagInt *a1)
{
    if ((*a0 & 1) == 0) {
        s32 value = a1->value;
        *a0 |= 1;
        a0[1] = value;
    }
}

u32 *gfdFlagIntCopyIfSet(u32 *a0, gfdFlagIntSrc *a1)
{
    if (a1->flags & 1) {
        u32 flags = *a0 | 1;
        a0[1] = a1->value;
        *a0 = flags;
    }
    return a0;
}

#ifdef NON_MATCHING
// 4/12 words differ
f32 gfdFlagFloatLerp(gfdAnimationShape *a0, gfdFlagFloat *a1, gfdAnimationShapeKey *a2, f32 a3)
{
    if (a2->flags & 1) {
        f32 weight = a1->value + (a2->value - a1->value) * a3;
        a0->flags |= 1;
        a0->weight = weight;
        return weight;
    }
    return a3;
}
#else
INCLUDE_ASM(gfdFlagFloatLerp);
#endif

#ifdef NON_MATCHING
// 4/11 words differ
f32 gfdAnimationBlendShape(gfdAnimationShape *a0, gfdAnimationShapeBase *a1, gfdAnimationShapeKey *a2, f32 a3)
{
    if (a2->flags & 1) {
        f32 weight = a1->value + a2->value * a3;
        a0->flags |= 1;
        a0->weight = weight;
        return weight;
    }
    return a3;
}
#else
INCLUDE_ASM(gfdAnimationBlendShape);
#endif

INCLUDE_ASM(gfdKeyTrackEvaluateEx);
INCLUDE_ASM(gfdFlagPairSet);
INCLUDE_ASM(gfdFlagValuesMerge);
INCLUDE_ASM(gfdFlagFloatBlend);
INCLUDE_ASM(gfdAnimationBlendCamera);
INCLUDE_ASM(gfdKeyTrackEvaluateSet);
#ifdef NON_MATCHING
// 8/9 words differ
void gfdStateSrcCopyOnce(gfdRandState *dst, gfdStateSrc *src)
{
    s32 x = dst->x;
    if ((x & 1) != 0) {
        return;
    }
    dst->y = src->valueA;
    dst->z = src->valueB;
    s32 valueC = src->valueC;
    dst->x = x | 1;
    dst->w = valueC;
}
#else
INCLUDE_ASM(gfdStateSrcCopyOnce);
#endif

u32 *gfdFlagVec3CopyIfSet(u32 *a0, gfdFlagVec3 *a1)
{
    if (a1->flags & 1) {
        a0[1] = a1->x;
        a0[2] = a1->y;
        a0[3] = a1->z;
        *a0 |= 1;
    }
    return a0;
}

INCLUDE_ASM(gfdFlagVec3Lerp);
INCLUDE_ASM(gfdAnimationBlendLight);
INCLUDE_ASM(gfdKeyTrackMakeKeySeek);
