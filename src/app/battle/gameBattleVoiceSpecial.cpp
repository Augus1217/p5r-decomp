#include "include_asm.h"
#include "app/battle/gameBattleVoiceSpecial.h"

INCLUDE_ASM(_ZN22gameBattleVoiceSpecialD0Ev); // __int64 gameBattleVoiceSpecial::~gameBattleVoiceSpecial(gameBattleVoiceSpecial *this)
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial14PlayStartVoiceElPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayStartVoice(gameBattleVoiceSpecial *this, __int64, btl::Package *)
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial18PlayTurnStartVoiceEPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayTurnStartVoice(gameBattleVoiceSpecial *this, btl::Package *)
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial14PlaySkillVoiceEPN3btl7PackageEs); // void gameBattleVoiceSpecial::PlaySkillVoice(gameBattleVoiceSpecial *this, btl::Package *, __int16)
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial16PlaySkillVoiceExEllc); // __int64 gameBattleVoiceSpecial::PlaySkillVoiceEx(gameBattleVoiceSpecial *this, __int64, __int64, char)
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial15PlayDamageVoiceEPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayDamageVoice(gameBattleVoiceSpecial *this, btl::Package *)
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial20PlayDamageHeavyVoiceEPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayDamageHeavyVoice(gameBattleVoiceSpecial *this, btl::Package *)
void gameBattleVoiceSpecial::OnDamageEnd()
{
}
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial14PlayDodgeVoiceEPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayDodgeVoice(gameBattleVoiceSpecial *this, btl::Package *)
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial17PlayCriticalVoiceEPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayCriticalVoice(gameBattleVoiceSpecial *this, btl::Package *)
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial13PlayWeakVoiceEPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayWeakVoice(gameBattleVoiceSpecial *this, btl::Package *)
void gameBattleVoiceSpecial::OnVoiceEnd()
{
}
void gameBattleVoiceSpecial::OnVoiceCancel()
{
}
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial15PlayAttackVoiceEPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayAttackVoice(gameBattleVoiceSpecial *this, btl::Package *)
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial13PlayDownVoiceEPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayDownVoice(gameBattleVoiceSpecial *this, __int64 a2)
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial14PlayDyingVoiceEPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayDyingVoice(gameBattleVoiceSpecial *this, btl::Package *)
void gameBattleVoiceSpecial::OnDown()
{
}
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial16PlayRecoverVoiceEPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayRecoverVoice(gameBattleVoiceSpecial *this, __int64 a2)
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial13PlayHealVoiceEPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayHealVoice(gameBattleVoiceSpecial *this, btl::Package *)
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial13PlayBuffVoiceEPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayBuffVoice(gameBattleVoiceSpecial *this, __int64 a2)
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial15PlayDebuffVoiceEPN3btl7PackageE); // void gameBattleVoiceSpecial::PlayDebuffVoice(gameBattleVoiceSpecial *this, __int64 a2)
void gameBattleVoiceSpecial::OnBuff()
{
}
void gameBattleVoiceSpecial::OnKill()
{
}
void gameBattleVoiceSpecial::OnWin()
{
}
void gameBattleVoiceSpecial::OnLose()
{
}
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial16TryPlayIdleVoiceEPN3btl7PackageE); // __int64 gameBattleVoiceSpecial::TryPlayIdleVoice(gameBattleVoiceSpecial *this, btl::Package *)
void gameBattleVoiceSpecial::OnEnd()
{
}
