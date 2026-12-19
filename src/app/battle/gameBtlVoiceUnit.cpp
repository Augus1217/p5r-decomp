#include "include_asm.h"
#include "app/battle/gameBtlVoiceUnit.h"

INCLUDE_ASM(_ZN16gameBtlVoiceUnitD0Ev);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit18PlayEncounterVoiceElPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit18PlayAdvantageVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit16PlayMessageVoiceEPN3btl7PackageEs);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit24PlayMessageVoiceWithFlagEllc);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit15PlayAttackVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit13PlayMissVoiceEPN3btl7PackageE);

void gameBtlVoiceUnit::OnBattleEnd()
{
}

INCLUDE_ASM(_ZN16gameBtlVoiceUnit14PlayDodgeVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit15PlayDamageVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit17PlayCriticalVoiceEPN3btl7PackageE);

void gameBtlVoiceUnit::OnReset()
{
}

void gameBtlVoiceUnit::OnTurnEnd()
{
}

INCLUDE_ASM(_ZN16gameBtlVoiceUnit21PlayRandomAttackVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit14PlayGuardVoiceEPN3btl7PackageE);

void gameBtlVoiceUnit::OnGuardEnd()
{
}

void gameBtlVoiceUnit::OnCancel()
{
}

INCLUDE_ASM(_ZN16gameBtlVoiceUnit21CallRandomAttackVoiceEv);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit13PlayHealVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit13PlayItemVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit20PlayRandomGuardVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit23PlayRandomGuardVoiceAltEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit14PlayDeathVoiceEPN3btl7PackageE);

void gameBtlVoiceUnit::OnPause()
{
}

void gameBtlVoiceUnit::OnResume()
{
}

INCLUDE_ASM(_ZN16gameBtlVoiceUnit14PlayStartVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit14PlayDyingVoiceEPN3btl7PackageE);

void gameBtlVoiceUnit::OnFinish()
{
}
