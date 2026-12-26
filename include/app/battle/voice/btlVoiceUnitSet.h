#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceUnitSet : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceUnitSet();
    virtual s64 CheckVoiceBlocked();
    virtual s64 TryPlayIdleVoice(btl::Package *a0);
    void OnBattleStart();
    void OnTurnStart(btl::Package *pPackage);
    void OnUseSkill(btl::Package *pPackage, u16 skillId);
    s64 OnUseSkillFlag(s64 a0, s64 a1, char a2);
    void OnAttack(btl::Package *pPackage);
    void OnDamage(btl::Package *pPackage);
    void OnGuard();
    void OnCritical(btl::Package *pPackage);
    void OnWeakness(btl::Package *pPackage);
    void OnDodge(btl::Package *pPackage);
    void OnMiss();
    void OnBuff();
    void OnHeal(btl::Package *pPackage);
    s64 OnHealed();
    void OnDefeat(btl::Package *a0);
    void OnRevive();
    void OnAllyAttack(btl::Package *a0);
    void OnAllyDamage(btl::Package *pPackage);
    void OnAllyCritical(btl::Package *a0);
    void OnAllyDodge(btl::Package *a0);
    void OnAllyHeal();
    void OnAllyDown();
    void OnAllyRevive();
    void OnJoin(btl::Package *pPackage);
    void OnBattleFinish();
};
SIZE_ASSERT(btlVoiceUnitSet, 56);
