#include "include_asm.h"
#include "app/battle/voice/btlVoicePartyCommand.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN20btlVoicePartyCommandD0Ev);
INCLUDE_ASM(_ZN20btlVoicePartyCommand18PlayEncounterVoiceElPN3btl7PackageE);
void btlVoicePartyCommand::PlayAmbushVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 29, 0);
}

void btlVoicePartyCommand::PlayMessageVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 30, 0);
}

INCLUDE_ASM(_ZN20btlVoicePartyCommand20PlayMessageVoiceFlagEllc);

void btlVoicePartyCommand::PlayTurnStartVoice(btl::Package*)
{
}

void btlVoicePartyCommand::PlayTurnEndVoice(btl::Package*)
{
}

void btlVoicePartyCommand::PlayWaitVoice()
{
}

void btlVoicePartyCommand::PlayIdleVoice(btl::Package*)
{
}

void btlVoicePartyCommand::PlayCommandVoice(btl::Package*)
{
}

void btlVoicePartyCommand::PlaySelectVoice(btl::Package*)
{
}

void btlVoicePartyCommand::PlayCancelVoice()
{
}

INCLUDE_ASM(_ZN20btlVoicePartyCommand14PlayDodgeVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoicePartyCommand14PlayGuardVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoicePartyCommand15PlayAttackVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoicePartyCommand14PlaySkillVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoicePartyCommand14PlayMagicVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoicePartyCommand13PlayItemVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoicePartyCommand12PlayGunVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoicePartyCommand17PlayCriticalVoiceEPN3btl7PackageE);

void btlVoicePartyCommand::PlayHitVoice()
{
}

INCLUDE_ASM(_ZN20btlVoicePartyCommand15PlayDamageVoiceEPN3btl7PackageE);
void btlVoicePartyCommand::PlayPainVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 31, 0);
}

INCLUDE_ASM(_ZN20btlVoicePartyCommand13PlayWeakVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoicePartyCommand15PlayResistVoiceEPN3btl7PackageE);
void btlVoicePartyCommand::PlayNullVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 35, 0);
}

INCLUDE_ASM(_ZN20btlVoicePartyCommand16PlayRecoverVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoicePartyCommand13PlayHealVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoicePartyCommand15PlayRandomVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoicePartyCommand15PlayStatusVoiceEPN3btl7PackageE);
void btlVoicePartyCommand::PlayEscapeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 27, 0);
}

void btlVoicePartyCommand::PlayDownVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 37, 0);
}

void btlVoicePartyCommand::PlayRevivalVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 38, 0);
}

void btlVoicePartyCommand::PlayWinVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 39, 0);
}

void btlVoicePartyCommand::PlayLoseVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 40, 0);
}

void btlVoicePartyCommand::PlayAllOutVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 41, 0);
}

void btlVoicePartyCommand::PlayFollowUpVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 42, 0);
}

void btlVoicePartyCommand::PlayBatonPassVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 43, 0);
}

INCLUDE_ASM(_ZN20btlVoicePartyCommand16PlayTheurgyVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN20btlVoicePartyCommand14PlayRallyVoiceEPN3btl7PackageE);
