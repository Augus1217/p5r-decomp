#include "include_asm.h"
#include "app/battle/voice/btlVoiceActionCycle.h"

INCLUDE_ASM(_ZN19btlVoiceActionCycleD0Ev); // void btlVoiceActionCycle::~btlVoiceActionCycle(btlVoiceActionCycle *this)
INCLUDE_ASM(_ZN19btlVoiceActionCycle14PlayStartVoiceElPN3btl7PackageE); // void btlVoiceActionCycle::PlayStartVoice(btlVoiceActionCycle *this, __int64, btl::Package *)
INCLUDE_ASM(_ZN19btlVoiceActionCycle14PlayFirstVoiceEPN3btl7PackageE); // void btlVoiceActionCycle::PlayFirstVoice(btlVoiceActionCycle *this, btl::Package *)
INCLUDE_ASM(_ZN19btlVoiceActionCycle14PlaySkillVoiceEPN3btl7PackageEs); // void btlVoiceActionCycle::PlaySkillVoice(btlVoiceActionCycle *this, btl::Package *, __int16)
INCLUDE_ASM(_ZN19btlVoiceActionCycle18PlaySkillVoiceFlagEllc); // __int64 btlVoiceActionCycle::PlaySkillVoiceFlag(btlVoiceActionCycle *this, __int64, __int64, char)
INCLUDE_ASM(_ZN19btlVoiceActionCycle15PlayAttackVoiceEl); // void btlVoiceActionCycle::PlayAttackVoice(btlVoiceActionCycle *this, __int64 a2)
INCLUDE_ASM(_ZN19btlVoiceActionCycle17PlayCriticalVoiceEl); // void btlVoiceActionCycle::PlayCriticalVoice(btlVoiceActionCycle *this, __int64 a2)
void btlVoiceActionCycle::OnTurnStart()
{
}
INCLUDE_ASM(_ZN19btlVoiceActionCycle13PlayMissVoiceEl); // void btlVoiceActionCycle::PlayMissVoice(btlVoiceActionCycle *this, __int64 a2)
INCLUDE_ASM(_ZN19btlVoiceActionCycle13PlayWeakVoiceEl); // void btlVoiceActionCycle::PlayWeakVoice(btlVoiceActionCycle *this, __int64 a2)
void btlVoiceActionCycle::OnTurnEnd()
{
}
void btlVoiceActionCycle::OnDown()
{
}
void btlVoiceActionCycle::OnRevive()
{
}
INCLUDE_ASM(_ZN19btlVoiceActionCycle15PlayRandomVoiceEPN3btl7PackageE); // void btlVoiceActionCycle::PlayRandomVoice(btlVoiceActionCycle *this, btl::Package *)
INCLUDE_ASM(_ZN19btlVoiceActionCycle14PlayDodgeVoiceEl); // void btlVoiceActionCycle::PlayDodgeVoice(btlVoiceActionCycle *this, __int64 a2)
INCLUDE_ASM(_ZN19btlVoiceActionCycle22PlayRandomVoiceDefaultEv); // __int64 btlVoiceActionCycle::PlayRandomVoiceDefault(btlVoiceActionCycle *this)
void btlVoiceActionCycle::OnEscape()
{
}
INCLUDE_ASM(_ZN19btlVoiceActionCycle18PlayRandomVoiceAltEv); // __int64 btlVoiceActionCycle::PlayRandomVoiceAlt(btlVoiceActionCycle *this)
INCLUDE_ASM(_ZN19btlVoiceActionCycle13PlayKillVoiceEl); // void btlVoiceActionCycle::PlayKillVoice(btlVoiceActionCycle *this, __int64 a2)
INCLUDE_ASM(_ZN19btlVoiceActionCycle20PlayAlternatingVoiceEPN3btl7PackageE); // void btlVoiceActionCycle::PlayAlternatingVoice(btlVoiceActionCycle *this, btl::Package *)
INCLUDE_ASM(_ZN19btlVoiceActionCycle16PlayRandomVoiceAEPN3btl7PackageE); // void btlVoiceActionCycle::PlayRandomVoiceA(btlVoiceActionCycle *this, btl::Package *)
INCLUDE_ASM(_ZN19btlVoiceActionCycle16PlayRandomVoiceBEPN3btl7PackageE); // void btlVoiceActionCycle::PlayRandomVoiceB(btlVoiceActionCycle *this, btl::Package *)
INCLUDE_ASM(_ZN19btlVoiceActionCycle13PlayHealVoiceEl); // void btlVoiceActionCycle::PlayHealVoice(btlVoiceActionCycle *this, __int64 a2)
void btlVoiceActionCycle::OnJoin()
{
}
void btlVoiceActionCycle::OnLeave()
{
}
INCLUDE_ASM(_ZN19btlVoiceActionCycle13PlayIdleVoiceEl); // void btlVoiceActionCycle::PlayIdleVoice(btlVoiceActionCycle *this, __int64 a2)
INCLUDE_ASM(_ZN19btlVoiceActionCycle19TryPlayMessageVoiceEPN3btl7PackageE); // __int64 btlVoiceActionCycle::TryPlayMessageVoice(btlVoiceActionCycle *this, btl::Package *)
void btlVoiceActionCycle::OnBattleEnd()
{
}
