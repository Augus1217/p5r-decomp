#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoicePartyMember : public btlMsgDispatcher
{
public:
    virtual ~btlVoicePartyMember();
    virtual void PlayPainVoice(btl::Package *a0);
    virtual s64 PlayPersonaVoice(btl::Package *a0);
    void PlayStartVoice(s32 a0, btl::Package *a1);
    void PlayEscapeVoice(btl::Package *a0);
    void PlayLevelUpVoice(btl::Package *a0);
    virtual void PlayVictoryVoice(btl::Package *a0);
    s64 PlaySkillCastVoice(btl::Package *a0, s64 a1, char a2);
    s64 PlaySkillVoice(btl::Package *a0, s64 a3);
    virtual void PlayDodgeVoice(btl::Package *a0);
    void PlayCounterVoice(btl::Package *a0);
    void PlayFieldVoice(btl::Package *a0);
    void PlayHoldUpVoice(btl::Package *a0);
    void PlayTechnicalVoice(btl::Package *a0);
    void PlayHitVoice(btl::Package *a0);
    void PlayGuardVoice(btl::Package *a0);
    void PlayBuffVoice(btl::Package *a0);
    virtual void PlayDebuffVoice(btl::Package *a0);
    void PlayDyingVoice(btl::Package *a0);
    void PlayKnockdownVoice(btl::Package *a0);
    void PlayRecoverVoice(btl::Package *a0);
    void PlayRetreatVoice();
    s64 IsVoiceBlocked();
    virtual void PlayCriticalVoice(btl::Package *a0);
    void PlayWeaknessVoice(btl::Package *a0);
    void PlayStatusVoice();
    void PlayAssistVoice();
    void PlaySwitchVoice();
    void PlayShuffleVoice();
    void PlayBatonPassVoice();
    void PlayTargetVoice();
    void PlaySurpriseVoice(btl::Package *a0);
    void PlayFoeVoice();
    void PlayJokeVoice(btl::Package *a0);
    void PlayLaughVoice();
    void PlayNaviVoice(btl::Package *a0);
    virtual void PlayAttackVoice(btl::Package *a0);
    void PlayAnalysisVoice(btl::Package *a0);
    void PlayConfidenceVoice(btl::Package *a0);
    void PlayFarewellVoice();
};
SIZE_ASSERT(btlVoicePartyMember, 56);
