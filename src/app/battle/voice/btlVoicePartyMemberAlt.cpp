#include "include_asm.h"
#include "app/battle/voice/btlVoicePartyMemberAlt.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN22btlVoicePartyMemberAltD0Ev);
INCLUDE_ASM(_ZN22btlVoicePartyMemberAlt20PlayBattleStartVoiceElPN3btl7PackageE);
void btlVoicePartyMemberAlt::PlayAmbushVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 2, 0);
}

#ifdef NON_MATCHING
// 2/41 words differ
void btlVoicePartyMemberAlt::PlaySkillVoice(btl::Package *pPackage, s16 skillId)
{
    s16 phase;

    switch ((u16)skillId)
    {
    case 466:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 3, 0);
        break;
    case 467:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4, 0);
        break;
    case 468:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 5, 0);
        break;
    case 469:
        phase = m_Phase;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) != 0 ? 10 : 11, 0);
        break;
    case 470:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 6, 0);
        break;
    default:
        if (skillId == 362)
        {
            return;
        }
        phase = m_Phase;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) != 0 ? 29 : 30, 0);
        break;
    }
}
#else
INCLUDE_ASM(_ZN22btlVoicePartyMemberAlt14PlaySkillVoiceEPN3btl7PackageEs);
#endif

INCLUDE_ASM(_ZN22btlVoicePartyMemberAlt21PlaySkillVoiceFlaggedEllc);
void btlVoicePartyMemberAlt::PlayDamageVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void btlVoicePartyMemberAlt::PlayHeavyDamageVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void btlVoicePartyMemberAlt::OnTurnEnd()
{
}

void btlVoicePartyMemberAlt::PlayCriticalVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void btlVoicePartyMemberAlt::PlayWeakHitVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void btlVoicePartyMemberAlt::PlayEvadeVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void btlVoicePartyMemberAlt::OnActionEnd()
{
}

void btlVoicePartyMemberAlt::OnCounterEnd()
{
}

INCLUDE_ASM(_ZN22btlVoicePartyMemberAlt15PlayAttackVoiceEPN3btl7PackageE);
void btlVoicePartyMemberAlt::PlayDodgeVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 31 : 32;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

INCLUDE_ASM(_ZN22btlVoicePartyMemberAlt18PlayTechnicalVoiceEPN3btl7PackageE);

void btlVoicePartyMemberAlt::OnKnockdownEnd()
{
}

INCLUDE_ASM(_ZN22btlVoicePartyMemberAlt14PlayGuardVoiceEPN3btl7PackageE);
void btlVoicePartyMemberAlt::PlayAilmentVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN22btlVoicePartyMemberAlt14PlayMagicVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN22btlVoicePartyMemberAlt16PlayRecoverVoiceEPN3btl7PackageE);
void btlVoicePartyMemberAlt::PlayRescueVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void btlVoicePartyMemberAlt::OnDownEnd()
{
}

void btlVoicePartyMemberAlt::OnWakeUp()
{
}

void btlVoicePartyMemberAlt::PlayLowHpVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN22btlVoicePartyMemberAlt16TryPlayIdleVoiceEPN3btl7PackageE);

void btlVoicePartyMemberAlt::OnBattleEnd()
{
}
