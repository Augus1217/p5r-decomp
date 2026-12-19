#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceAlternatingHit : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceAlternatingHit();
    virtual void PlayEncounterVoice(s64 a0, btl::Package *a1);
    virtual void PlayEntryVoice(btl::Package *a0);
    void PlayAdvantageVoice(btl::Package *a0);
    void PlayStatusVoice(btl::Package *a0);
    s64 PlayStatusVoiceFlagged(s64 a0, s64 a1, char a2);
    void PlayHitVoice(btl::Package *a0);
    void PlayHeavyHitVoice(btl::Package *a0);
    void OnHitEnd();
    void PlayWeakVoice(btl::Package *a0);
    void PlayResistVoice(btl::Package *a0);
    virtual void PlayCriticalVoice(btl::Package *a0);
    void OnCriticalEnd();
    void OnTurnEnd();
    void PlayAttackVoiceRandom(btl::Package *a0);
    s64 TryPlayAttackVoice();
    void PlayAttackVoiceAlt(btl::Package *a0);
    void OnAttackEnd();
    s64 TryPlayAttackVoiceAlt();
    virtual void PlayAllOutVoice(btl::Package *a0);
    virtual void PlayDownVoice(btl::Package *a0);
    virtual void PlayDodgeVoice(btl::Package *a0);
    void PlayGuardVoice(btl::Package *a0);
    void PlayDefeatVoice(btl::Package *a0);
    void OnDefeatEnd();
    void OnRetreat();
    void PlayJoinVoice(btl::Package *a0);
    s64 TryPlayDyingVoice(btl::Package *a0);
    void OnVoiceEnd();
};
SIZE_ASSERT(gameBtlVoiceAlternatingHit, 56);
