#include "include_asm.h"
#include "app/battle/voice/btlVoiceAlternate.h"

INCLUDE_ASM(_ZN17btlVoiceAlternateD0Ev); // __int64 btlVoiceAlternate::~btlVoiceAlternate(btlVoiceAlternate *this)
INCLUDE_ASM(_ZN17btlVoiceAlternate13OnBattleStartElPN3btl7PackageE); // void btlVoiceAlternate::OnBattleStart(btlVoiceAlternate *this, __int64, btl::Package *)
INCLUDE_ASM(_ZN17btlVoiceAlternate11OnTurnStartEPN3btl7PackageE); // void btlVoiceAlternate::OnTurnStart(btlVoiceAlternate *this, btl::Package *)
INCLUDE_ASM(_ZN17btlVoiceAlternate11OnSkillCastEPN3btl7PackageEt); // void btlVoiceAlternate::OnSkillCast(btlVoiceAlternate *this, btl::Package *, unsigned __int16)
INCLUDE_ASM(_ZN17btlVoiceAlternate18OnSkillCastFlaggedEllc); // __int64 btlVoiceAlternate::OnSkillCastFlagged(btlVoiceAlternate *this, __int64, __int64, char)
INCLUDE_ASM(_ZN17btlVoiceAlternate11OnAttackHitEPN3btl7PackageE); // void btlVoiceAlternate::OnAttackHit(btlVoiceAlternate *this, __int64 a2)
INCLUDE_ASM(_ZN17btlVoiceAlternate16OnAttackCriticalEPN3btl7PackageE); // void btlVoiceAlternate::OnAttackCritical(btlVoiceAlternate *this, __int64 a2)
void btlVoiceAlternate::OnIdle()
{
}
INCLUDE_ASM(_ZN17btlVoiceAlternate13OnWeaknessHitEPN3btl7PackageE); // void btlVoiceAlternate::OnWeaknessHit(btlVoiceAlternate *this, __int64 a2)
INCLUDE_ASM(_ZN17btlVoiceAlternate7OnGuardEPN3btl7PackageE); // void btlVoiceAlternate::OnGuard(btlVoiceAlternate *this, __int64 a2)
INCLUDE_ASM(_ZN17btlVoiceAlternate9OnDamagedEPN3btl7PackageE); // void btlVoiceAlternate::OnDamaged(btlVoiceAlternate *this, btl::Package *)
void btlVoiceAlternate::OnReset()
{
}
void btlVoiceAlternate::OnRevive()
{
}
INCLUDE_ASM(_ZN17btlVoiceAlternate7OnDodgeEPN3btl7PackageE); // void btlVoiceAlternate::OnDodge(btlVoiceAlternate *this, btl::Package *)
INCLUDE_ASM(_ZN17btlVoiceAlternate13OnDodgeAlwaysEv); // __int64 btlVoiceAlternate::OnDodgeAlways(btlVoiceAlternate *this)
INCLUDE_ASM(_ZN17btlVoiceAlternate6OnDownEPN3btl7PackageE); // void btlVoiceAlternate::OnDown(btlVoiceAlternate *this, __int64 a2)
void btlVoiceAlternate::OnEscape()
{
}
INCLUDE_ASM(_ZN17btlVoiceAlternate13OnDodgeResultEv); // __int64 btlVoiceAlternate::OnDodgeResult(btlVoiceAlternate *this)
INCLUDE_ASM(_ZN17btlVoiceAlternate7OnDyingEPN3btl7PackageE); // void btlVoiceAlternate::OnDying(btlVoiceAlternate *this, __int64 a2)
INCLUDE_ASM(_ZN17btlVoiceAlternate6OnBuffEPN3btl7PackageE); // void btlVoiceAlternate::OnBuff(btlVoiceAlternate *this, btl::Package *)
INCLUDE_ASM(_ZN17btlVoiceAlternate8OnDebuffEPN3btl7PackageE); // void btlVoiceAlternate::OnDebuff(btlVoiceAlternate *this, btl::Package *)
INCLUDE_ASM(_ZN17btlVoiceAlternate9OnCounterEPN3btl7PackageE); // void btlVoiceAlternate::OnCounter(btlVoiceAlternate *this, btl::Package *)
INCLUDE_ASM(_ZN17btlVoiceAlternate9OnRecoverEPN3btl7PackageE); // void btlVoiceAlternate::OnRecover(btlVoiceAlternate *this, __int64 a2)
void btlVoiceAlternate::OnEnd()
{
}
void btlVoiceAlternate::OnResume()
{
}
INCLUDE_ASM(_ZN17btlVoiceAlternate9OnVictoryEPN3btl7PackageE); // void btlVoiceAlternate::OnVictory(btlVoiceAlternate *this, __int64 a2)
INCLUDE_ASM(_ZN17btlVoiceAlternate16TryPlayIdleVoiceEPN3btl7PackageE); // __int64 btlVoiceAlternate::TryPlayIdleVoice(btlVoiceAlternate *this, btl::Package *)
void btlVoiceAlternate::OnCleanup()
{
}
