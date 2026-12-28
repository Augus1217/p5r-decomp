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
    virtual void PlayAttackVoice(btl::Package *pPackage);
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    virtual void OnReset();
    virtual void OnResume();
    void PlayAdvantageVoice(btl::Package *pPackage);
    void PlayMessageVoice(btl::Package *a0, s16 a1);
    s64 PlayMessageVoiceWithFlag(s64 a0, s64 a1, char a2);
    void PlayMissVoice(btl::Package *a0);
    virtual void OnBattleEnd();
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    void OnTurnEnd();
    void PlayRandomAttackVoice(btl::Package *pPackage);
    void PlayGuardVoice(btl::Package *pPackage);
    void OnGuardEnd();
    void OnCancel();
    s64 CallRandomAttackVoice();
    void PlayHealVoice(btl::Package *a0);
    virtual void PlayItemVoice(btl::Package *pPackage);
    void PlayRandomGuardVoice(btl::Package *pPackage);
    void PlayRandomGuardVoiceAlt(btl::Package *pPackage);
    void PlayDeathVoice(btl::Package *pPackage);
    void OnPause();
    void PlayStartVoice(btl::Package *pPackage);
    s64 PlayDyingVoice(btl::Package *a0);
    virtual void OnFinish();
};
SIZE_ASSERT(gameBtlVoiceUnit, 56);
