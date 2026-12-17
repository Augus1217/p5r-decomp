#include "include_asm.h"
#include "app/battle/gameBtlVoiceUnit.h"

INCLUDE_ASM(_ZN16gameBtlVoiceUnitD0Ev); // void gameBtlVoiceUnit::~gameBtlVoiceUnit(gameBtlVoiceUnit *this)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit18PlayEncounterVoiceElPN3btl7PackageE); // void gameBtlVoiceUnit::PlayEncounterVoice(gameBtlVoiceUnit *this, __int64, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit18PlayAdvantageVoiceEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayAdvantageVoice(gameBtlVoiceUnit *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit16PlayMessageVoiceEPN3btl7PackageEs); // void gameBtlVoiceUnit::PlayMessageVoice(gameBtlVoiceUnit *this, btl::Package *, __int16)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit24PlayMessageVoiceWithFlagEllc); // __int64 gameBtlVoiceUnit::PlayMessageVoiceWithFlag(gameBtlVoiceUnit *this, __int64, __int64, char)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit15PlayAttackVoiceEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayAttackVoice(gameBtlVoiceUnit *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit13PlayMissVoiceEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayMissVoice(gameBtlVoiceUnit *this, btl::Package *)
void gameBtlVoiceUnit::OnBattleEnd()
{
}
INCLUDE_ASM(_ZN16gameBtlVoiceUnit14PlayDodgeVoiceEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayDodgeVoice(gameBtlVoiceUnit *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit15PlayDamageVoiceEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayDamageVoice(gameBtlVoiceUnit *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit17PlayCriticalVoiceEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayCriticalVoice(gameBtlVoiceUnit *this, btl::Package *)
void gameBtlVoiceUnit::OnReset()
{
}
void gameBtlVoiceUnit::OnTurnEnd()
{
}
INCLUDE_ASM(_ZN16gameBtlVoiceUnit21PlayRandomAttackVoiceEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayRandomAttackVoice(gameBtlVoiceUnit *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit14PlayGuardVoiceEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayGuardVoice(gameBtlVoiceUnit *this, btl::Package *)
void gameBtlVoiceUnit::OnGuardEnd()
{
}
void gameBtlVoiceUnit::OnCancel()
{
}
INCLUDE_ASM(_ZN16gameBtlVoiceUnit21CallRandomAttackVoiceEv); // __int64 gameBtlVoiceUnit::CallRandomAttackVoice(gameBtlVoiceUnit *this)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit13PlayHealVoiceEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayHealVoice(gameBtlVoiceUnit *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit13PlayItemVoiceEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayItemVoice(gameBtlVoiceUnit *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit20PlayRandomGuardVoiceEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayRandomGuardVoice(gameBtlVoiceUnit *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit23PlayRandomGuardVoiceAltEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayRandomGuardVoiceAlt(gameBtlVoiceUnit *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit14PlayDeathVoiceEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayDeathVoice(gameBtlVoiceUnit *this, btl::Package *)
void gameBtlVoiceUnit::OnPause()
{
}
void gameBtlVoiceUnit::OnResume()
{
}
INCLUDE_ASM(_ZN16gameBtlVoiceUnit14PlayStartVoiceEPN3btl7PackageE); // void gameBtlVoiceUnit::PlayStartVoice(gameBtlVoiceUnit *this, __int64 a2)
INCLUDE_ASM(_ZN16gameBtlVoiceUnit14PlayDyingVoiceEPN3btl7PackageE); // __int64 gameBtlVoiceUnit::PlayDyingVoice(gameBtlVoiceUnit *this, btl::Package *)
void gameBtlVoiceUnit::OnFinish()
{
}
