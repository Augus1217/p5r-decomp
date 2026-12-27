#include "include_asm.h"
#include "app/data/datSkill.h"
#include "app/data/datTable.h"
#include "app/data/datCalc.h"
#include "app/data/datUnit.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/data/datGlobal.h"

#ifdef NON_MATCHING
// 5/28 words differ
void datSkillClearConfiguration(datSkillConfiguration *pConfiguration)
{
    datSkillEfficacy *pEfficacy = &pConfiguration->efficacy;
    gfdDevMemSetZero(pEfficacy, 700);
    pEfficacy->supportFlags = 0;
    pEfficacy->flags = 0;
    pEfficacy->hit = 0;
    pEfficacy->damage = 0;
    pEfficacy->count = 0;
    pEfficacy->more = 0;
    pEfficacy->drainHp = 0;
    pEfficacy->drainSp = 0;
    pEfficacy->endureID = 0;
    pEfficacy->program = 0;
    pEfficacy = &pConfiguration->reflection;
    gfdDevMemSetZero(pEfficacy, 700);
    pEfficacy->supportFlags = 0;
    pEfficacy->flags = 0;
    pEfficacy->hit = 0;
    pEfficacy->damage = 0;
    pEfficacy->count = 0;
    pEfficacy->more = 0;
    pEfficacy->drainHp = 0;
    pEfficacy->drainSp = 0;
    pEfficacy->endureID = 0;
    pEfficacy->program = 0;
    pConfiguration->pUnit = NULL;
}

#else
#ifdef NON_MATCHING
// 5/28 words differ
void datSkillClearConfiguration(datSkillConfiguration *pConfiguration)
{
    gfdDevMemSetZero(&pConfiguration->efficacy, sizeof(datSkillEfficacy));
    pConfiguration->efficacy.supportFlags = 0;
    pConfiguration->efficacy.flags = 0;
    pConfiguration->efficacy.hit = 0;
    pConfiguration->efficacy.damage = 0;
    pConfiguration->efficacy.count = 0;
    pConfiguration->efficacy.more = 0;
    pConfiguration->efficacy.drainHp = 0;
    pConfiguration->efficacy.drainSp = 0;
    pConfiguration->efficacy.endureID = 0;
    pConfiguration->efficacy.program = 0;
    gfdDevMemSetZero(&pConfiguration->reflection, sizeof(datSkillEfficacy));
    pConfiguration->reflection.supportFlags = 0;
    pConfiguration->reflection.flags = 0;
    pConfiguration->reflection.hit = 0;
    pConfiguration->reflection.damage = 0;
    pConfiguration->reflection.count = 0;
    pConfiguration->reflection.more = 0;
    pConfiguration->reflection.drainHp = 0;
    pConfiguration->reflection.drainSp = 0;
    pConfiguration->reflection.endureID = 0;
    pConfiguration->reflection.program = 0;
    pConfiguration->pUnit = NULL;
}

#else
#ifdef NON_MATCHING
// 10/28 words differ
void datSkillClearConfiguration(datSkillConfiguration *pConfiguration)
{
    datSkillClearEfficacy((btlEventCutsceneParam *)&pConfiguration->efficacy);
    datSkillClearEfficacy((btlEventCutsceneParam *)&pConfiguration->reflection);
    pConfiguration->pUnit = NULL;
}

#else
#ifdef NON_MATCHING
// 5/28 words differ
void datSkillClearConfiguration(datSkillConfiguration *pConfiguration)
{
    datSkillEfficacy *pEfficacy = &pConfiguration->efficacy;
    gfdDevMemSetZero(pEfficacy, sizeof(datSkillEfficacy));
    pEfficacy->supportFlags = 0;
    pEfficacy->flags = 0;
    pEfficacy->hit = 0;
    pEfficacy->damage = 0;
    pEfficacy->count = 0;
    pEfficacy->more = 0;
    pEfficacy->drainHp = 0;
    pEfficacy->drainSp = 0;
    pEfficacy->endureID = 0;
    pEfficacy->program = 0;
    pEfficacy = &pConfiguration->reflection;
    gfdDevMemSetZero(pEfficacy, sizeof(datSkillEfficacy));
    pEfficacy->supportFlags = 0;
    pEfficacy->flags = 0;
    pEfficacy->hit = 0;
    pEfficacy->damage = 0;
    pEfficacy->count = 0;
    pEfficacy->more = 0;
    pEfficacy->drainHp = 0;
    pEfficacy->drainSp = 0;
    pEfficacy->endureID = 0;
    pEfficacy->program = 0;
    pConfiguration->pUnit = NULL;
}

