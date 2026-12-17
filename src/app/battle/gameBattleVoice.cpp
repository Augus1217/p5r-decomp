#include "include_asm.h"
#include "app/battle/gameBattleVoice.h"

INCLUDE_ASM(_ZN15gameBattleVoiceD0Ev); // __int64 gameBattleVoice::~gameBattleVoice(gameBattleVoice *this)
INCLUDE_ASM(_ZN15gameBattleVoice14PlayStartVoiceElPN3btl7PackageE); // void gameBattleVoice::PlayStartVoice(gameBattleVoice *this, __int64, btl::Package *)
INCLUDE_ASM(_ZN15gameBattleVoice14PlayReadyVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayReadyVoice(gameBattleVoice *this, btl::Package *)
INCLUDE_ASM(_ZN15gameBattleVoice14PlaySkillVoiceEPN3btl7PackageEs); // void gameBattleVoice::PlaySkillVoice(gameBattleVoice *this, btl::Package *, __int16)
INCLUDE_ASM(_ZN15gameBattleVoice18PlaySkillVoiceFlagEllc); // __int64 gameBattleVoice::PlaySkillVoiceFlag(gameBattleVoice *this, __int64, __int64, char)
INCLUDE_ASM(_ZN15gameBattleVoice15PlayAttackVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayAttackVoice(gameBattleVoice *this, __int64 a2)
INCLUDE_ASM(_ZN15gameBattleVoice15PlayDamageVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayDamageVoice(gameBattleVoice *this, __int64 a2)
void gameBattleVoice::ResetVoice()
{
}
INCLUDE_ASM(_ZN15gameBattleVoice13PlayDownVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayDownVoice(gameBattleVoice *this, __int64 a2)
INCLUDE_ASM(_ZN15gameBattleVoice16PlayRecoverVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayRecoverVoice(gameBattleVoice *this, __int64 a2)
INCLUDE_ASM(_ZN15gameBattleVoice12PlayWinVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayWinVoice(gameBattleVoice *this, btl::Package *)
void gameBattleVoice::OnVoiceEnd()
{
}
void gameBattleVoice::OnVoiceCancel()
{
}
INCLUDE_ASM(_ZN15gameBattleVoice15PlayEscapeVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayEscapeVoice(gameBattleVoice *this, btl::Package *)
INCLUDE_ASM(_ZN15gameBattleVoice11OnVoiceStopEv); // __int64 gameBattleVoice::OnVoiceStop(gameBattleVoice *this)
INCLUDE_ASM(_ZN15gameBattleVoice17PlayCriticalVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayCriticalVoice(gameBattleVoice *this, __int64 a2)
void gameBattleVoice::OnVoiceSkip()
{
}
INCLUDE_ASM(_ZN15gameBattleVoice11OnVoiceLoopEv); // __int64 gameBattleVoice::OnVoiceLoop(gameBattleVoice *this)
INCLUDE_ASM(_ZN15gameBattleVoice14PlayGuardVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayGuardVoice(gameBattleVoice *this, __int64 a2)
INCLUDE_ASM(_ZN15gameBattleVoice13PlayItemVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayItemVoice(gameBattleVoice *this, btl::Package *)
INCLUDE_ASM(_ZN15gameBattleVoice15PlayHoldUpVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayHoldUpVoice(gameBattleVoice *this, btl::Package *)
INCLUDE_ASM(_ZN15gameBattleVoice21PlayAllOutAttackVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayAllOutAttackVoice(gameBattleVoice *this, btl::Package *)
INCLUDE_ASM(_ZN15gameBattleVoice16PlayCounterVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayCounterVoice(gameBattleVoice *this, __int64 a2)
void gameBattleVoice::OnVoiceClear()
{
}
void gameBattleVoice::OnVoiceFlush()
{
}
INCLUDE_ASM(_ZN15gameBattleVoice18PlayBatonPassVoiceEPN3btl7PackageE); // void gameBattleVoice::PlayBatonPassVoice(gameBattleVoice *this, __int64 a2)
INCLUDE_ASM(_ZN15gameBattleVoice18PlayTechnicalVoiceEPN3btl7PackageE); // __int64 gameBattleVoice::PlayTechnicalVoice(gameBattleVoice *this, btl::Package *)
void gameBattleVoice::OnVoiceReset()
{
}
