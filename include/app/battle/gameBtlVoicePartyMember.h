#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class gameBtlVoicePartyMember : public btlMsgDispatcher
{
public:
    virtual ~gameBtlVoicePartyMember();
    virtual void PlayVictoryVoice(btl::Package *pPackage);
    void PlayEventVoice(s64 a0, btl::Package *a3);
    void PlayStartVoice(btl::Package *pPackage);
    s64 PlayMessageVoice(btl::Package *a0, s16 a3);
    s64 PlayMessageVoiceFlag(s64 a0, s64 a1, char a2);
    virtual void PlayDamageVoice(btl::Package *pPackage);
    virtual void PlayDownVoice(btl::Package *pPackage);
    void ResetVoice();
    void PlayRecoverVoice(btl::Package *pPackage);
    virtual void PlayAttackVoice(btl::Package *pPackage);
    void PlayPackageVoice(btl::Package *pPackage);
    void EndVoice();
    void ClearVoice();
    void PlaySkillVoice(btl::Package *a0);
    s64 UpdateVoice();
    virtual void PlayItemVoice(btl::Package *pPackage);
    void StopVoice();
    void PauseVoice();
    void PlayGuardVoice(btl::Package *pPackage);
    virtual void PlayCriticalVoice(btl::Package *pPackage);
    void PlayWeaknessVoice(btl::Package *a0);
    virtual void PlayDodgeVoice(btl::Package *pPackage);
    void BeginVoice();
    void FinishVoice();
    s64 PlayRetreatVoice(btl::Package *a0);
    void SkipVoice();
};
SIZE_ASSERT(gameBtlVoicePartyMember, 56);
