#include "include_asm.h"
#include "app/battle/gameBtlVoiceRandom.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN18gameBtlVoiceRandomD0Ev);
INCLUDE_ASM(_ZN18gameBtlVoiceRandom14PlayStartVoiceElPN3btl7PackageE);
INCLUDE_ASM(_ZN18gameBtlVoiceRandom14PlayReadyVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN18gameBtlVoiceRandom15PlayDamageVoiceEPN3btl7PackageEs);
INCLUDE_ASM(_ZN18gameBtlVoiceRandom19PlayDamageVoiceFlagEllc);
INCLUDE_ASM(_ZN18gameBtlVoiceRandom13PlayWeakVoiceEPN3btl7PackageE);

void gameBtlVoiceRandom::OnIdle()
{
}

void gameBtlVoiceRandom::OnReset()
{
}

void gameBtlVoiceRandom::OnEnd()
{
}

void gameBtlVoiceRandom::OnCancel()
{
}

INCLUDE_ASM(_ZN18gameBtlVoiceRandom18PlayAlternateVoiceEPN3btl7PackageE);

void gameBtlVoiceRandom::OnSkip()
{
}

void gameBtlVoiceRandom::OnFinish()
{
}

INCLUDE_ASM(_ZN18gameBtlVoiceRandom15PlayChanceVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN18gameBtlVoiceRandom14PlayChainVoiceEv);
INCLUDE_ASM(_ZN18gameBtlVoiceRandom13PlayDownVoiceEPN3btl7PackageE);

void gameBtlVoiceRandom::OnRetire()
{
}

INCLUDE_ASM(_ZN18gameBtlVoiceRandom16PlayForwardVoiceEv);

void gameBtlVoiceRandom::OnLeave()
{
}

INCLUDE_ASM(_ZN18gameBtlVoiceRandom22PlayAlternateVoiceNextEPN3btl7PackageE);

void gameBtlVoiceRandom::PlayChanceVoiceHigh(btl::Package *a0)
{
    if (gfdRand() % 100 < 40)
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 31, 0);
}

void gameBtlVoiceRandom::PlayChanceVoiceSub(btl::Package *a0)
{
    if (gfdRand() % 100 < 40)
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 31, 0);
}

INCLUDE_ASM(_ZN18gameBtlVoiceRandom13PlayLateVoiceEPN3btl7PackageE);

void gameBtlVoiceRandom::OnEnter()
{
}

void gameBtlVoiceRandom::OnPause()
{
}

INCLUDE_ASM(_ZN18gameBtlVoiceRandom12PlayEndVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN18gameBtlVoiceRandom20TryPlayReactionVoiceEPN3btl7PackageE);

void gameBtlVoiceRandom::OnClear()
{
}
