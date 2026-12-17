#include "include_asm.h"
#include "app/battle/gameBtlVoiceParty.h"

INCLUDE_ASM(_ZN17gameBtlVoicePartyD0Ev); // void gameBtlVoiceParty::~gameBtlVoiceParty(gameBtlVoiceParty *this)
INCLUDE_ASM(_ZN17gameBtlVoiceParty15PlayAttackVoiceElPN3btl7PackageE); // void gameBtlVoiceParty::PlayAttackVoice(gameBtlVoiceParty *this, __int64, btl::Package *)
INCLUDE_ASM(_ZN17gameBtlVoiceParty14PlayStartVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayStartVoice(gameBtlVoiceParty *this, __int64 a2)
INCLUDE_ASM(_ZN17gameBtlVoiceParty14PlaySkillVoiceEPN3btl7PackageEt); // void gameBtlVoiceParty::PlaySkillVoice(gameBtlVoiceParty *this, btl::Package *, unsigned __int16)
INCLUDE_ASM(_ZN17gameBtlVoiceParty21PlaySkillVoiceFlaggedEPN3btl7PackageElc); // __int64 gameBtlVoiceParty::PlaySkillVoiceFlagged(gameBtlVoiceParty *this, __int64, __int64, char)
INCLUDE_ASM(_ZN17gameBtlVoiceParty12PlayHitVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayHitVoice(gameBtlVoiceParty *this, __int64 a2)
INCLUDE_ASM(_ZN17gameBtlVoiceParty17PlayCriticalVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayCriticalVoice(gameBtlVoiceParty *this, __int64 a2)
void gameBtlVoiceParty::OnTurnEnd()
{
}
INCLUDE_ASM(_ZN17gameBtlVoiceParty14PlayDodgeVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayDodgeVoice(gameBtlVoiceParty *this, __int64 a2)
INCLUDE_ASM(_ZN17gameBtlVoiceParty14PlayGuardVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayGuardVoice(gameBtlVoiceParty *this, __int64 a2)
INCLUDE_ASM(_ZN17gameBtlVoiceParty15PlayDamageVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayDamageVoice(gameBtlVoiceParty *this, btl::Package *)
void gameBtlVoiceParty::OnVoiceEnd()
{
}
void gameBtlVoiceParty::OnVoiceBegin()
{
}
INCLUDE_ASM(_ZN17gameBtlVoiceParty16PlayCounterVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayCounterVoice(gameBtlVoiceParty *this, btl::Package *)
INCLUDE_ASM(_ZN17gameBtlVoiceParty13PlayDownVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayDownVoice(gameBtlVoiceParty *this, btl::Package *)
void gameBtlVoiceParty::PlayReviveVoice()
{
}
void gameBtlVoiceParty::OnDownEnd()
{
}
INCLUDE_ASM(_ZN17gameBtlVoiceParty17CheckVoiceBlockedEv); // __int64 gameBtlVoiceParty::CheckVoiceBlocked(gameBtlVoiceParty *this)
INCLUDE_ASM(_ZN17gameBtlVoiceParty14PlayDeathVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayDeathVoice(gameBtlVoiceParty *this, btl::Package *)
INCLUDE_ASM(_ZN17gameBtlVoiceParty13PlayWeakVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayWeakVoice(gameBtlVoiceParty *this, btl::Package *)
INCLUDE_ASM(_ZN17gameBtlVoiceParty14PlayLowHpVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayLowHpVoice(gameBtlVoiceParty *this, btl::Package *)
INCLUDE_ASM(_ZN17gameBtlVoiceParty18PlayNearDeathVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayNearDeathVoice(gameBtlVoiceParty *this, btl::Package *)
INCLUDE_ASM(_ZN17gameBtlVoiceParty15PlayEscapeVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayEscapeVoice(gameBtlVoiceParty *this, __int64 a2)
void gameBtlVoiceParty::OnBattleEnd()
{
}
void gameBtlVoiceParty::OnBattleResult()
{
}
INCLUDE_ASM(_ZN17gameBtlVoiceParty16PlayVictoryVoiceEPN3btl7PackageE); // void gameBtlVoiceParty::PlayVictoryVoice(gameBtlVoiceParty *this, __int64 a2)
INCLUDE_ASM(_ZN17gameBtlVoiceParty16TryPlayIdleVoiceEPN3btl7PackageE); // __int64 gameBtlVoiceParty::TryPlayIdleVoice(gameBtlVoiceParty *this, btl::Package *)
void gameBtlVoiceParty::OnVoiceReset()
{
}
