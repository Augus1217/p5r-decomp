#include "include_asm.h"
#include "app/battle/gameBtlVoicePartyMember.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN23gameBtlVoicePartyMemberD0Ev);
INCLUDE_ASM(_ZN23gameBtlVoicePartyMember14PlayEventVoiceElPN3btl7PackageE);
void gameBtlVoicePartyMember::PlayStartVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 2, 0);
}

INCLUDE_ASM(_ZN23gameBtlVoicePartyMember16PlayMessageVoiceEPN3btl7PackageEs);
INCLUDE_ASM(_ZN23gameBtlVoicePartyMember20PlayMessageVoiceFlagEllc);
void gameBtlVoicePartyMember::PlayDamageVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 14, 0);
}

void gameBtlVoicePartyMember::PlayDownVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 15, 0);
}

void gameBtlVoicePartyMember::ResetVoice()
{
}

void gameBtlVoicePartyMember::PlayRecoverVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 16, 0);
}

void gameBtlVoicePartyMember::PlayAttackVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 17, 0);
}

void gameBtlVoicePartyMember::PlayPackageVoice(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

void gameBtlVoicePartyMember::EndVoice()
{
}

void gameBtlVoicePartyMember::ClearVoice()
{
}

INCLUDE_ASM(_ZN23gameBtlVoicePartyMember14PlaySkillVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN23gameBtlVoicePartyMember11UpdateVoiceEv);
INCLUDE_ASM(_ZN23gameBtlVoicePartyMember13PlayItemVoiceEPN3btl7PackageE);

void gameBtlVoicePartyMember::StopVoice()
{
}

void gameBtlVoicePartyMember::PauseVoice()
{
}

void gameBtlVoicePartyMember::PlayGuardVoice(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 1);
}

INCLUDE_ASM(_ZN23gameBtlVoicePartyMember17PlayCriticalVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN23gameBtlVoicePartyMember17PlayWeaknessVoiceEPN3btl7PackageE);
void gameBtlVoicePartyMember::PlayDodgeVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 24, 0);
}

void gameBtlVoicePartyMember::BeginVoice()
{
}

void gameBtlVoicePartyMember::FinishVoice()
{
}

void gameBtlVoicePartyMember::PlayVictoryVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1, 0);
}

INCLUDE_ASM(_ZN23gameBtlVoicePartyMember16PlayRetreatVoiceEPN3btl7PackageE);

void gameBtlVoicePartyMember::SkipVoice()
{
}
