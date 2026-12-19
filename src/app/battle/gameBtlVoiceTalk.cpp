#include "include_asm.h"
#include "app/battle/gameBtlVoiceTalk.h"

INCLUDE_ASM(_ZN16gameBtlVoiceTalkD0Ev);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk14PlayStartVoiceElPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk15PlayAppearVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk15PlayAttackVoiceEll);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk22PlayAttackVoiceFlaggedEllc);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk15PlayDamageVoiceEl);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk13PlayDownVoiceEl);

void gameBtlVoiceTalk::OnDamage()
{
}

void gameBtlVoiceTalk::PlayGuardVoice()
{
}

INCLUDE_ASM(_ZN16gameBtlVoiceTalk14PlayEvadeVoiceEl);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk13PlayWeakVoiceEl);

void gameBtlVoiceTalk::OnWeak()
{
}

void gameBtlVoiceTalk::OnEvade()
{
}

INCLUDE_ASM(_ZN16gameBtlVoiceTalk13PlayItemVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk6OnItemEv);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk13PlayHealVoiceEl);

void gameBtlVoiceTalk::OnHeal()
{
}

INCLUDE_ASM(_ZN16gameBtlVoiceTalk6OnBuffEv);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk13PlayBuffVoiceEl);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk15PlayDebuffVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk16PlayAilmentVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk16PlayRecoverVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN16gameBtlVoiceTalk15PlayReviveVoiceEl);

void gameBtlVoiceTalk::OnRevive()
{
}

void gameBtlVoiceTalk::OnAilment()
{
}

void gameBtlVoiceTalk::OnRecover()
{
}

INCLUDE_ASM(_ZN16gameBtlVoiceTalk14PlayDyingVoiceEPN3btl7PackageE);

void gameBtlVoiceTalk::OnEnd()
{
}
