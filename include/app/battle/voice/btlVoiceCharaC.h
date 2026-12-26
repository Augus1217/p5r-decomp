#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceCharaC : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceCharaC();
    virtual void OnFinish();
    virtual void PlayAllOutVoice(btl::Package *pPackage);
    void PlayEventVoice();
    void PlayStartVoice();
    void PlaySkillVoice(btl::Package *pPackage, u16 skillId);
    s64 PlaySkillVoiceEx(btl::Package *a0, u16 a1, bool a2);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    void PlayHeavyDamageVoice(btl::Package *pPackage);
    void OnDamageEnd();
    void PlayWeakVoice(btl::Package *pPackage);
    void PlayResistVoice(btl::Package *pPackage);
    virtual void PlayAttackVoice(btl::Package *pPackage);
    void OnAttackEnd();
    void PlayRandomHitVoice(btl::Package *a0);
    s64 PlayRandomHitVoiceDefault();
    void PlayGuardVoice(btl::Package *a0);
    void OnGuardEnd();
    s64 PlayRandomHitVoiceRetry();
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    void PlayRandomAllOutVoice(btl::Package *a0);
    void PlayRandomFollowupVoice(btl::Package *a0);
    virtual void PlayVictoryVoice(btl::Package *pPackage);
    void OnVictoryEnd();
    void OnDefeatEnd();
    void PlayRetreatVoice(btl::Package *pPackage);
    s64 TryPlayLowHpVoice(btl::Package *a0);
    virtual void OnBattleEnd();
};
SIZE_ASSERT(btlVoiceCharaC, 56);
