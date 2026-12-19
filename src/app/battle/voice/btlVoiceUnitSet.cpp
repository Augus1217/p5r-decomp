#include "include_asm.h"
#include "app/battle/voice/btlVoiceUnitSet.h"

INCLUDE_ASM(_ZN15btlVoiceUnitSetD0Ev);

void btlVoiceUnitSet::OnBattleStart()
{
}

INCLUDE_ASM(_ZN15btlVoiceUnitSet11OnTurnStartEPN3btl7PackageE);
INCLUDE_ASM(_ZN15btlVoiceUnitSet10OnUseSkillEPN3btl7PackageEt);
INCLUDE_ASM(_ZN15btlVoiceUnitSet14OnUseSkillFlagEllc);
INCLUDE_ASM(_ZN15btlVoiceUnitSet8OnAttackEPN3btl7PackageE);
INCLUDE_ASM(_ZN15btlVoiceUnitSet8OnDamageEPN3btl7PackageE);

void btlVoiceUnitSet::OnGuard()
{
}

INCLUDE_ASM(_ZN15btlVoiceUnitSet10OnCriticalEPN3btl7PackageE);
INCLUDE_ASM(_ZN15btlVoiceUnitSet10OnWeaknessEPN3btl7PackageE);
INCLUDE_ASM(_ZN15btlVoiceUnitSet7OnDodgeEPN3btl7PackageE);

void btlVoiceUnitSet::OnMiss()
{
}

void btlVoiceUnitSet::OnBuff()
{
}

INCLUDE_ASM(_ZN15btlVoiceUnitSet6OnHealEPN3btl7PackageE);
INCLUDE_ASM(_ZN15btlVoiceUnitSet8OnHealedEv);
INCLUDE_ASM(_ZN15btlVoiceUnitSet8OnDefeatEPN3btl7PackageE);

void btlVoiceUnitSet::OnRevive()
{
}

INCLUDE_ASM(_ZN15btlVoiceUnitSet17CheckVoiceBlockedEv);
INCLUDE_ASM(_ZN15btlVoiceUnitSet12OnAllyAttackEPN3btl7PackageE);
INCLUDE_ASM(_ZN15btlVoiceUnitSet12OnAllyDamageEPN3btl7PackageE);
INCLUDE_ASM(_ZN15btlVoiceUnitSet14OnAllyCriticalEPN3btl7PackageE);
INCLUDE_ASM(_ZN15btlVoiceUnitSet11OnAllyDodgeEPN3btl7PackageE);

void btlVoiceUnitSet::OnAllyHeal()
{
}

void btlVoiceUnitSet::OnAllyDown()
{
}

void btlVoiceUnitSet::OnAllyRevive()
{
}

INCLUDE_ASM(_ZN15btlVoiceUnitSet6OnJoinEPN3btl7PackageE);
INCLUDE_ASM(_ZN15btlVoiceUnitSet16TryPlayIdleVoiceEPN3btl7PackageE);

void btlVoiceUnitSet::OnBattleFinish()
{
}
