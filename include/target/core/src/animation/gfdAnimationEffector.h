#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"
#include "target/core/src/utility/gfdName.h"

struct gfdAnimEffectorEffect_tag
{
    void *pEPL;
    gfdName_tag name;
    s32 track;
    s16 dirty;
    u8 unk26[2];
    gfdAnimEffectorEffect_tag *prev;
    gfdAnimEffectorEffect_tag *next;
};
SIZE_ASSERT(gfdAnimEffectorEffect_tag, 56);
OFFSET_ASSERT(gfdAnimEffectorEffect_tag, pEPL, 0);
OFFSET_ASSERT(gfdAnimEffectorEffect_tag, name, 8);
OFFSET_ASSERT(gfdAnimEffectorEffect_tag, track, 32);
OFFSET_ASSERT(gfdAnimEffectorEffect_tag, dirty, 36);
OFFSET_ASSERT(gfdAnimEffectorEffect_tag, unk26, 38);
OFFSET_ASSERT(gfdAnimEffectorEffect_tag, prev, 40);
OFFSET_ASSERT(gfdAnimEffectorEffect_tag, next, 48);

struct gfdAnimEffectorNeck_tag
{
    void *animation[4];
    f32 angle[4];
};
SIZE_ASSERT(gfdAnimEffectorNeck_tag, 48);
OFFSET_ASSERT(gfdAnimEffectorNeck_tag, animation, 0);
OFFSET_ASSERT(gfdAnimEffectorNeck_tag, angle, 32);

struct gfdAnimEffector_tag
{
    gfdAnimEffector_tag_0_t *effect;
    gfdAnimEffectorNeck_tag neck[2];
    s32 neckCurrentSlot;
    f32 neckBlendTime;
    f32 neckElapsedTime;
    f32 neckAngle[4];
    u8 neckAnimation;
    u8 unk85[3];
    gfdReference_tag ref;
    u8 unk8c[4];
};
SIZE_ASSERT(gfdAnimEffector_tag, 144);
OFFSET_ASSERT(gfdAnimEffector_tag, effect, 0);
OFFSET_ASSERT(gfdAnimEffector_tag, neck, 8);
OFFSET_ASSERT(gfdAnimEffector_tag, neckCurrentSlot, 104);
OFFSET_ASSERT(gfdAnimEffector_tag, neckBlendTime, 108);
OFFSET_ASSERT(gfdAnimEffector_tag, neckElapsedTime, 112);
OFFSET_ASSERT(gfdAnimEffector_tag, neckAngle, 116);
OFFSET_ASSERT(gfdAnimEffector_tag, neckAnimation, 132);
OFFSET_ASSERT(gfdAnimEffector_tag, unk85, 133);
OFFSET_ASSERT(gfdAnimEffector_tag, ref, 136);
OFFSET_ASSERT(gfdAnimEffector_tag, unk8c, 140);

struct gfdAnimEffector_tag_0_t
{
    s64 pEpl;
    u8 unk8[32];
    s64 pSrc;
    s64 pNext;
};
SIZE_ASSERT(gfdAnimEffector_tag_0_t, 56);
OFFSET_ASSERT(gfdAnimEffector_tag_0_t, pEpl, 0);
OFFSET_ASSERT(gfdAnimEffector_tag_0_t, unk8, 8);
OFFSET_ASSERT(gfdAnimEffector_tag_0_t, pSrc, 40);
OFFSET_ASSERT(gfdAnimEffector_tag_0_t, pNext, 48);

struct gfdAnimationEffect_tag
{
    s64 pArray;
};
SIZE_ASSERT(gfdAnimationEffect_tag, 8);
OFFSET_ASSERT(gfdAnimationEffect_tag, pArray, 0);

#ifdef __cplusplus
extern "C" {
#endif
gfdAnimEffector_tag *gfdAnimEffectorCreate(void);
void gfdAnimEffectorRelease(gfdAnimEffector_tag *pAnimEffector);
void gfdAnimEffectorSetEffect(gfdAnimEffector_tag *pAnimEffector, u32 track, gfdAnimationEffect_tag *pAnimEffect);
void gfdAnimEffectorDetachLoopEffect(gfdAnimEffector_tag *pAnimEffector, u32 track);
void gfdAnimEffectorRemoveEffect(gfdAnimEffector_tag *pAnimEffector, gfdAnimEffectorEffect_tag *pEffect);
void gfdAnimEffectorDetachAllEffect(gfdAnimEffector_tag *pAnimEffector, u32 track);
gfdAnimEffector_tag *gfdAnimEffectorStartNeck(gfdAnimEffector_tag *a0);
gfdAnimEffector_tag *gfdAnimEffectorSetAnimationNeck(gfdAnimEffector_tag *a0);
gfdAnimEffector_tag *gfdAnimEffectorStopNeck(gfdAnimEffector_tag *a0);
void gfdAnimEffectorUpdateNeck(gfdAnimEffector_tag *pAnimEffector, f32 deltaTime);
char gfdAnimEffectorMakeNeckInterpolator(gfdAnimInterpolator_tag *pAnimInterp, gfdAnimEffector_tag *pAnimEffector, u32 slot, long double up_down, long double left_right);
#ifdef __cplusplus
}
#endif
