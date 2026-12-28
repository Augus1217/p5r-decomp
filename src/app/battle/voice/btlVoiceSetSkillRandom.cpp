#include "include_asm.h"
#include "app/battle/voice/btlVoiceSetSkillRandom.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN22btlVoiceSetSkillRandomD0Ev);
INCLUDE_ASM(_ZN22btlVoiceSetSkillRandom15PlayBattleStartElPN3btl7PackageE);
void btlVoiceSetSkillRandom::PlayAttack(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 29, 0);
}

INCLUDE_ASM(_ZN22btlVoiceSetSkillRandom12PlaySkillUseEPN3btl7PackageEs);
INCLUDE_ASM(_ZN22btlVoiceSetSkillRandom19PlaySkillUseFlaggedEllc);
void btlVoiceSetSkillRandom::PlayHit(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void btlVoiceSetSkillRandom::PlayHitHeavy(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void btlVoiceSetSkillRandom::OnReset()
{
}

void btlVoiceSetSkillRandom::PlayDodge(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void btlVoiceSetSkillRandom::PlayGuard(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void btlVoiceSetSkillRandom::PlayCounter(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void btlVoiceSetSkillRandom::OnTurnEnd()
{
}

void btlVoiceSetSkillRandom::OnTurnStart()
{
}

INCLUDE_ASM(_ZN22btlVoiceSetSkillRandom15PlayRandomTauntEPN3btl7PackageE);
void btlVoiceSetSkillRandom::PlayDown(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 31 : 32;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

INCLUDE_ASM(_ZN22btlVoiceSetSkillRandom12PlayWeaknessEPN3btl7PackageE);

void btlVoiceSetSkillRandom::OnWeakness()
{
}

INCLUDE_ASM(_ZN22btlVoiceSetSkillRandom11IsDownVoiceEv);
void btlVoiceSetSkillRandom::PlayKnockdown(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void btlVoiceSetSkillRandom::PlayDying(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN22btlVoiceSetSkillRandom14PlayRandomPainEPN3btl7PackageE);
INCLUDE_ASM(_ZN22btlVoiceSetSkillRandom17PlayRandomPainAltEPN3btl7PackageE);
void btlVoiceSetSkillRandom::PlayRecover(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void btlVoiceSetSkillRandom::OnRecover()
{
}

void btlVoiceSetSkillRandom::OnRecoverEnd()
{
}

void btlVoiceSetSkillRandom::PlayStart(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN22btlVoiceSetSkillRandom16TryPlayIdleVoiceEPN3btl7PackageE);

void btlVoiceSetSkillRandom::OnEnd()
{
}
