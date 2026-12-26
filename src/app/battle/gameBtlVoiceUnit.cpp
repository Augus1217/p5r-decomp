#include "include_asm.h"
#include "app/battle/gameBtlVoiceUnit.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN16gameBtlVoiceUnitD0Ev);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit18PlayEncounterVoiceElPN3btl7PackageE);
void gameBtlVoiceUnit::PlayAdvantageVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) != 228)
    {
        if (datGetID((datUnit *)m_pEntry->pFlags) != 485)
        {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 30, 0);
        }
    }
}

INCLUDE_ASM(_ZN16gameBtlVoiceUnit16PlayMessageVoiceEPN3btl7PackageEs);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit24PlayMessageVoiceWithFlagEllc);
void gameBtlVoiceUnit::PlayAttackVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) != 228)
    {
        if (datGetID((datUnit *)m_pEntry->pFlags) != 485)
        {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
        }
    }
}

INCLUDE_ASM(_ZN16gameBtlVoiceUnit13PlayMissVoiceEPN3btl7PackageE);

void gameBtlVoiceUnit::OnBattleEnd()
{
}

void gameBtlVoiceUnit::PlayDodgeVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) != 228)
    {
        if (datGetID((datUnit *)m_pEntry->pFlags) != 485)
        {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
        }
    }
}

void gameBtlVoiceUnit::PlayDamageVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) != 228)
    {
        if (datGetID((datUnit *)m_pEntry->pFlags) != 485)
        {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
        }
    }
}

void gameBtlVoiceUnit::PlayCriticalVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) != 228)
    {
        if (datGetID((datUnit *)m_pEntry->pFlags) != 485)
        {
            s16 phase = m_Phase;
            m_Phase = phase + 1;
            u32 voiceId = (phase & 1) != 0 ? 12 : 13;
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
        }
    }
}

void gameBtlVoiceUnit::OnReset()
{
}

void gameBtlVoiceUnit::OnTurnEnd()
{
}

void gameBtlVoiceUnit::PlayRandomAttackVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) != 228)
    {
        if (datGetID((datUnit *)m_pEntry->pFlags) != 485 && gfdRand() % 100 <= 39)
        {
            s16 phase = m_Phase;
            m_Phase = phase + 1;
            u32 voiceId = (phase & 1) != 0 ? 18 : 19;
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
        }
    }
}

void gameBtlVoiceUnit::PlayGuardVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) != 228)
    {
        if (datGetID((datUnit *)m_pEntry->pFlags) != 485)
        {
            s16 phase = m_Phase;
            m_Phase = phase + 1;
            u32 voiceId = (phase & 1) != 0 ? 31 : 32;
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
        }
    }
}

void gameBtlVoiceUnit::OnGuardEnd()
{
}

void gameBtlVoiceUnit::OnCancel()
{
}

INCLUDE_ASM(_ZN16gameBtlVoiceUnit21CallRandomAttackVoiceEv);
INCLUDE_ASM(_ZN16gameBtlVoiceUnit13PlayHealVoiceEPN3btl7PackageE);
void gameBtlVoiceUnit::PlayItemVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) != 228)
    {
        if (datGetID((datUnit *)m_pEntry->pFlags) != 485)
        {
            s16 phase = m_Phase;
            m_Phase = phase + 1;
            u32 voiceId = (phase & 1) != 0 ? 22 : 23;
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
        }
    }
}

void gameBtlVoiceUnit::PlayRandomGuardVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) != 228)
    {
        if (datGetID((datUnit *)m_pEntry->pFlags) != 485 && gfdRand() % 100 <= 39)
        {
            s16 phase = m_Phase;
            m_Phase = phase + 1;
            u32 voiceId = (phase & 1) != 0 ? 31 : 32;
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
        }
    }
}

void gameBtlVoiceUnit::PlayRandomGuardVoiceAlt(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) != 228)
    {
        if (datGetID((datUnit *)m_pEntry->pFlags) != 485 && gfdRand() % 100 <= 39)
        {
            s16 phase = m_Phase;
            m_Phase = phase + 1;
            u32 voiceId = (phase & 1) != 0 ? 31 : 32;
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
        }
    }
}

void gameBtlVoiceUnit::PlayDeathVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) != 228)
    {
        if (datGetID((datUnit *)m_pEntry->pFlags) != 485)
        {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
        }
    }
}

void gameBtlVoiceUnit::OnPause()
{
}

void gameBtlVoiceUnit::OnResume()
{
}

void gameBtlVoiceUnit::PlayStartVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN16gameBtlVoiceUnit14PlayDyingVoiceEPN3btl7PackageE);

void gameBtlVoiceUnit::OnFinish()
{
}
