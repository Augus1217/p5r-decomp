#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0DE_E3 : public Enemy
{
public:
    virtual bool CanAct() = 0;
    virtual bool IsDown() = 0;
    virtual s64 ExistsProvoke() = 0;
    virtual s64 DownWait(char a0, char a1, long double a2, double a3, long double a4) = 0;
    virtual s64 PlayMotion(int a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5) = 0;
    virtual gfdAnimController *GetAnimController() = 0;
    Boss_0x0DE_E3(gfw::SmartPointer<btl::Unit> a0);
    ~Boss_0x0DE_E3();
    s64 Damage(char a0, char a1, long double a2, float a3, long double a4);
    bool IsInactive();
    bool IsEndMotion();
    bool IsAttackMotion();
    s64 PlayDamageReaction(bool a0, bool a1, float a2, float a3, float a4);
    bool IsDownFinished();
    void UpdateAnimBlend();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0DE_E3, 552);

namespace btl { namespace animation { 
/// Size 0x28.
struct EnemyUnit
{
    btlAnimationEnemyThisState *pVtbl; ///< 0x0
    u8 base[24]; ///< 0x8
    s64 pUnit; ///< 0x20
};
} }
SIZE_ASSERT(btl::animation::EnemyUnit, 40);
OFFSET_ASSERT(btl::animation::EnemyUnit, pVtbl, 0);
OFFSET_ASSERT(btl::animation::EnemyUnit, base, 8);
OFFSET_ASSERT(btl::animation::EnemyUnit, pUnit, 32);

/// Size 0x5E0.
typedef struct btlAnimationEnemyThisState_tag
{
    u8 unk0[1496]; ///< 0x0
    s64 pFunc; ///< 0x5D8
} btlAnimationEnemyThisState;
SIZE_ASSERT(btlAnimationEnemyThisState, 1504);
OFFSET_ASSERT(btlAnimationEnemyThisState, unk0, 0);
OFFSET_ASSERT(btlAnimationEnemyThisState, pFunc, 1496);
