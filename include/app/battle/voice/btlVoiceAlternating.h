#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceAlternating : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceAlternating();
    virtual void PlayAttackVoice(btl::Package *pPackage);
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    virtual void PlayAllOutVoice(btl::Package *pPackage);
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void PlayEncounterVoice();
    void PlayStartVoice();
    void PlaySkillVoiceCase();
    s64 PlaySkillVoice(s64 a0, s64 a1, char a2);
    void OnAttackEnd();
    void PlayWeaknessVoice(btl::Package *pPackage);
    void PlayMissVoice(btl::Package *pPackage);
    void PlayHurtVoice(btl::Package *pPackage);
    void OnHurtEnd();
    void OnDownEnd();
    void PlayDyingVoice(btl::Package *a0);
    s64 PlayDownVoice();
    void PlayRecoverVoice(btl::Package *a0);
    void OnRecoverEnd();
    void PlayStatusVoice(btl::Package *a0);
    void PlayHoldUpVoice();
    void PlayPersonaVoice();
    void PlayGuardVoice(btl::Package *pPackage);
    void PlayAdvantageVoice();
    void PlayDisadvantageVoice();
    void PlayPreemptiveVoice(btl::Package *pPackage);
    virtual void OnBattleEnd();
};
SIZE_ASSERT(btlVoiceAlternating, 56);
