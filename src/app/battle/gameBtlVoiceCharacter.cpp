#include "include_asm.h"
#include "app/battle/gameBtlVoiceCharacter.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN21gameBtlVoiceCharacterD0Ev);
INCLUDE_ASM(_ZN21gameBtlVoiceCharacter18PlayEncounterVoiceElPN3btl7PackageE);
void gameBtlVoiceCharacter::PlayStartVoice(btl::Package *pPackage)
{
    u16 phase = m_Phase;
    m_Phase = phase + 1;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, phase % 3 + 106, 0);
}

#ifdef NON_MATCHING
// 34/58 words differ
void gameBtlVoiceCharacter::PlaySkillVoice(btl::Package *pPackage, s16 skillId)
{
    u32 voiceId;
    s16 next;
    if ((u16)skillId == 473)
    {
        s16 phase = m_Phase;
        next = phase + 1;
        voiceId = (phase & 1) != 0 ? 110 : 111;
        m_Phase = next;
    }
    else
    {
        u32 id = datGetID((datUnit *)m_pEntry->pFlags);
        switch (id)
        {
        case 206:
            voiceId = 102;
            break;
        case 207:
            voiceId = 103;
            break;
        case 208:
            voiceId = 104;
            break;
        case 209:
            voiceId = 105;
            break;
        default:
            switch (id)
            {
            case 468:
                voiceId = 102;
                break;
            case 469:
                voiceId = 103;
                break;
            case 470:
                voiceId = 104;
                break;
            case 471:
                voiceId = 105;
                break;
            default:
                next = m_Phase + 1;
                voiceId = (u16)m_Phase % 3 + 106;
                m_Phase = next;
                break;
            }
            break;
        }
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 0);
}
#else
INCLUDE_ASM(_ZN21gameBtlVoiceCharacter14PlaySkillVoiceEPN3btl7PackageEs);
#endif

INCLUDE_ASM(_ZN21gameBtlVoiceCharacter18PlaySkillVoiceFlagEllc);
void gameBtlVoiceCharacter::PlayDamageVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 114, 0);
}

void gameBtlVoiceCharacter::PlayCriticalVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 115, 0);
}

void gameBtlVoiceCharacter::OnReset()
{
}

void gameBtlVoiceCharacter::PlayDownVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 116, 0);
}

void gameBtlVoiceCharacter::PlayHealVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 117, 0);
}

void gameBtlVoiceCharacter::OnStart()
{
}

void gameBtlVoiceCharacter::OnEnd()
{
}

void gameBtlVoiceCharacter::OnClear()
{
}

INCLUDE_ASM(_ZN21gameBtlVoiceCharacter13PlayIdleVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN21gameBtlVoiceCharacter13PlayWaitVoiceEv);
INCLUDE_ASM(_ZN21gameBtlVoiceCharacter14PlayDyingVoiceEPN3btl7PackageE);

void gameBtlVoiceCharacter::OnFinish()
{
}

INCLUDE_ASM(_ZN21gameBtlVoiceCharacter20PlayEnemyDefeatVoiceEPN3btl7PackageE);
void gameBtlVoiceCharacter::PlayDodgeVoice(btl::Package *pPackage)
{
    s16 phase = m_Phase;
    m_Phase = phase + 1;
    u32 voiceId = (phase & 1) != 0 ? 122 : 123;
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voiceId, 1);
}

INCLUDE_ASM(_ZN21gameBtlVoiceCharacter14PlayGuardVoiceEPN3btl7PackageE);
INCLUDE_ASM(_ZN21gameBtlVoiceCharacter16PlayAilmentVoiceEPN3btl7PackageE);
void gameBtlVoiceCharacter::PlayReviveVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 124, 0);
}

void gameBtlVoiceCharacter::OnSkip()
{
}

void gameBtlVoiceCharacter::OnCancel()
{
}

void gameBtlVoiceCharacter::PlayHitVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 101, 0);
}

INCLUDE_ASM(_ZN21gameBtlVoiceCharacter16PlayMessageVoiceEPN3btl7PackageE);

void gameBtlVoiceCharacter::OnExit()
{
}
