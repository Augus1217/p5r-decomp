#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceAlternateAttack : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceAlternateAttack();
    void OnBattleStart(s64 a0, btl::Package *a1);
    virtual void OnBattleEnd();
    void OnMessage(btl::Package *a0, s16 a3);
    s64 OnMessageFlag(btl::Package *a0, s16 a1, char a2);
    void OnDamage(btl::Package *a0);
    void OnCritical(btl::Package *a0);
    void OnWeakness();
    void OnResist(btl::Package *a0);
    void OnBlock(btl::Package *a0);
    void OnDodge(btl::Package *a0);
    void OnReflect();
    void OnHeal();
    void OnAttack(btl::Package *a0);
    s64 OnAttackSkill();
    void OnAttackSkillEnd(btl::Package *a0);
    void OnBuff();
    s64 OnAttackCheck();
    void OnDebuff(btl::Package *a0);
    void OnDown(btl::Package *a0);
    void OnRevive(btl::Package *a0);
    void OnLowHp(btl::Package *a0);
    void OnEscape(btl::Package *a0);
    void OnAllOutAttack();
    void OnAllOutAttackEnd();
    void OnTurnStart(btl::Package *a0);
    s64 OnIdle(btl::Package *a0);
    void OnVictory();
};
SIZE_ASSERT(gameBtlVoiceAlternateAttack, 56);
