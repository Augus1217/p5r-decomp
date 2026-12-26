#include "include_asm.h"
#include "app/battle/voice/btlVoiceActionCycle.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN19btlVoiceActionCycleD0Ev);
void btlVoiceActionCycle::PlayStartVoice(s64 a0, btl::Package *pPackage)
{
    u32 voice = (u16)m_Phase++ % 3u + 6;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voice, 0);
}

void btlVoiceActionCycle::PlayFirstVoice(btl::Package *pPackage)
{
    u32 voice = (u16)m_Phase++ % 3u + 6;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voice, 0);
}

#ifdef NON_MATCHING
// 42/63 words differ
void btlVoiceActionCycle::PlaySkillVoice(btl::Package *pPackage, s16 skillId)
{
    u32 voice;
    if (skillId == 473)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        voice = (phase & 1) ? 10 : 11;
    }
    else
    {
        u32 id = datGetID((datUnit *)m_pEntry->pFlags);
        switch (id)
        {
        case 206:
            voice = 2;
            break;
        case 207:
            voice = 3;
            break;
        case 208:
            voice = 4;
            break;
        case 209:
            voice = 5;
            break;
        default:
            switch (id)
            {
            case 468:
                voice = 2;
                break;
            case 469:
                voice = 3;
                break;
            case 470:
                voice = 4;
                break;
            case 471:
                voice = 5;
                break;
            default:
                if (id == 374)
                {
                    voice = 9;
                }
                else
                {
                    s16 phase = m_Phase;
                    m_Phase = phase + 1;
                    voice = (u16)phase % 3u + 6;
                }
                break;
            }
            break;
        }
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voice, 0);
}
#else
INCLUDE_ASM(_ZN19btlVoiceActionCycle14PlaySkillVoiceEPN3btl7PackageEs);
#endif

INCLUDE_ASM(_ZN19btlVoiceActionCycle18PlaySkillVoiceFlagEllc);
void btlVoiceActionCycle::PlayAttackVoice(s64 pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, (btl::Package *)pPackage, 14, 0);
}

INCLUDE_ASM(_ZN19btlVoiceActionCycle17PlayCriticalVoiceEl);

void btlVoiceActionCycle::OnTurnStart()
{
}

void btlVoiceActionCycle::PlayMissVoice(s64 pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, (btl::Package *)pPackage, 16, 0);
}

INCLUDE_ASM(_ZN19btlVoiceActionCycle13PlayWeakVoiceEl);

void btlVoiceActionCycle::OnTurnEnd()
{
}

void btlVoiceActionCycle::OnDown()
{
}

void btlVoiceActionCycle::OnRevive()
{
}

void btlVoiceActionCycle::PlayRandomVoice(btl::Package *pPackage)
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
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voice, 0);
    }
}

void btlVoiceActionCycle::PlayDodgeVoice(s64 pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, (btl::Package *)pPackage, 20, 1);
}

INCLUDE_ASM(_ZN19btlVoiceActionCycle22PlayRandomVoiceDefaultEv);

void btlVoiceActionCycle::OnEscape()
{
}

INCLUDE_ASM(_ZN19btlVoiceActionCycle18PlayRandomVoiceAltEv);
INCLUDE_ASM(_ZN19btlVoiceActionCycle13PlayKillVoiceEl);
void btlVoiceActionCycle::PlayAlternatingVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) ? 22 : 23, 1);
}

INCLUDE_ASM(_ZN19btlVoiceActionCycle16PlayRandomVoiceAEPN3btl7PackageE);
INCLUDE_ASM(_ZN19btlVoiceActionCycle16PlayRandomVoiceBEPN3btl7PackageE);
INCLUDE_ASM(_ZN19btlVoiceActionCycle13PlayHealVoiceEl);

void btlVoiceActionCycle::OnJoin()
{
}

void btlVoiceActionCycle::OnLeave()
{
}

void btlVoiceActionCycle::PlayIdleVoice(s64 pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, (btl::Package *)pPackage, 1, 0);
}

INCLUDE_ASM(_ZN19btlVoiceActionCycle19TryPlayMessageVoiceEPN3btl7PackageE);

void btlVoiceActionCycle::OnBattleEnd()
{
}
