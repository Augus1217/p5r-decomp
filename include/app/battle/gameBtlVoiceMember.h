#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceMember : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceMember();
    virtual void PlayEncounterVoice(s64 a0, btl::Package *a1);
    virtual void PlaySkillVoice(btl::Package *a0, s16 a1);
    virtual void PlayAttackVoice(btl::Package *a0);
    virtual void PlayCriticalVoice(btl::Package *a0);
    virtual void OnTurnStart();
    virtual void PlayDamageVoice(btl::Package *a0);
    void PlayBattleStartVoice(btl::Package *a0);
    s64 PlaySkillVoiceByFlag(s64 a0, s64 a1, char a2);
    void PlayWeaknessVoice(btl::Package *a0);
    virtual void PlayDodgeVoice(btl::Package *a0);
    void OnTurnEnd();
    virtual void OnBattleEnd();
    void PlayHitVoice(btl::Package *a0);
    s64 PlayPainVoice();
    virtual void PlayDownVoice(btl::Package *a0);
    void OnVoiceEnd();
    s64 PlayStrikeVoice();
    void PlayDefeatVoice(btl::Package *a0);
    void PlayRecoverVoice(btl::Package *a0);
    void PlayRandomTauntVoice(btl::Package *a0);
    void PlayRandomCheerVoice(btl::Package *a0);
    virtual void PlayAllOutVoice(btl::Package *a0);
    void OnActionStart();
    void OnActionEnd();
    void PlayIdleVoice(btl::Package *a0);
    s64 TryPlayCommentVoice(btl::Package *a0);
    virtual void OnReset();
};
SIZE_ASSERT(gameBtlVoiceMember, 56);
