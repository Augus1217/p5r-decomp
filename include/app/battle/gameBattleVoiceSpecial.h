#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBattleVoiceSpecial : public btlMsgDispatcher
{
public:
    virtual ~gameBattleVoiceSpecial();
    virtual void PlayTurnStartVoice(btl::Package *a0);
    virtual void PlaySkillVoice(btl::Package *a0, s16 a1);
    virtual void PlayDodgeVoice(btl::Package *a0);
    virtual void PlayDownVoice(btl::Package *a0);
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void PlayStartVoice(s64 a0, btl::Package *a1);
    s64 PlaySkillVoiceEx(s64 a0, s64 a1, char a2);
    virtual void PlayDamageVoice(btl::Package *a0);
    void PlayDamageHeavyVoice(btl::Package *a0);
    void OnDamageEnd();
    virtual void PlayCriticalVoice(btl::Package *a0);
    void PlayWeakVoice(btl::Package *a0);
    void OnVoiceEnd();
    void OnVoiceCancel();
    virtual void PlayAttackVoice(btl::Package *a0);
    void PlayDyingVoice(btl::Package *a0);
    void OnDown();
    void PlayRecoverVoice(btl::Package *a0);
    void PlayHealVoice(btl::Package *a0);
    void PlayBuffVoice(btl::Package *a0);
    virtual void PlayDebuffVoice(btl::Package *a0);
    void OnBuff();
    void OnKill();
    void OnWin();
    void OnLose();
    void OnEnd();
};
SIZE_ASSERT(gameBattleVoiceSpecial, 56);
