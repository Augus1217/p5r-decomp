#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceAlternating : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceAlternating();
    virtual void PlayAttackVoice(btl::Package *a0);
    virtual void PlayCriticalVoice(btl::Package *a0);
    virtual void PlayAllOutVoice(btl::Package *a0);
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void PlayEncounterVoice();
    void PlayStartVoice();
    void PlaySkillVoiceCase();
    s64 PlaySkillVoice(s64 a0, s64 a1, char a2);
    void OnAttackEnd();
    void PlayWeaknessVoice(btl::Package *a0);
    void PlayMissVoice(btl::Package *a0);
    void PlayHurtVoice(btl::Package *a0);
    void OnHurtEnd();
    void OnDownEnd();
    void PlayDyingVoice(btl::Package *a0);
    s64 PlayDownVoice();
    void PlayRecoverVoice(btl::Package *a0);
    void OnRecoverEnd();
    void PlayStatusVoice(btl::Package *a0);
    void PlayHoldUpVoice();
    void PlayPersonaVoice();
    void PlayGuardVoice(btl::Package *a0);
    void PlayAdvantageVoice();
    void PlayDisadvantageVoice();
    void PlayPreemptiveVoice(btl::Package *a0);
    virtual void OnBattleEnd();
};
SIZE_ASSERT(btlVoiceAlternating, 56);
