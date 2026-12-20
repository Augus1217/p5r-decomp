#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundAction.h"

/// Size 0x38.
class gameBtlVoiceAlternatingByKind : public btlSoundAction
{
public:
    virtual ~gameBtlVoiceAlternatingByKind();
    void PlayVoiceByKind(s64 a0, btl::Package *a1);
    void PlayVoiceTurnStart(btl::Package *a0);
    void PlayVoiceSkill(btl::Package *a0, s16 a1);
    void PlayVoiceSkillFlagged(s64 a1, s64 a2, bool bFlag);
    void PlayVoiceDodge(btl::Package *a0);
    void PlayVoiceGuard(btl::Package *a0);
    void PlayVoiceEncounter(btl::Package *a0);
    void PlayVoiceWeakness(btl::Package *a0);
    void PlayVoiceResist(btl::Package *a0);
    void PlayVoiceDamage(btl::Package *a0);
    void PlayVoiceRevive(btl::Package *a0);
    void PlayVoiceAllOut(btl::Package *a0);
    void PlayVoiceAttack(btl::Package *pPackage);
    void PlayVoiceAttackEnd(btl::Package *a0);
    void PlayVoiceCritical(btl::Package *a0);
    void PlayVoiceKnockdown(btl::Package *a0);
    void PlayVoiceDown(btl::Package *a0);
    void PlayVoiceBatonPass(btl::Package *a0);
    void PlayVoiceDefeat(btl::Package *a0);
    void PlayVoiceTaunt(btl::Package *a0);
    void PlayVoiceCheer(btl::Package *a0);
    void PlayVoiceVictory(btl::Package *a0);
    void PlayVoiceRetreat(btl::Package *a0);
    void PlayVoiceFlee(btl::Package *a0);
    void PlayVoiceSurrender(btl::Package *a0);
    bool TryPlayVoiceIdle(btl::Package *pkg);
    void PlayVoiceSpecial(btl::Package *a0);
};
SIZE_ASSERT(gameBtlVoiceAlternatingByKind, 56);
