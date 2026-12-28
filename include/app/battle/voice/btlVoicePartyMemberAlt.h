#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoicePartyMemberAlt : public btlMsgDispatcher
{
public:
    virtual ~btlVoicePartyMemberAlt();
    virtual void PlaySkillVoice(btl::Package *pPackage, s16 skillId);
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void PlayBattleStartVoice(s64 a0, btl::Package *a3);
    void PlayAmbushVoice(btl::Package *pPackage);
    s64 PlaySkillVoiceFlagged(s64 a0, s64 a1, char a2);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    void PlayHeavyDamageVoice(btl::Package *pPackage);
    void OnTurnEnd();
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    void PlayWeakHitVoice(btl::Package *pPackage);
    void PlayEvadeVoice(btl::Package *pPackage);
    void OnActionEnd();
    void OnCounterEnd();
    virtual void PlayAttackVoice(btl::Package *pPackage);
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    void PlayTechnicalVoice(btl::Package *a0);
    void OnKnockdownEnd();
    void PlayGuardVoice(btl::Package *a0);
    void PlayAilmentVoice(btl::Package *pPackage);
    virtual void PlayMagicVoice(btl::Package *pPackage);
    void PlayRecoverVoice(btl::Package *a0);
    void PlayRescueVoice(btl::Package *pPackage);
    void OnDownEnd();
    void OnWakeUp();
    virtual void PlayLowHpVoice(btl::Package *a0);
    virtual void OnBattleEnd();
};
SIZE_ASSERT(btlVoicePartyMemberAlt, 56);
