#include "include_asm.h"
#include "app/battle/gameBtlVoiceMember.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/math/gfdMath.h"
#include "app/battle/btlInfoSupport.h"
#include "app/data/datUnit.h"
#include "app/data/datCalc.h"

INCLUDE_ASM(_ZN18gameBtlVoiceMemberD0Ev);
void gameBtlVoiceMember::PlayEncounterVoice(s64 a0, btl::Package *a1)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, a1, voiceId, 0);
}

void gameBtlVoiceMember::PlayBattleStartVoice(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 29 : 30;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

#ifdef NON_MATCHING
// 2/45 words differ
void gameBtlVoiceMember::PlaySkillVoice(btl::Package *a1, s16 a2)
{
    s16 phase;

    switch ((u16)a2) {
    case 377:
        btlUnitVoicePlay((btlVoiceObject *)this, a1, 11, 0);
        break;
    case 447:
        btlUnitVoicePlay((btlVoiceObject *)this, a1, 2, 0);
        break;
    case 449:
        btlUnitVoicePlay((btlVoiceObject *)this, a1, 3, 0);
        break;
    case 450:
        btlUnitVoicePlay((btlVoiceObject *)this, a1, 4, 0);
        break;
    case 451:
        btlUnitVoicePlay((btlVoiceObject *)this, a1, 5, 0);
        break;
    case 452:
        btlUnitVoicePlay((btlVoiceObject *)this, a1, 6, 0);
        break;
    case 453:
        phase = m_Phase;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, a1, (phase & 1) != 0 ? 10 : 11, 0);
        break;
    case 454:
        phase = m_Phase;
        m_Phase = phase + 1;
        btlUnitVoicePlay((btlVoiceObject *)this, a1, (phase & 1) != 0 ? 29 : 30, 0);
        break;
    default:
        break;
    }
}
#else
INCLUDE_ASM(_ZN18gameBtlVoiceMember14PlaySkillVoiceEPN3btl7PackageEs);
#endif

INCLUDE_ASM(_ZN18gameBtlVoiceMember20PlaySkillVoiceByFlagEllc);
void gameBtlVoiceMember::PlayAttackVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 14, 0);
}

void gameBtlVoiceMember::PlayCriticalVoice(btl::Package* a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 15, 0);
}

void gameBtlVoiceMember::OnTurnStart()
{
}

void gameBtlVoiceMember::PlayWeaknessVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 16, 0);
}

void gameBtlVoiceMember::PlayDamageVoice(btl::Package* a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 17, 0);
}

void gameBtlVoiceMember::PlayDodgeVoice(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

void gameBtlVoiceMember::OnTurnEnd()
{
}

void gameBtlVoiceMember::OnBattleEnd()
{
}

void gameBtlVoiceMember::PlayHitVoice(btl::Package *a0)
{
    if (gfdRand() % 100 <= 39)
    {
        s16 phase = m_Phase;
        m_Phase = phase + 1;
        u32 voiceId = (phase & 1) != 0 ? 18 : 19;
        btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
    }
}

INCLUDE_ASM(_ZN18gameBtlVoiceMember13PlayPainVoiceEv);
void gameBtlVoiceMember::PlayDownVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 20, 1);
}

void gameBtlVoiceMember::OnVoiceEnd()
{
}

INCLUDE_ASM(_ZN18gameBtlVoiceMember15PlayStrikeVoiceEv);
INCLUDE_ASM(_ZN18gameBtlVoiceMember15PlayDefeatVoiceEPN3btl7PackageE);
void gameBtlVoiceMember::PlayRecoverVoice(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 1);
}

INCLUDE_ASM(_ZN18gameBtlVoiceMember20PlayRandomTauntVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN18gameBtlVoiceMember20PlayRandomCheerVoiceEPN3btl7PackageE);
void gameBtlVoiceMember::PlayAllOutVoice(btl::Package* a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 24, 0);
}

void gameBtlVoiceMember::OnActionStart()
{
}

void gameBtlVoiceMember::OnActionEnd()
{
}

void gameBtlVoiceMember::PlayIdleVoice(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1, 0);
}

#ifdef NON_MATCHING
// 105/116 words differ
s64 gameBtlVoiceMember::TryPlayCommentVoice(btl::Package *a0)
{
    gfw::SmartPointer<btl::InfoSupport> spInfoSupport(a0->m_spInfoSupport);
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
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
    m_Flags |= bit;
    return 1;
}

#else
INCLUDE_ASM(_ZN18gameBtlVoiceMember19TryPlayCommentVoiceEPN3btl7PackageE);
#endif

void gameBtlVoiceMember::OnReset()
{
}
