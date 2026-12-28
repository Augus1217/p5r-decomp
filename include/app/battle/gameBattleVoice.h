#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBattleVoice : public btlMsgDispatcher
{
public:
    virtual ~gameBattleVoice();
    virtual void PlaySkillVoice(btl::Package *pPackage, s16 skillId);
    virtual s64 PlaySkillVoiceFlag(s64 a0, s64 a1, char a2);
    virtual void PlayAttackVoice(btl::Package *pPackage);
    void PlayStartVoice(s64 a0, btl::Package *a1);
    void PlayReadyVoice(btl::Package *pPackage);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    void ResetVoice();
    virtual void PlayDownVoice(btl::Package *pPackage);
    void PlayRecoverVoice(btl::Package *pPackage);
    void PlayWinVoice(btl::Package *pPackage);
    void OnVoiceEnd();
    void OnVoiceCancel();
    void PlayEscapeVoice(btl::Package *a0);
    s64 OnVoiceStop();
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    void OnVoiceSkip();
    s64 OnVoiceLoop();
    void PlayGuardVoice(btl::Package *a0);
    virtual void PlayItemVoice(btl::Package *pPackage);
    void PlayHoldUpVoice(btl::Package *a0);
    void PlayAllOutAttackVoice(btl::Package *a0);
    void PlayCounterVoice(btl::Package *pPackage);
    void OnVoiceClear();
    void OnVoiceFlush();
    void PlayBatonPassVoice(btl::Package *pPackage);
    s64 PlayTechnicalVoice(btl::Package *a0);
    void OnVoiceReset();
};
SIZE_ASSERT(gameBattleVoice, 56);
