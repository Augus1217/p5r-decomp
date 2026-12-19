#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlAnimationEnemy_2.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0D5 : public Enemy
{
public:
    virtual ~Boss_0x0D5();
    virtual s64 IsIdle() = 0;
    virtual s64 Move(char a0, gfw::Vec3 *a1, long double a2, long double a3) = 0;
    virtual gfdAnimController *GetAnimController() = 0;
    Boss_0x0D5(gfw::SmartPointer<btl::Unit> a0);
    s64 Start(char a0, char a1, long double a2, long double a3, long double a4);
    s64 StartNoBlend(bool a0, bool a1, f32 a2, f32 a3, f32 a4);
    bool IsDownEnd();
    virtual bool IsDown();
    s64 StartBlend(bool a0, bool a1, f32 a2, f32 a3, f32 a4);
    virtual s64 IsMoving();
    s64 IsKnockedOut();
    s64 DownWait(f32 a0, f32 a3, char a4, f32 a5, char a6);
    void MoveTo(char a0, gfw::Vec3 *a3, f32 a4, f32 a5);
    s64 PlayAnimation(s32 a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    void SetAnimSpeed();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0D5, 552);
