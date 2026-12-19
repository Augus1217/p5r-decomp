#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlAnimationEnemy_2.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0CE_D2 : public Enemy
{
public:
    virtual ~Boss_0x0CE_D2();
    virtual s64 Move(char a0, gfw::Vec3 *a1, long double a2, long double a3) = 0;
    virtual bool IsDeath() = 0;
    virtual void Revival(f32 a0, char a1, f32 a2) = 0;
    virtual s64 MoveTo(char a0, gfw::Vec3 *a3, long double a4, long double a5) = 0;
    virtual gfdAnimController *GetAnimController() = 0;
    Boss_0x0CE_D2(gfw::SmartPointer<btl::Unit> a0);
    s64 Wait(char a0, char a1, long double a2, long double a3, long double a4);
    s64 WaitDefault(bool a0, bool a1, f32 a2, f32 a3, f32 a4);
    s64 WaitHold(char a0, char a1, long double a2, long double a3, long double a4);
    void Death(char a0, char a3, long double a4, long double a5);
    s64 PlayMotion(s32 a0, char a1, char a2, s64 a3, char a4, char a5, long double a6, long double a7, long double a8);
    void SetBlend();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0CE_D2, 552);
