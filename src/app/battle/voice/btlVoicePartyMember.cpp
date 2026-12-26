#include "include_asm.h"
#include "app/battle/voice/btlVoicePartyMember.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"
#include "app/data/datCalc.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN19btlVoicePartyMemberD0Ev);
#ifdef NON_MATCHING
// 3/42 words differ
void btlVoicePartyMember::PlayStartVoice(s32 a0, btl::Package *pPackage)
{
    if (datGetFlag(0x30000180)) {
        u32 phase = (u16)m_Phase;
        if (phase <= 2) {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, phase + 115, 0);
        }
        ++m_Phase;
        return;
    }
    if (a0 == 7 || a0 == 2) {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4, 0);
    } else {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
    }
}

#else
#ifdef NON_MATCHING
// 3/42 words differ
void btlVoicePartyMember::PlayStartVoice(s32 a0, btl::Package *pPackage)
{
    if (datGetFlag(0x30000180))
    {
        u32 phase = (u16)m_Phase;
        if (phase <= 2)
        {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, phase + 115, 0);
        }
        ++m_Phase;
        return;
    }
    if (a0 == 7 || a0 == 2)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4, 0);
    }
    else
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
    }
}

#else
#ifdef NON_MATCHING
// 3/42 words differ
void btlVoicePartyMember::PlayStartVoice(s32 unitKind, btl::Package *pPackage)
{
    if (!datGetFlag(0x30000180)) {
        if (unitKind == 7 || unitKind == 2) {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4, 0);
        } else {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
        }
        return;
    }
    if ((u16)m_Phase <= 2) {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (u16)m_Phase + 115, 0);
    }
    m_Phase++;
}
#else
INCLUDE_ASM(_ZN19btlVoicePartyMember14PlayStartVoiceEiPN3btl7PackageE);
#endif

#endif

#endif

void btlVoicePartyMember::PlayEscapeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 3, 0);
}

void btlVoicePartyMember::PlayLevelUpVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 226, 0);
}

void btlVoicePartyMember::PlayVictoryVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 2, 0);
}

INCLUDE_ASM(_ZN19btlVoicePartyMember18PlaySkillCastVoiceEPN3btl7PackageElc);
INCLUDE_ASM(_ZN19btlVoicePartyMember14PlaySkillVoiceEPN3btl7PackageEl);

void btlVoicePartyMember::PlayDodgeVoice(btl::Package*)
{
}

void btlVoicePartyMember::PlayCounterVoice(btl::Package*)
{
}

void btlVoicePartyMember::PlayFieldVoice(btl::Package*)
{
}

void btlVoicePartyMember::PlayHoldUpVoice(btl::Package*)
{
}

void btlVoicePartyMember::PlayTechnicalVoice(btl::Package*)
{
}

void btlVoicePartyMember::PlayHitVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 5, 0);
}

void btlVoicePartyMember::PlayGuardVoice(btl::Package*)
{
}

void btlVoicePartyMember::PlayBuffVoice(btl::Package*)
{
}

void btlVoicePartyMember::PlayDebuffVoice(btl::Package*)
{
}

#ifdef NON_MATCHING
// 10/20 words differ
void btlVoicePartyMember::PlayPainVoice(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 224, 1);
}

#else
void btlVoicePartyMember::PlayPainVoice(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 224, 1);
}

#endif

#ifdef NON_MATCHING
// 20/48 words differ
void btlVoicePartyMember::PlayDyingVoice(btl::Package *pPackage)
{
    if (datGetFlag(0x30000180)) {
        u32 count = (u16)m_Count;
        if (count <= 2) {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, count + 118, 0);
        }
        ++m_Count;
    } else if ((datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) == 0) {
        u32 voice;
        if ((datCalcDead((datUnit *)m_pEntry->pFlags, 0) & 1) != 0) {
            voice = 10;
        } else {
            voice = 8;
        }
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voice, 1);
    }
}

#else
#ifdef NON_MATCHING
// 12/43 words differ
void btlVoicePartyMember::PlayDyingVoice(btl::Package *pPackage)
{
    if (datGetFlag(0x30000180) & 1) {
        u32 count = (u16)m_Count;
        if (count <= 2) {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, count + 118, 0);
        }
        ++m_Count;
    } else if ((datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) == 0) {
        if ((datCalcDead((datUnit *)m_pEntry->pFlags, 0) & 1) != 0) {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 10, 1);
        } else {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 8, 1);
        }
    }
}

#else
INCLUDE_ASM(_ZN19btlVoicePartyMember14PlayDyingVoiceEPN3btl7PackageE);
#endif

#endif

#ifdef NON_MATCHING
// 10/20 words differ
void btlVoicePartyMember::PlayKnockdownVoice(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000)) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 8, 1);
}

#else
void btlVoicePartyMember::PlayKnockdownVoice(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 8, 1);
}

#endif

#ifdef NON_MATCHING
// 11/20 words differ
void btlVoicePartyMember::PlayRecoverVoice(btl::Package *pPackage)
{
    if ((datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) == 0)
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 9, 1);
}

#else
void btlVoicePartyMember::PlayRecoverVoice(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 9, 1);
}

#endif

void btlVoicePartyMember::PlayRetreatVoice()
{
}

INCLUDE_ASM(_ZN19btlVoicePartyMember14IsVoiceBlockedEv);
#ifdef NON_MATCHING
// 10/20 words differ
void btlVoicePartyMember::PlayCriticalVoice(btl::Package *pPackage)
{
    if ((datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) == 0)
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 11, 1);
}

#else
void btlVoicePartyMember::PlayCriticalVoice(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 11, 1);
}

#endif

#ifdef NON_MATCHING
// 10/20 words differ
void btlVoicePartyMember::PlayWeaknessVoice(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 225, 1);
}

#else
void btlVoicePartyMember::PlayWeaknessVoice(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 225, 1);
}

#endif

void btlVoicePartyMember::PlayStatusVoice()
{
}

void btlVoicePartyMember::PlayAssistVoice()
{
}

void btlVoicePartyMember::PlaySwitchVoice()
{
}

void btlVoicePartyMember::PlayShuffleVoice()
{
}

void btlVoicePartyMember::PlayBatonPassVoice()
{
}

void btlVoicePartyMember::PlayTargetVoice()
{
}

INCLUDE_ASM(_ZN19btlVoicePartyMember16PlayPersonaVoiceEPN3btl7PackageE);
void btlVoicePartyMember::PlaySurpriseVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 227, 0);
}

void btlVoicePartyMember::PlayFoeVoice()
{
}

void btlVoicePartyMember::PlayJokeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 228, 0);
}

void btlVoicePartyMember::PlayLaughVoice()
{
}

void btlVoicePartyMember::PlayNaviVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4102, 0);
}

void btlVoicePartyMember::PlayAttackVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 7, 0);
}

void btlVoicePartyMember::PlayAnalysisVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 12, 0);
}

void btlVoicePartyMember::PlayConfidenceVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 13, 0);
}

void btlVoicePartyMember::PlayFarewellVoice()
{
}
