#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoiceRandom : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoiceRandom();
    virtual void OnFinish();
    void PlayStartVoice(s64 a0, btl::Package *a3);
    void PlayReadyVoice(btl::Package *pPackage);
    void PlayDamageVoice(btl::Package *pPackage, s16 a3);
    s64 PlayDamageVoiceFlag(s64 a0, s64 a1, char a2);
    void PlayWeakVoice(btl::Package *pPackage);
    virtual void OnIdle();
    virtual void OnReset();
    void OnEnd();
    void OnCancel();
    void PlayAlternateVoice(btl::Package *pPackage);
    void OnSkip();
    void PlayChanceVoice(btl::Package *a0);
    s64 PlayChainVoice();
    virtual void PlayDownVoice(btl::Package *pPackage);
    void OnRetire();
    s64 PlayForwardVoice();
    void OnLeave();
    void PlayAlternateVoiceNext(btl::Package *pPackage);
    void PlayChanceVoiceHigh(btl::Package *pPackage);
    void PlayChanceVoiceSub(btl::Package *pPackage);
    void PlayLateVoice(btl::Package *pPackage);
    void OnEnter();
    void OnPause();
    void PlayEndVoice(btl::Package *pPackage);
    s64 TryPlayReactionVoice(btl::Package *a0);
    void OnClear();
};
SIZE_ASSERT(gameBtlVoiceRandom, 56);

extern "C" {
extern const s32 btlVoiceStartIds[2] HIDDEN;
extern const s32 btlVoiceDamageIds[3] HIDDEN;
}
