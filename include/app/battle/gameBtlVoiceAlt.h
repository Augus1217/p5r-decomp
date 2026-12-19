#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceAlt : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceAlt();
    virtual void OnTurnStart();
    virtual void OnReset();
    virtual void OnFinish();
    virtual void OnIdle();
    void PlayVoiceEnter(s64 a0, btl::Package *a3);
    void PlayVoiceAdvantage(btl::Package *a0);
    void PlayVoiceSkill(btl::Package *a0, u16 a1);
    s64 PlayVoiceSkillWithFlag(s64 a0, s64 a1, char a2);
    void PlayVoiceAttack(btl::Package *a0);
    void PlayVoiceMiss(btl::Package *a0);
    void OnTurnEnd();
    void PlayVoiceCritical(btl::Package *a0);
    void PlayVoiceHit(btl::Package *a0);
    void PlayVoiceDamage(btl::Package *a0);
    void PlayVoiceDown(btl::Package *a0);
    void PlayVoiceWeak(btl::Package *a0);
    s64 PlayVoiceDefeat();
    void PlayVoiceRecover(btl::Package *a0);
    void PlayVoiceCounter(btl::Package *a0);
    void PlayVoiceGuard(btl::Package *a0);
    void PlayVoiceEvade(btl::Package *a0);
    void PlayVoiceTaunt(btl::Package *a0);
    void OnPrepare();
    void OnCancel();
    void PlayVoiceIdle(btl::Package *a0);
    s64 TryPlayVoiceMessage(btl::Package *a0);
    void OnEnd();
};
SIZE_ASSERT(gameBtlVoiceAlt, 56);
