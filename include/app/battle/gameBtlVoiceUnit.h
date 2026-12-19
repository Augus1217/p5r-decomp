#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceUnit : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceUnit();
    virtual void PlayEncounterVoice(s64 a0, btl::Package *a1);
    virtual void PlayAttackVoice(btl::Package *a0);
    virtual void PlayDodgeVoice(btl::Package *a0);
    virtual void PlayDamageVoice(btl::Package *a0);
    virtual void OnReset();
    virtual void OnResume();
    void PlayAdvantageVoice(btl::Package *a0);
    void PlayMessageVoice(btl::Package *a0, s16 a1);
    s64 PlayMessageVoiceWithFlag(s64 a0, s64 a1, char a2);
    void PlayMissVoice(btl::Package *a0);
    virtual void OnBattleEnd();
    virtual void PlayCriticalVoice(btl::Package *a0);
    void OnTurnEnd();
    void PlayRandomAttackVoice(btl::Package *a0);
    void PlayGuardVoice(btl::Package *a0);
    void OnGuardEnd();
    void OnCancel();
    s64 CallRandomAttackVoice();
    void PlayHealVoice(btl::Package *a0);
    virtual void PlayItemVoice(btl::Package *a0);
    void PlayRandomGuardVoice(btl::Package *a0);
    void PlayRandomGuardVoiceAlt(btl::Package *a0);
    void PlayDeathVoice(btl::Package *a0);
    void OnPause();
    void PlayStartVoice(btl::Package *a0);
    s64 PlayDyingVoice(btl::Package *a0);
    virtual void OnFinish();
};
SIZE_ASSERT(gameBtlVoiceUnit, 56);
