#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceUnit289 : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceUnit289();
    void StartVoice(s64 a0, btl::Package *a1);
    void EndVoice(btl::Package *pPackage);
    void PlayVoiceBySkill(btl::Package *pPackage);
    s64 PlayVoiceBySkillFlag(s64 a0, s64 a1, char a2);
    void OnBegin();
    void OnEnd();
    void OnCancel();
    void OnHit();
    void OnGuard();
    void OnDodge();
    void OnDown();
    void OnRevive();
    void OnEscape();
    void PlayVoiceAction(btl::Package *a0);
    void PlayVoiceSkill(btl::Package *a0);
    void PlayVoiceItem(btl::Package *a0);
    void OnItemEnd();
    void PlayVoiceGuard(btl::Package *a0);
    void PlayVoiceDamage(btl::Package *pPackage);
    void PlayVoiceDown(btl::Package *a0);
    void PlayVoiceWin(btl::Package *a0);
    void PlayVoiceEscape(btl::Package *pPackage);
    virtual void OnTurnStart();
    void OnTurnEnd();
    void OnRoundStart();
    void OnRoundEnd();
    void OnPhaseChange();
    void OnTalk();
    void OnNegotiate();
    void OnHoldUp();
    void OnBatonPass();
    void OnAllOutAttack();
    virtual void OnFinish();
    void OnTechnical();
    void OnCritical();
    void OnWeakness();
    void OnResist();
    void OnNullify();
    void OnAbsorb();
};
SIZE_ASSERT(btlVoiceUnit289, 56);
