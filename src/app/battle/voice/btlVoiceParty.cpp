#include "include_asm.h"
#include "app/battle/voice/btlVoiceParty.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datTable.h"
#include "app/battle/btlUnit.h"
#include "app/data/datCalc.h"
#include "app/data/datSkill.h"
#include "app/data/datPersona.h"

INCLUDE_ASM(_ZN13btlVoicePartyD0Ev);
#ifdef NON_MATCHING
// 9/9 words differ
void btlVoiceParty::PlayVoiceOnAction(s32 a0, btl::Package *pPackage)
{
    u32 voice = 21;
    if (a0 == 7) {
        voice = 24;
    }
    if (a0 == 2) {
        voice = 24;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voice, 0);
}

#else
INCLUDE_ASM(_ZN13btlVoiceParty17PlayVoiceOnActionEiPN3btl7PackageE);
#endif

void btlVoiceParty::PlayVoiceOnSelectTarget(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 23, 0);
}

void btlVoiceParty::PlayVoiceOnOneMore(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1007, 0);
}

void btlVoiceParty::PlayVoiceOnAllOutAttack(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1008, 0);
}

void btlVoiceParty::PlayVoiceOnBatonPass(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 103, 0);
}

void btlVoiceParty::PlayVoiceOnTurnStart(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 22, 0);
}

INCLUDE_ASM(_ZN13btlVoiceParty20PlayVoiceOnSkillCastEPN3btl7PackageEtc);
#ifdef NON_MATCHING
// 70/89 words differ
void btlVoiceParty::PlayVoiceOnSkillUse(btl::Package *pPackage, u16 skillId, char a2, char a3)
{
    u32 voice;
    s32 awakening;
    datPersonaWork *pWork = datPersonaGetWork(datGetID((datUnit *)m_pEntry->pFlags));

    if (pPackage->m_EncountType == 823) {
        return;
    }
    char isAwakened = datPersonaIsAwakened(pWork);
    char isDamage = datSkillIsDamage(skillId, 1);
    if ((isAwakened & 1) && !(a2 & 1)) {
        if ((isDamage & 1) || datSkillIsBadStatus(skillId)) {
            if (a3 & 1) {
                voice = 104;
            } else {
                voice = 32;
            }
            btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voice, 0);
            return;
        }
    } else if ((isDamage & 1) || datSkillIsBadStatus(skillId)) {
        awakening = (u16)datPersonaCheckAwakening(datGetID((datUnit *)m_pEntry->pFlags));
        if (awakening == 2) {
            voice = 1020;
        } else if (awakening == 1) {
            voice = 80;
        } else {
            voice = 79;
        }
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voice, 0);
        pWork->flagsHi |= 0x10;
        return;
    }
    if (datSkillIsExtraEffectGroup(skillId) & 1) {
        voice = 1003;
    } else if (!(datSkillHasSupport(skillId) & 1) || skillId == 189 || skillId == 187) {
        voice = 101;
    } else {
        voice = 1004;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voice, 0);
}
#else
INCLUDE_ASM(_ZN13btlVoiceParty19PlayVoiceOnSkillUseEPN3btl7PackageEtcc);
#endif

void btlVoiceParty::PlayVoiceOnGuard()
{
}

INCLUDE_ASM(_ZN13btlVoiceParty24PlayVoiceOnSupportResultEPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlVoiceParty25PlayVoiceOnEncounterStartEPN3btl7PackageE);

void btlVoiceParty::PlayVoiceOnDodge()
{
}

void btlVoiceParty::PlayVoiceOnMiss()
{
}

void btlVoiceParty::PlayVoiceOnHit(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 31, 0);
}

void btlVoiceParty::PlayVoiceOnCritical(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 25, 0);
}

void btlVoiceParty::PlayVoiceOnWeaknessHit(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 62, 0);
}

void btlVoiceParty::PlayVoiceOnRevive()
{
}

