#include "include_asm.h"
#include "app/battle/btlUnitVoiceRandom.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"

void btl::UnitVoiceRandom::PlayStartVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 5, 0);
}

void btl::UnitVoiceRandom::PlayRandomVoice(btl::Package *pPackage, s64 chance)
{
    if ((u16)chance)
    {
        u32 voiceId = btlCommandRandomIds[gfdRand() & 3];
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
    }
}

INCLUDE_ASM(_ZN3btl15UnitVoiceRandom22PlayRandomVoiceFlaggedEPNS_7PackageElc);
void btl::UnitVoiceRandom::PlayEndVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 14, 0);
}

void btl::UnitVoiceRandom::UpdateVoice()
{
}

void btl::UnitVoiceRandom::ResetVoice()
{
}

void btl::UnitVoiceRandom::FinishVoice()
{
}

void btl::UnitVoiceRandom::StopVoice()
{
}

INCLUDE_ASM(_ZN3btl15UnitVoiceRandom20PlayAlternatingVoiceEPNS_7PackageE);

void btl::UnitVoiceRandom::ClearVoice()
{
}
