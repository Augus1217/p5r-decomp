#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceParty : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceParty();
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    virtual void PlayDownVoice(btl::Package *pPackage);
    virtual s64 CheckVoiceBlocked();
    virtual void PlayLowHpVoice(btl::Package *a0);
    virtual void OnBattleEnd();
    virtual void PlayVictoryVoice(btl::Package *pPackage);
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void PlayAttackVoice(s64 a0, btl::Package *a1);
    void PlayStartVoice(btl::Package *pPackage);
    void PlaySkillVoice(btl::Package *a0, u16 a1);
    s64 PlaySkillVoiceFlagged(btl::Package *a0, s64 a1, char a2);
    void PlayHitVoice(btl::Package *pPackage);
    void OnTurnEnd();
    void PlayGuardVoice(btl::Package *pPackage);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    void OnVoiceEnd();
    void OnVoiceBegin();
    void PlayCounterVoice(btl::Package *a0);
    void PlayReviveVoice();
    void OnDownEnd();
    void PlayDeathVoice(btl::Package *pPackage);
    void PlayWeakVoice(btl::Package *pPackage);
    void PlayNearDeathVoice(btl::Package *a0);
    void PlayEscapeVoice(btl::Package *pPackage);
    void OnBattleResult();
    void OnVoiceReset();
};
SIZE_ASSERT(gameBtlVoiceParty, 56);
