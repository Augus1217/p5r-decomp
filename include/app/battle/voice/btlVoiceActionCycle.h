#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceActionCycle : public btlMsgDispatcher
{
public:
    virtual void PlaySkillVoice(btl::Package *a0, short a1);
    virtual s64 PlaySkillVoiceFlag(long a0, long a1, char a2);
    virtual void OnTurnStart();
    virtual void PlayRandomVoice(btl::Package *a0);
    ~btlVoiceActionCycle();
    void PlayStartVoice(long a0, btl::Package *a1);
    void PlayFirstVoice(btl::Package *a0);
    void PlayAttackVoice(long a0);
    void PlayCriticalVoice(long a0);
    void PlayMissVoice(long a0);
    void PlayWeakVoice(long a0);
    void OnTurnEnd();
    void OnDown();
    void OnRevive();
    void PlayDodgeVoice(long a0);
    s64 PlayRandomVoiceDefault();
    void OnEscape();
    s64 PlayRandomVoiceAlt();
    void PlayKillVoice(long a0);
    void PlayAlternatingVoice(btl::Package *a0);
    void PlayRandomVoiceA(btl::Package *a0);
    void PlayRandomVoiceB(btl::Package *a0);
    void PlayHealVoice(long a0);
    void OnJoin();
    void OnLeave();
    void PlayIdleVoice(long a0);
    s64 TryPlayMessageVoice(btl::Package *a0);
    virtual void OnBattleEnd();
};
SIZE_ASSERT(btlVoiceActionCycle, 56);
