#include "include_asm.h"
#include "app/battle/gameBtlVoiceAlt.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datSkill.h"

INCLUDE_ASM(_ZN15gameBtlVoiceAltD0Ev);
INCLUDE_ASM(_ZN15gameBtlVoiceAlt14PlayVoiceEnterElPN3btl7PackageE);
void gameBtlVoiceAlt::PlayVoiceAdvantage(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 30, 0);
}

#ifdef NON_MATCHING
// 24/27 words differ
void gameBtlVoiceAlt::PlayVoiceSkill(btl::Package *a0, u16 a1)
{
    u32 voiceId;
    u32 skillId = a1;
    u32 offset = skillId - 674;

    if (offset >= 2) {
        if (skillId == 360) {
            voiceId = 4;
        } else if (datSkillIsPhysical((datUnit *)m_pEntry->pFlags, skillId) & 1) {
            voiceId = 2;
        } else {
            voiceId = 3;
        }
    } else {
        voiceId = 5;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

#else
#ifdef NON_MATCHING
// 3/44 words differ
void gameBtlVoiceAlt::PlayVoiceSkill(btl::Package *a0, u16 a1)
{
    switch (a1)
    {
    case 674:
    case 675:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 5, 0);
        break;
    case 360:
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 4, 0);
        break;
    default:
        if (!(datSkillIsPhysical((datUnit *)m_pEntry->pFlags, a1) & 1))
        {
            btlUnitVoicePlay((btlVoiceObject *)this, a0, 3, 0);
        }
        else
        {
            btlUnitVoicePlay((btlVoiceObject *)this, a0, 2, 0);
        }
        break;
    }
}

#else
INCLUDE_ASM(_ZN15gameBtlVoiceAlt14PlayVoiceSkillEPN3btl7PackageEt);
#endif

#endif

INCLUDE_ASM(_ZN15gameBtlVoiceAlt22PlayVoiceSkillWithFlagEllc);
void gameBtlVoiceAlt::PlayVoiceAttack(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 14, 0);
}

void gameBtlVoiceAlt::PlayVoiceMiss(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 15, 0);
}

void gameBtlVoiceAlt::OnTurnStart()
{
}

void gameBtlVoiceAlt::OnTurnEnd()
{
}

void gameBtlVoiceAlt::PlayVoiceCritical(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 17, 0);
}

void gameBtlVoiceAlt::PlayVoiceHit(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 12 : 13;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

void gameBtlVoiceAlt::OnReset()
{
}

void gameBtlVoiceAlt::OnFinish()
{
}

INCLUDE_ASM(_ZN15gameBtlVoiceAlt15PlayVoiceDamageEPN3btl7PackageE);
void gameBtlVoiceAlt::PlayVoiceDown(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 31 : 32;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 0);
}

INCLUDE_ASM(_ZN15gameBtlVoiceAlt13PlayVoiceWeakEPN3btl7PackageE);

void gameBtlVoiceAlt::OnIdle()
{
}

INCLUDE_ASM(_ZN15gameBtlVoiceAlt15PlayVoiceDefeatEv);
void gameBtlVoiceAlt::PlayVoiceRecover(btl::Package* pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 21, 1);
}

void gameBtlVoiceAlt::PlayVoiceCounter(btl::Package *a0)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 22 : 23;
    btlUnitVoicePlay((btlVoiceObject *)this, a0, voiceId, 1);
}

INCLUDE_ASM(_ZN15gameBtlVoiceAlt14PlayVoiceGuardEPN3btl7PackageE);
INCLUDE_ASM(_ZN15gameBtlVoiceAlt14PlayVoiceEvadeEPN3btl7PackageE);
void gameBtlVoiceAlt::PlayVoiceTaunt(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 24, 0);
}

void gameBtlVoiceAlt::OnPrepare()
{
}

void gameBtlVoiceAlt::OnCancel()
{
}

void gameBtlVoiceAlt::PlayVoiceIdle(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1, 0);
}

INCLUDE_ASM(_ZN15gameBtlVoiceAlt19TryPlayVoiceMessageEPN3btl7PackageE);

void gameBtlVoiceAlt::OnEnd()
{
}
