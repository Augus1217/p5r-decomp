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
    virtual void PlaySkillVoice(btl::Package *pPackage, s16 skillId);
    void PlayStartVoice(btl::Package *pPackage);
    s64 PlaySkillHitVoice(s64 a0, s64 a1, char a2);
    void PlayHitVoice();
    void PlayWeaknessVoice();
    void PlayGuardVoice();
    void PlayDodgeVoice();
    void PlayMissVoice();
    void PlayDamageVoice();
    void PlayDownVoice();
    void PlayRecoverVoice();
    virtual void PlayAttackVoice(btl::Package *pPackage);
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    void PlayMeleeVoice(btl::Package *pPackage);
    void PlayRangedVoice();
    virtual s64 PlayPersonaVoice(btl::Package *a0);
    void PlayBatonVoice(btl::Package *a0);
    virtual void PlayAllOutVoice(btl::Package *pPackage);
    void PlayFollowUpVoice(btl::Package *pPackage);
    virtual void PlayItemVoice(btl::Package *pPackage);
    void PlayEscapeVoice(btl::Package *a0);
    virtual void PlayVictoryVoice(btl::Package *pPackage);
    void PlayDefeatVoice(btl::Package *pPackage);
    s64 SelectCommand(btl::Package *pkg);
    void PlayExtraVoice();
};
SIZE_ASSERT(gameBtlVoiceUnit219, 56);
