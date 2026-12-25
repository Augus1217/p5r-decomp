#include "include_asm.h"
#include "app/battle/gameBtlVoiceRandom.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN18gameBtlVoiceRandomD0Ev);
INCLUDE_ASM(_ZN18gameBtlVoiceRandom14PlayStartVoiceElPN3btl7PackageE);
void gameBtlVoiceRandom::PlayReadyVoice(btl::Package* a0)
{
    u32 index = gfdRand() & 1;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, btlVoiceStartIds[index], 0);
}

void gameBtlVoiceRandom::PlayDamageVoice(btl::Package* a0, s16 a3)
{
    if (a3 == 0) {
        return;
    }
    u32 index = gfdRand() % 3;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, btlVoiceDamageIds[index], 0);
}

INCLUDE_ASM(_ZN18gameBtlVoiceRandom19PlayDamageVoiceFlagEllc);
void gameBtlVoiceRandom::PlayWeakVoice(btl::Package* a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 14, 0);
}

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

void gameBtlVoiceRandom::PlayAlternateVoice(btl::Package* a0)
{
    s16 phase = m_Phase++;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, (phase & 1) ? 12 : 13, 0);
}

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

void gameBtlVoiceRandom::PlayAlternateVoiceNext(btl::Package* a0)
{
    s16 phase = m_Phase++;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, (phase & 1) ? 22 : 23, 1);
}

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

void gameBtlVoiceRandom::PlayLateVoice(btl::Package* a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 24, 0);
}

void gameBtlVoiceRandom::OnEnter()
{
}

void gameBtlVoiceRandom::OnPause()
{
}

void gameBtlVoiceRandom::PlayEndVoice(btl::Package* a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1, 0);
}

INCLUDE_ASM(_ZN18gameBtlVoiceRandom20TryPlayReactionVoiceEPN3btl7PackageE);

void gameBtlVoiceRandom::OnClear()
{
}
