#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceUnit244 : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceUnit244();
    virtual void PlaySkillVoice(btl::Package *a0, s16 a1);
    virtual void PlayRandomVoice(btl::Package *a0);
    void PlayStartVoice(s64 a0, btl::Package *a1);
    void PlayWinVoice(btl::Package *a0);
    s64 PlaySkillVoiceEx(s64 a0, s64 a1, char a2);
    void PlayHitVoice(btl::Package *a0);
    virtual void PlayDamageVoice(btl::Package *a0);
    void OnVoiceEnd();
    virtual void PlayDownVoice(btl::Package *a0);
    void PlayDyingVoice(btl::Package *a0);
    void PlayRecoverVoice(btl::Package *a0);
    void OnVoiceReset();
    void OnVoiceUpdate();
    void PlayAilmentVoice(btl::Package *a0);
    void PlayAilmentVoiceEx(btl::Package *a0);
    void OnAilmentEnd();
    s64 RetryRandomVoice();
    void PlayBuffVoice(btl::Package *a0);
    void PlayBuffVoiceAlt(btl::Package *a0);
    void PlayRandomBuffVoice(btl::Package *a0);
    void PlayRandomDebuffVoice(btl::Package *a0);
    void PlayEscapeVoice(btl::Package *a0);
    void OnEscapeEnd();
    void OnEscapeFail();
    void PlayFailVoice(btl::Package *a0);
    s64 PlayIdleVoice(btl::Package *a0);
    void OnVoiceClose();
};
SIZE_ASSERT(gameBtlVoiceUnit244, 56);
