#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundAction.h"

/// Size 0x38.
class gameBtlVoiceNone : public btlSoundAction
{
public:
    virtual ~gameBtlVoiceNone();
    void PlayVoiceAction();
    void PlayVoiceDamage();
    void PlayVoiceSkill();
    void PlayVoiceSkillEx(s64 pPackage, s64 skillId, bool bFlag);
    void PlayVoiceCritical();
    void PlayVoiceWeak();
    void PlayVoiceGuard();
    void PlayVoiceDodge();
    void PlayVoiceDown();
    void PlayVoiceRecover();
    void PlayVoiceDefeat();
    void PlayVoiceSurvive();
    void PlayVoiceVictory(btl::Package *pPackage);
    void PlayVoiceEscape();
    void PlayVoiceAwaken();
    void PlayVoiceTalk();
    void PlayVoiceAttackAll();
    void PlayVoiceBatonPass();
    void PlayVoiceFollowUp();
    void PlayVoiceAllOutAttack();
    void PlayVoiceHoldUp();
    void PlayVoiceSwitch();
    void PlayVoiceItem();
    void PlayVoiceGunShot();
    void PlayVoiceMeleeHit();
    bool PlayVoiceCounter();
    void PlayVoiceEnd();
};
SIZE_ASSERT(gameBtlVoiceNone, 56);
