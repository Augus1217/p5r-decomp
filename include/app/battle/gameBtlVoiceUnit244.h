#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceUnit244 : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceUnit244();
    virtual void PlaySkillVoice(btl::Package *pPackage, s16 skillId);
    virtual void PlayRandomVoice(btl::Package *pPackage);
    void PlayStartVoice(s64 a0, btl::Package *a1);
    void PlayWinVoice(btl::Package *pPackage);
    s64 PlaySkillVoiceEx(s64 a0, s64 a1, char a2);
    void PlayHitVoice(btl::Package *pPackage);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    void OnVoiceEnd();
    virtual void PlayDownVoice(btl::Package *pPackage);
    void PlayDyingVoice(btl::Package *pPackage);
    void PlayRecoverVoice(btl::Package *pPackage);
    void OnVoiceReset();
    void OnVoiceUpdate();
    void PlayAilmentVoice(btl::Package *pPackage);
    void PlayAilmentVoiceEx(btl::Package *a0);
    void OnAilmentEnd();
    s64 RetryRandomVoice();
    void PlayBuffVoice(btl::Package *a0);
    void PlayBuffVoiceAlt(btl::Package *pPackage);
    void PlayRandomBuffVoice(btl::Package *a0);
    void PlayRandomDebuffVoice(btl::Package *a0);
    void PlayEscapeVoice(btl::Package *pPackage);
    void OnEscapeEnd();
    void OnEscapeFail();
    void PlayFailVoice(btl::Package *pPackage);
    s64 PlayIdleVoice(btl::Package *a0);
    void OnVoiceClose();
};
SIZE_ASSERT(gameBtlVoiceUnit244, 56);
