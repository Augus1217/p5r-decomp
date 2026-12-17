#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlVoiceCommentPersonaUser : public btlMsgDispatcher
{
public:
    virtual void OnCounter(btl::Package *a0);
    ~btlVoiceCommentPersonaUser();
    void OnAttack(long a0, btl::Package *a1);
    void OnDown(btl::Package *a0);
    void OnSkill(btl::Package *a0, unsigned short a1);
    s64 OnSkillFlag(long a0, long a1, char a2);
    void OnBuff(btl::Package *a0);
    void OnDebuff(btl::Package *a0);
    virtual void OnReset();
    void OnHeal(btl::Package *a0);
    void OnRevive(btl::Package *a0);
    void OnAilment(btl::Package *a0);
    virtual void OnIdle();
    void OnWait();
    void OnTargeted(btl::Package *a0);
    void OnGuard(btl::Package *a0);
    void OnMiss(btl::Package *a0);
    virtual void OnFinish();
    s64 OnEnd();
    void OnWin(btl::Package *a0);
    void OnLose(btl::Package *a0);
    void OnEscape(btl::Package *a0);
    void OnAllOutAttack(btl::Package *a0);
    void OnStart();
    void OnStop();
    void OnCancel(btl::Package *a0);
    s64 OnSwitch(btl::Package *a0);
    void OnExit();
};
SIZE_ASSERT(btlVoiceCommentPersonaUser, 56);
