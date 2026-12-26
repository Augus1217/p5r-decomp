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
    virtual void PlaySkillVoice(btl::Package *pPackage, s16 skillId);
    virtual void PlayAttackVoice(btl::Package *pPackage);
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    virtual void OnTurnStart();
    virtual void PlayDamageVoice(btl::Package *pPackage);
    void PlayBattleStartVoice(btl::Package *pPackage);
    s64 PlaySkillVoiceByFlag(s64 a0, s64 a1, char a2);
    void PlayWeaknessVoice(btl::Package *pPackage);
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    void OnTurnEnd();
    virtual void OnBattleEnd();
    void PlayHitVoice(btl::Package *pPackage);
    s64 PlayPainVoice();
    virtual void PlayDownVoice(btl::Package *pPackage);
    void OnVoiceEnd();
    s64 PlayStrikeVoice();
    void PlayDefeatVoice(btl::Package *a0);
    void PlayRecoverVoice(btl::Package *pPackage);
    void PlayRandomTauntVoice(btl::Package *a0);
    void PlayRandomCheerVoice(btl::Package *a0);
    virtual void PlayAllOutVoice(btl::Package *pPackage);
    void OnActionStart();
    void OnActionEnd();
    void PlayIdleVoice(btl::Package *pPackage);
    s64 TryPlayCommentVoice(btl::Package *pPackage);
    virtual void OnReset();
};
SIZE_ASSERT(gameBtlVoiceMember, 56);
