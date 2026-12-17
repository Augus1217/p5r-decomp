#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceAlternate : public btlMsgDispatcher
{
public:
    virtual void OnReset();
    virtual void OnCounter(btl::Package *a0);
    virtual void OnResume();
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    ~btlVoiceAlternate();
    void OnBattleStart(long a0, btl::Package *a1);
    void OnTurnStart(btl::Package *a0);
    void OnSkillCast(btl::Package *a0, unsigned short a1);
    s64 OnSkillCastFlagged(long a0, long a1, char a2);
    void OnAttackHit(btl::Package *a0);
    void OnAttackCritical(btl::Package *a0);
    virtual void OnIdle();
    void OnWeaknessHit(btl::Package *a0);
    void OnGuard(btl::Package *a0);
    void OnDamaged(btl::Package *a0);
    void OnRevive();
    void OnDodge(btl::Package *a0);
    s64 OnDodgeAlways();
    void OnDown(btl::Package *a0);
    void OnEscape();
    s64 OnDodgeResult();
    void OnDying(btl::Package *a0);
    void OnBuff(btl::Package *a0);
    void OnDebuff(btl::Package *a0);
    void OnRecover(btl::Package *a0);
    void OnEnd();
    void OnVictory(btl::Package *a0);
    void OnCleanup();
};
SIZE_ASSERT(btlVoiceAlternate, 56);
