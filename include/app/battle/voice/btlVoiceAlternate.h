#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceAlternate : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceAlternate();
    virtual void OnReset();
    virtual void OnCounter(btl::Package *a0);
    virtual void OnResume();
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void OnBattleStart(s64 a0, btl::Package *a1);
    void OnTurnStart(btl::Package *pPackage);
    void OnSkillCast(btl::Package *pPackage, u16 skillId);
    s64 OnSkillCastFlagged(s64 a0, s64 a1, char a2);
    void OnAttackHit(btl::Package *pPackage);
    void OnAttackCritical(btl::Package *pPackage);
    virtual void OnIdle();
    void OnWeaknessHit(btl::Package *pPackage);
    void OnGuard(btl::Package *pPackage);
    void OnDamaged(btl::Package *pPackage);
    void OnRevive();
    void OnDodge(btl::Package *a0);
    s64 OnDodgeAlways();
    void OnDown(btl::Package *a0);
    void OnEscape();
    s64 OnDodgeResult();
    void OnDying(btl::Package *a0);
    void OnBuff(btl::Package *pPackage);
    void OnDebuff(btl::Package *a0);
    void OnRecover(btl::Package *pPackage);
    void OnEnd();
    void OnVictory(btl::Package *pPackage);
    void OnCleanup();
};
SIZE_ASSERT(btlVoiceAlternate, 56);
