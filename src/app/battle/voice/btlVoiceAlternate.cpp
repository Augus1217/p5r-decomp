#include "include_asm.h"
#include "app/battle/voice/btlVoiceAlternate.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN17btlVoiceAlternateD0Ev);
INCLUDE_ASM(_ZN17btlVoiceAlternate13OnBattleStartElPN3btl7PackageE);
void btlVoiceAlternate::OnTurnStart(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

void btlVoiceAlternate::OnSkillCast(btl::Package *a0, u16 a1)
{
    switch (a1) {
    case 85:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 5, 0);
        break;
    case 209:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 2, 0);
        break;
    case 246:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 8, 0);
        break;
    case 257:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 6, 0);
        break;
    case 273:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 3, 0);
        break;
    case 289:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 7, 0);
        break;
    case 728:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 4, 0);
        break;
    case 729: {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 10 : 11;
        btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
        break;
    }
    }
}

INCLUDE_ASM(_ZN17btlVoiceAlternate18OnSkillCastFlaggedEllc);
void btlVoiceAlternate::OnAttackHit(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 14, 0);
}

void btlVoiceAlternate::OnAttackCritical(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 15, 0);
}

void btlVoiceAlternate::OnIdle()
{
}

void btlVoiceAlternate::OnWeaknessHit(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 16, 0);
}

void btlVoiceAlternate::OnGuard(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 17, 0);
}

void btlVoiceAlternate::OnDamaged(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

void btlVoiceAlternate::OnReset()
{
}

void btlVoiceAlternate::OnRevive()
{
}

INCLUDE_ASM(_ZN17btlVoiceAlternate7OnDodgeEPN3btl7PackageE);
INCLUDE_ASM(_ZN17btlVoiceAlternate13OnDodgeAlwaysEv);
INCLUDE_ASM(_ZN17btlVoiceAlternate6OnDownEPN3btl7PackageE);

void btlVoiceAlternate::OnEscape()
{
}

INCLUDE_ASM(_ZN17btlVoiceAlternate13OnDodgeResultEv);
INCLUDE_ASM(_ZN17btlVoiceAlternate7OnDyingEPN3btl7PackageE);
void btlVoiceAlternate::OnBuff(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 1);
}

INCLUDE_ASM(_ZN17btlVoiceAlternate8OnDebuffEPN3btl7PackageE);
INCLUDE_ASM(_ZN17btlVoiceAlternate9OnCounterEPN3btl7PackageE);
void btlVoiceAlternate::OnRecover(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 24, 0);
}

void btlVoiceAlternate::OnEnd()
{
}

void btlVoiceAlternate::OnResume()
{
}

void btlVoiceAlternate::OnVictory(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1, 0);
}

INCLUDE_ASM(_ZN17btlVoiceAlternate16TryPlayIdleVoiceEPN3btl7PackageE);

void btlVoiceAlternate::OnCleanup()
{
}
