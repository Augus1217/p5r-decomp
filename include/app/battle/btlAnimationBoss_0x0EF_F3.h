#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0EF_F3 : public Enemy
{
public:
    virtual bool CanAct() = 0;
    virtual s64 IsIdle() = 0;
    virtual bool IsIdleReady() = 0;
    virtual bool HasAnim() = 0;
    virtual bool IsDown() = 0;
    virtual s64 Move(char a0, gfw::Vec3 *a1, long double a2, long double a3) = 0;
    virtual s64 ExistsProvoke() = 0;
    virtual void Death(float blend, char override, float startTime, char blendTrans) = 0;
    virtual bool IsDeath() = 0;
    virtual void Revival(float a0, char a1, float a2) = 0;
    virtual gfdAnimController *GetAnimController() = 0;
    Boss_0x0EF_F3(gfw::SmartPointer<btl::Unit> a0);
    ~Boss_0x0EF_F3();
    s64 IsStateInVariantMask();
    s64 ApplyAnimation(char a0, char a1, long double a2, long double a3, long double a4);
    s64 ApplyAnimationAlt(bool a0, bool a1, float a2, float a3, float a4);
    s64 PlayFaceMotion(int a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    void UpdateAnim();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0EF_F3, 552);

/// Size 0x10.
typedef struct btlAnimationStateSub_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlAnimationStateSub;
SIZE_ASSERT(btlAnimationStateSub, 16);
OFFSET_ASSERT(btlAnimationStateSub, unk0, 0);
OFFSET_ASSERT(btlAnimationStateSub, pUnit, 8);

/// Size 0x228.
typedef struct btlAnimationState_tag
{
    u8 pVtbl[8]; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlAnimationStateSub *pSub; ///< 0x20
    u8 unk28[512]; ///< 0x28
} btlAnimationState;
SIZE_ASSERT(btlAnimationState, 552);
OFFSET_ASSERT(btlAnimationState, pVtbl, 0);
OFFSET_ASSERT(btlAnimationState, unk8, 8);
OFFSET_ASSERT(btlAnimationState, pSub, 32);
OFFSET_ASSERT(btlAnimationState, unk28, 40);
