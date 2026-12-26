#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceAlternatingEnemy : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceAlternatingEnemy();
    virtual void PlayEncounterVoice(s64 a0, btl::Package *a1);
    virtual void PlaySkillVoice(btl::Package *pPackage, s16 skillId);
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    virtual void PlayLowHpVoice(btl::Package *a0);
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void PlayBattleStartVoice(btl::Package *pPackage);
    s64 PlaySkillVoiceFlagged(s64 a0, s64 a1, char a2);
    virtual void PlayTurnStartVoice(btl::Package *pPackage);
    void PlayEnemyAppearVoice(btl::Package *a0);
    void PlayAmbushVoice();
    void PlayHitVoice(btl::Package *pPackage);
    void PlayWeaknessVoice(btl::Package *pPackage);
    void PlayGuardVoice();
    void PlayRecoverVoice();
    void PlayHurtVoice(btl::Package *pPackage);
    s64 PlayKnockdownVoice();
    virtual void PlayDownVoice(btl::Package *pPackage);
    void PlayReviveVoice();
    s64 PlayStatusAilmentVoice();
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    void PlayDeathVoice(btl::Package *pPackage);
    void PlayLowHpRandomVoice(btl::Package *a0);
    virtual void PlayVictoryVoice(btl::Package *pPackage);
    void PlayItemVoice();
    void PlayEscapeVoice();
    void PlayRunVoice();
    virtual void OnBattleEnd();
};
SIZE_ASSERT(btlVoiceAlternatingEnemy, 56);
