#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceUnit219 : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceUnit219();
    virtual void PlayEncounterVoice(s64 a0, btl::Package *a1);
    virtual void PlaySkillVoice(btl::Package *a0, s16 a1);
    void PlayStartVoice(btl::Package *a0);
    s64 PlaySkillHitVoice(s64 a0, s64 a1, char a2);
    void PlayHitVoice();
    void PlayWeaknessVoice();
    void PlayGuardVoice();
    void PlayDodgeVoice();
    void PlayMissVoice();
    void PlayDamageVoice();
    void PlayDownVoice();
    void PlayRecoverVoice();
    virtual void PlayAttackVoice(btl::Package *a0);
    virtual void PlayCriticalVoice(btl::Package *a0);
    void PlayMeleeVoice(btl::Package *a0);
    void PlayRangedVoice();
    virtual s64 PlayPersonaVoice(btl::Package *a0);
    void PlayBatonVoice(btl::Package *a0);
    virtual void PlayAllOutVoice(btl::Package *a0);
    void PlayFollowUpVoice(btl::Package *a0);
    virtual void PlayItemVoice(btl::Package *a0);
    void PlayEscapeVoice(btl::Package *a0);
    virtual void PlayVictoryVoice(btl::Package *a0);
    void PlayDefeatVoice(btl::Package *a0);
    s64 SelectCommand(btl::Package *pkg);
    void PlayExtraVoice();
};
SIZE_ASSERT(gameBtlVoiceUnit219, 56);
