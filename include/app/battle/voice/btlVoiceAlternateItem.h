#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceAlternateItem : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceAlternateItem();
    virtual void PlayEncounterVoice(s64 a0, btl::Package *a1);
    virtual void PlayAttackVoice(btl::Package *pPackage);
    virtual void OnReset();
    virtual void PlayRandomVoice(btl::Package *pPackage);
    virtual void PlayDebuffVoice(btl::Package *a0);
    virtual void PlayVictoryVoice(btl::Package *pPackage);
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void PlayBattleStartVoice(btl::Package *pPackage);
    void PlaySkillVoice(btl::Package *a0, u16 a1);
    s64 PlaySkillVoiceFlagged(s64 a0, s64 a1, char a2);
    void PlayCritVoice(btl::Package *pPackage);
    void OnTurnEnd();
    void PlayMissVoice(btl::Package *pPackage);
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    void OnEnd();
    s64 PlayRandomVoiceDefault();
    void PlayBuffVoice(btl::Package *a0);
    void OnBuffEnd();
    s64 PlayRandomVoiceRetry();
    void PlayAlternateVoice(btl::Package *pPackage);
    void PlayChanceVoice(btl::Package *a0);
    void PlayChanceVoiceExtra(btl::Package *a0);
    void PlayRecoverVoice(btl::Package *pPackage);
    void OnItemUse();
    void OnItemEnd();
    virtual void OnBattleEnd();
};
SIZE_ASSERT(btlVoiceAlternateItem, 56);

extern "C" {
extern u32 GAME_BTL_VOICE_CHARA_Z_IDLE_IDS[4] HIDDEN;
}
