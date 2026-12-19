#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoicePartyMemberAlt : public btlMsgDispatcher
{
public:
    virtual ~btlVoicePartyMemberAlt();
    virtual void PlaySkillVoice(btl::Package *a0, s16 a1);
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void PlayBattleStartVoice(s64 a0, btl::Package *a3);
    void PlayAmbushVoice(btl::Package *a0);
    s64 PlaySkillVoiceFlagged(s64 a0, s64 a1, char a2);
    virtual void PlayDamageVoice(btl::Package *a0);
    void PlayHeavyDamageVoice(btl::Package *a0);
    void OnTurnEnd();
    virtual void PlayCriticalVoice(btl::Package *a0);
    void PlayWeakHitVoice(btl::Package *a0);
    void PlayEvadeVoice(btl::Package *a0);
    void OnActionEnd();
    void OnCounterEnd();
    virtual void PlayAttackVoice(btl::Package *a0);
    virtual void PlayDodgeVoice(btl::Package *a0);
    void PlayTechnicalVoice(btl::Package *a0);
    void OnKnockdownEnd();
    void PlayGuardVoice(btl::Package *a0);
    void PlayAilmentVoice(btl::Package *a0);
    virtual void PlayMagicVoice(btl::Package *a0);
    void PlayRecoverVoice(btl::Package *a0);
    void PlayRescueVoice(btl::Package *a0);
    void OnDownEnd();
    void OnWakeUp();
    virtual void PlayLowHpVoice(btl::Package *a0);
    virtual void OnBattleEnd();
};
SIZE_ASSERT(btlVoicePartyMemberAlt, 56);
