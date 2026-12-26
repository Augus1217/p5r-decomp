#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundAction.h"

/// Size 0x38.
class gameBtlVoiceAlternatingByKind : public btlSoundAction
{
public:
    virtual ~gameBtlVoiceAlternatingByKind();
    void PlayVoiceByKind(s64 a0, btl::Package *pPackage);
    void PlayVoiceTurnStart(btl::Package *pPackage);
    void PlayVoiceSkill(btl::Package *pPackage, s16 a1);
    void PlayVoiceSkillFlagged(s64 a1, s64 a2, bool bFlag);
    void PlayVoiceDodge(btl::Package *a0);
    void PlayVoiceGuard(btl::Package *a0);
    void PlayVoiceEncounter(btl::Package *a0);
    void PlayVoiceWeakness(btl::Package *a0);
    void PlayVoiceResist(btl::Package *a0);
    void PlayVoiceDamage(btl::Package *pPackage);
    void PlayVoiceRevive(btl::Package *a0);
    void PlayVoiceAllOut(btl::Package *a0);
    void PlayVoiceAttack(btl::Package *pPackage);
    void PlayVoiceAttackEnd(btl::Package *pPackage);
    void PlayVoiceCritical(btl::Package *pPackage);
    void PlayVoiceKnockdown(btl::Package *a0);
    void PlayVoiceDown(btl::Package *pPackage);
    void PlayVoiceBatonPass(btl::Package *a0);
    void PlayVoiceDefeat(btl::Package *pPackage);
    void PlayVoiceTaunt(btl::Package *pPackage);
    void PlayVoiceCheer(btl::Package *pPackage);
    void PlayVoiceVictory(btl::Package *pPackage);
    void PlayVoiceRetreat(btl::Package *a0);
    void PlayVoiceFlee(btl::Package *a0);
    void PlayVoiceSurrender(btl::Package *a0);
    bool TryPlayVoiceIdle(btl::Package *pkg);
    void PlayVoiceSpecial(btl::Package *a0);
};
SIZE_ASSERT(gameBtlVoiceAlternatingByKind, 56);
