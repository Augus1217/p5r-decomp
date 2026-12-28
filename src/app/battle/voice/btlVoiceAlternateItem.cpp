#include "include_asm.h"
#include "app/battle/voice/btlVoiceAlternateItem.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN21btlVoiceAlternateItemD0Ev);
INCLUDE_ASM(_ZN21btlVoiceAlternateItem18PlayEncounterVoiceElPN3btl7PackageE);
void btlVoiceAlternateItem::PlayBattleStartVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

INCLUDE_ASM(_ZN21btlVoiceAlternateItem14PlaySkillVoiceEPN3btl7PackageEt);
INCLUDE_ASM(_ZN21btlVoiceAlternateItem21PlaySkillVoiceFlaggedEllc);
void btlVoiceAlternateItem::PlayAttackVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void btlVoiceAlternateItem::PlayCritVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void btlVoiceAlternateItem::OnTurnEnd()
{
}

void btlVoiceAlternateItem::PlayMissVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void btlVoiceAlternateItem::PlayDodgeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void btlVoiceAlternateItem::PlayDamageVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void btlVoiceAlternateItem::OnReset()
{
}

void btlVoiceAlternateItem::OnEnd()
{
}

#ifdef NON_MATCHING
// 8/30 words differ
void btlVoiceAlternateItem::PlayRandomVoice(btl::Package *pPackage)
{
    if (gfdRand() % 100 < 40)
    {
        s16 phase = m_Phase;
        u32 voiceId = GAME_BTL_VOICE_CHARA_Z_IDLE_IDS[phase & 3];
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
    }
}

#else
INCLUDE_ASM(_ZN21btlVoiceAlternateItem15PlayRandomVoiceEPN3btl7PackageE);
#endif

INCLUDE_ASM(_ZN21btlVoiceAlternateItem22PlayRandomVoiceDefaultEv);
INCLUDE_ASM(_ZN21btlVoiceAlternateItem13PlayBuffVoiceEPN3btl7PackageE);

void btlVoiceAlternateItem::OnBuffEnd()
{
}

INCLUDE_ASM(_ZN21btlVoiceAlternateItem20PlayRandomVoiceRetryEv);
void btlVoiceAlternateItem::PlayDebuffVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void btlVoiceAlternateItem::PlayAlternateVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN21btlVoiceAlternateItem15PlayChanceVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN21btlVoiceAlternateItem20PlayChanceVoiceExtraEPN3btl7PackageE);
void btlVoiceAlternateItem::PlayRecoverVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void btlVoiceAlternateItem::OnItemUse()
{
}

void btlVoiceAlternateItem::OnItemEnd()
{
}

void btlVoiceAlternateItem::PlayVictoryVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN21btlVoiceAlternateItem16TryPlayIdleVoiceEPN3btl7PackageE);

void btlVoiceAlternateItem::OnBattleEnd()
{
}
