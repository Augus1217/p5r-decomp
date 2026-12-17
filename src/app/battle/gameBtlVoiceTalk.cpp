#include "include_asm.h"
#include "app/battle/gameBtlVoiceTalk.h"

INCLUDE_ASM(_ZN16gameBtlVoiceTalkD0Ev); // __int64 gameBtlVoiceTalk::~gameBtlVoiceTalk(gameBtlVoiceTalk *this)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk14PlayStartVoiceElPN3btl7PackageE); // void gameBtlVoiceTalk::PlayStartVoice(gameBtlVoiceTalk *this, __int64, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk15PlayAppearVoiceEPN3btl7PackageE); // void gameBtlVoiceTalk::PlayAppearVoice(gameBtlVoiceTalk *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk15PlayAttackVoiceEll); // __int64 gameBtlVoiceTalk::PlayAttackVoice(gameBtlVoiceTalk *this, __int64 a2, __int64 a3)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk22PlayAttackVoiceFlaggedEllc); // __int64 gameBtlVoiceTalk::PlayAttackVoiceFlagged(gameBtlVoiceTalk *this, __int64, __int64, char)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk15PlayDamageVoiceEl); // void gameBtlVoiceTalk::PlayDamageVoice(gameBtlVoiceTalk *this, __int64 a2)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk13PlayDownVoiceEl); // void gameBtlVoiceTalk::PlayDownVoice(gameBtlVoiceTalk *this, __int64 a2)
void gameBtlVoiceTalk::OnDamage()
{
}
void gameBtlVoiceTalk::PlayGuardVoice()
{
}
INCLUDE_ASM(_ZN16gameBtlVoiceTalk14PlayEvadeVoiceEl); // void gameBtlVoiceTalk::PlayEvadeVoice(gameBtlVoiceTalk *this, __int64 a2)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk13PlayWeakVoiceEl); // void gameBtlVoiceTalk::PlayWeakVoice(gameBtlVoiceTalk *this, __int64 a2)
void gameBtlVoiceTalk::OnWeak()
{
}
void gameBtlVoiceTalk::OnEvade()
{
}
INCLUDE_ASM(_ZN16gameBtlVoiceTalk13PlayItemVoiceEPN3btl7PackageE); // void gameBtlVoiceTalk::PlayItemVoice(gameBtlVoiceTalk *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk6OnItemEv); // __int64 gameBtlVoiceTalk::OnItem(gameBtlVoiceTalk *this)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk13PlayHealVoiceEl); // void gameBtlVoiceTalk::PlayHealVoice(gameBtlVoiceTalk *this, __int64 a2)
void gameBtlVoiceTalk::OnHeal()
{
}
INCLUDE_ASM(_ZN16gameBtlVoiceTalk6OnBuffEv); // __int64 gameBtlVoiceTalk::OnBuff(gameBtlVoiceTalk *this)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk13PlayBuffVoiceEl); // void gameBtlVoiceTalk::PlayBuffVoice(gameBtlVoiceTalk *this, __int64 a2)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk15PlayDebuffVoiceEPN3btl7PackageE); // void gameBtlVoiceTalk::PlayDebuffVoice(gameBtlVoiceTalk *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk16PlayAilmentVoiceEPN3btl7PackageE); // void gameBtlVoiceTalk::PlayAilmentVoice(gameBtlVoiceTalk *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk16PlayRecoverVoiceEPN3btl7PackageE); // void gameBtlVoiceTalk::PlayRecoverVoice(gameBtlVoiceTalk *this, btl::Package *)
INCLUDE_ASM(_ZN16gameBtlVoiceTalk15PlayReviveVoiceEl); // void gameBtlVoiceTalk::PlayReviveVoice(gameBtlVoiceTalk *this, __int64 a2)
void gameBtlVoiceTalk::OnRevive()
{
}
void gameBtlVoiceTalk::OnAilment()
{
}
void gameBtlVoiceTalk::OnRecover()
{
}
INCLUDE_ASM(_ZN16gameBtlVoiceTalk14PlayDyingVoiceEPN3btl7PackageE); // __int64 gameBtlVoiceTalk::PlayDyingVoice(gameBtlVoiceTalk *this, btl::Package *)
void gameBtlVoiceTalk::OnEnd()
{
}
