#include "include_asm.h"
#include "app/bullet/gameBtlVoiceCharaZ.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN18gameBtlVoiceCharaZD0Ev);
void gameBtlVoiceCharaZ::PlayBattleStartVoice(long a0, btl::Package* a1)
{
    s16 phase = m_Phase++;
    btlUnitVoicePlay((btlVoiceObject *)this, a1, (phase & 1) ? 29 : 30, 0);
}

void gameBtlVoiceCharaZ::PlayTurnStartVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase++;
    u32 id = (phase & 1) ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, id, 0);
}

INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ14PlaySkillVoiceEPN3btl7PackageEs);
INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ16PlaySkillVoiceExEPN3btl7PackageEsc);
void gameBtlVoiceCharaZ::PlayHitVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void gameBtlVoiceCharaZ::PlayCriticalVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void gameBtlVoiceCharaZ::PlayAmbushVoice()
{
}

void gameBtlVoiceCharaZ::PlayDodgeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void gameBtlVoiceCharaZ::PlayGuardVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void gameBtlVoiceCharaZ::PlayDownVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase++;
    u32 id = (phase & 1) ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, id, 0);
}

void gameBtlVoiceCharaZ::PlayReviveVoice()
{
}

void gameBtlVoiceCharaZ::PlayBadStatusVoice()
{
}

INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ13PlayIdleVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ13PlayWeakVoiceEv);
void gameBtlVoiceCharaZ::PlayWeaknessHitVoice(btl::Package* a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 20, 1);
}

void gameBtlVoiceCharaZ::PlayBuffVoice()
{
}

INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ14CheckBadStatusEv);
void gameBtlVoiceCharaZ::PlayDebuffVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void gameBtlVoiceCharaZ::PlayAllOutAttackVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase++;
    u32 id = (phase & 1) ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, id, 1);
}

INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ17PlayFollowUpVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ18PlayBatonPassVoiceEPN3btl7PackageE);
void gameBtlVoiceCharaZ::PlayHealVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void gameBtlVoiceCharaZ::PlayAnalyzeVoice()
{
}

void gameBtlVoiceCharaZ::PlayItemVoice()
{
}

void gameBtlVoiceCharaZ::PlayRecoverVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN18gameBtlVoiceCharaZ19TryPlayMessageVoiceEPN3btl7PackageE);

void gameBtlVoiceCharaZ::PlayEndVoice()
{
}

INCLUDE_ASM(bltObjectDelete);
