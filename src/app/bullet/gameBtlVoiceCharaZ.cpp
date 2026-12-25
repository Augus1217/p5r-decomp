#include "include_asm.h"
#include "app/bullet/gameBtlVoiceCharaZ.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN18gameBtlVoiceCharaZD0Ev);
INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ20PlayBattleStartVoiceElPN3btl7PackageE);
void gameBtlVoiceCharaZ::PlayTurnStartVoice(btl::Package *a0)
{
    s16 phase = m_Phase++;
    u32 id = (phase & 1) ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, id, 0);
}

INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ14PlaySkillVoiceEPN3btl7PackageEs);
INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ16PlaySkillVoiceExEPN3btl7PackageEsc);
void gameBtlVoiceCharaZ::PlayHitVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 14, 0);
}

void gameBtlVoiceCharaZ::PlayCriticalVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 15, 0);
}

void gameBtlVoiceCharaZ::PlayAmbushVoice()
{
}

void gameBtlVoiceCharaZ::PlayDodgeVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 16, 0);
}

void gameBtlVoiceCharaZ::PlayGuardVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 17, 0);
}

void gameBtlVoiceCharaZ::PlayDownVoice(btl::Package *a0)
{
    s16 phase = m_Phase++;
    u32 id = (phase & 1) ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, id, 0);
}

void gameBtlVoiceCharaZ::PlayReviveVoice()
{
}

void gameBtlVoiceCharaZ::PlayBadStatusVoice()
{
}

INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ13PlayIdleVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ13PlayWeakVoiceEv);
INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ20PlayWeaknessHitVoiceEPN3btl7PackageE);

void gameBtlVoiceCharaZ::PlayBuffVoice()
{
}

INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ14CheckBadStatusEv);
INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ15PlayDebuffVoiceEPN3btl7PackageE);
void gameBtlVoiceCharaZ::PlayAllOutAttackVoice(btl::Package *a0)
{
    s16 phase = m_Phase++;
    u32 id = (phase & 1) ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, id, 1);
}

INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ17PlayFollowUpVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ18PlayBatonPassVoiceEPN3btl7PackageE);
void gameBtlVoiceCharaZ::PlayHealVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 24, 0);
}

void gameBtlVoiceCharaZ::PlayAnalyzeVoice()
{
}

void gameBtlVoiceCharaZ::PlayItemVoice()
{
}

void gameBtlVoiceCharaZ::PlayRecoverVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1, 0);
}

INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ19TryPlayMessageVoiceEPN3btl7PackageE);

void gameBtlVoiceCharaZ::PlayEndVoice()
{
}

INCLUDE_ASM(bltObjectDelete);
