#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceUnit219 : public btlMsgDispatcher
{
public:
    virtual void PlayEncounterVoice(long a0, btl::Package *a1);
    virtual void PlaySkillVoice(btl::Package *a0, short a1);
    ~gameBtlVoiceUnit219();
    void PlayStartVoice(btl::Package *a0);
    s64 PlaySkillHitVoice(long a0, long a1, char a2);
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
