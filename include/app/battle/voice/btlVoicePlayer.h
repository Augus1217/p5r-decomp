#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundAction.h"

/// Size 0x38.
class btlVoicePlayer : public btlSoundAction
{
public:
    ~btlVoicePlayer();
    void PlayStart();
    void PlayAttack();
    void PlayDamage();
    void PlayCritical();
    void PlayMiss();
    void PlayGuard();
    void PlayDodge();
    void PlayWeakness();
    void PlayDown();
    void PlayRecover();
    void PlayHeal();
    void PlayBuff();
    void PlayDebuff();
    virtual void PlayAilment();
    void PlaySkill();
    void PlayItem();
    void PlayAnalyze();
    void PlayEscape();
    void PlayNegotiate();
    s64 PlayHoldUp();
    void PlayBatonPass();
    void PlayFollowUp();
    void PlayAllOutAttack();
    virtual void PlayFinish();
    void PlayWin();
    void PlayLose();
    void PlayLevelUp();
    void PlayTurnStart();
    void PlayTurnEnd();
    void PlaySwitch();
    virtual void PlayAssist();
    void PlayRevive();
    void PlayCounter();
    void PlayReflect();
    void PlayAbsorb();
    static s32 PlayBadStatus(btl::Package *pPackage);
    void PlayCutIn();
    void PlayIdle();
    void PlayExtra();
};
SIZE_ASSERT(btlVoicePlayer, 56);
