#pragma once

#include "types.h"
#include "forward.h"

class btlVoicePlayer
{
public:
    // layout unknown: no IDB struct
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
    void PlayAilment();
    void PlaySkill();
    void PlayItem();
    void PlayAnalyze();
    void PlayEscape();
    void PlayNegotiate();
    s64 PlayHoldUp();
    void PlayBatonPass();
    void PlayFollowUp();
    void PlayAllOutAttack();
    void PlayFinish();
    void PlayWin();
    void PlayLose();
    void PlayLevelUp();
    void PlayTurnStart();
    void PlayTurnEnd();
    void PlaySwitch();
    void PlayAssist();
    void PlayRevive();
    void PlayCounter();
    void PlayReflect();
    void PlayAbsorb();
    static s32 PlayBadStatus(btl::Package *pPackage);
    void PlayCutIn();
    void PlayIdle();
    void PlayExtra();
};
