#include "include_asm.h"
#include "app/battle/gameBtlVoiceParty.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN17gameBtlVoicePartyD0Ev);
void gameBtlVoiceParty::PlayAttackVoice(long a0, btl::Package* a1)
{
    s16 phase = m_Phase++;
    btlUnitVoicePlay((btlVoiceObject *)this, a1, (phase & 1) ? 29 : 30, 0);
}

void gameBtlVoiceParty::PlayStartVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 29, 0);
}

#ifdef NON_MATCHING
// 91/110 words differ
void gameBtlVoiceParty::PlaySkillVoice(btl::Package *pPackage, u16 skillId)
{
    u32 voiceId;
    bool bFixedVoice = datGetID((datUnit *)m_pEntry->pFlags) == 234;
    if (bFixedVoice && skillId <= 487 &&
        ((skillId - 12u <= 63 && ((1ull << (skillId - 12u)) & 0x8040100040100401ull)) || skillId == 192))
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        voiceId = (phase & 1) == 0 ? 3 : 2;
    }
    else
    {
        switch (skillId)
        {
        case 488:
            voiceId = 2;
            break;
        case 490:
            voiceId = 3;
            break;
        case 492:
            voiceId = 4;
            break;
        case 493:
            voiceId = 5;
            break;
        case 494:
            voiceId = 6;
            break;
        case 496:
            voiceId = 7;
            break;
        case 497:
            voiceId = 8;
            break;
        case 499:
        {
            s16 phase = m_Phase;
            m_Phase = phase + 1;
            voiceId = (phase & 1) == 0 ? 11 : 10;
            break;
        }
        case 239:
            voiceId = 9;
            break;
        default:
        {
            s16 phase = m_Phase;
            m_Phase = phase + 1;
            u32 bit = gfdRand() & 1;
            if (phase & 1)
            {
                voiceId = bit ^ 17;
            }
            else
            {
                voiceId = bit ? 29 : 30;
            }
            break;
        }
        }
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}
#else
INCLUDE_ASM(_ZN17gameBtlVoiceParty14PlaySkillVoiceEPN3btl7PackageEt);
#endif

INCLUDE_ASM(_ZN17gameBtlVoiceParty21PlaySkillVoiceFlaggedEPN3btl7PackageElc);
void gameBtlVoiceParty::PlayHitVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void gameBtlVoiceParty::PlayCriticalVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void gameBtlVoiceParty::OnTurnEnd()
{
}

void gameBtlVoiceParty::PlayDodgeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void gameBtlVoiceParty::PlayGuardVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void gameBtlVoiceParty::PlayDamageVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void gameBtlVoiceParty::OnVoiceEnd()
{
}

void gameBtlVoiceParty::OnVoiceBegin()
{
}

INCLUDE_ASM(_ZN17gameBtlVoiceParty16PlayCounterVoiceEPN3btl7PackageE);
void gameBtlVoiceParty::PlayDownVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 31 : 32;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void gameBtlVoiceParty::PlayReviveVoice()
{
}

void gameBtlVoiceParty::OnDownEnd()
{
}

INCLUDE_ASM(_ZN17gameBtlVoiceParty17CheckVoiceBlockedEv);
void gameBtlVoiceParty::PlayDeathVoice(btl::Package *pPackage)
{
    u32 id = datGetID((datUnit *)m_pEntry->pFlags);
    u32 voiceId;
    if (id == 233)
    {
        voiceId = 20;
    }
    else if (id == 488 || id == 237)
    {
        voiceId = 21;
    }
    else
    {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

void gameBtlVoiceParty::PlayWeakVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN17gameBtlVoiceParty14PlayLowHpVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN17gameBtlVoiceParty18PlayNearDeathVoiceEPN3btl7PackageE);
void gameBtlVoiceParty::PlayEscapeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void gameBtlVoiceParty::OnBattleEnd()
{
}

void gameBtlVoiceParty::OnBattleResult()
{
}

void gameBtlVoiceParty::PlayVictoryVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN17gameBtlVoiceParty16TryPlayIdleVoiceEPN3btl7PackageE);

void gameBtlVoiceParty::OnVoiceReset()
{
}
