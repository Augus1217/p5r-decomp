#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceCharacter : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceCharacter();
    virtual void PlayEncounterVoice(s64 a0, btl::Package *a1);
    virtual void PlaySkillVoice(btl::Package *pPackage, s16 skillId);
    virtual s64 PlaySkillVoiceFlag(s64 a0, s64 a1, char a2);
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    void PlayStartVoice(btl::Package *pPackage);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    virtual void OnReset();
    virtual void PlayDownVoice(btl::Package *pPackage);
    void PlayHealVoice(btl::Package *pPackage);
    void OnStart();
    void OnEnd();
    void OnClear();
    void PlayIdleVoice(btl::Package *a0);
    s64 PlayWaitVoice();
    void PlayDyingVoice(btl::Package *a0);
    virtual void OnFinish();
    void PlayEnemyDefeatVoice(btl::Package *a0);
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    void PlayGuardVoice(btl::Package *a0);
    void PlayAilmentVoice(btl::Package *a0);
    void PlayReviveVoice(btl::Package *pPackage);
    void OnSkip();
    void OnCancel();
    void PlayHitVoice(btl::Package *pPackage);
    s64 PlayMessageVoice(btl::Package *a0);
    void OnExit();
};
SIZE_ASSERT(gameBtlVoiceCharacter, 56);
