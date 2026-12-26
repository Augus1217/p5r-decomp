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

#ifdef NON_MATCHING
// 78/85 words differ
void gameBtlVoiceUnit::PlayMessageVoice(btl::Package *pPackage, s16 messageId)
{
    u32 voiceId;
    s16 phase;
    u16 id = messageId;

    if (id >= 477 && id <= 487)
    {
        switch (id)
        {
        case 477:
            phase = m_Phase;
            m_Phase = phase + 1;
            voiceId = (phase & 1) != 0 ? 2 : 3;
            break;
        case 478:
            goto altCheck;
        case 479:
            voiceId = 4;
            break;
        case 480:
            voiceId = 5;
            break;
        case 481:
            phase = m_Phase;
            m_Phase = phase + 1;
            voiceId = (phase & 1) != 0 ? 10 : 11;
            break;
        default:
            return;
        }
    }
    else if (id == 308)
    {
        phase = m_Phase;
        m_Phase = phase + 1;
        voiceId = (phase & 1) != 0 ? 10 : 11;
    }
    else if (id == 655)
    {
        if (datGetID((datUnit *)m_pEntry->pFlags) == 228 || datGetID((datUnit *)m_pEntry->pFlags) == 485)
        {
            voiceId = 1;
        }
        else
        {
            phase = m_Phase;
            m_Phase = phase + 1;
            voiceId = (phase & 1) != 0 ? 6 : 7;
        }
    }
    else
    {
altCheck:
        if (datGetID((datUnit *)m_pEntry->pFlags) != 229 && datGetID((datUnit *)m_pEntry->pFlags) != 486)
        {
            return;
        }
        phase = m_Phase;
        m_Phase = phase + 1;
        voiceId = (phase & 1) != 0 ? 29 : 30;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}
#else
INCLUDE_ASM(_ZN16gameBtlVoiceUnit16PlayMessageVoiceEPN3btl7PackageEs);
#endif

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

void gameBtlVoiceUnit::PlayMissVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) != 228)
    {
        if (datGetID((datUnit *)m_pEntry->pFlags) != 485)
        {
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
        }
    }
}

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
#ifdef NON_MATCHING
// 25/54 words differ
void gameBtlVoiceUnit::PlayHealVoice(btl::Package *pPackage)
{
    bool bSpecial = datGetID((datUnit *)m_pEntry->pFlags) == 228 || datGetID((datUnit *)m_pEntry->pFlags) == 485;

    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, bSpecial ? 20 : 21, 1);
}
#else
INCLUDE_ASM(_ZN16gameBtlVoiceUnit13PlayHealVoiceEPN3btl7PackageE);
#endif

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
