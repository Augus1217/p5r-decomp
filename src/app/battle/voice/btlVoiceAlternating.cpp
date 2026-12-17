#include "include_asm.h"
#include "app/battle/voice/btlVoiceAlternating.h"

INCLUDE_ASM(_ZN19btlVoiceAlternatingD0Ev); // void btlVoiceAlternating::~btlVoiceAlternating(btlVoiceAlternating *this)
void btlVoiceAlternating::PlayEncounterVoice()
{
}
void btlVoiceAlternating::PlayStartVoice()
{
}
void btlVoiceAlternating::PlaySkillVoiceCase()
{
}
INCLUDE_ASM(_ZN19btlVoiceAlternating14PlaySkillVoiceEllc); // __int64 btlVoiceAlternating::PlaySkillVoice(btlVoiceAlternating *this, __int64, __int64, char)
INCLUDE_ASM(_ZN19btlVoiceAlternating15PlayAttackVoiceEPN3btl7PackageE); // void btlVoiceAlternating::PlayAttackVoice(btlVoiceAlternating *this, __int64 a2)
INCLUDE_ASM(_ZN19btlVoiceAlternating17PlayCriticalVoiceEPN3btl7PackageE); // void btlVoiceAlternating::PlayCriticalVoice(btlVoiceAlternating *this, __int64 a2)
void btlVoiceAlternating::OnAttackEnd()
{
}
INCLUDE_ASM(_ZN19btlVoiceAlternating17PlayWeaknessVoiceEPN3btl7PackageE); // void btlVoiceAlternating::PlayWeaknessVoice(btlVoiceAlternating *this, __int64 a2)
INCLUDE_ASM(_ZN19btlVoiceAlternating13PlayMissVoiceEPN3btl7PackageE); // void btlVoiceAlternating::PlayMissVoice(btlVoiceAlternating *this, __int64 a2)
INCLUDE_ASM(_ZN19btlVoiceAlternating13PlayHurtVoiceEPN3btl7PackageE); // void btlVoiceAlternating::PlayHurtVoice(btlVoiceAlternating *this, btl::Package *)
void btlVoiceAlternating::OnHurtEnd()
{
}
void btlVoiceAlternating::OnDownEnd()
{
}
INCLUDE_ASM(_ZN19btlVoiceAlternating14PlayDyingVoiceEPN3btl7PackageE); // void btlVoiceAlternating::PlayDyingVoice(btlVoiceAlternating *this, btl::Package *)
INCLUDE_ASM(_ZN19btlVoiceAlternating13PlayDownVoiceEv); // __int64 btlVoiceAlternating::PlayDownVoice(btlVoiceAlternating *this)
INCLUDE_ASM(_ZN19btlVoiceAlternating16PlayRecoverVoiceEPN3btl7PackageE); // void btlVoiceAlternating::PlayRecoverVoice(btlVoiceAlternating *this, __int64 a2)
void btlVoiceAlternating::OnRecoverEnd()
{
}
INCLUDE_ASM(_ZN19btlVoiceAlternating15PlayStatusVoiceEPN3btl7PackageE); // void btlVoiceAlternating::PlayStatusVoice(btlVoiceAlternating *this, __int64 a2)
INCLUDE_ASM(_ZN19btlVoiceAlternating15PlayAllOutVoiceEPN3btl7PackageE); // void btlVoiceAlternating::PlayAllOutVoice(btlVoiceAlternating *this, btl::Package *)
void btlVoiceAlternating::PlayHoldUpVoice()
{
}
void btlVoiceAlternating::PlayPersonaVoice()
{
}
INCLUDE_ASM(_ZN19btlVoiceAlternating14PlayGuardVoiceEPN3btl7PackageE); // void btlVoiceAlternating::PlayGuardVoice(btlVoiceAlternating *this, __int64 a2)
void btlVoiceAlternating::PlayAdvantageVoice()
{
}
void btlVoiceAlternating::PlayDisadvantageVoice()
{
}
INCLUDE_ASM(_ZN19btlVoiceAlternating19PlayPreemptiveVoiceEPN3btl7PackageE); // void btlVoiceAlternating::PlayPreemptiveVoice(btlVoiceAlternating *this, __int64 a2)
INCLUDE_ASM(_ZN19btlVoiceAlternating16TryPlayIdleVoiceEPN3btl7PackageE); // __int64 btlVoiceAlternating::TryPlayIdleVoice(btlVoiceAlternating *this, btl::Package *)
void btlVoiceAlternating::OnBattleEnd()
{
}
