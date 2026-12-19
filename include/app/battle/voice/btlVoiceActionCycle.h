#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceActionCycle : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceActionCycle();
    virtual void PlaySkillVoice(btl::Package *a0, s16 a1);
    virtual s64 PlaySkillVoiceFlag(s64 a0, s64 a1, char a2);
    virtual void OnTurnStart();
    virtual void PlayRandomVoice(btl::Package *a0);
    void PlayStartVoice(s64 a0, btl::Package *a1);
    void PlayFirstVoice(btl::Package *a0);
    void PlayAttackVoice(s64 a0);
    void PlayCriticalVoice(s64 a0);
    void PlayMissVoice(s64 a0);
    void PlayWeakVoice(s64 a0);
    void OnTurnEnd();
    void OnDown();
    void OnRevive();
    void PlayDodgeVoice(s64 a0);
    s64 PlayRandomVoiceDefault();
    void OnEscape();
    s64 PlayRandomVoiceAlt();
    void PlayKillVoice(s64 a0);
    void PlayAlternatingVoice(btl::Package *a0);
    void PlayRandomVoiceA(btl::Package *a0);
    void PlayRandomVoiceB(btl::Package *a0);
    void PlayHealVoice(s64 a0);
    void OnJoin();
    void OnLeave();
    void PlayIdleVoice(s64 a0);
    s64 TryPlayMessageVoice(btl::Package *a0);
    virtual void OnBattleEnd();
};
SIZE_ASSERT(btlVoiceActionCycle, 56);
