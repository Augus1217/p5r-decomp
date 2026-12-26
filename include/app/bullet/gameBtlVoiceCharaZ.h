#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceCharaZ : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceCharaZ();
    virtual void PlayTurnStartVoice(btl::Package *pPackage);
    virtual void PlaySkillVoice(btl::Package *pPackage, s16 skillId);
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    virtual void PlayDebuffVoice(btl::Package *a0);
    void PlayBattleStartVoice(s64 a0, btl::Package *a1);
    s64 PlaySkillVoiceEx(btl::Package *a0, s16 a1, char a2);
    void PlayHitVoice(btl::Package *pPackage);
    void PlayAmbushVoice();
    void PlayGuardVoice(btl::Package *pPackage);
    virtual void PlayDownVoice(btl::Package *pPackage);
    void PlayReviveVoice();
    void PlayBadStatusVoice();
    void PlayIdleVoice(btl::Package *a0);
    s64 PlayWeakVoice();
    void PlayWeaknessHitVoice(btl::Package *a0);
    void PlayBuffVoice();
    s64 CheckBadStatus();
    void PlayAllOutAttackVoice(btl::Package *pPackage);
    void PlayFollowUpVoice(btl::Package *a0);
    void PlayBatonPassVoice(btl::Package *a0);
    void PlayHealVoice(btl::Package *pPackage);
    void PlayAnalyzeVoice();
    void PlayItemVoice();
    void PlayRecoverVoice(btl::Package *pPackage);
    s64 TryPlayMessageVoice(btl::Package *a0);
    void PlayEndVoice();
};
SIZE_ASSERT(gameBtlVoiceCharaZ, 56);

extern "C" {
s64 bltObjectDelete(bltObject *a1);
}
