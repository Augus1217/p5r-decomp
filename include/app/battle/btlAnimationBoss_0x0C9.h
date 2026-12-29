#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlAnimationEnemy_2.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0C9 : public Enemy
{
public:
    virtual ~Boss_0x0C9();
    virtual bool CanAct();
    virtual s64 IsStateInMask();
    virtual s64 IsIdle();
    virtual s64 Provoke(char bOverride, char bLoop, f32 blend, f32 startTime);
    virtual bool IsProvoke();
    virtual char ExistsProvoke();
    virtual bool IsDeath();
    Boss_0x0C9(gfw::SmartPointer<btl::Unit> a0);
    s64 StartMotion(char a0, char a1, long double a2, long double a3, long double a4);
    s64 StartMotionNoBlend(bool a0, bool a3, f32 a4, f32 a5, f32 a6);
    virtual char IsStandby();
    bool HasDeathMotion();
    s64 StartMotionDefault(bool a0, bool a1);
    virtual bool IsDamaged();
    void PlayFaceMotion();
    bool IsAlert();
    void PlayFaceMotionBlend();
    bool IsAlerting();
    void PlayActionMotion();
    f32 GetActionMotionLength();
    s64 Death(char a0, char a1, long double a2, long double a3, f64 a4, long double a5);
    s64 PlayMotionByKind(s32 a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    void UpdateMotion();
    void UpdateMotionController();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0C9, 552);
