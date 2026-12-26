#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceActionCycle : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceActionCycle();
    virtual void PlaySkillVoice(btl::Package *pPackage, s16 skillId);
    virtual s64 PlaySkillVoiceFlag(s64 a0, s64 a1, char a2);
    virtual void OnTurnStart();
    virtual void PlayRandomVoice(btl::Package *pPackage);
    void PlayStartVoice(s64 a0, btl::Package *pPackage);
    void PlayFirstVoice(btl::Package *pPackage);
    void PlayAttackVoice(s64 pPackage);
    void PlayCriticalVoice(s64 a0);
    void PlayMissVoice(s64 pPackage);
    void PlayWeakVoice(s64 a0);
    void OnTurnEnd();
    void OnDown();
    void OnRevive();
    void PlayDodgeVoice(s64 pPackage);
    s64 PlayRandomVoiceDefault();
    void OnEscape();
    s64 PlayRandomVoiceAlt();
    void PlayKillVoice(s64 a0);
    void PlayAlternatingVoice(btl::Package *pPackage);
    void PlayRandomVoiceA(btl::Package *a0);
    void PlayRandomVoiceB(btl::Package *a0);
    void PlayHealVoice(s64 a0);
    void OnJoin();
    void OnLeave();
    void PlayIdleVoice(s64 pPackage);
    s64 TryPlayMessageVoice(btl::Package *a0);
    virtual void OnBattleEnd();
};
SIZE_ASSERT(btlVoiceActionCycle, 56);
