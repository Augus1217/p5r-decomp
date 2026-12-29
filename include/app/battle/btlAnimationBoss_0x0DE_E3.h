#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlAnimationEnemy_2.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0DE_E3 : public Enemy
{
public:
    virtual ~Boss_0x0DE_E3();
    virtual bool CanAct();
    virtual bool IsDown();
    virtual char ExistsProvoke();
    virtual s64 DownWait(char a0, char a1, long double a2, f64 a3, long double a4);
    virtual s64 PlayMotion(s32 no, char bLoop, char bBlend, gfw::Vec3 *pScale, char bOverride, char bFlag);
    virtual void GetAnimController();
    Boss_0x0DE_E3(gfw::SmartPointer<btl::Unit> a0);
    s64 Damage(char a0, char a1, long double a2, f32 a3, long double a4);
    bool IsInactive();
    bool IsEndMotion();
    bool IsAttackMotion();
    s64 PlayDamageReaction(bool a0, bool a1, f32 a2, f32 a3, f32 a4);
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
