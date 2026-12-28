#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceTalk : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceTalk();
    void PlayStartVoice(s64 a0, btl::Package *a1);
    void PlayAppearVoice(btl::Package *pPackage);
    s64 PlayAttackVoice(s64 a0, s64 a3);
    s64 PlayAttackVoiceFlagged(s64 a0, s64 a1, char a2);
    void PlayDamageVoice(s64 a0);
    void PlayDownVoice(s64 a0);
    void OnDamage();
    void PlayGuardVoice();
    void PlayEvadeVoice(s64 a0);
    void PlayWeakVoice(s64 a0);
    void OnWeak();
    void OnEvade();
    virtual void PlayItemVoice(btl::Package *pPackage);
    s64 OnItem();
    void PlayHealVoice(s64 a0);
    void OnHeal();
    s64 OnBuff();
    void PlayBuffVoice(s64 a0);
    virtual void PlayDebuffVoice(btl::Package *a0);
    void PlayAilmentVoice(btl::Package *a0);
    void PlayRecoverVoice(btl::Package *a0);
    void PlayReviveVoice(s64 a0);
    void OnRevive();
    void OnAilment();
    void OnRecover();
    s64 PlayDyingVoice(btl::Package *a0);
    void OnEnd();
};
SIZE_ASSERT(gameBtlVoiceTalk, 56);
