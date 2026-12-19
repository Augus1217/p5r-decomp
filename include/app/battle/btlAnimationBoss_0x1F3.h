#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlAnimationEnemy_2.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x1F3 : public Enemy
{
public:
    virtual ~Boss_0x1F3();
    virtual s64 IsIdle() = 0;
    virtual void OnUpdate() = 0;
    Boss_0x1F3(gfw::SmartPointer<btl::Unit> a0);
    virtual bool IsReady();
    s64 Idle(char a0, char a1);
    s64 IdleNoBlend(bool a0, bool a1);
    s64 Dodge(s64 a0, char a1, char a2);
    virtual bool IsDodge();
    s64 Damage(char a0, long double a1, long double a2);
    virtual bool IsDamage();
    s64 PlayDefault(s64 a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    void EnsureBaseAnimation();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x1F3, 552);

extern "C" {
extern f32 btlAnimationStepFrames[3] HIDDEN;
}
