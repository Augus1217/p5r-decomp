#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceUnitSet : public btlMsgDispatcher
{
public:
    virtual s64 CheckVoiceBlocked();
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    ~btlVoiceUnitSet();
    void OnBattleStart();
    void OnTurnStart(btl::Package *a0);
    void OnUseSkill(btl::Package *a0, unsigned short a1);
    s64 OnUseSkillFlag(long a0, long a1, char a2);
    void OnAttack(btl::Package *a0);
    void OnDamage(btl::Package *a0);
    void OnGuard();
    void OnCritical(btl::Package *a0);
    void OnWeakness(btl::Package *a0);
    void OnDodge(btl::Package *a0);
    void OnMiss();
    void OnBuff();
    void OnHeal(btl::Package *a0);
    s64 OnHealed();
    void OnDefeat(btl::Package *a0);
    void OnRevive();
    void OnAllyAttack(btl::Package *a0);
    void OnAllyDamage(btl::Package *a0);
    void OnAllyCritical(btl::Package *a0);
    void OnAllyDodge(btl::Package *a0);
    void OnAllyHeal();
    void OnAllyDown();
    void OnAllyRevive();
    void OnJoin(btl::Package *a0);
    void OnBattleFinish();
};
SIZE_ASSERT(btlVoiceUnitSet, 56);
