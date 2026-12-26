#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBattleVoiceSpecial : public btlMsgDispatcher
{
public:
    virtual ~gameBattleVoiceSpecial();
    virtual void PlayTurnStartVoice(btl::Package *pPackage);
    virtual void PlaySkillVoice(btl::Package *pPackage, s16 skillId);
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    virtual void PlayDownVoice(btl::Package *pPackage);
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void PlayStartVoice(s64 a0, btl::Package *a1);
    s64 PlaySkillVoiceEx(s64 a0, s64 a1, char a2);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    void PlayDamageHeavyVoice(btl::Package *pPackage);
    void OnDamageEnd();
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    void PlayWeakVoice(btl::Package *pPackage);
    void OnVoiceEnd();
    void OnVoiceCancel();
    virtual void PlayAttackVoice(btl::Package *pPackage);
    void PlayDyingVoice(btl::Package *pPackage);
    void OnDown();
    void PlayRecoverVoice(btl::Package *a0);
    void PlayHealVoice(btl::Package *pPackage);
    void PlayBuffVoice(btl::Package *pPackage);
    virtual void PlayDebuffVoice(btl::Package *a0);
    void OnBuff();
    void OnKill();
    void OnWin();
    void OnLose();
    void OnEnd();
};
SIZE_ASSERT(gameBattleVoiceSpecial, 56);
