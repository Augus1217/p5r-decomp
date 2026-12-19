#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoicePartyCommand : public btlMsgDispatcher
{
public:
    virtual ~btlVoicePartyCommand();
    virtual void PlayEncounterVoice(s64 a0, btl::Package *a1);
    virtual void PlayMagicVoice(btl::Package *a0);
    virtual void PlayItemVoice(btl::Package *a0);
    void PlayAmbushVoice(btl::Package *a0);
    void PlayMessageVoice(btl::Package *a0);
    s64 PlayMessageVoiceFlag(s64 a0, s64 a1, char a2);
    virtual void PlayTurnStartVoice(btl::Package *a0);
    void PlayTurnEndVoice(btl::Package *a0);
    void PlayWaitVoice();
    void PlayIdleVoice(btl::Package *a0);
    void PlayCommandVoice(btl::Package *a0);
    void PlaySelectVoice(btl::Package *a0);
    void PlayCancelVoice();
    virtual void PlayDodgeVoice(btl::Package *a0);
    void PlayGuardVoice(btl::Package *a0);
    virtual void PlayAttackVoice(btl::Package *a0);
    void PlaySkillVoice(btl::Package *a0);
    void PlayGunVoice(btl::Package *a0);
    virtual void PlayCriticalVoice(btl::Package *a0);
    void PlayHitVoice();
    virtual void PlayDamageVoice(btl::Package *a0);
    virtual void PlayPainVoice(btl::Package *a0);
    void PlayWeakVoice(btl::Package *a0);
    void PlayResistVoice(btl::Package *a0);
    void PlayNullVoice(btl::Package *a0);
    void PlayRecoverVoice(btl::Package *a0);
    void PlayHealVoice(btl::Package *a0);
    virtual void PlayRandomVoice(btl::Package *a0);
    s64 PlayStatusVoice(btl::Package *a0);
    void PlayEscapeVoice(btl::Package *a0);
    virtual void PlayDownVoice(btl::Package *a0);
    void PlayRevivalVoice(btl::Package *a0);
    void PlayWinVoice(btl::Package *a0);
    void PlayLoseVoice(btl::Package *a0);
    virtual void PlayAllOutVoice(btl::Package *a0);
    void PlayFollowUpVoice(btl::Package *a0);
    void PlayBatonPassVoice(btl::Package *a0);
    void PlayTheurgyVoice(btl::Package *a0);
    void PlayRallyVoice(btl::Package *a0);
};
SIZE_ASSERT(btlVoicePartyCommand, 56);
