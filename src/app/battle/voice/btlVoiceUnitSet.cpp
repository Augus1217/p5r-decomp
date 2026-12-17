#include "include_asm.h"
#include "app/battle/voice/btlVoiceUnitSet.h"

INCLUDE_ASM(_ZN15btlVoiceUnitSetD0Ev); // __int64 btlVoiceUnitSet::~btlVoiceUnitSet(btlVoiceUnitSet *this)
void btlVoiceUnitSet::OnBattleStart()
{
}
INCLUDE_ASM(_ZN15btlVoiceUnitSet11OnTurnStartEPN3btl7PackageE); // void btlVoiceUnitSet::OnTurnStart(btlVoiceUnitSet *this, __int64 a2)
INCLUDE_ASM(_ZN15btlVoiceUnitSet10OnUseSkillEPN3btl7PackageEt); // void btlVoiceUnitSet::OnUseSkill(btlVoiceUnitSet *this, btl::Package *, unsigned __int16)
INCLUDE_ASM(_ZN15btlVoiceUnitSet14OnUseSkillFlagEllc); // __int64 btlVoiceUnitSet::OnUseSkillFlag(btlVoiceUnitSet *this, __int64, __int64, char)
INCLUDE_ASM(_ZN15btlVoiceUnitSet8OnAttackEPN3btl7PackageE); // void btlVoiceUnitSet::OnAttack(btlVoiceUnitSet *this, __int64 a2)
INCLUDE_ASM(_ZN15btlVoiceUnitSet8OnDamageEPN3btl7PackageE); // void btlVoiceUnitSet::OnDamage(btlVoiceUnitSet *this, __int64 a2)
void btlVoiceUnitSet::OnGuard()
{
}
INCLUDE_ASM(_ZN15btlVoiceUnitSet10OnCriticalEPN3btl7PackageE); // void btlVoiceUnitSet::OnCritical(btlVoiceUnitSet *this, __int64 a2)
INCLUDE_ASM(_ZN15btlVoiceUnitSet10OnWeaknessEPN3btl7PackageE); // void btlVoiceUnitSet::OnWeakness(btlVoiceUnitSet *this, __int64 a2)
INCLUDE_ASM(_ZN15btlVoiceUnitSet7OnDodgeEPN3btl7PackageE); // void btlVoiceUnitSet::OnDodge(btlVoiceUnitSet *this, btl::Package *)
void btlVoiceUnitSet::OnMiss()
{
}
void btlVoiceUnitSet::OnBuff()
{
}
INCLUDE_ASM(_ZN15btlVoiceUnitSet6OnHealEPN3btl7PackageE); // void btlVoiceUnitSet::OnHeal(btlVoiceUnitSet *this, __int64 a2)
INCLUDE_ASM(_ZN15btlVoiceUnitSet8OnHealedEv); // __int64 btlVoiceUnitSet::OnHealed(btlVoiceUnitSet *this)
INCLUDE_ASM(_ZN15btlVoiceUnitSet8OnDefeatEPN3btl7PackageE); // void btlVoiceUnitSet::OnDefeat(btlVoiceUnitSet *this, __int64 a2)
void btlVoiceUnitSet::OnRevive()
{
}
INCLUDE_ASM(_ZN15btlVoiceUnitSet17CheckVoiceBlockedEv); // __int64 btlVoiceUnitSet::CheckVoiceBlocked(btlVoiceUnitSet *this)
INCLUDE_ASM(_ZN15btlVoiceUnitSet12OnAllyAttackEPN3btl7PackageE); // void btlVoiceUnitSet::OnAllyAttack(btlVoiceUnitSet *this, __int64 a2)
INCLUDE_ASM(_ZN15btlVoiceUnitSet12OnAllyDamageEPN3btl7PackageE); // void btlVoiceUnitSet::OnAllyDamage(btlVoiceUnitSet *this, btl::Package *)
INCLUDE_ASM(_ZN15btlVoiceUnitSet14OnAllyCriticalEPN3btl7PackageE); // void btlVoiceUnitSet::OnAllyCritical(btlVoiceUnitSet *this, btl::Package *)
INCLUDE_ASM(_ZN15btlVoiceUnitSet11OnAllyDodgeEPN3btl7PackageE); // void btlVoiceUnitSet::OnAllyDodge(btlVoiceUnitSet *this, btl::Package *)
void btlVoiceUnitSet::OnAllyHeal()
{
}
void btlVoiceUnitSet::OnAllyDown()
{
}
void btlVoiceUnitSet::OnAllyRevive()
{
}
INCLUDE_ASM(_ZN15btlVoiceUnitSet6OnJoinEPN3btl7PackageE); // void btlVoiceUnitSet::OnJoin(btlVoiceUnitSet *this, __int64 a2)
INCLUDE_ASM(_ZN15btlVoiceUnitSet16TryPlayIdleVoiceEPN3btl7PackageE); // __int64 btlVoiceUnitSet::TryPlayIdleVoice(btlVoiceUnitSet *this, btl::Package *)
void btlVoiceUnitSet::OnBattleFinish()
{
}
