#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceCharaSupport : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceCharaSupport();
    virtual void PlayEncounterVoice(s64 a0, btl::Package *a1);
    virtual void PlayAttackVoice(btl::Package *pPackage);
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    virtual void OnTurnStart();
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    virtual void OnBattleEnd();
    void PlayAmbushVoice(btl::Package *pPackage);
    void PlaySkillVoice(btl::Package *a0, s64 a3);
    s64 PlaySkillVoiceFlagged(btl::Package *a0, s64 a1, char a2);
    void PlayTurnVoice(btl::Package *pPackage);
    void OnTurnEnd();
    void OnActionEnd();
    void PlayIdleVoice(btl::Package *a0);
    s64 PlayIdleVoiceAlt();
    void PlayHoldUpVoice(btl::Package *a0);
    void OnVictory();
    s64 PlayVictoryVoice();
    void PlayRecoverVoice(btl::Package *a0);
    virtual void PlayDownVoice(btl::Package *pPackage);
    void PlayRandomHitVoice(btl::Package *a0);
    void PlayRandomHitVoiceAlt(btl::Package *a0);
    void PlayGuardVoice(btl::Package *pPackage);
    void OnEscape();
    void PlayEscapeVoice(btl::Package *pPackage);
    s64 TryPlayChatterVoice(btl::Package *a0);
    virtual void OnFinish();
};
SIZE_ASSERT(btlVoiceCharaSupport, 56);

class gameBtlScript
{
public:
    // layout unknown: no IDB struct
    ~gameBtlScript();
    void HandleState(s32 a0, btl::Package *pPackage);
};
