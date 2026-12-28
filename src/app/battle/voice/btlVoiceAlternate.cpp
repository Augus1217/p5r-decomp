#include "include_asm.h"
#include "app/battle/voice/btlVoiceAlternate.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN17btlVoiceAlternateD0Ev);
INCLUDE_ASM(_ZN17btlVoiceAlternate13OnBattleStartElPN3btl7PackageE);
void btlVoiceAlternate::OnTurnStart(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void btlVoiceAlternate::OnSkillCast(btl::Package *pPackage, u16 skillId)
{
    switch (skillId) {
    case 85:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 5, 0);
        break;
    case 209:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 2, 0);
        break;
    case 246:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 8, 0);
        break;
    case 257:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 6, 0);
        break;
    case 273:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 3, 0);
        break;
    case 289:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 7, 0);
        break;
    case 728:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4, 0);
        break;
    case 729: {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 10 : 11;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
        break;
    }
    }
}

INCLUDE_ASM(_ZN17btlVoiceAlternate18OnSkillCastFlaggedEllc);
void btlVoiceAlternate::OnAttackHit(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void btlVoiceAlternate::OnAttackCritical(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void btlVoiceAlternate::OnIdle()
{
}

void btlVoiceAlternate::OnWeaknessHit(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void btlVoiceAlternate::OnGuard(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void btlVoiceAlternate::OnDamaged(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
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
void btlVoiceAlternate::OnDying(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void btlVoiceAlternate::OnBuff(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN17btlVoiceAlternate8OnDebuffEPN3btl7PackageE);
INCLUDE_ASM(_ZN17btlVoiceAlternate9OnCounterEPN3btl7PackageE);
void btlVoiceAlternate::OnRecover(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void btlVoiceAlternate::OnEnd()
{
}

void btlVoiceAlternate::OnResume()
{
}

void btlVoiceAlternate::OnVictory(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN17btlVoiceAlternate16TryPlayIdleVoiceEPN3btl7PackageE);

void btlVoiceAlternate::OnCleanup()
{
}
