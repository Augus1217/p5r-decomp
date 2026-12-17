#include "include_asm.h"
#include "app/battle/voice/btlVoiceCharaC.h"

INCLUDE_ASM(_ZN14btlVoiceCharaCD0Ev); // void btlVoiceCharaC::~btlVoiceCharaC(btlVoiceCharaC *this)
void btlVoiceCharaC::PlayEventVoice()
{
}
void btlVoiceCharaC::PlayStartVoice()
{
}
INCLUDE_ASM(_ZN14btlVoiceCharaC14PlaySkillVoiceEPN3btl7PackageEt); // void btlVoiceCharaC::PlaySkillVoice(btlVoiceCharaC *this, btl::Package *, unsigned __int16)
INCLUDE_ASM(_ZN14btlVoiceCharaC16PlaySkillVoiceExEPN3btl7PackageEtb); // __int64 btlVoiceCharaC::PlaySkillVoiceEx(btlVoiceCharaC *this, __int64, __int64, char)
INCLUDE_ASM(_ZN14btlVoiceCharaC15PlayDamageVoiceEPN3btl7PackageE); // void btlVoiceCharaC::PlayDamageVoice(btlVoiceCharaC *this, __int64 a2)
INCLUDE_ASM(_ZN14btlVoiceCharaC20PlayHeavyDamageVoiceEPN3btl7PackageE); // void btlVoiceCharaC::PlayHeavyDamageVoice(btlVoiceCharaC *this, __int64 a2)
void btlVoiceCharaC::OnDamageEnd()
{
}
INCLUDE_ASM(_ZN14btlVoiceCharaC13PlayWeakVoiceEPN3btl7PackageE); // void btlVoiceCharaC::PlayWeakVoice(btlVoiceCharaC *this, __int64 a2)
INCLUDE_ASM(_ZN14btlVoiceCharaC15PlayResistVoiceEPN3btl7PackageE); // void btlVoiceCharaC::PlayResistVoice(btlVoiceCharaC *this, __int64 a2)
INCLUDE_ASM(_ZN14btlVoiceCharaC15PlayAttackVoiceEPN3btl7PackageE); // void btlVoiceCharaC::PlayAttackVoice(btlVoiceCharaC *this, btl::Package *)
void btlVoiceCharaC::OnAttackEnd()
{
}
void btlVoiceCharaC::OnFinish()
{
}
INCLUDE_ASM(_ZN14btlVoiceCharaC18PlayRandomHitVoiceEPN3btl7PackageE); // void btlVoiceCharaC::PlayRandomHitVoice(btlVoiceCharaC *this, btl::Package *)
INCLUDE_ASM(_ZN14btlVoiceCharaC25PlayRandomHitVoiceDefaultEv); // __int64 btlVoiceCharaC::PlayRandomHitVoiceDefault(btlVoiceCharaC *this)
INCLUDE_ASM(_ZN14btlVoiceCharaC14PlayGuardVoiceEPN3btl7PackageE); // void btlVoiceCharaC::PlayGuardVoice(btlVoiceCharaC *this, __int64 a2)
void btlVoiceCharaC::OnGuardEnd()
{
}
INCLUDE_ASM(_ZN14btlVoiceCharaC23PlayRandomHitVoiceRetryEv); // __int64 btlVoiceCharaC::PlayRandomHitVoiceRetry(btlVoiceCharaC *this)
INCLUDE_ASM(_ZN14btlVoiceCharaC14PlayDodgeVoiceEPN3btl7PackageE); // void btlVoiceCharaC::PlayDodgeVoice(btlVoiceCharaC *this, __int64 a2)
INCLUDE_ASM(_ZN14btlVoiceCharaC15PlayAllOutVoiceEPN3btl7PackageE); // void btlVoiceCharaC::PlayAllOutVoice(btlVoiceCharaC *this, btl::Package *)
INCLUDE_ASM(_ZN14btlVoiceCharaC21PlayRandomAllOutVoiceEPN3btl7PackageE); // void btlVoiceCharaC::PlayRandomAllOutVoice(btlVoiceCharaC *this, btl::Package *)
INCLUDE_ASM(_ZN14btlVoiceCharaC23PlayRandomFollowupVoiceEPN3btl7PackageE); // void btlVoiceCharaC::PlayRandomFollowupVoice(btlVoiceCharaC *this, btl::Package *)
INCLUDE_ASM(_ZN14btlVoiceCharaC16PlayVictoryVoiceEPN3btl7PackageE); // void btlVoiceCharaC::PlayVictoryVoice(btlVoiceCharaC *this, __int64 a2)
void btlVoiceCharaC::OnVictoryEnd()
{
}
void btlVoiceCharaC::OnDefeatEnd()
{
}
INCLUDE_ASM(_ZN14btlVoiceCharaC16PlayRetreatVoiceEPN3btl7PackageE); // void btlVoiceCharaC::PlayRetreatVoice(btlVoiceCharaC *this, __int64 a2)
INCLUDE_ASM(_ZN14btlVoiceCharaC17TryPlayLowHpVoiceEPN3btl7PackageE); // __int64 btlVoiceCharaC::TryPlayLowHpVoice(btlVoiceCharaC *this, btl::Package *)
void btlVoiceCharaC::OnBattleEnd()
{
}
