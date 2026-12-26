#include "include_asm.h"
#include "app/battle/gameBtlVoiceMember.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"
#include "app/battle/btlInfoSupport.h"
#include "app/data/datUnit.h"
#include "app/data/datCalc.h"

INCLUDE_ASM(_ZN18gameBtlVoiceMemberD0Ev);
void gameBtlVoiceMember::PlayEncounterVoice(s64 a0, btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void gameBtlVoiceMember::PlayBattleStartVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

#ifdef NON_MATCHING
// 2/45 words differ
void gameBtlVoiceMember::PlaySkillVoice(btl::Package *pPackage, s16 skillId)
{
    s16 phase;

    switch ((u16)skillId) {
    case 377:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 11, 0);
        break;
    case 447:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 2, 0);
        break;
    case 449:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 3, 0);
        break;
    case 450:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4, 0);
        break;
    case 451:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 5, 0);
        break;
    case 452:
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 6, 0);
        break;
    case 453:
        phase = m_Phase;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) != 0 ? 10 : 11, 0);
        break;
    case 454:
        phase = m_Phase;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, (phase & 1) != 0 ? 29 : 30, 0);
        break;
    default:
        break;
    }
}
#else
INCLUDE_ASM(_ZN18gameBtlVoiceMember14PlaySkillVoiceEPN3btl7PackageEs);
#endif

INCLUDE_ASM(_ZN18gameBtlVoiceMember20PlaySkillVoiceByFlagEllc);
void gameBtlVoiceMember::PlayAttackVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 14, 0);
}

void gameBtlVoiceMember::PlayCriticalVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 15, 0);
}

void gameBtlVoiceMember::OnTurnStart()
{
}

void gameBtlVoiceMember::PlayWeaknessVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 16, 0);
}

void gameBtlVoiceMember::PlayDamageVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 17, 0);
}

void gameBtlVoiceMember::PlayDodgeVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}

void gameBtlVoiceMember::OnTurnEnd()
{
}

void gameBtlVoiceMember::OnBattleEnd()
{
}

void gameBtlVoiceMember::PlayHitVoice(btl::Package *pPackage)
{
    if (gfdRand() % 100 <= 39)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 18 : 19;
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
    }
}

INCLUDE_ASM(_ZN18gameBtlVoiceMember13PlayPainVoiceEv);
void gameBtlVoiceMember::PlayDownVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 20, 1);
}

void gameBtlVoiceMember::OnVoiceEnd()
{
}

INCLUDE_ASM(_ZN18gameBtlVoiceMember15PlayStrikeVoiceEv);
INCLUDE_ASM(_ZN18gameBtlVoiceMember15PlayDefeatVoiceEPN3btl7PackageE);
void gameBtlVoiceMember::PlayRecoverVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN18gameBtlVoiceMember20PlayRandomTauntVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN18gameBtlVoiceMember20PlayRandomCheerVoiceEPN3btl7PackageE);
void gameBtlVoiceMember::PlayAllOutVoice(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 24, 0);
}

void gameBtlVoiceMember::OnActionStart()
{
}

void gameBtlVoiceMember::OnActionEnd()
{
}

void gameBtlVoiceMember::PlayIdleVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

#ifdef NON_MATCHING
// 105/116 words differ
s64 gameBtlVoiceMember::TryPlayCommentVoice(btl::Package *pPackage)
{
    gfw::SmartPointer<btl::InfoSupport> spInfoSupport(pPackage->m_spInfoSupport);
    u32 messageNo = spInfoSupport->GetCurrentMessageNo();

    if (messageNo != 0xFFFFFFFF || gfdRand() % 100 > 9 || (datIsDown((datUnit *)m_pEntry->pFlags) & 1) != 0)
    {
        return 0;
    }
    char dying = datCalcDying((datUnit *)m_pEntry->pFlags);
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId;
    if ((dying & 1) != 0)
    {
        voiceId = (phase & 1) != 0 ? 27 : 28;
    }
    else
    {
        voiceId = (phase & 1) != 0 ? 25 : 26;
    }
    s32 bit = 1 << voiceId;
    if ((bit & m_Flags) != 0)
    {
        return 0;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
    m_Flags |= bit;
    return 1;
}

#else
INCLUDE_ASM(_ZN18gameBtlVoiceMember19TryPlayCommentVoiceEPN3btl7PackageE);
#endif

void gameBtlVoiceMember::OnReset()
{
}
