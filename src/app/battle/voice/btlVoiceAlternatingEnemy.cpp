#include "include_asm.h"
#include "app/battle/voice/btlVoiceAlternatingEnemy.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/voice/btlVoiceAlternateItem.h"
#include "target/core/src/math/gfdMath.h"
#include "app/data/datSkill.h"

INCLUDE_ASM(_ZN24btlVoiceAlternatingEnemyD0Ev);
INCLUDE_ASM(_ZN24btlVoiceAlternatingEnemy18PlayEncounterVoiceElPN3btl7PackageE);
void btlVoiceAlternatingEnemy::PlayBattleStartVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

INCLUDE_ASM(_ZN24btlVoiceAlternatingEnemy14PlaySkillVoiceEPN3btl7PackageEs);
INCLUDE_ASM(_ZN24btlVoiceAlternatingEnemy21PlaySkillVoiceFlaggedEllc);
void btlVoiceAlternatingEnemy::PlayTurnStartVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

INCLUDE_ASM(_ZN24btlVoiceAlternatingEnemy20PlayEnemyAppearVoiceEPN3btl7PackageE);

void btlVoiceAlternatingEnemy::PlayAmbushVoice()
{
}

void btlVoiceAlternatingEnemy::PlayDodgeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void btlVoiceAlternatingEnemy::PlayHitVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void btlVoiceAlternatingEnemy::PlayWeaknessVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void btlVoiceAlternatingEnemy::PlayGuardVoice()
{
}

void btlVoiceAlternatingEnemy::PlayRecoverVoice()
{
}

void btlVoiceAlternatingEnemy::PlayHurtVoice(btl::Package *pPackage)
{
    if (gfdRand() % 100 <= 39)
    {
        u32 voiceId = GAME_BTL_VOICE_CHARA_Z_IDLE_IDS[gfdRand() & 3];
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
    }
}

INCLUDE_ASM(_ZN24btlVoiceAlternatingEnemy18PlayKnockdownVoiceEv);
INCLUDE_ASM(_ZN24btlVoiceAlternatingEnemy13PlayDownVoiceEPN3btl7PackageE);

void btlVoiceAlternatingEnemy::PlayReviveVoice()
{
}

INCLUDE_ASM(_ZN24btlVoiceAlternatingEnemy22PlayStatusAilmentVoiceEv);
void btlVoiceAlternatingEnemy::PlayCriticalVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void btlVoiceAlternatingEnemy::PlayDeathVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN24btlVoiceAlternatingEnemy14PlayLowHpVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN24btlVoiceAlternatingEnemy20PlayLowHpRandomVoiceEPN3btl7PackageE);
void btlVoiceAlternatingEnemy::PlayVictoryVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void btlVoiceAlternatingEnemy::PlayItemVoice()
{
}

void btlVoiceAlternatingEnemy::PlayEscapeVoice()
{
}

void btlVoiceAlternatingEnemy::PlayRunVoice()
{
}

INCLUDE_ASM(_ZN24btlVoiceAlternatingEnemy16TryPlayIdleVoiceEPN3btl7PackageE);

void btlVoiceAlternatingEnemy::OnBattleEnd()
{
}