#else
void datSkillClearConfiguration(datSkillConfiguration *pConfiguration)
{
    datSkillClearEfficacy(&pConfiguration->efficacy);
    datSkillClearEfficacy(&pConfiguration->reflection);
    pConfiguration->pUnit = NULL;
}

#endif

#endif

#endif

#endif

void datSkillClearEfficacy(datSkillEfficacy *pEfficacy)
{
    gfdDevMemSetZero(pEfficacy, 700);
    pEfficacy->flags = 0;
    pEfficacy->hit = 0;
    pEfficacy->damage = 0;
    pEfficacy->count = 0;
    pEfficacy->more = 0;
    pEfficacy->drainHp = 0;
    pEfficacy->drainSp = 0;
    pEfficacy->endureID = 0;
    pEfficacy->program = 0;
    pEfficacy->supportFlags = 0;
}


void datSkillClearMultipleConfiguration(datSkillMultipleConfiguration *pConfiguration)
{
    pConfiguration->count = 0;
}

char datSkillIsValid(datSkillEfficacy *pEfficacy)
{
    char result = 0;
    if (pEfficacy->count || pEfficacy->drainHp || pEfficacy->drainSp || pEfficacy->program)
    {
        result = 1;
    }
    return result;
}

u32 datSkillCheckSupportEffectiveness(datUnit *pUnit, u32 support)
{
    u32 result = 0;
    if ((support & 0xFE7FFFFF) != 0 && (support & 0x1800000) == 0) {
        u32 bit = 1;
        do {
            if ((bit & support) != 0) {
                if ((datUnitCheckSupportEffect(pUnit, bit, 0) & 1) == 0) {
                    return 0;
                }
                if ((datUnitCheckSupportTurnTable(pUnit, bit, 0) & 1) != 0) {
                    return 0;
                }
            }
            bit *= 2;
        } while (bit);
        if ((support & 0xC00) != 0) {
            return 7;
        }
        return 3;
    }
    return result;
}

INCLUDE_ASM(datSkillCalcEfficacyMultiple);
char datSkillIsNormalAttack(u32 skillID)
{
    return (datNormalSkillGetTable(skillID)->condition >> 1) & 1;
}

INCLUDE_ASM(datSkillCanApplyBad);
char datSkillIsDrain(u16 skillID, u8 type)
{
    datNormalSkillTable *pTable = datNormalSkillGetTable(skillID);
    u8 kind;
    if (type == 1)
    {
        kind = pTable->hptype;
    }
    else if (type == 2)
    {
        kind = pTable->sptype;
    }
    else
    {
        kind = 0;
    }
    return (kind & 0xFE) == 12;
}

INCLUDE_ASM(datSkillCheckEffectiveness);
INCLUDE_ASM(datSkillAffect);
#ifdef NON_MATCHING
// 2/7 words differ
s64 datSkillHasConditionFlagA(s64 skillId)
{
    return (datNormalSkillGetTable(skillId)->condition & 0x10000) != 0;
}

#else
INCLUDE_ASM(datSkillHasConditionFlagA);
#endif

#ifdef NON_MATCHING
// 2/7 words differ
s64 datSkillHasConditionFlagB(s64 skillId)
{
    return (datNormalSkillGetTable(skillId)->condition & 0x20000) != 0;
}

#else
INCLUDE_ASM(datSkillHasConditionFlagB);
#endif

s32 datSkillIsExtraEffectGroup(s64 skillId)
{
    return (u32)(datNormalSkillGetTable(skillId)->extraEffect - 19) < 2;
}

s32 datSkillHasSupport(s64 skillId)
{
    return (datNormalSkillGetTable(skillId)->support & 0x300) != 0;
}

bool datSkillHasNoCondition(u16 skillId)
{
    return (~datNormalSkillGetTable(skillId)->condition & 0x40002) == 0;
}

