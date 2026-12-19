#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlAnimationEnemy_2.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0DD : public Enemy
{
public:
    virtual ~Boss_0x0DD();
    virtual s64 PlayMotion(s32 a0, char a1, char a2, gfw::Vec3 *a3, char a4, char a5) = 0;
    virtual gfdAnimController *GetAnimController() = 0;
    Boss_0x0DD(gfw::SmartPointer<btl::Unit> a0);
    s64 Death(f32 a0, bool a1, f32 a2, bool a3);
    virtual bool IsDead();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0DD, 552);
