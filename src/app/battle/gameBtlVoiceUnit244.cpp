#include "include_asm.h"
#include "app/battle/gameBtlVoiceUnit244.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN19gameBtlVoiceUnit244D0Ev);
INCLUDE_ASM(_ZN19gameBtlVoiceUnit24414PlayStartVoiceElPN3btl7PackageE);
void gameBtlVoiceUnit244::PlayWinVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 29, 0);
}

#ifdef NON_MATCHING
// 33/45 words differ
void gameBtlVoiceUnit244::PlaySkillVoice(btl::Package *pPackage, s16 skillId)
{
    u16 skill = skillId;
    s16 phase;
    u32 voiceId;
    if (skill == 603)
    {
        u32 id = datGetID((datUnit *)m_pEntry->pFlags);
        if ((id & ~1u) == 244)
        {
            phase = m_Phase;
            m_Phase = phase + 1;
            voiceId = (phase & 3) + 2;
        }
        else if (id - 195 <= 1)
        {
            phase = m_Phase;
            m_Phase = phase + 1;
            voiceId = (phase & 1) + 2;
        }
        else
        {
            return;
        }
    }
    else if (skill == 600)
    {
        phase = m_Phase;
        m_Phase = phase + 1;
        voiceId = (phase & 1) != 0 ? 10 : 11;
    }
    else
    {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

#else
#ifdef NON_MATCHING
// 39/44 words differ
void gameBtlVoiceUnit244::PlaySkillVoice(btl::Package *pPackage, s16 skillId)
{
    u32 voiceId;
    s16 phase = m_Phase;

    if (skillId == 603 || skillId == 600)
    {
        voiceId = (phase & 1) ? 10 : 11;
    }
    else
    {
        u32 id = datGetID((datUnit *)m_pEntry->pFlags);
        phase = m_Phase;
        if (id == 244 || id == 245)
        {
            voiceId = (phase & 3) + 2;
        }
        else if (id == 195 || id == 196)
        {
            voiceId = (phase & 1) | 2;
        }
        else
        {
            return;
        }
    }
    m_Phase = phase + 1;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

#else
#ifdef NON_MATCHING
// 32/48 words differ
void gameBtlVoiceUnit244::PlaySkillVoice(btl::Package *pPackage, s16 skillId)
{
    u32 voiceId;

    if (skillId == 603 || skillId == 600)
    {
        s16 phase = m_Phase;

        m_Phase = phase + 1;
        voiceId = (phase & 1) != 0 ? 10 : 11;
    }
    else
    {
        u32 id = datGetID((datUnit *)m_pEntry->pFlags);

        if (id - 244 < 2)
        {
            s16 phase = m_Phase;

            m_Phase = phase + 1;
            voiceId = (phase & 3) + 2;
        }
        else if (id - 195 <= 1)
        {
            s16 phase = m_Phase;

            m_Phase = phase + 1;
            voiceId = (phase & 1) | 2;
        }
        else
        {
            return;
        }
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}
#else
INCLUDE_ASM(_ZN19gameBtlVoiceUnit24414PlaySkillVoiceEPN3btl7PackageEs);
#endif

#endif

#endif

INCLUDE_ASM(_ZN19gameBtlVoiceUnit24416PlaySkillVoiceExEllc);
void gameBtlVoiceUnit244::PlayHitVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void gameBtlVoiceUnit244::PlayDamageVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void gameBtlVoiceUnit244::OnVoiceEnd()
{
}

void gameBtlVoiceUnit244::PlayDownVoice(btl::Package *pPackage)
{
    u32 id = datGetID((datUnit *)m_pEntry->pFlags);
    if (id == 244 || id == 245)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
    }
}

void gameBtlVoiceUnit244::PlayDyingVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void gameBtlVoiceUnit244::PlayRecoverVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void gameBtlVoiceUnit244::OnVoiceReset()
{
}

void gameBtlVoiceUnit244::OnVoiceUpdate()
{
}

INCLUDE_ASM(_ZN19gameBtlVoiceUnit24415PlayRandomVoiceEPN3btl7PackageE);
void gameBtlVoiceUnit244::PlayAilmentVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 31 : 32;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

INCLUDE_ASM(_ZN19gameBtlVoiceUnit24418PlayAilmentVoiceExEPN3btl7PackageE);

void gameBtlVoiceUnit244::OnAilmentEnd()
{
}

INCLUDE_ASM(_ZN19gameBtlVoiceUnit24416RetryRandomVoiceEv);
void gameBtlVoiceUnit244::PlayBuffVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void gameBtlVoiceUnit244::PlayBuffVoiceAlt(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN19gameBtlVoiceUnit24419PlayRandomBuffVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN19gameBtlVoiceUnit24421PlayRandomDebuffVoiceEPN3btl7PackageE);
void gameBtlVoiceUnit244::PlayEscapeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void gameBtlVoiceUnit244::OnEscapeEnd()
{
}

void gameBtlVoiceUnit244::OnEscapeFail()
{
}

void gameBtlVoiceUnit244::PlayFailVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN19gameBtlVoiceUnit24413PlayIdleVoiceEPN3btl7PackageE);

void gameBtlVoiceUnit244::OnVoiceClose()
{
}
