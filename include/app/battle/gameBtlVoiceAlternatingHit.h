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
    virtual void PlayEntryVoice(btl::Package *pPackage);
    void PlayAdvantageVoice(btl::Package *pPackage);
    void PlayStatusVoice(btl::Package *pPackage);
    s64 PlayStatusVoiceFlagged(s64 a0, s64 a1, char a2);
    void PlayHitVoice(btl::Package *pPackage);
    void PlayHeavyHitVoice(btl::Package *pPackage);
    void OnHitEnd();
    void PlayWeakVoice(btl::Package *pPackage);
    void PlayResistVoice(btl::Package *pPackage);
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    void OnCriticalEnd();
    void OnTurnEnd();
    void PlayAttackVoiceRandom(btl::Package *a0);
    s64 TryPlayAttackVoice();
    void PlayAttackVoiceAlt(btl::Package *a0);
    void OnAttackEnd();
    s64 TryPlayAttackVoiceAlt();
    virtual void PlayAllOutVoice(btl::Package *pPackage);
    virtual void PlayDownVoice(btl::Package *pPackage);
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    void PlayGuardVoice(btl::Package *a0);
    void PlayDefeatVoice(btl::Package *pPackage);
    void OnDefeatEnd();
    void OnRetreat();
    void PlayJoinVoice(btl::Package *pPackage);
    s64 TryPlayDyingVoice(btl::Package *a0);
    void OnVoiceEnd();
};
SIZE_ASSERT(gameBtlVoiceAlternatingHit, 56);
