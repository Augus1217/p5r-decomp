#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceTalk : public btlMsgDispatcher
{
public:
    ~gameBtlVoiceTalk();
    void PlayStartVoice(long a0, btl::Package *a1);
    void PlayAppearVoice(btl::Package *a0);
    s64 PlayAttackVoice(long a0, long a3);
    s64 PlayAttackVoiceFlagged(long a0, long a1, char a2);
    void PlayDamageVoice(long a0);
    void PlayDownVoice(long a0);
    void OnDamage();
    void PlayGuardVoice();
    void PlayEvadeVoice(long a0);
    void PlayWeakVoice(long a0);
    void OnWeak();
    void OnEvade();
    virtual void PlayItemVoice(btl::Package *a0);
    s64 OnItem();
    void PlayHealVoice(long a0);
    void OnHeal();
    s64 OnBuff();
    void PlayBuffVoice(long a0);
    virtual void PlayDebuffVoice(btl::Package *a0);
    void PlayAilmentVoice(btl::Package *a0);
    void PlayRecoverVoice(btl::Package *a0);
    void PlayReviveVoice(long a0);
    void OnRevive();
    void OnAilment();
    void OnRecover();
    s64 PlayDyingVoice(btl::Package *a0);
    void OnEnd();
};
SIZE_ASSERT(gameBtlVoiceTalk, 56);
