#include "include_asm.h"
#include "app/battle/voice/btlVoicePartyMember.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN19btlVoicePartyMemberD0Ev);
INCLUDE_ASM(_ZN19btlVoicePartyMember14PlayStartVoiceEiPN3btl7PackageE);
void btlVoicePartyMember::PlayEscapeVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 3, 0);
}

void btlVoicePartyMember::PlayLevelUpVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 226, 0);
}

void btlVoicePartyMember::PlayVictoryVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 2, 0);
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

void btlVoicePartyMember::PlayHitVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 5, 0);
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

INCLUDE_ASM(_ZN19btlVoicePartyMember13PlayPainVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN19btlVoicePartyMember14PlayDyingVoiceEPN3btl7PackageE);
#ifdef NON_MATCHING
// 10/20 words differ
void btlVoicePartyMember::PlayKnockdownVoice(btl::Package *a0)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000)) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 8, 1);
}
#else
INCLUDE_ASM(_ZN19btlVoicePartyMember18PlayKnockdownVoiceEPN3btl7PackageE);
#endif

#ifdef NON_MATCHING
// 11/20 words differ
void btlVoicePartyMember::PlayRecoverVoice(btl::Package *a0)
{
    if ((datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) == 0)
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 9, 1);
}
#else
INCLUDE_ASM(_ZN19btlVoicePartyMember16PlayRecoverVoiceEPN3btl7PackageE);
#endif

void btlVoicePartyMember::PlayRetreatVoice()
{
}

INCLUDE_ASM(_ZN19btlVoicePartyMember14IsVoiceBlockedEv);
#ifdef NON_MATCHING
// 10/20 words differ
void btlVoicePartyMember::PlayCriticalVoice(btl::Package *a0)
{
    if ((datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) == 0)
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 11, 1);
}
#else
INCLUDE_ASM(_ZN19btlVoicePartyMember17PlayCriticalVoiceEPN3btl7PackageE);
#endif

INCLUDE_ASM(_ZN19btlVoicePartyMember17PlayWeaknessVoiceEPN3btl7PackageE);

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
void btlVoicePartyMember::PlaySurpriseVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 227, 0);
}

void btlVoicePartyMember::PlayFoeVoice()
{
}

void btlVoicePartyMember::PlayJokeVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 228, 0);
}

void btlVoicePartyMember::PlayLaughVoice()
{
}

INCLUDE_ASM(_ZN19btlVoicePartyMember13PlayNaviVoiceEPN3btl7PackageE);
void btlVoicePartyMember::PlayAttackVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 7, 0);
}

void btlVoicePartyMember::PlayAnalysisVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 12, 0);
}

void btlVoicePartyMember::PlayConfidenceVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 13, 0);
}

void btlVoicePartyMember::PlayFarewellVoice()
{
}
