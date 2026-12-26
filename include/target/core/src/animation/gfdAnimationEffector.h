#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"
#include "target/core/src/utility/gfdName.h"

/// Size 0x38.
typedef struct gfdAnimEffectorEffect_tag
{
    void *pEPL; ///< 0x0
    gfdName name; ///< 0x8
    s32 track; ///< 0x20
    s16 dirty; ///< 0x24
    u8 unk26[2]; ///< 0x26
    gfdAnimEffectorEffect *prev; ///< 0x28
    gfdAnimEffectorEffect *next; ///< 0x30
} gfdAnimEffectorEffect;
SIZE_ASSERT(gfdAnimEffectorEffect, 56);
OFFSET_ASSERT(gfdAnimEffectorEffect, pEPL, 0);
OFFSET_ASSERT(gfdAnimEffectorEffect, name, 8);
OFFSET_ASSERT(gfdAnimEffectorEffect, track, 32);
OFFSET_ASSERT(gfdAnimEffectorEffect, dirty, 36);
OFFSET_ASSERT(gfdAnimEffectorEffect, unk26, 38);
OFFSET_ASSERT(gfdAnimEffectorEffect, prev, 40);
OFFSET_ASSERT(gfdAnimEffectorEffect, next, 48);

/// Size 0x30.
typedef struct gfdAnimEffectorNeck_tag
{
    void *animation[4]; ///< 0x0
    f32 angle[4]; ///< 0x20
} gfdAnimEffectorNeck;
SIZE_ASSERT(gfdAnimEffectorNeck, 48);
OFFSET_ASSERT(gfdAnimEffectorNeck, animation, 0);
OFFSET_ASSERT(gfdAnimEffectorNeck, angle, 32);

/// Size 0x90.
typedef struct gfdAnimEffector_tag
{
    gfdAnimEffector_tag_0_t *effect; ///< 0x0
    gfdAnimEffectorNeck neck[2]; ///< 0x8
    s32 neckCurrentSlot; ///< 0x68
    f32 neckBlendTime; ///< 0x6C
    f32 neckElapsedTime; ///< 0x70
    f32 neckAngle[4]; ///< 0x74
    u8 neckAnimation; ///< 0x84
    u8 unk85[3]; ///< 0x85
    gfdReference ref; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
} gfdAnimEffector;
SIZE_ASSERT(gfdAnimEffector, 144);
OFFSET_ASSERT(gfdAnimEffector, effect, 0);
OFFSET_ASSERT(gfdAnimEffector, neck, 8);
OFFSET_ASSERT(gfdAnimEffector, neckCurrentSlot, 104);
OFFSET_ASSERT(gfdAnimEffector, neckBlendTime, 108);
OFFSET_ASSERT(gfdAnimEffector, neckElapsedTime, 112);
OFFSET_ASSERT(gfdAnimEffector, neckAngle, 116);
OFFSET_ASSERT(gfdAnimEffector, neckAnimation, 132);
OFFSET_ASSERT(gfdAnimEffector, unk85, 133);
OFFSET_ASSERT(gfdAnimEffector, ref, 136);
OFFSET_ASSERT(gfdAnimEffector, unk8c, 140);

/// Size 0x38.
struct gfdAnimEffector_tag_0_t
{
    s64 pEpl; ///< 0x0
    gfdName name; ///< 0x8
    u8 unk20[8]; ///< 0x20
    s64 pSrc; ///< 0x28
    s64 pNext; ///< 0x30
};
SIZE_ASSERT(gfdAnimEffector_tag_0_t, 56);
OFFSET_ASSERT(gfdAnimEffector_tag_0_t, pEpl, 0);
OFFSET_ASSERT(gfdAnimEffector_tag_0_t, name, 8);
OFFSET_ASSERT(gfdAnimEffector_tag_0_t, unk20, 32);
OFFSET_ASSERT(gfdAnimEffector_tag_0_t, pSrc, 40);
OFFSET_ASSERT(gfdAnimEffector_tag_0_t, pNext, 48);

/// Size 0x8.
typedef struct gfdAnimationEffect_tag
{
    s64 pArray; ///< 0x0
} gfdAnimationEffect;
SIZE_ASSERT(gfdAnimationEffect, 8);
OFFSET_ASSERT(gfdAnimationEffect, pArray, 0);

#ifdef __cplusplus
extern "C" {
#endif
gfdAnimEffector *gfdAnimEffectorCreate(void);
void gfdAnimEffectorRelease(gfdAnimEffector *pAnimEffector);
void gfdAnimEffectorSetEffect(gfdAnimEffector *pAnimEffector, u32 track, gfdAnimationEffect *pAnimEffect);
void gfdAnimEffectorDetachLoopEffect(gfdAnimEffector *pAnimEffector, u32 track);
void gfdAnimEffectorRemoveEffect(gfdAnimEffector *pAnimEffector, gfdAnimEffectorEffect *pEffect);
void gfdAnimEffectorDetachAllEffect(gfdAnimEffector *pAnimEffector, u32 track);
gfdAnimEffector *gfdAnimEffectorStartNeck(gfdAnimEffector *pEffector);
gfdAnimEffector *gfdAnimEffectorSetAnimationNeck(gfdAnimEffector *a0);
gfdAnimEffector *gfdAnimEffectorStopNeck(gfdAnimEffector *pEffector);
void gfdAnimEffectorUpdateNeck(gfdAnimEffector *pAnimEffector, f32 deltaTime);
char gfdAnimEffectorMakeNeckInterpolator(gfdAnimInterpolator *pAnimInterp, gfdAnimEffector *pAnimEffector, u32 slot, long double up_down, long double left_right);
#ifdef __cplusplus
}
#endif
