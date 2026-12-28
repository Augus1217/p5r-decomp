#include "include_asm.h"
#include "app/battle/gameBtlVoiceAlternateBattle.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN27gameBtlVoiceAlternateBattleD0Ev);
INCLUDE_ASM(_ZN27gameBtlVoiceAlternateBattle14PlayStartVoiceElPN3btl7PackageE);
void gameBtlVoiceAlternateBattle::PlayTurnStartVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 2, 0);
}

void gameBtlVoiceAlternateBattle::PlayMessageVoice(btl::Package *pPackage, s16 messageId)
{
    if (messageId == 474)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) != 0 ? 2 : 3, 0);
    }
    else if (messageId == 475)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) != 0 ? 10 : 11, 0);
    }
    else
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) != 0 ? 29 : 30, 0);
    }
}

INCLUDE_ASM(_ZN27gameBtlVoiceAlternateBattle20PlayMessageVoiceFlagEllc);
void gameBtlVoiceAlternateBattle::PlayAttackVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void gameBtlVoiceAlternateBattle::PlayDamageVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void gameBtlVoiceAlternateBattle::OnIdle()
{
}

void gameBtlVoiceAlternateBattle::PlayDodgeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void gameBtlVoiceAlternateBattle::PlayHealVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void gameBtlVoiceAlternateBattle::PlayCriticalVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void gameBtlVoiceAlternateBattle::OnVoiceEnd()
{
}

void gameBtlVoiceAlternateBattle::OnVoiceBegin()
{
}

INCLUDE_ASM(_ZN27gameBtlVoiceAlternateBattle15PlayRandomVoiceEPN3btl7PackageE);
void gameBtlVoiceAlternateBattle::PlayDownVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 31 : 32;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

INCLUDE_ASM(_ZN27gameBtlVoiceAlternateBattle13PlayWeakVoiceEPN3btl7PackageE);

void gameBtlVoiceAlternateBattle::OnWeakEnd()
{
}

INCLUDE_ASM(_ZN27gameBtlVoiceAlternateBattle22PlayRandomVoiceCheckedEv);
void gameBtlVoiceAlternateBattle::PlayGuardVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void gameBtlVoiceAlternateBattle::PlayBuffVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN27gameBtlVoiceAlternateBattle19PlayRandomDownVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN27gameBtlVoiceAlternateBattle22PlayRandomAilmentVoiceEPN3btl7PackageE);
void gameBtlVoiceAlternateBattle::PlayRecoverVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void gameBtlVoiceAlternateBattle::OnBattleBegin()
{
}

void gameBtlVoiceAlternateBattle::OnBattleEnd()
{
}

void gameBtlVoiceAlternateBattle::PlayItemVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN27gameBtlVoiceAlternateBattle16TryPlayIdleVoiceEPN3btl7PackageE);

void gameBtlVoiceAlternateBattle::OnFinish()
{
}
