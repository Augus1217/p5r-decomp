#include "include_asm.h"
#include "app/battle/voice/btlVoicePartyCommand.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"
#include "app/field/fldMain.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(_ZN20btlVoicePartyCommandD0Ev);
INCLUDE_ASM(_ZN20btlVoicePartyCommand18PlayEncounterVoiceElPN3btl7PackageE);
void btlVoicePartyCommand::PlayAmbushVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 29, 0);
}

void btlVoicePartyCommand::PlayMessageVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 30, 0);
}

INCLUDE_ASM(_ZN20btlVoicePartyCommand20PlayMessageVoiceFlagEllc);

void btlVoicePartyCommand::PlayTurnStartVoice(btl::Package*)
{
}

void btlVoicePartyCommand::PlayTurnEndVoice(btl::Package*)
{
}

void btlVoicePartyCommand::PlayWaitVoice()
{
}

void btlVoicePartyCommand::PlayIdleVoice(btl::Package*)
{
}

void btlVoicePartyCommand::PlayCommandVoice(btl::Package*)
{
}

void btlVoicePartyCommand::PlaySelectVoice(btl::Package*)
{
}

void btlVoicePartyCommand::PlayCancelVoice()
{
}

void btlVoicePartyCommand::PlayDodgeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 36, 1);
}

void btlVoicePartyCommand::PlayGuardVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 36, 1);
}

void btlVoicePartyCommand::PlayAttackVoice(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400400) & 1)
    {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 32, 1);
}

void btlVoicePartyCommand::PlaySkillVoice(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400400) & 1)
    {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 42, 1);
}

void btlVoicePartyCommand::PlayMagicVoice(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400400) & 1)
    {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 44, 1);
}

void btlVoicePartyCommand::PlayItemVoice(btl::Package* pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400400) & 1)
    {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 44, 1);
}

void btlVoicePartyCommand::PlayGunVoice(btl::Package* pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400400) & 1)
    {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 32, 1);
}

void btlVoicePartyCommand::PlayCriticalVoice(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400400) & 1)
    {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 33, 1);
}

void btlVoicePartyCommand::PlayHitVoice()
{
}

void btlVoicePartyCommand::PlayDamageVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 34, 1);
}

void btlVoicePartyCommand::PlayPainVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 31, 0);
}

void btlVoicePartyCommand::PlayWeakVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 32, 1);
}

void btlVoicePartyCommand::PlayResistVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 32, 1);
}

void btlVoicePartyCommand::PlayNullVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 35, 0);
}

void btlVoicePartyCommand::PlayRecoverVoice(btl::Package* a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 3, 0);
}

void btlVoicePartyCommand::PlayHealVoice(btl::Package* a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 2, 0);
}

#ifdef NON_MATCHING
// 42/165 words differ
void btlVoicePartyCommand::PlayRandomVoice(btl::Package *pPackage)
{
    u16 majorId = fldMainGetMajorID();
    if (majorId >= 150 && gfdRand() % 100 <= 15)
    {
        u32 voice = 4;
        switch (majorId)
        {
        case 150:
            return;
        case 151:
        case 152:
            break;
        case 153:
            voice = 5;
            break;
        case 154:
            voice = 6;
            break;
        case 155:
            voice = 7;
            break;
        case 156:
            voice = 8;
            break;
        case 157:
            voice = 9;
            break;
        case 159:
            voice = 10;
            break;
        case 160:
        case 161:
            voice = 11;
            break;
        default:
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
            return;
        }
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voice, 0);
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}
#else
INCLUDE_ASM(_ZN20btlVoicePartyCommand15PlayRandomVoiceEPN3btl7PackageE);
#endif

INCLUDE_ASM(_ZN20btlVoicePartyCommand15PlayStatusVoiceEPN3btl7PackageE);
void btlVoicePartyCommand::PlayEscapeVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 27, 0);
}

void btlVoicePartyCommand::PlayDownVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 37, 0);
}

void btlVoicePartyCommand::PlayRevivalVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 38, 0);
}

void btlVoicePartyCommand::PlayWinVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 39, 0);
}

void btlVoicePartyCommand::PlayLoseVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 40, 0);
}

void btlVoicePartyCommand::PlayAllOutVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 41, 0);
}

void btlVoicePartyCommand::PlayFollowUpVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 42, 0);
}

void btlVoicePartyCommand::PlayBatonPassVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 43, 0);
}

void btlVoicePartyCommand::PlayTheurgyVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 44, 0);
}

void btlVoicePartyCommand::PlayRallyVoice(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 45, 0);
}
