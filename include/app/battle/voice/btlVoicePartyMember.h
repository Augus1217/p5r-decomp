#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoicePartyMember : public btlMsgDispatcher
{
public:
    virtual ~btlVoicePartyMember();
    virtual void PlayPainVoice(btl::Package *pPackage);
    virtual s64 PlayPersonaVoice(btl::Package *a0);
    void PlayStartVoice(s32 unitKind, btl::Package *pPackage);
    void PlayEscapeVoice(btl::Package *pPackage);
    void PlayLevelUpVoice(btl::Package *pPackage);
    virtual void PlayVictoryVoice(btl::Package *pPackage);
    s64 PlaySkillCastVoice(btl::Package *a0, s64 a1, char a2);
    s64 PlaySkillVoice(btl::Package *a0, s64 a3);
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    void PlayCounterVoice(btl::Package *a0);
    void PlayFieldVoice(btl::Package *a0);
    void PlayHoldUpVoice(btl::Package *a0);
    void PlayTechnicalVoice(btl::Package *a0);
    void PlayHitVoice(btl::Package *pPackage);
    void PlayGuardVoice(btl::Package *a0);
    void PlayBuffVoice(btl::Package *a0);
    virtual void PlayDebuffVoice(btl::Package *a0);
    void PlayDyingVoice(btl::Package *pPackage);
    void PlayKnockdownVoice(btl::Package *pPackage);
    void PlayRecoverVoice(btl::Package *pPackage);
    void PlayRetreatVoice();
    s64 IsVoiceBlocked();
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    void PlayWeaknessVoice(btl::Package *pPackage);
    void PlayStatusVoice();
    void PlayAssistVoice();
    void PlaySwitchVoice();
    void PlayShuffleVoice();
    void PlayBatonPassVoice();
    void PlayTargetVoice();
    void PlaySurpriseVoice(btl::Package *pPackage);
    void PlayFoeVoice();
    void PlayJokeVoice(btl::Package *pPackage);
    void PlayLaughVoice();
    void PlayNaviVoice(btl::Package *pPackage);
    virtual void PlayAttackVoice(btl::Package *pPackage);
    void PlayAnalysisVoice(btl::Package *pPackage);
    void PlayConfidenceVoice(btl::Package *pPackage);
    void PlayFarewellVoice();
};
SIZE_ASSERT(btlVoicePartyMember, 56);
