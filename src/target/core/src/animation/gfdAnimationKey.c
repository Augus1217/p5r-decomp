#include "include_asm.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/kernel/gfdMemory.h"

void gfdKeyListInitialize(gfdKeyList *pKeyList, u32 type)
{
    gfdDevMemSetZero(pKeyList, 48);
    pKeyList->type = type;
}

void gfdKeyListFinalize(gfdKeyList *pKeyList)
{
    if (pKeyList->keys)
    {
        gfdMemFree(pKeyList->keys);
    }
    if (pKeyList->times)
    {
        gfdMemFree(pKeyList->times);
    }
}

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
f32 gfdFadeRectLerp(gfdFadeRect *a1, gfdFadeRect *a2, gfdFadeRect *a3, f32 a4)
{
    f32 *dst = &a1->posX;
    f32 *from = &a2->posX;
    f32 *to = &a3->posX;
    for (s32 i = 0; i < 4; i++)
    {
        dst[i] = from[i] + (to[i] - from[i]) * a4;
    }
    return a1->height;
}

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
#ifdef NON_MATCHING
// 4/12 words differ
f32 gfdFlagFloatLerp(gfdAnimationShape *a0, gfdFlagFloat *a1, gfdAnimationShapeKey *a2, f32 a3)
{
    if (a2->flags & 1)
    {
        f32 base = a1->value;
        a3 = base + (a2->value - base) * a3;
        a0->flags |= 1;
        a0->weight = a3;
    }
    return a3;
}
#else
INCLUDE_ASM(gfdFlagFloatLerp);
#endif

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
#ifdef NON_MATCHING
// 4/11 words differ
f32 gfdAnimationBlendShape(gfdAnimationShape *a0, gfdAnimationShapeBase *a1, gfdAnimationShapeKey *a2, f32 a3)
{
    if (a2->flags & 1)
    {
        a3 = a1->value + a2->value * a3;
        a0->flags |= 1;
        a0->weight = a3;
    }
    return a3;
}
#else
INCLUDE_ASM(gfdAnimationBlendShape);
#endif

#endif

INCLUDE_ASM(gfdKeyTrackEvaluateEx);
#ifdef NON_MATCHING
// 13/14 words differ
void gfdFlagPairSet(s32 *a0, gfdFlagPair *a1)
{
    s32 flags = *a0;
    s32 next = flags;
    if (flags & 1)
    {
        if (flags & 2)
        {
            return;
        }
    }
    else
    {
        s32 first = a1->first;
        next = flags | 1;
        *a0 = flags | 1;
        a0[1] = first;
        if (flags & 2)
        {
            return;
        }
    }
    a0[2] = a1->second;
    *a0 = next | 2;
}
#else
INCLUDE_ASM(gfdFlagPairSet);
#endif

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
#ifdef NON_MATCHING
// 8/9 words differ
void gfdStateSrcCopyOnce(gfdRandState *dst, gfdStateSrc *src)
{
    s32 x = dst->x;
    if (!(x & 1))
    {
        dst->y = src->valueA;
        dst->z = src->valueB;
        s32 w = src->valueC;
        dst->x = x | 1;
        dst->w = w;
    }
}
#else
INCLUDE_ASM(gfdStateSrcCopyOnce);
#endif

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
