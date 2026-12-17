#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceParty : public btlMsgDispatcher
{
public:
    virtual void PlayCriticalVoice(btl::Package *a0);
    virtual void PlayDodgeVoice(btl::Package *a0);
    virtual void PlayDownVoice(btl::Package *a0);
    virtual s64 CheckVoiceBlocked();
    virtual void PlayLowHpVoice(btl::Package *a0);
    virtual void OnBattleEnd();
    virtual void PlayVictoryVoice(btl::Package *a0);
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    ~gameBtlVoiceParty();
    void PlayAttackVoice(long a0, btl::Package *a1);
    void PlayStartVoice(btl::Package *a0);
    void PlaySkillVoice(btl::Package *a0, unsigned short a1);
    s64 PlaySkillVoiceFlagged(btl::Package *a0, long a1, char a2);
    void PlayHitVoice(btl::Package *a0);
    void OnTurnEnd();
    void PlayGuardVoice(btl::Package *a0);
    virtual void PlayDamageVoice(btl::Package *a0);
    void OnVoiceEnd();
    void OnVoiceBegin();
    void PlayCounterVoice(btl::Package *a0);
    void PlayReviveVoice();
    void OnDownEnd();
    void PlayDeathVoice(btl::Package *a0);
    void PlayWeakVoice(btl::Package *a0);
    void PlayNearDeathVoice(btl::Package *a0);
    void PlayEscapeVoice(btl::Package *a0);
    void OnBattleResult();
    void OnVoiceReset();
};
SIZE_ASSERT(gameBtlVoiceParty, 56);
