#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceParty : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceParty();
    virtual void PlayVoiceOnSelectTarget(btl::Package *pPackage);
    virtual void PlayVoiceOnOneMore(btl::Package *pPackage);
    virtual void PlayVoiceOnAllOutAttack(btl::Package *pPackage);
    virtual void PlayVoiceOnBatonPass(btl::Package *pPackage);
    virtual void PlayVoiceOnWeaknessHit(btl::Package *pPackage);
    virtual s64 PlayVoiceOnDamageDefault();
    virtual void PlayVoiceOnItemHeal(btl::Package *pPackage);
    virtual void PlayVoiceOnSwapIn(btl::Package *pPackage);
    virtual void PlayVoiceOnGuardBreak(btl::Package *pPackage);
    void PlayVoiceOnAction(s32 a0, btl::Package *pPackage);
    void PlayVoiceOnTurnStart(btl::Package *pPackage);
    s64 PlayVoiceOnSkillCast(btl::Package *a0, u16 a1, char a2);
    void PlayVoiceOnSkillUse(btl::Package *pPackage, u16 skillId, char a2, char a3);
    void PlayVoiceOnGuard();
    void PlayVoiceOnSupportResult(btl::Package *a0);
    void PlayVoiceOnEncounterStart(btl::Package *a0);
    void PlayVoiceOnDodge();
    void PlayVoiceOnMiss();
    void PlayVoiceOnHit(btl::Package *pPackage);
    void PlayVoiceOnCritical(btl::Package *pPackage);
    void PlayVoiceOnRevive();
    void PlayVoiceOnDamage(btl::Package *pPackage);
    void PlayVoiceOnDamageLight(btl::Package *pPackage);
    void PlayVoiceOnDamageHeavy(btl::Package *pPackage);
    void PlayVoiceOnKnockdown();
    void PlayVoiceOnDown(btl::Package *pPackage);
    void PlayVoiceOnEncounterAdvantage(btl::Package *pPackage);
    void PlayVoiceOnEncounterDisadvantage(btl::Package *pPackage);
    s64 PlayVoiceOnBadStatusInflict(btl::Package *a0, s32 a3);
    void PlayVoiceOnItemUse(btl::Package *pPackage);
    void PlayVoiceOnEscapeSuccess(btl::Package *pPackage);
    void PlayVoiceOnEscapeFail(btl::Package *pPackage);
    void PlayVoiceOnEscapeTry(btl::Package *pPackage);
    s64 PlayVoiceOnBadStatus(btl::Package *a0);
    void PlayVoiceOnTalk(btl::Package *pPackage);
    void PlayVoiceOnNegotiate(btl::Package *pPackage);
    void PlayVoiceOnHold(btl::Package *pPackage);
    void PlayVoiceOnCheer(btl::Package *pPackage);
    void PlayVoiceOnTease(btl::Package *pPackage);
};
SIZE_ASSERT(btlVoiceParty, 56);
