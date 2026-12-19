#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceSetSkillRandom : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceSetSkillRandom();
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void PlayBattleStart(s64 a0, btl::Package *a1);
    void PlayAttack(btl::Package *a0);
    void PlaySkillUse(btl::Package *a0, s16 a1);
    s64 PlaySkillUseFlagged(s64 a0, s64 a1, char a2);
    void PlayHit(btl::Package *a0);
    void PlayHitHeavy(btl::Package *a0);
    virtual void OnReset();
    void PlayDodge(btl::Package *a0);
    void PlayGuard(btl::Package *a0);
    void PlayCounter(btl::Package *a0);
    void OnTurnEnd();
    virtual void OnTurnStart();
    void PlayRandomTaunt(btl::Package *a0);
    void PlayDown(btl::Package *a0);
    void PlayWeakness(btl::Package *a0);
    void OnWeakness();
    s64 IsDownVoice();
    void PlayKnockdown(btl::Package *a0);
    void PlayDying(btl::Package *a0);
    void PlayRandomPain(btl::Package *a0);
    void PlayRandomPainAlt(btl::Package *a0);
    void PlayRecover(btl::Package *a0);
    void OnRecover();
    void OnRecoverEnd();
    void PlayStart(btl::Package *a0);
    void OnEnd();
};
SIZE_ASSERT(btlVoiceSetSkillRandom, 56);
