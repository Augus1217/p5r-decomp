#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0D5 : public Enemy
{
public:
    virtual s64 IsIdle() = 0;
    virtual s64 Move(char a0, gfw::Vec3 *a1, long double a2, long double a3) = 0;
    virtual gfdAnimController *GetAnimController() = 0;
    Boss_0x0D5(gfw::SmartPointer<btl::Unit> a0);
    ~Boss_0x0D5();
    s64 Start(char a0, char a1, long double a2, long double a3, long double a4);
    s64 StartNoBlend(bool a0, bool a1, float a2, float a3, float a4);
    bool IsDownEnd();
    virtual bool IsDown();
    s64 StartBlend(bool a0, bool a1, float a2, float a3, float a4);
    virtual s64 IsMoving();
    s64 IsKnockedOut();
    s64 DownWait(float a0, float a3, char a4, float a5, char a6);
    void MoveTo(char a0, gfw::Vec3 *a3, float a4, float a5);
    s64 PlayAnimation(int a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    void SetAnimSpeed();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0D5, 552);
