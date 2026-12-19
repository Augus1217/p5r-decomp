#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlAnimationEnemy_2.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0D6 : public Enemy
{
public:
    virtual ~Boss_0x0D6();
    virtual s64 IsIdle() = 0;
    virtual bool IsReady() = 0;
    virtual f32 IsRecovering() = 0;
    virtual s64 ExistsProvoke() = 0;
    Boss_0x0D6(gfw::SmartPointer<btl::Unit> a0);
    s64 IsAnimAllowed();
    s64 IsCategoryAllowed();
    s64 Play(char a0, char a1, long double a2, long double a3, long double a4);
    s64 PlayQuick(bool a0, bool a1);
    bool GetFlag();
    s64 GetIndex();
    s64 PlayUpdate(bool a0, bool a1, f32 a2, f32 a3, f32 a4);
    bool IsWaitAnim();
    void OnReset();
    bool TestState();
    s64 PlayLook(char a0, long double a1, long double a2);
    bool IsProvokeAction();
    void UpdateMotion();
    void UpdateIdleMotion();
    s64 Death(char a0, char a1, long double a2, long double a3, f64 a4, long double a5);
    bool IsDownAction();
    s64 PlayActionMotion(s32 a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    void OnAnimationEvent();
    void UpdateAnimation();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0D6, 552);
