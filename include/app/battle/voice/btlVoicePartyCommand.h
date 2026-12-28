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
    virtual void PlayMagicVoice(btl::Package *pPackage);
    virtual void PlayItemVoice(btl::Package *pPackage);
    void PlayAmbushVoice(btl::Package *pPackage);
    void PlayMessageVoice(btl::Package *pPackage);
    s64 PlayMessageVoiceFlag(s64 a0, s64 a1, char a2);
    virtual void PlayTurnStartVoice(btl::Package *pPackage);
    void PlayTurnEndVoice(btl::Package *a0);
    void PlayWaitVoice();
    void PlayIdleVoice(btl::Package *a0);
    void PlayCommandVoice(btl::Package *a0);
    void PlaySelectVoice(btl::Package *a0);
    void PlayCancelVoice();
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    void PlayGuardVoice(btl::Package *pPackage);
    virtual void PlayAttackVoice(btl::Package *pPackage);
    void PlaySkillVoice(btl::Package *pPackage);
    void PlayGunVoice(btl::Package *pPackage);
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    void PlayHitVoice();
    virtual void PlayDamageVoice(btl::Package *pPackage);
    virtual void PlayPainVoice(btl::Package *pPackage);
    void PlayWeakVoice(btl::Package *pPackage);
    void PlayResistVoice(btl::Package *pPackage);
    void PlayNullVoice(btl::Package *pPackage);
    void PlayRecoverVoice(btl::Package *pPackage);
    void PlayHealVoice(btl::Package *pPackage);
    virtual void PlayRandomVoice(btl::Package *pPackage);
    s64 PlayStatusVoice(btl::Package *pPackage);
    void PlayEscapeVoice(btl::Package *pPackage);
    virtual void PlayDownVoice(btl::Package *pPackage);
    void PlayRevivalVoice(btl::Package *pPackage);
    void PlayWinVoice(btl::Package *pPackage);
    void PlayLoseVoice(btl::Package *pPackage);
    virtual void PlayAllOutVoice(btl::Package *pPackage);
    void PlayFollowUpVoice(btl::Package *pPackage);
    void PlayBatonPassVoice(btl::Package *pPackage);
    void PlayTheurgyVoice(btl::Package *pPackage);
    void PlayRallyVoice(btl::Package *pPackage);
};
SIZE_ASSERT(btlVoicePartyCommand, 56);
