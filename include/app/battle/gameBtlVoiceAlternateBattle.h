#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceAlternateBattle : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceAlternateBattle();
    virtual void PlayTurnStartVoice(btl::Package *a0);
    virtual void PlayAttackVoice(btl::Package *a0);
    virtual void PlayDodgeVoice(btl::Package *a0);
    virtual void PlayRandomVoice(btl::Package *a0);
    virtual void PlayDownVoice(btl::Package *a0);
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void PlayStartVoice(s64 a0, btl::Package *a3);
    void PlayMessageVoice(btl::Package *a0, s16 a1);
    s64 PlayMessageVoiceFlag(s64 a0, s64 a1, char a2);
    virtual void PlayDamageVoice(btl::Package *a0);
    virtual void OnIdle();
    void PlayHealVoice(btl::Package *a0);
    virtual void PlayCriticalVoice(btl::Package *a0);
    void OnVoiceEnd();
    void OnVoiceBegin();
    void PlayWeakVoice(btl::Package *a0);
    void OnWeakEnd();
    s64 PlayRandomVoiceChecked();
    void PlayGuardVoice(btl::Package *a0);
    void PlayBuffVoice(btl::Package *a0);
    void PlayRandomDownVoice(btl::Package *a0);
    void PlayRandomAilmentVoice(btl::Package *a0);
    void PlayRecoverVoice(btl::Package *a0);
    void OnBattleBegin();
    virtual void OnBattleEnd();
    virtual void PlayItemVoice(btl::Package *a0);
    virtual void OnFinish();
};
SIZE_ASSERT(gameBtlVoiceAlternateBattle, 56);
