#include "include_asm.h"
#include "app/battle/btlUnitVoiceRandom.h"
#include "app/battle/btlSoundBoss.h"

void btl::UnitVoiceRandom::PlayStartVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 5, 0);
}

INCLUDE_ASM(_ZN3btl15UnitVoiceRandom15PlayRandomVoiceEPNS_7PackageEl);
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
