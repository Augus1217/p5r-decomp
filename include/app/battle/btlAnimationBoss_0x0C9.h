#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0C9 : public Enemy
{
public:
    virtual bool CanAct() = 0;
    virtual s64 IsStateInMask() = 0;
    virtual s64 IsIdle() = 0;
    virtual bool IsProvoke() = 0;
    virtual s64 ExistsProvoke() = 0;
    virtual bool IsDeath() = 0;
    Boss_0x0C9(gfw::SmartPointer<btl::Unit> a0);
    ~Boss_0x0C9();
    s64 StartMotion(char a0, char a1, long double a2, long double a3, long double a4);
    s64 StartMotionNoBlend(bool a0, bool a3, float a4, float a5, float a6);
    virtual s64 IsStandby();
    s64 HasDeathMotion();
    s64 StartMotionDefault(bool a0, bool a1);
    virtual bool IsDamaged();
    void PlayFaceMotion();
    bool IsAlert();
    void PlayFaceMotionBlend();
    bool IsAlerting();
    void PlayActionMotion();
    f32 GetActionMotionLength();
    s64 Provoke(char a0, char a1, long double a2, long double a3);
    s64 Death(char a0, char a1, long double a2, long double a3, double a4, long double a5);
    s64 PlayMotionByKind(int a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    void UpdateMotion();
    void UpdateMotionController();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0C9, 552);
