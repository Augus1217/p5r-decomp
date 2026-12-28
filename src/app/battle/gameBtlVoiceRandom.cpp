#include "include_asm.h"
#include "app/battle/gameBtlVoiceRandom.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN18gameBtlVoiceRandomD0Ev);
INCLUDE_ASM(_ZN18gameBtlVoiceRandom14PlayStartVoiceElPN3btl7PackageE);
void gameBtlVoiceRandom::PlayReadyVoice(btl::Package* pPackage)
{
    u32 index = gfdRand() & 1;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, btlVoiceStartIds[index], 0);
}

void gameBtlVoiceRandom::PlayDamageVoice(btl::Package* pPackage, s16 a3)
{
    if (a3 == 0) {
        return;
    }
    u32 index = gfdRand() % 3;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, btlVoiceDamageIds[index], 0);
}

INCLUDE_ASM(_ZN18gameBtlVoiceRandom19PlayDamageVoiceFlagEllc);
void gameBtlVoiceRandom::PlayWeakVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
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

void gameBtlVoiceRandom::PlayAlternateVoice(btl::Package* pPackage)
{
    s16 phase = m_Phase++;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) ? 12 : 13, 0);
}

void gameBtlVoiceRandom::OnSkip()
{
}

void gameBtlVoiceRandom::OnFinish()
{
}

void gameBtlVoiceRandom::PlayChanceVoice(btl::Package* a0)
{
    if (gfdRand() % 100 <= 39)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voice;
        if (phase & 1)
        {
            voice = 18;
        }
        else
        {
            voice = 19;
        }
        btlUnitVoicePlay((btlVoiceObject *)this, a0, voice, 0);
    }
}

INCLUDE_ASM(_ZN18gameBtlVoiceRandom14PlayChainVoiceEv);
void gameBtlVoiceRandom::PlayDownVoice(btl::Package* a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 20, 1);
}

void gameBtlVoiceRandom::OnRetire()
{
}

INCLUDE_ASM(_ZN18gameBtlVoiceRandom16PlayForwardVoiceEv);

void gameBtlVoiceRandom::OnLeave()
{
}

void gameBtlVoiceRandom::PlayAlternateVoiceNext(btl::Package* pPackage)
{
    s16 phase = m_Phase++;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) ? 22 : 23, 1);
}

void gameBtlVoiceRandom::PlayChanceVoiceHigh(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40)
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 31, 0);
}

void gameBtlVoiceRandom::PlayChanceVoiceSub(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40)
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 31, 0);
}

void gameBtlVoiceRandom::PlayLateVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void gameBtlVoiceRandom::OnEnter()
{
}

void gameBtlVoiceRandom::OnPause()
{
}

void gameBtlVoiceRandom::PlayEndVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN18gameBtlVoiceRandom20TryPlayReactionVoiceEPN3btl7PackageE);

void gameBtlVoiceRandom::OnClear()
{
}
