#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceAlternateChat : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceAlternateChat();
    virtual void PlayTurnStartVoice(btl::Package *a0);
    virtual void PlayRandomVoice(btl::Package *a0);
    void PlayBattleStartVoice(s64 a0, btl::Package *a1);
    void PlaySkillVoice(btl::Package *a0, s64 a3);
    s64 PlaySkillVoiceFlagged(btl::Package *a0, s64 a1, char a2);
    virtual void PlayDamageVoice(btl::Package *a0);
    void PlayHeavyDamageVoice(btl::Package *a0);
    void PlayCriticalVoice();
    void PlayDownVoice();
    void PlayRecoverVoice(btl::Package *a0);
    void PlayGuardVoice(btl::Package *a0);
    void PlayDodgeVoice();
    void PlayMissVoice();
    s64 PlayRandomVoiceAlt();
    virtual void PlayAttackVoice(btl::Package *a0);
    void PlayEscapeVoice();
    s64 PlayRandomVoiceLate();
    void PlayFinishVoice(btl::Package *a0);
    void PlayCounterVoice(btl::Package *a0);
    void PlayRandomLoseVoice(btl::Package *a0);
    void PlayRandomWinVoice(btl::Package *a0);
    virtual void PlayItemVoice(btl::Package *a0);
    void PlayIdleVoice();
    void PlayWaitVoice();
    void PlayChatVoice();
    s64 TryPlayDyingVoice(btl::Package *a0);
    void PlayExtraVoice();
};
SIZE_ASSERT(btlVoiceAlternateChat, 56);
