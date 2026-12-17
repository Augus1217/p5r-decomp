#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0E6_EE : public Enemy
{
public:
    virtual bool IsDown() = 0;
    virtual s64 Move(char a0, gfw::Vec3 *a1, long double a2, long double a3) = 0;
    virtual gfdAnimController *GetAnimController() = 0;
    Boss_0x0E6_EE(gfw::SmartPointer<btl::Unit> a0);
    ~Boss_0x0E6_EE();
    s64 IsInterruptible();
    s64 Play(char a0, char a3, long double a4, float a5, long double a6);
    s64 PlayDefault(bool a0, bool a1);
    s64 IsDownTransition();
    s64 DownWait(bool a0, bool a1);
    s64 PlayTowardDefault(char a0);
    void PlayMotion(int a0, char a1, char a2, long a3, long a4, long a5, long double a6, long double a7);
    void Update();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0E6_EE, 552);
