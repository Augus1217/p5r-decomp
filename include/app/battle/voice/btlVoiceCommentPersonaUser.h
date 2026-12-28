#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceCommentPersonaUser : public btlMsgDispatcher
{
public:
    virtual ~btlVoiceCommentPersonaUser();
    virtual void OnCounter(btl::Package *a0);
    void OnAttack(s64 a0, btl::Package *a1);
    void OnDown(btl::Package *pPackage);
    void OnSkill(btl::Package *a0, u16 a1);
    s64 OnSkillFlag(s64 a0, s64 a1, char a2);
    void OnBuff(btl::Package *pPackage);
    void OnDebuff(btl::Package *pPackage);
    virtual void OnReset();
    void OnHeal(btl::Package *pPackage);
    void OnRevive(btl::Package *pPackage);
    void OnAilment(btl::Package *pPackage);
    virtual void OnIdle();
    void OnWait();
    void OnTargeted(btl::Package *pPackage);
    void OnGuard(btl::Package *a0);
    void OnMiss(btl::Package *pPackage);
    virtual void OnFinish();
    s64 OnEnd();
    void OnWin(btl::Package *pPackage);
    void OnLose(btl::Package *a0);
    void OnEscape(btl::Package *pPackage);
    void OnAllOutAttack(btl::Package *pPackage);
    void OnStart();
    void OnStop();
    void OnCancel(btl::Package *pPackage);
    s64 OnSwitch(btl::Package *a0);
    void OnExit();
};
SIZE_ASSERT(btlVoiceCommentPersonaUser, 56);
