#include "include_asm.h"
#include "app/battle/voice/btlVoiceCharaC.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN14btlVoiceCharaCD0Ev);

void btlVoiceCharaC::PlayEventVoice()
{
}

void btlVoiceCharaC::PlayStartVoice()
{
}

#ifdef NON_MATCHING
// 68/69 words differ
void btlVoiceCharaC::PlaySkillVoice(btl::Package *pPackage, u16 skillId)
{
    switch (skillId)
    {
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 3, 0);
        break;
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 2, 0);
        break;
    case 60:
    case 61:
    case 62:
    case 63:
    case 66:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 7, 0);
        break;
    case 70:
    case 71:
    case 72:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 9, 0);
        break;
    case 202:
    case 212:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4, 0);
        break;
    case 243:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 5, 0);
        break;
    case 262:
    case 272:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 6, 0);
        break;
    case 348:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 8, 0);
        break;
    case 370:
    case 371:
    {
        s16 phase = m_Phase;
        u32 voiceId = (phase & 1) != 0 ? 10 : 11;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
        break;
    }
    case 673:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 11, 0);
        break;
    case 674:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 10, 0);
        break;
    default:
        break;
    }
}

#else
INCLUDE_ASM(_ZN14btlVoiceCharaC14PlaySkillVoiceEPN3btl7PackageEt);
#endif

INCLUDE_ASM(_ZN14btlVoiceCharaC16PlaySkillVoiceExEPN3btl7PackageEtb);
void btlVoiceCharaC::PlayDamageVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void btlVoiceCharaC::PlayHeavyDamageVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void btlVoiceCharaC::OnDamageEnd()
{
}

void btlVoiceCharaC::PlayWeakVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void btlVoiceCharaC::PlayResistVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void btlVoiceCharaC::PlayAttackVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void btlVoiceCharaC::OnAttackEnd()
{
}

void btlVoiceCharaC::OnFinish()
{
}

INCLUDE_ASM(_ZN14btlVoiceCharaC18PlayRandomHitVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlVoiceCharaC25PlayRandomHitVoiceDefaultEv);
INCLUDE_ASM(_ZN14btlVoiceCharaC14PlayGuardVoiceEPN3btl7PackageE);

void btlVoiceCharaC::OnGuardEnd()
{
}

INCLUDE_ASM(_ZN14btlVoiceCharaC23PlayRandomHitVoiceRetryEv);
void btlVoiceCharaC::PlayDodgeVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void btlVoiceCharaC::PlayAllOutVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN14btlVoiceCharaC21PlayRandomAllOutVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlVoiceCharaC23PlayRandomFollowupVoiceEPN3btl7PackageE);
void btlVoiceCharaC::PlayVictoryVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void btlVoiceCharaC::OnVictoryEnd()
{
}

void btlVoiceCharaC::OnDefeatEnd()
{
}

void btlVoiceCharaC::PlayRetreatVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

INCLUDE_ASM(_ZN14btlVoiceCharaC17TryPlayLowHpVoiceEPN3btl7PackageE);

void btlVoiceCharaC::OnBattleEnd()
{
}
