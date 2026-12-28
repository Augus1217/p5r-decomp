#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceAlternateBattle : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceAlternateBattle();
    virtual void PlayTurnStartVoice(btl::Package *pPackage);
    virtual void PlayAttackVoice(btl::Package *pPackage);
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    virtual void PlayRandomVoice(btl::Package *pPackage);
    virtual void PlayDownVoice(btl::Package *pPackage);
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void PlayStartVoice(s64 a0, btl::Package *a3);
    void PlayMessageVoice(btl::Package *pPackage, s16 messageId);
    s64 PlayMessageVoiceFlag(s64 a0, s64 a1, char a2);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    virtual void OnIdle();
    void PlayHealVoice(btl::Package *pPackage);
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    void OnVoiceEnd();
    void OnVoiceBegin();
    void PlayWeakVoice(btl::Package *a0);
    void OnWeakEnd();
    s64 PlayRandomVoiceChecked();
    void PlayGuardVoice(btl::Package *a0);
    void PlayBuffVoice(btl::Package *pPackage);
    void PlayRandomDownVoice(btl::Package *a0);
    void PlayRandomAilmentVoice(btl::Package *a0);
    void PlayRecoverVoice(btl::Package *pPackage);
    void OnBattleBegin();
    virtual void OnBattleEnd();
    virtual void PlayItemVoice(btl::Package *pPackage);
    virtual void OnFinish();
};
SIZE_ASSERT(gameBtlVoiceAlternateBattle, 56);
