#include "include_asm.h"
#include "app/battle/voice/btlVoiceAlternating.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN19btlVoiceAlternatingD0Ev);

void btlVoiceAlternating::PlayEncounterVoice()
{
}

void btlVoiceAlternating::PlayStartVoice()
{
}

void btlVoiceAlternating::PlaySkillVoiceCase()
{
}

INCLUDE_ASM(_ZN19btlVoiceAlternating14PlaySkillVoiceEllc);
void btlVoiceAlternating::PlayAttackVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void btlVoiceAlternating::PlayCriticalVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void btlVoiceAlternating::OnAttackEnd()
{
}

void btlVoiceAlternating::PlayWeaknessVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void btlVoiceAlternating::PlayMissVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void btlVoiceAlternating::PlayHurtVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void btlVoiceAlternating::OnHurtEnd()
{
}

void btlVoiceAlternating::OnDownEnd()
{
}

INCLUDE_ASM(_ZN19btlVoiceAlternating14PlayDyingVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN19btlVoiceAlternating13PlayDownVoiceEv);
INCLUDE_ASM(_ZN19btlVoiceAlternating16PlayRecoverVoiceEPN3btl7PackageE);

void btlVoiceAlternating::OnRecoverEnd()
{
}

void btlVoiceAlternating::PlayStatusVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void btlVoiceAlternating::PlayAllOutVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

void btlVoiceAlternating::PlayHoldUpVoice()
{
}

void btlVoiceAlternating::PlayPersonaVoice()
{
}

void btlVoiceAlternating::PlayGuardVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void btlVoiceAlternating::PlayAdvantageVoice()
{
}

void btlVoiceAlternating::PlayDisadvantageVoice()
{
}

void btlVoiceAlternating::PlayPreemptiveVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN19btlVoiceAlternating16TryPlayIdleVoiceEPN3btl7PackageE);

void btlVoiceAlternating::OnBattleEnd()
{
}
