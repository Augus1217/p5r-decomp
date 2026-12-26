#include "include_asm.h"
#include "app/battle/btlUnitVoiceRandom.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"
#include "app/battle/btlMsgDispatcher.h"

void btl::UnitVoiceRandom::PlayStartVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 5, 0);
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
void btl::UnitVoiceRandom::PlayEndVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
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

void btl::UnitVoiceRandom::PlayAlternatingVoice(btl::Package *pPackage)
{
    btlMsgDispatcher *pVoice = (btlMsgDispatcher *)this;
    s16 phase = pVoice->m_Phase;
    pVoice->m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)pVoice, pPackage, voiceId, 0);
}

void btl::UnitVoiceRandom::ClearVoice()
{
}