INCLUDE_ASM(datSkillIsHealing);
#ifdef NON_MATCHING
// 21/28 words differ
char datSkillIsDamage(u32 skillID, u8 type)
{
    datNormalSkillTable *pTable = datNormalSkillGetTable(skillID);
    if (type != 2)
    {
        if (type == 1)
        {
            u32 idx = pTable->hptype - 1;
            if (idx <= 0xF)
            {
                return (0xBAA9u >> idx) & 1;
            }
        }
        return 0;
    }
    u32 idx = pTable->sptype - 1;
    if (idx <= 0xF)
    {
        return (0xBAA9u >> idx) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 21/32 words differ
char datSkillIsDamage(u32 skillID, u8 type)
{
    datNormalSkillTable *pTable = datNormalSkillGetTable(skillID);
    u32 idx;
    char result = 0;
    if (type == 2) {
        u8 *pKind = &pTable->sptype;
        idx = *pKind - 1;
        if (idx <= 0xF) {
            result = (0xBAA9u >> idx) & 1;
        }
    } else if (type == 1) {
        u8 *pKind = &pTable->hptype;
        idx = *pKind - 1;
        if (idx <= 0xF) {
            result = (0xBAA9u >> idx) & 1;
        }
    }
    return result;
}

#else
char datSkillIsDamage(u32 skillID, u8 type)
{
    datNormalSkillTable *pTable = datNormalSkillGetTable(skillID);
    u8 *pKind;
    u32 idx;
    if (type == 1)
    {
        pKind = &pTable->hptype;
    }
    else if (type == 2)
    {
        pKind = &pTable->sptype;
    }
    else
    {
        return 0;
    }
    idx = *pKind - 1;
    if (idx > 0xF)
    {
        return 0;
    }
    return (0xBAA9u >> idx) & 1;
}

#endif

#endif

#ifdef NON_MATCHING
// 16/32 words differ
char datSkillIsFixDamage(u16 skillID, u8 type)
{
    datNormalSkillTable *pTable = datNormalSkillGetTable(skillID);
    if (type != 2)
    {
        if (type != 1)
        {
            return 0;
        }
        u8 *pKind = &pTable->hptype;
        u32 kind = *pKind;
        if (kind > 0x10)
        {
            return 1;
        }
        return (0xF00u >> kind) & 1;
    }
    u8 *pKind = &pTable->sptype;
    u32 kind = *pKind;
    if (kind <= 0x10)
    {
        return (0xF00u >> kind) & 1;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 20/32 words differ
char datSkillIsFixDamage(u16 skillID, u8 type)
{
    datNormalSkillTable *pTable = datNormalSkillGetTable(skillID);
    if (type == 2) {
        u8 *pKind = &pTable->sptype;
        u32 kind = *pKind;
        if (kind > 0x10) {
            return 1;
        }
        return (0xF00u >> kind) & 1;
    }
    if (type != 1) {
        return 0;
    }
    u8 *pKind = &pTable->hptype;
    u32 kind = *pKind;
    if (kind > 0x10) {
        return 1;
    }
    return (0xF00u >> kind) & 1;
}

#else
char datSkillIsFixDamage(u16 skillID, u8 type)
{
    datNormalSkillTable *pTable = datNormalSkillGetTable(skillID);
    u8 *pKind;
    u32 kind;
    if (type == 1)
    {
        pKind = &pTable->hptype;
    }
    else if (type == 2)
    {
        pKind = &pTable->sptype;
    }
    else
    {
        return 0;
    }
    kind = *pKind;
    if (kind <= 0x10)
    {
        return (0xF00u >> kind) & 1;
    }
    return 1;
}

#endif

#endif

bool datSkillIsBadStatus(u16 skillId)
{
    datNormalSkillTable *pTable = datNormalSkillGetTable(skillId);
    if (pTable->badtype == 1)
    {
        if (pTable->badn)
        {
            if (pTable->badstatus & 0x80000)
            {
                return true;
            }
        }
    }
    return false;
}

char datSkillIsCanUseCamp(u32 skillID)
{
    if (skillID > 0x31F)
    {
        return 0;
    }
    datNormalSkillTable *pTable = datNormalSkillGetTable(skillID);
    if ((pTable->condition & 2) != 0)
    {
        return 0;
    }
    return pTable->placeUsage & 1;
}

char datSkillIsPhysical(datUnit *pUnit, u32 skillID)
{
    s16 attr = datGetSkillAttr(pUnit, skillID);
    return (datGetAttrBit(attr) & 2) != 0 || datNormalSkillGetTable(skillID)->damageStat == 1;
}

u32 datSkillGetDamageStat(u16 skillId)
{
    return datNormalSkillGetTable(skillId)->damageStat;
}

u8 datSkillGetType(u32 skillID)
{
    return datSkillGetTable(skillID)->type;
}

u8 datSkillGetTargetType(u32 skillID)
{
    return datNormalSkillGetTable(skillID)->targetType;
}

u8 datSkillGetTargetArea(u32 skillID)
{
    return datNormalSkillGetTable(skillID)->validTargets;
}

u32 datSkillGetTargetRule(u32 skillID)
{
    return datSkillGetTable(skillID)->inheritableSkill;
}

bool datSkillIsSupport(u16 skillId)
{
    datNormalSkillTable *pTable = datNormalSkillGetTable(skillId);
    return pTable->support || pTable->supportFlags != 0;
}

#ifdef NON_MATCHING
// 1/34 words differ
s32 datUnitCanReceiveTechnical(datUnit *pUnit, u32 matchArg)
{
    u32 id = matchArg;
    datTechnicalTable *pTable = datSkillGetTechnicalTable();
    u16 count = datTableGetLoadedCount();
    if (!count)
    {
        return 0;
    }
    for (s64 i = count; i != 0; pTable++, i--)
    {
        if (datCheckBadStatus(pUnit, pTable->applicableAilments) && datSkillMatchArg((datSkillMatchCondition *)pTable, id))
        {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/36 words differ
s32 datUnitCanReceiveTechnical(datUnit *pUnit, u32 matchArg)
{
    u32 id = (u32)matchArg;
    datTechnicalTable *pTable = datSkillGetTechnicalTable();
    u16 count = datTableGetLoadedCount();
    if (!count) {
        return 0;
    }
    s64 remaining = count;
    while (!datCheckBadStatus(pUnit, pTable->applicableAilments) || !datSkillMatchArg((datSkillMatchCondition *)pTable, id)) {
        pTable++;
        if (!--remaining) {
            return 0;
        }
    }
    return 1;
}

#else
s32 datUnitCanReceiveTechnical(datUnit *pUnit, u32 matchArg)
{
    datTechnicalTable *pTable = datSkillGetTechnicalTable();
    u16 count = datTableGetLoadedCount();
    u64 i;
    for (i = 0; i < count; i++, pTable++)
    {
        if (datCheckBadStatus(pUnit, pTable->applicableAilments) && datSkillMatchArg((datSkillMatchCondition *)pTable, matchArg))
        {
            return 1;
        }
    }
    return 0;
}

#endif

#endif

#ifdef NON_MATCHING
// 66/103 words differ
bool datSkillMatchArg(datSkillMatchCondition *pCondition, u16 skillId)
{
    if (!pCondition) {
        return false;
    }
    if (pCondition->reqExtra) {
        if ((datGetFlag(pCondition->reqExtra) & 1) == 0) {
            return false;
        }
    }
    if (pCondition->reqId != 1) {
        if (pCondition->reqId == 0) {
            datSkillTable *pTable = datSkillGetTable(skillId);
            if (pCondition->reqValue >= 0 && pCondition->reqValue == pTable->attr) {
                return true;
            }
            if (pCondition->reqMin >= 0 && pCondition->reqMin == pTable->attr) {
                return true;
            }
            if (pCondition->reqMax >= 0 && pCondition->reqMax == pTable->attr) {
                return true;
            }
            if (pCondition->reqFlags >= 0 && pCondition->reqFlags == pTable->attr) {
                return true;
            }
            if (pCondition->reqKind >= 0 && pCondition->reqKind == pTable->attr) {
                return true;
            }
        }
        return false;
    }
    u32 hptype = datNormalSkillGetTable(skillId)->hptype;
    if (hptype <= 0x10 && ((1 << hptype) & 0x17552) != 0) {
        if ((datNormalSkillGetTable(skillId)->hptype & 0xFE) != 0xC) {
            return true;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 31/103 words differ
bool datSkillMatchArg(datSkillMatchCondition *pCondition, u16 skillId)
{
    datSkillTable *pTable;
    u32 hptype;
    if (pCondition == NULL)
    {
        return false;
    }
    if (pCondition->reqExtra != 0 && !datGetFlag(pCondition->reqExtra))
    {
        return false;
    }
    if (pCondition->reqId != 1)
    {
        if (pCondition->reqId == 0)
        {
            pTable = datSkillGetTable(skillId);
            if (pCondition->reqValue >= 0 && pCondition->reqValue == pTable->attr)
            {
                return true;
            }
            if (pCondition->reqMin >= 0 && pCondition->reqMin == pTable->attr)
            {
                return true;
            }
            if (pCondition->reqMax >= 0 && pCondition->reqMax == pTable->attr)
            {
                return true;
            }
            if (pCondition->reqFlags >= 0 && pCondition->reqFlags == pTable->attr)
            {
                return true;
            }
            if (pCondition->reqKind >= 0 && pCondition->reqKind == pTable->attr)
            {
                return true;
            }
        }
        return false;
    }
    hptype = datNormalSkillGetTable(skillId)->hptype;
    if (hptype <= 0x10 && ((1 << hptype) & 0x17552) != 0 && (datNormalSkillGetTable(skillId)->hptype & 0xFE) != 0xC)
    {
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 39/103 words differ
bool datSkillMatchArg(datSkillMatchCondition *pCondition, u16 skillId)
{
    datSkillTable *pTable;
    u8 hptype;

    if (pCondition == NULL)
    {
        return false;
    }
    if (pCondition->reqExtra != 0 && !datGetFlag(pCondition->reqExtra))
    {
        return false;
    }
    switch (pCondition->reqId)
    {
    case 0:
        pTable = datSkillGetTable(skillId);
        return (pCondition->reqValue >= 0 && pCondition->reqValue == pTable->attr) ||
               (pCondition->reqMin >= 0 && pCondition->reqMin == pTable->attr) ||
               (pCondition->reqMax >= 0 && pCondition->reqMax == pTable->attr) ||
               (pCondition->reqFlags >= 0 && pCondition->reqFlags == pTable->attr) ||
               (pCondition->reqKind >= 0 && pCondition->reqKind == pTable->attr);
    case 1:
        hptype = datNormalSkillGetTable(skillId)->hptype;
        return hptype <= 16 && ((1 << hptype) & 0x17552) != 0 && (datNormalSkillGetTable(skillId)->hptype & 0xFE) != 12;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 63/103 words differ
bool datSkillMatchArg(datSkillMatchCondition *pCondition, u16 skillId)
{
    if (!pCondition) {
        return false;
    }
    if (pCondition->reqExtra) {
        if (!datGetFlag(pCondition->reqExtra)) {
            return false;
        }
    }
    s32 reqId = pCondition->reqId;
    if (reqId != 1) {
        if (!reqId) {
            datSkillTable *pTable = datSkillGetTable(skillId);
            s32 value = pCondition->reqValue;
            if (value >= 0 && value == pTable->attr) {
                return true;
            }
            s32 min = pCondition->reqMin;
            if (min >= 0 && min == pTable->attr) {
                return true;
            }
            s32 max = pCondition->reqMax;
            if (max >= 0 && max == pTable->attr) {
                return true;
            }
            s32 flags = pCondition->reqFlags;
            if (flags >= 0 && flags == pTable->attr) {
                return true;
            }
            s32 kind = pCondition->reqKind;
            if (kind >= 0 && kind == pTable->attr) {
                return true;
            }
        }
        return false;
    }
    u32 hptype = datNormalSkillGetTable(skillId)->hptype;
    return hptype <= 16 && ((1 << hptype) & 0x17552) != 0 && (datNormalSkillGetTable(skillId)->hptype & 0xFE) != 12;
}

#else
#ifdef NON_MATCHING
// 54/103 words differ
bool datSkillMatchArg(datSkillMatchCondition *pCondition, u16 skillId)
{
    datSkillTable *pTable;
    u32 hptype;

    if (!pCondition)
    {
        return false;
    }
    if (pCondition->reqExtra != 0 && !datGetFlag(pCondition->reqExtra))
    {
        return false;
    }
    switch (pCondition->reqId)
    {
    case 0:
        pTable = datSkillGetTable(skillId);
        if (pCondition->reqValue >= 0 && pCondition->reqValue == pTable->attr)
        {
            return true;
        }
        if (pCondition->reqMin >= 0 && pCondition->reqMin == pTable->attr)
        {
            return true;
        }
        if (pCondition->reqMax >= 0 && pCondition->reqMax == pTable->attr)
        {
            return true;
        }
        if (pCondition->reqFlags >= 0 && pCondition->reqFlags == pTable->attr)
        {
            return true;
        }
        if (pCondition->reqKind >= 0 && pCondition->reqKind == pTable->attr)
        {
            return true;
        }
        return false;
    case 1:
        hptype = datNormalSkillGetTable(skillId)->hptype;
        if (hptype > 16 || !((1 << hptype) & 0x17552))
        {
            return false;
        }
        return (datNormalSkillGetTable(skillId)->hptype & 0xFE) != 12;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 31/103 words differ
bool datSkillMatchArg(datSkillMatchCondition *pCondition, u16 skillId)
{
    datSkillTable *pTable;
    u8 hptype;

    if (pCondition == NULL)
    {
        return false;
    }
    if (pCondition->reqExtra != 0 && !datGetFlag(pCondition->reqExtra))
    {
        return false;
    }
    switch (pCondition->reqId)
    {
    case 0:
        pTable = datSkillGetTable(skillId);
        if ((pCondition->reqValue >= 0 && pCondition->reqValue == pTable->attr) ||
            (pCondition->reqMin >= 0 && pCondition->reqMin == pTable->attr) ||
            (pCondition->reqMax >= 0 && pCondition->reqMax == pTable->attr) ||
            (pCondition->reqFlags >= 0 && pCondition->reqFlags == pTable->attr) ||
            (pCondition->reqKind >= 0 && pCondition->reqKind == pTable->attr))
        {
            return true;
        }
        break;
    case 1:
        hptype = datNormalSkillGetTable(skillId)->hptype;
        if (hptype <= 16 && ((1 << hptype) & 0x17552) != 0 &&
            (datNormalSkillGetTable(skillId)->hptype & 0xFE) != 12)
        {
            return true;
        }
        break;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 39/103 words differ
bool datSkillMatchArg(datSkillMatchCondition *pCondition, u16 skillId)
{
    datSkillTable *pTable;
    u32 hptype;
    bool bMatch = false;

    if (pCondition == NULL) {
        return false;
    }
    if (pCondition->reqExtra != 0 && !datGetFlag(pCondition->reqExtra)) {
        return false;
    }
    switch (pCondition->reqId) {
    case 0:
        pTable = datSkillGetTable(skillId);
        bMatch = (pCondition->reqValue >= 0 && pCondition->reqValue == pTable->attr) ||
                 (pCondition->reqMin >= 0 && pCondition->reqMin == pTable->attr) ||
                 (pCondition->reqMax >= 0 && pCondition->reqMax == pTable->attr) ||
                 (pCondition->reqFlags >= 0 && pCondition->reqFlags == pTable->attr) ||
                 (pCondition->reqKind >= 0 && pCondition->reqKind == pTable->attr);
        break;
    case 1:
        hptype = datNormalSkillGetTable(skillId)->hptype;
        bMatch = hptype <= 16 && ((1 << hptype) & 0x17552) != 0 && (datNormalSkillGetTable(skillId)->hptype & 0xFE) != 12;
        break;
    }
    return bMatch;
}
#else
INCLUDE_ASM(datSkillMatchArg);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

u32 *datUnitFindTechnicalAilment(datUnit *pUnit, u32 matchArg)
{
    u16 id = matchArg;
    datTechnicalTable *pTable = datSkillGetTechnicalTable();
    u16 count = datTableGetLoadedCount();
    if (!count)
    {
        return NULL;
    }
    for (s64 i = count; i != 0; pTable++, i--)
    {
        if (datCheckBadStatus(pUnit, pTable->applicableAilments) && datSkillMatchArg((datSkillMatchCondition *)pTable, id))
        {
            return &pTable->applicableAilments;
        }
    }
    return NULL;
}
