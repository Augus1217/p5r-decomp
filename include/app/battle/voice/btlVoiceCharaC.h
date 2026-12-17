#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceCharaC : public btlMsgDispatcher
{
public:
    virtual void OnFinish();
    virtual void PlayAllOutVoice(btl::Package *a0);
    ~btlVoiceCharaC();
    void PlayEventVoice();
    void PlayStartVoice();
    void PlaySkillVoice(btl::Package *a0, unsigned short a1);
    s64 PlaySkillVoiceEx(btl::Package *a0, unsigned short a1, bool a2);
    virtual void PlayDamageVoice(btl::Package *a0);
    void PlayHeavyDamageVoice(btl::Package *a0);
    void OnDamageEnd();
    void PlayWeakVoice(btl::Package *a0);
    void PlayResistVoice(btl::Package *a0);
    virtual void PlayAttackVoice(btl::Package *a0);
    void OnAttackEnd();
    void PlayRandomHitVoice(btl::Package *a0);
    s64 PlayRandomHitVoiceDefault();
    void PlayGuardVoice(btl::Package *a0);
    void OnGuardEnd();
    s64 PlayRandomHitVoiceRetry();
    virtual void PlayDodgeVoice(btl::Package *a0);
    void PlayRandomAllOutVoice(btl::Package *a0);
    void PlayRandomFollowupVoice(btl::Package *a0);
    virtual void PlayVictoryVoice(btl::Package *a0);
    void OnVictoryEnd();
    void OnDefeatEnd();
    void PlayRetreatVoice(btl::Package *a0);
    s64 TryPlayLowHpVoice(btl::Package *a0);
    virtual void OnBattleEnd();
};
SIZE_ASSERT(btlVoiceCharaC, 56);
