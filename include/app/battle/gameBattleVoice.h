#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBattleVoice : public btlMsgDispatcher
{
public:
    virtual ~gameBattleVoice();
    virtual void PlaySkillVoice(btl::Package *a0, s16 a1);
    virtual s64 PlaySkillVoiceFlag(s64 a0, s64 a1, char a2);
    virtual void PlayAttackVoice(btl::Package *a0);
    void PlayStartVoice(s64 a0, btl::Package *a1);
    void PlayReadyVoice(btl::Package *a0);
    virtual void PlayDamageVoice(btl::Package *a0);
    void ResetVoice();
    virtual void PlayDownVoice(btl::Package *a0);
    void PlayRecoverVoice(btl::Package *a0);
    void PlayWinVoice(btl::Package *a0);
    void OnVoiceEnd();
    void OnVoiceCancel();
    void PlayEscapeVoice(btl::Package *a0);
    s64 OnVoiceStop();
    virtual void PlayCriticalVoice(btl::Package *a0);
    void OnVoiceSkip();
    s64 OnVoiceLoop();
    void PlayGuardVoice(btl::Package *a0);
    virtual void PlayItemVoice(btl::Package *a0);
    void PlayHoldUpVoice(btl::Package *a0);
    void PlayAllOutAttackVoice(btl::Package *a0);
    void PlayCounterVoice(btl::Package *a0);
    void OnVoiceClear();
    void OnVoiceFlush();
    void PlayBatonPassVoice(btl::Package *a0);
    s64 PlayTechnicalVoice(btl::Package *a0);
    void OnVoiceReset();
};
SIZE_ASSERT(gameBattleVoice, 56);
