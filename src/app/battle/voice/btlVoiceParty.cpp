#include "include_asm.h"
#include "app/battle/voice/btlVoiceParty.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN13btlVoicePartyD0Ev);
INCLUDE_ASM(_ZN13btlVoiceParty17PlayVoiceOnActionEiPN3btl7PackageE);
void btlVoiceParty::PlayVoiceOnSelectTarget(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 23, 0);
}

INCLUDE_ASM(_ZN13btlVoiceParty18PlayVoiceOnOneMoreEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty23PlayVoiceOnAllOutAttackEPN3btl7PackageE);
void btlVoiceParty::PlayVoiceOnBatonPass(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 103, 0);
}

void btlVoiceParty::PlayVoiceOnTurnStart(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 22, 0);
}

INCLUDE_ASM(_ZN13btlVoiceParty20PlayVoiceOnSkillCastEPN3btl7PackageEtc);
INCLUDE_ASM(_ZN13btlVoiceParty19PlayVoiceOnSkillUseEPN3btl7PackageEtcc);

void btlVoiceParty::PlayVoiceOnGuard()
{
}

INCLUDE_ASM(_ZN13btlVoiceParty24PlayVoiceOnSupportResultEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty25PlayVoiceOnEncounterStartEPN3btl7PackageE);

void btlVoiceParty::PlayVoiceOnDodge()
{
}

void btlVoiceParty::PlayVoiceOnMiss()
{
}

void btlVoiceParty::PlayVoiceOnHit(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 31, 0);
}

void btlVoiceParty::PlayVoiceOnCritical(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 25, 0);
}

void btlVoiceParty::PlayVoiceOnWeaknessHit(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 62, 0);
}

void btlVoiceParty::PlayVoiceOnRevive()
{
}

INCLUDE_ASM(_ZN13btlVoiceParty17PlayVoiceOnDamageEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty24PlayVoiceOnDamageDefaultEv);
INCLUDE_ASM(_ZN13btlVoiceParty22PlayVoiceOnDamageLightEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty22PlayVoiceOnDamageHeavyEPN3btl7PackageE);

void btlVoiceParty::PlayVoiceOnKnockdown()
{
}

INCLUDE_ASM(_ZN13btlVoiceParty15PlayVoiceOnDownEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty29PlayVoiceOnEncounterAdvantageEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty32PlayVoiceOnEncounterDisadvantageEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty27PlayVoiceOnBadStatusInflictEPN3btl7PackageEi);
INCLUDE_ASM(_ZN13btlVoiceParty18PlayVoiceOnItemUseEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty19PlayVoiceOnItemHealEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty24PlayVoiceOnEscapeSuccessEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty21PlayVoiceOnEscapeFailEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty20PlayVoiceOnEscapeTryEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty20PlayVoiceOnBadStatusEPN3btl7PackageE);
void btlVoiceParty::PlayVoiceOnSwapIn(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 104, 0);
}

INCLUDE_ASM(_ZN13btlVoiceParty21PlayVoiceOnGuardBreakEPN3btl7PackageE);
void btlVoiceParty::PlayVoiceOnTalk(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 34, 0);
}

void btlVoiceParty::PlayVoiceOnNegotiate(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 35, 0);
}

void btlVoiceParty::PlayVoiceOnHold(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 33, 0);
}

void btlVoiceParty::PlayVoiceOnCheer(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 52, 0);
}

void btlVoiceParty::PlayVoiceOnTease(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 53, 0);
}
