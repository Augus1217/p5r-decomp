#include "include_asm.h"
#include "app/battle/gameBattleVoiceSpecial.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN22gameBattleVoiceSpecialD0Ev);
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial14PlayStartVoiceElPN3btl7PackageE);
void gameBattleVoiceSpecial::PlayTurnStartVoice(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

#ifdef NON_MATCHING
// 28/30 words differ
void gameBattleVoiceSpecial::PlaySkillVoice(btl::Package *a0, s16 a1)
{
    s16 phase;
    switch (a1)
    {
    case 476:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 10, 0);
        break;
    case 654:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 1, 0);
        break;
    case 676:
        phase = m_Phase;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, a0, (phase & 1) != 0 ? 10 : 11, 0);
        break;
    default:
        phase = m_Phase;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, a0, (phase & 1) != 0 ? 29 : 30, 0);
        break;
    }
}
#else
INCLUDE_ASM(_ZN22gameBattleVoiceSpecial14PlaySkillVoiceEPN3btl7PackageEs);
#endif

INCLUDE_ASM(_ZN22gameBattleVoiceSpecial16PlaySkillVoiceExEllc);
void gameBattleVoiceSpecial::PlayDamageVoice(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 170 || datGetID((datUnit *)m_pEntry->pFlags) == 222 ||
        datGetID((datUnit *)m_pEntry->pFlags) == 478)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 14, 0);
    }
}

void gameBattleVoiceSpecial::PlayDamageHeavyVoice(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 170 || datGetID((datUnit *)m_pEntry->pFlags) == 222 ||
        datGetID((datUnit *)m_pEntry->pFlags) == 478)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 15, 0);
    }
}

void gameBattleVoiceSpecial::OnDamageEnd()
{
}

void gameBattleVoiceSpecial::PlayDodgeVoice(btl::Package *a0)
{
    u32 id = datGetID((datUnit *)m_pEntry->pFlags);
    if (id == 170 || id == 222 || id == 478 || id == 246)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 16, 0);
    }
}

void gameBattleVoiceSpecial::PlayCriticalVoice(btl::Package *a0)
{
    u32 id = datGetID((datUnit *)m_pEntry->pFlags);
    if (id == 170 || id == 222 || id == 478 || id == 246)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 17, 0);
    }
}

void gameBattleVoiceSpecial::PlayWeakVoice(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 170 || datGetID((datUnit *)m_pEntry->pFlags) == 222 ||
        datGetID((datUnit *)m_pEntry->pFlags) == 478)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 12 : 13;
        btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
    }
}

void gameBattleVoiceSpecial::OnVoiceEnd()
{
}

void gameBattleVoiceSpecial::OnVoiceCancel()
{
}

INCLUDE_ASM(_ZN22gameBattleVoiceSpecial15PlayAttackVoiceEPN3btl7PackageE);
void gameBattleVoiceSpecial::PlayDownVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 18, 0);
}

void gameBattleVoiceSpecial::PlayDyingVoice(btl::Package *a0)
{
    u32 id = datGetID((datUnit *)m_pEntry->pFlags);
    u32 voiceId = 18;
    if (id != 170 && id != 222 && id != 246 && id != 478)
    {
        voiceId = 20;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

void gameBattleVoiceSpecial::OnDown()
{
}

INCLUDE_ASM(_ZN22gameBattleVoiceSpecial16PlayRecoverVoiceEPN3btl7PackageE);
void gameBattleVoiceSpecial::PlayHealVoice(btl::Package *a0)
{
    if (datGetID((datUnit *)m_pEntry->pFlags) == 170 || datGetID((datUnit *)m_pEntry->pFlags) == 222 ||
        datGetID((datUnit *)m_pEntry->pFlags) == 478)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 22 : 23;
        btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
    }
}

void gameBattleVoiceSpecial::PlayBuffVoice(btl::Package *a0)
{
    if (gfdRand() % 100 < 40)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 18, 0);
    }
}

void gameBattleVoiceSpecial::PlayDebuffVoice(btl::Package *a0)
{
    if (gfdRand() % 100 < 40)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 18, 0);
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
