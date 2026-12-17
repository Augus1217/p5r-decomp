#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceParty : public btlMsgDispatcher
{
public:
    virtual void PlayVoiceOnSelectTarget(btl::Package *a0);
    virtual void PlayVoiceOnOneMore(btl::Package *a0);
    virtual void PlayVoiceOnAllOutAttack(btl::Package *a0);
    virtual void PlayVoiceOnBatonPass(btl::Package *a0);
    virtual void PlayVoiceOnWeaknessHit(btl::Package *a0);
    virtual s64 PlayVoiceOnDamageDefault();
    virtual void PlayVoiceOnItemHeal(btl::Package *a0);
    virtual void PlayVoiceOnSwapIn(btl::Package *a0);
    virtual void PlayVoiceOnGuardBreak(btl::Package *a0);
    ~btlVoiceParty();
    void PlayVoiceOnAction(int a0, btl::Package *a3);
    void PlayVoiceOnTurnStart(btl::Package *a0);
    s64 PlayVoiceOnSkillCast(btl::Package *a0, unsigned short a1, char a2);
    void PlayVoiceOnSkillUse(btl::Package *a0, unsigned short a1, char a2, char a3);
    void PlayVoiceOnGuard();
    void PlayVoiceOnSupportResult(btl::Package *a0);
    void PlayVoiceOnEncounterStart(btl::Package *a0);
    void PlayVoiceOnDodge();
    void PlayVoiceOnMiss();
    void PlayVoiceOnHit(btl::Package *a0);
    void PlayVoiceOnCritical(btl::Package *a0);
    void PlayVoiceOnRevive();
    void PlayVoiceOnDamage(btl::Package *a0);
    void PlayVoiceOnDamageLight(btl::Package *a0);
    void PlayVoiceOnDamageHeavy(btl::Package *a0);
    void PlayVoiceOnKnockdown();
    void PlayVoiceOnDown(btl::Package *a0);
    void PlayVoiceOnEncounterAdvantage(btl::Package *a0);
    void PlayVoiceOnEncounterDisadvantage(btl::Package *a0);
    s64 PlayVoiceOnBadStatusInflict(btl::Package *a0, int a3);
    void PlayVoiceOnItemUse(btl::Package *a0);
    void PlayVoiceOnEscapeSuccess(btl::Package *a0);
    void PlayVoiceOnEscapeFail(btl::Package *a0);
    void PlayVoiceOnEscapeTry(btl::Package *a0);
    s64 PlayVoiceOnBadStatus(btl::Package *a0);
    void PlayVoiceOnTalk(btl::Package *a0);
    void PlayVoiceOnNegotiate(btl::Package *a0);
    void PlayVoiceOnHold(btl::Package *a0);
    void PlayVoiceOnCheer(btl::Package *a0);
    void PlayVoiceOnTease(btl::Package *a0);
};
SIZE_ASSERT(btlVoiceParty, 56);
