#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0E9_EC : public Enemy
{
public:
    virtual s64 Move(char a0, gfw::Vec3 *a1, long double a2, long double a3) = 0;
    virtual s64 SkillBegin(float a0, float a1, char a2, float a3) = 0;
    virtual bool IsSkillBegin() = 0;
    virtual s64 SkillChant(float a0, float a1, char a2, float a3) = 0;
    virtual bool IsSkillChant() = 0;
    virtual s64 Provoke(float a0, char a1, float a2, char a3) = 0;
    virtual bool IsProvoke() = 0;
    virtual s64 ExistsProvoke() = 0;
    virtual void OnUpdate() = 0;
    Boss_0x0E9_EC(gfw::SmartPointer<btl::Unit> a0);
    ~Boss_0x0E9_EC();
    virtual s64 IsIdle();
    bool IsIdleState();
    s64 Wait(char a0, char a1, long double a2, long double a3, long double a4);
    bool IsWait();
    bool IsWaitEnd();
    virtual bool IsDown();
    s64 Attack(char a0, char a1, long double a2, long double a3, long double a4);
    virtual bool IsAttack();
    bool IsAttackEnd();
    s64 Death(char a0, char a1, long double a2, long double a3, double a4, long double a5);
    s64 DownWait(char a0, long double a1, long double a2);
    s64 PlayAnim(int a0, char a1, char a2, long a3, char a4, char a5, long double a6, long double a7, long double a8);
    void OnReset();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0E9_EC, 552);
