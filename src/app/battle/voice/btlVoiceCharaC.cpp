#include "include_asm.h"
#include "app/battle/voice/btlVoiceCharaC.h"

INCLUDE_ASM(_ZN14btlVoiceCharaCD0Ev);

void btlVoiceCharaC::PlayEventVoice()
{
}

void btlVoiceCharaC::PlayStartVoice()
{
}

INCLUDE_ASM(_ZN14btlVoiceCharaC14PlaySkillVoiceEPN3btl7PackageEt);
INCLUDE_ASM(_ZN14btlVoiceCharaC16PlaySkillVoiceExEPN3btl7PackageEtb);
INCLUDE_ASM(_ZN14btlVoiceCharaC15PlayDamageVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlVoiceCharaC20PlayHeavyDamageVoiceEPN3btl7PackageE);

void btlVoiceCharaC::OnDamageEnd()
{
}

INCLUDE_ASM(_ZN14btlVoiceCharaC13PlayWeakVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlVoiceCharaC15PlayResistVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlVoiceCharaC15PlayAttackVoiceEPN3btl7PackageE);

void btlVoiceCharaC::OnAttackEnd()
{
}

void btlVoiceCharaC::OnFinish()
{
}

INCLUDE_ASM(_ZN14btlVoiceCharaC18PlayRandomHitVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlVoiceCharaC25PlayRandomHitVoiceDefaultEv);
INCLUDE_ASM(_ZN14btlVoiceCharaC14PlayGuardVoiceEPN3btl7PackageE);

void btlVoiceCharaC::OnGuardEnd()
{
}

INCLUDE_ASM(_ZN14btlVoiceCharaC23PlayRandomHitVoiceRetryEv);
INCLUDE_ASM(_ZN14btlVoiceCharaC14PlayDodgeVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlVoiceCharaC15PlayAllOutVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlVoiceCharaC21PlayRandomAllOutVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlVoiceCharaC23PlayRandomFollowupVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlVoiceCharaC16PlayVictoryVoiceEPN3btl7PackageE);

void btlVoiceCharaC::OnVictoryEnd()
{
}

void btlVoiceCharaC::OnDefeatEnd()
{
}

INCLUDE_ASM(_ZN14btlVoiceCharaC16PlayRetreatVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlVoiceCharaC17TryPlayLowHpVoiceEPN3btl7PackageE);

void btlVoiceCharaC::OnBattleEnd()
{
}
