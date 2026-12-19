#include "include_asm.h"
#include "app/battle/voice/btlVoiceActionCycle.h"

INCLUDE_ASM(_ZN19btlVoiceActionCycleD0Ev);
INCLUDE_ASM(_ZN19btlVoiceActionCycle14PlayStartVoiceElPN3btl7PackageE);
INCLUDE_ASM(_ZN19btlVoiceActionCycle14PlayFirstVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN19btlVoiceActionCycle14PlaySkillVoiceEPN3btl7PackageEs);
INCLUDE_ASM(_ZN19btlVoiceActionCycle18PlaySkillVoiceFlagEllc);
INCLUDE_ASM(_ZN19btlVoiceActionCycle15PlayAttackVoiceEl);
INCLUDE_ASM(_ZN19btlVoiceActionCycle17PlayCriticalVoiceEl);

void btlVoiceActionCycle::OnTurnStart()
{
}

INCLUDE_ASM(_ZN19btlVoiceActionCycle13PlayMissVoiceEl);
INCLUDE_ASM(_ZN19btlVoiceActionCycle13PlayWeakVoiceEl);

void btlVoiceActionCycle::OnTurnEnd()
{
}

void btlVoiceActionCycle::OnDown()
{
}

void btlVoiceActionCycle::OnRevive()
{
}

INCLUDE_ASM(_ZN19btlVoiceActionCycle15PlayRandomVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN19btlVoiceActionCycle14PlayDodgeVoiceEl);
INCLUDE_ASM(_ZN19btlVoiceActionCycle22PlayRandomVoiceDefaultEv);

void btlVoiceActionCycle::OnEscape()
{
}

INCLUDE_ASM(_ZN19btlVoiceActionCycle18PlayRandomVoiceAltEv);
INCLUDE_ASM(_ZN19btlVoiceActionCycle13PlayKillVoiceEl);
INCLUDE_ASM(_ZN19btlVoiceActionCycle20PlayAlternatingVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN19btlVoiceActionCycle16PlayRandomVoiceAEPN3btl7PackageE);
INCLUDE_ASM(_ZN19btlVoiceActionCycle16PlayRandomVoiceBEPN3btl7PackageE);
INCLUDE_ASM(_ZN19btlVoiceActionCycle13PlayHealVoiceEl);

void btlVoiceActionCycle::OnJoin()
{
}

void btlVoiceActionCycle::OnLeave()
{
}

INCLUDE_ASM(_ZN19btlVoiceActionCycle13PlayIdleVoiceEl);
INCLUDE_ASM(_ZN19btlVoiceActionCycle19TryPlayMessageVoiceEPN3btl7PackageE);

void btlVoiceActionCycle::OnBattleEnd()
{
}
