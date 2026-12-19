#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlAnimationEnemy_2.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0E4_E5 : public Enemy
{
public:
    virtual ~Boss_0x0E4_E5();
    virtual void Death(f32 blend, char override, f32 startTime, char blendTrans) = 0;
    virtual bool IsDeath() = 0;
    Boss_0x0E4_E5(gfw::SmartPointer<btl::Unit> a0);
    bool IsEndMotion();
    s64 IsAttackMotion();
    s64 PlayAnim(s32 a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    void SetupFaceAnim();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0E4_E5, 552);

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0E7_E8 : public Enemy
{
public:
    virtual ~Boss_0x0E7_E8();
    virtual void Death(f32 blend, char override, f32 startTime, char blendTrans) = 0;
    virtual bool IsDeath() = 0;
    virtual gfdAnimController *GetAnimController() = 0;
    Boss_0x0E7_E8(gfw::SmartPointer<btl::Unit> a0);
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0E7_E8, 552);
