#include "include_asm.h"
#include "app/battle/gameBtlVoiceAlternateAttack.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN27gameBtlVoiceAlternateAttackD0Ev);
INCLUDE_ASM(_ZN27gameBtlVoiceAlternateAttack13OnBattleStartElPN3btl7PackageE);

void gameBtlVoiceAlternateAttack::OnBattleEnd()
{
}

void gameBtlVoiceAlternateAttack::OnMessage(btl::Package *a0, s16 a3)
{
    if (a3 == 476)
    {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 10, 0);
    }
}

INCLUDE_ASM(_ZN27gameBtlVoiceAlternateAttack13OnMessageFlagEPN3btl7PackageEsc);
void gameBtlVoiceAlternateAttack::OnDamage(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 14, 0);
}

void gameBtlVoiceAlternateAttack::OnCritical(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 15, 0);
}

void gameBtlVoiceAlternateAttack::OnWeakness()
{
}

void gameBtlVoiceAlternateAttack::OnResist(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 16, 0);
}

void gameBtlVoiceAlternateAttack::OnBlock(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 17, 0);
}

void gameBtlVoiceAlternateAttack::OnDodge(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

void gameBtlVoiceAlternateAttack::OnReflect()
{
}

void gameBtlVoiceAlternateAttack::OnHeal()
{
}

INCLUDE_ASM(_ZN27gameBtlVoiceAlternateAttack8OnAttackEPN3btl7PackageE);
INCLUDE_ASM(_ZN27gameBtlVoiceAlternateAttack13OnAttackSkillEv);
INCLUDE_ASM(_ZN27gameBtlVoiceAlternateAttack16OnAttackSkillEndEPN3btl7PackageE);

void gameBtlVoiceAlternateAttack::OnBuff()
{
}

INCLUDE_ASM(_ZN27gameBtlVoiceAlternateAttack13OnAttackCheckEv);
INCLUDE_ASM(_ZN27gameBtlVoiceAlternateAttack8OnDebuffEPN3btl7PackageE);
void gameBtlVoiceAlternateAttack::OnDown(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 1);
}

INCLUDE_ASM(_ZN27gameBtlVoiceAlternateAttack8OnReviveEPN3btl7PackageE);
INCLUDE_ASM(_ZN27gameBtlVoiceAlternateAttack7OnLowHpEPN3btl7PackageE);
void gameBtlVoiceAlternateAttack::OnEscape(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 24, 0);
}

void gameBtlVoiceAlternateAttack::OnAllOutAttack()
{
}

void gameBtlVoiceAlternateAttack::OnAllOutAttackEnd()
{
}

void gameBtlVoiceAlternateAttack::OnTurnStart(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1, 0);
}

INCLUDE_ASM(_ZN27gameBtlVoiceAlternateAttack6OnIdleEPN3btl7PackageE);

void gameBtlVoiceAlternateAttack::OnVictory()
{
}