#ifdef NON_MATCHING
// 3/31 words differ
void btlVoiceParty::PlayVoiceOnDamage(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400) & 1) {
        return;
    }
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    if (datCalcDying((datUnit *)m_pEntry->pFlags) & 1) {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 39, 1);
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 36, 1);
}
#else
INCLUDE_ASM(_ZN13btlVoiceParty17PlayVoiceOnDamageEPN3btl7PackageE);
#endif

INCLUDE_ASM(_ZN13btlVoiceParty24PlayVoiceOnDamageDefaultEv);
void btlVoiceParty::PlayVoiceOnDamageLight(btl::Package *pPackage)
{
    u32 voice;

    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400) & 1) {
        return;
    }
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        voice = 49;
    } else {
        voice = 36;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voice, 1);
}

void btlVoiceParty::PlayVoiceOnDamageHeavy(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400) & 1) {
        return;
    }
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 37, 1);
}

void btlVoiceParty::PlayVoiceOnKnockdown()
{
}

void btlVoiceParty::PlayVoiceOnDown(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 38, 1);
}

void btlVoiceParty::PlayVoiceOnEncounterAdvantage(btl::Package *pPackage)
{
    if (pPackage->m_Flags.m_unkEncount & 0x80) {
        return;
    }
    if (datEncountGetTable(pPackage->m_EncountType)->flags & 0x120) {
        return;
    }
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 51, 1);
}

void btlVoiceParty::PlayVoiceOnEncounterDisadvantage(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 102, 1);
}

INCLUDE_ASM(_ZN13btlVoiceParty27PlayVoiceOnBadStatusInflictEPN3btl7PackageEi);
void btlVoiceParty::PlayVoiceOnItemUse(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 5, 0);
}

void btlVoiceParty::PlayVoiceOnItemHeal(btl::Package *pPackage)
{
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 6, 0);
}

void btlVoiceParty::PlayVoiceOnEscapeSuccess(btl::Package *pPackage)
{
    if (pPackage->m_Flags.m_unkEncount & 0x80) {
        return;
    }
    if (datEncountGetTable(pPackage->m_EncountType)->flags & 0x120) {
        return;
    }
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1, 0);
}

void btlVoiceParty::PlayVoiceOnEscapeFail(btl::Package *pPackage)
{
    if (pPackage->m_Flags.m_unkEncount & 0x80) {
        return;
    }
    if (datEncountGetTable(pPackage->m_EncountType)->flags & 0x120) {
        return;
    }
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 2, 0);
}

void btlVoiceParty::PlayVoiceOnEscapeTry(btl::Package *pPackage)
{
    if (pPackage->m_Flags.m_unkEncount & 0x80) {
        return;
    }
    if (datEncountGetTable(pPackage->m_EncountType)->flags & 0x120) {
        return;
    }
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4, 0);
}

INCLUDE_ASM(_ZN13btlVoiceParty20PlayVoiceOnBadStatusEPN3btl7PackageE);
void btlVoiceParty::PlayVoiceOnSwapIn(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 104, 0);
}

void btlVoiceParty::PlayVoiceOnGuardBreak(btl::Package *pPackage)
{
    if (pPackage->m_Flags.m_unkEncount & 0x80) {
        return;
    }
    if (datEncountGetTable(pPackage->m_EncountType)->flags & 0x120) {
        return;
    }
    if (datCheckBadStatus((datUnit *)m_pEntry->pFlags, 0x400000) & 1) {
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 3, 0);
}

void btlVoiceParty::PlayVoiceOnTalk(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 34, 0);
}

void btlVoiceParty::PlayVoiceOnNegotiate(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 35, 0);
}

void btlVoiceParty::PlayVoiceOnHold(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 33, 0);
}

void btlVoiceParty::PlayVoiceOnCheer(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 52, 0);
}

void btlVoiceParty::PlayVoiceOnTease(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 53, 0);
}
