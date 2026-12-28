#include "include_asm.h"
#include "app/battle/gameBattleVoiceSpecial.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN22gameBattleVoiceSpecialD0Ev);
void gameBattleVoiceSpecial::PlayStartVoice(long a0, btl::Package* a1)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, a1, voiceId, 0);
}

void gameBattleVoiceSpecial::PlayTurnStartVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

#ifdef NON_MATCHING
// 28/30 words differ
void gameBattleVoiceSpecial::PlaySkillVoice(btl::Package *pPackage, s16 skillId)
{
    s16 phase;
    switch (skillId)
    {
    case 476:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 10, 0);
        break;
    case 654:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
        break;
    case 676:
        phase = m_Phase;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) != 0 ? 10 : 11, 0);
        break;
    default:
        phase = m_Phase;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) != 0 ? 29 : 30, 0);
        break;
    }
}

#else
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial14PlaySkillVoiceEPN3btl7PackageEs);
#endif

INCLUDE_ASM(_ZN22gameBattleVoiceSpecial16PlaySkillVoiceExEllc);
void gameBattleVoiceSpecial::PlayDamageVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 170 || datGetID((datUnit *)m_pEntry->pFlags) == 222 ||
        datGetID((datUnit *)m_pEntry->pFlags) == 478)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
    }
}

void gameBattleVoiceSpecial::PlayDamageHeavyVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 170 || datGetID((datUnit *)m_pEntry->pFlags) == 222 ||
        datGetID((datUnit *)m_pEntry->pFlags) == 478)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
    }
}

void gameBattleVoiceSpecial::OnDamageEnd()
{
}

void gameBattleVoiceSpecial::PlayDodgeVoice(btl::Package *pPackage)
{
    u32 id = datGetID((datUnit *)m_pEntry->pFlags);
    if (id == 170 || id == 222 || id == 478 || id == 246)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
    }
}

void gameBattleVoiceSpecial::PlayCriticalVoice(btl::Package *pPackage)
{
    u32 id = datGetID((datUnit *)m_pEntry->pFlags);
    if (id == 170 || id == 222 || id == 478 || id == 246)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
    }
}

void gameBattleVoiceSpecial::PlayWeakVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 170 || datGetID((datUnit *)m_pEntry->pFlags) == 222 ||
        datGetID((datUnit *)m_pEntry->pFlags) == 478)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 12 : 13;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
    }
}

void gameBattleVoiceSpecial::OnVoiceEnd()
{
}

void gameBattleVoiceSpecial::OnVoiceCancel()
{
}

void gameBattleVoiceSpecial::PlayAttackVoice(btl::Package* a0)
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
        btlUnitVoicePlay((btlVoiceObject *)this, a0, voice, 0);
    }
}

void gameBattleVoiceSpecial::PlayDownVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 18, 0);
}

void gameBattleVoiceSpecial::PlayDyingVoice(btl::Package *pPackage)
{
    u32 id = datGetID((datUnit *)m_pEntry->pFlags);
    u32 voiceId = 18;
    if (id != 170 && id != 222 && id != 246 && id != 478)
    {
        voiceId = 20;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void gameBattleVoiceSpecial::OnDown()
{
}

void gameBattleVoiceSpecial::PlayRecoverVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void gameBattleVoiceSpecial::PlayHealVoice(btl::Package *pPackage)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 170 || datGetID((datUnit *)m_pEntry->pFlags) == 222 ||
        datGetID((datUnit *)m_pEntry->pFlags) == 478)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 22 : 23;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
    }
}

void gameBattleVoiceSpecial::PlayBuffVoice(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 18, 0);
    }
}

void gameBattleVoiceSpecial::PlayDebuffVoice(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 18, 0);
    }
}

void gameBattleVoiceSpecial::OnBuff()
{
}

void gameBattleVoiceSpecial::OnKill()
{
}

void gameBattleVoiceSpecial::OnWin()
{
}

void gameBattleVoiceSpecial::OnLose()
{
}

INCLUDE_ASM(_ZN22gameBattleVoiceSpecial16TryPlayIdleVoiceEPN3btl7PackageE);

void gameBattleVoiceSpecial::OnEnd()
{
}
