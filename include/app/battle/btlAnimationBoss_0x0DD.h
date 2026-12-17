#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0DD : public Enemy
{
public:
    virtual s64 PlayMotion(int a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5) = 0;
    virtual gfdAnimController *GetAnimController() = 0;
    Boss_0x0DD(gfw::SmartPointer<btl::Unit> a0);
    ~Boss_0x0DD();
    s64 Death(float a0, bool a1, float a2, bool a3);
    virtual bool IsDead();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0DD, 552);
