#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceAlternateChat : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceAlternateChat();
    virtual void PlayTurnStartVoice(btl::Package *pPackage);
    virtual void PlayRandomVoice(btl::Package *pPackage);
    void PlayBattleStartVoice(s64 a0, btl::Package *a1);
    void PlaySkillVoice(btl::Package *a0, s64 a3);
    s64 PlaySkillVoiceFlagged(btl::Package *a0, s64 a1, char a2);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    void PlayHeavyDamageVoice(btl::Package *pPackage);
    void PlayCriticalVoice();
    void PlayDownVoice();
    void PlayRecoverVoice(btl::Package *pPackage);
    void PlayGuardVoice(btl::Package *pPackage);
    void PlayDodgeVoice();
    void PlayMissVoice();
    s64 PlayRandomVoiceAlt();
    virtual void PlayAttackVoice(btl::Package *pPackage);
    void PlayEscapeVoice();
    s64 PlayRandomVoiceLate();
    void PlayFinishVoice(btl::Package *a0);
    void PlayCounterVoice(btl::Package *pPackage);
    void PlayRandomLoseVoice(btl::Package *a0);
    void PlayRandomWinVoice(btl::Package *a0);
    virtual void PlayItemVoice(btl::Package *pPackage);
    void PlayIdleVoice();
    void PlayWaitVoice();
    void PlayChatVoice();
    s64 TryPlayDyingVoice(btl::Package *a0);
    void PlayExtraVoice();
};
SIZE_ASSERT(btlVoiceAlternateChat, 56);
