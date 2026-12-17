#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0E4_E5 : public Enemy
{
public:
    virtual void Death(float blend, char override, float startTime, char blendTrans) = 0;
    virtual bool IsDeath() = 0;
    Boss_0x0E4_E5(gfw::SmartPointer<btl::Unit> a0);
    ~Boss_0x0E4_E5();
    bool IsEndMotion();
    s64 IsAttackMotion();
    s64 PlayAnim(int a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    void SetupFaceAnim();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0E4_E5, 552);

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0E7_E8 : public Enemy
{
public:
    virtual void Death(float blend, char override, float startTime, char blendTrans) = 0;
    virtual bool IsDeath() = 0;
    virtual gfdAnimController *GetAnimController() = 0;
    Boss_0x0E7_E8(gfw::SmartPointer<btl::Unit> a0);
    ~Boss_0x0E7_E8();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0E7_E8, 552);
