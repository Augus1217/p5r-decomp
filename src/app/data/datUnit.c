#include "include_asm.h"
#include "app/data/datUnit.h"
#include "app/data/datTable.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/data/datEnemy.h"
#include "app/data/datPlayer.h"

s32 datIsHero(datUnit *pUnit)
{
    return pUnit->genus == 1 && pUnit->id == 1;
}

bool datIsEnemy(datUnit *pUnit)
{
    return pUnit->genus == 2;
}

bool datIsPersona(datUnit *pUnit)
{
    return pUnit->genus == 3;
}

s32 datUnitGetEnemyFlags(datUnit *pUnit)
{
    u8 *bytes;

    if (pUnit->genus == 2)
    {
        bytes = (u8 *)&datEnemyGetTable(pUnit->id)->flags;
        return (bytes[0] >> 2) & 1;
    }
    return 0;
}

u16 datGetGenus(datUnit *pUnit)
{
    return pUnit->genus;
}

u32 datGetID(datUnit *pUnit)
{
    return pUnit->id;
}

INCLUDE_ASM(datGetLevel);
s32 datGetHP(datUnit *pUnit)
{
    return pUnit->status.hp;
}

INCLUDE_ASM(datGetSP);
INCLUDE_ASM(datSetLevel);
s32 datSetHP(datUnit *pUnit, s32 hp)
{
    if (hp >= 1000 && pUnit->genus != 2)
    {
        hp = 999;
    }
    pUnit->status.hp = hp;
    return hp;
}

s32 datSetSP(datUnit *pUnit, s32 sp)
{
    if (sp >= 1000 && pUnit->genus != 2)
    {
        sp = 999;
    }
    pUnit->status.sp = sp;
    return sp;
}

INCLUDE_ASM(datGetMaxHP);
INCLUDE_ASM(datGetEquipItemAddEffectCount);
INCLUDE_ASM(datHaveSkill);
INCLUDE_ASM(datGetMaxSP);
datUnit *datUnitAddRefArg(datUnit *pUnit, u64 add)
{
    s16 refArg = pUnit->refArg + add;

    if (refArg >= 999)
    {
        refArg = 999;
    }
    if (refArg < 0)
    {
        refArg = 0;
    }
    pUnit->refArg = refArg;
    return pUnit;
}

s32 datUnitGetRefArg(datUnit *pUnit)
{
    return pUnit->refArg;
}

datUnit *datUnitAddRefFlags(datUnit *pUnit, s16 add)
{
    s16 refFlags = pUnit->refFlags + add;

    if (refFlags >= 999)
    {
        refFlags = 999;
    }
    if (refFlags < 0)
    {
        refFlags = 0;
    }
    pUnit->refFlags = refFlags;
    return pUnit;
}

s32 datUnitGetRefFlags(datUnit *pUnit)
{
    return pUnit->refFlags;
}

s32 datAddHP(datUnit *pUnit, s32 add)
{
    s32 hp = pUnit->status.hp + add;
    s32 max;

    if (hp < 0)
    {
        hp = 0;
    }
    max = datGetMaxHP(pUnit);
    if (hp > max)
    {
        hp = max;
    }
    pUnit->status.hp = hp;
    return hp;
}

s32 datAddSP(datUnit *pUnit, s32 add)
{
    s32 sp = pUnit->status.sp + add;
    s32 max;

    if (sp < 0)
    {
        sp = 0;
    }
    max = datGetMaxSP(pUnit);
    if (sp > max)
    {
        sp = max;
    }
    pUnit->status.sp = sp;
    return sp;
}

u32 datSetBadStatus(datUnit *pUnit, u32 bad)
{
    if (bad & 0xFFFFF)
    {
        pUnit->status.bad = (pUnit->status.bad & 0xFFF00000) | (bad & 0xFFFFF);
    }
    if (bad & 0xFFF00000)
    {
        pUnit->status.bad = (pUnit->status.bad & 0xFFFFF) | (bad & 0xFFF00000);
    }
    return pUnit->status.bad;
}

s32 datGetBadStatus(datUnit *pUnit)
{
    return pUnit->status.bad & 0xFFFFF;
}

INCLUDE_ASM(datGetBadStatusAll);
u32 datClearBadStatus(datUnit *pUnit, u32 bad)
{
    pUnit->status.bad &= ~bad;
    return pUnit->status.bad;
}

bool datCheckBadStatus(datUnit *pUnit, u32 bad)
{
    return (pUnit->status.bad & bad) != 0;
}

s32 datUnitGetSupportSlotCount(void)
{
    return 8;
}

#ifdef NON_MATCHING
// 3/16 words differ
datGetSkillList_ret_t *datGetSkillList(datUnit *pUnit)
{
    u32 id = pUnit->id;

    if (pUnit->genus == 2)
    {
        return (datGetSkillList_ret_t *)datEnemyGetTable(id)->skill;
    }
    return (datGetSkillList_ret_t *)datPersonaGetSkillList(id);
}
#else
INCLUDE_ASM(datGetSkillList);
#endif

u16 datGetEquipItem(datUnit *pUnit, u16 type)
{
    return pUnit->item.equip[type];
}

INCLUDE_ASM(datGetParam);
INCLUDE_ASM(datUnitGetParam);
INCLUDE_ASM(datGetAffinity);
#ifdef NON_MATCHING
// 2/4 words differ
s32 datIsDefense(datUnit *pUnit)
{
    return ((u32)pUnit->flags >> 9) & 1;
}

#else
INCLUDE_ASM(datIsDefense);
#endif

INCLUDE_ASM(datGetSupportPoint);
INCLUDE_ASM(datIsEquipItemAddEffect);
INCLUDE_ASM(datUnitGetSkillAttrs);
INCLUDE_ASM(datAddSupportPoint);
INCLUDE_ASM(datClearSupport);
INCLUDE_ASM(datClearSupportAll);
void datClearSupportAppointment(datUnit *pUnit, u8 type)
{
    pUnit->support.appointment |= 1 << type;
}

void datResetSupportAppointment(datUnit *pUnit)
{
    pUnit->support.appointment = 0;
}

s32 datUnitIsAppointed(datUnit *pUnit, char bitIndex)
{
    return ((u32)pUnit->support.appointment >> bitIndex) & 1;
}

INCLUDE_ASM(datUnitDecrementSupportTurns);
INCLUDE_ASM(datUpdateSupport);
INCLUDE_ASM(datGetSupportExpire);
INCLUDE_ASM(datUnitHasActiveSupport);
INCLUDE_ASM(datUnitCheckSupportAny);
INCLUDE_ASM(datUnitCheckSupportEffect);
INCLUDE_ASM(datUnitCheckSupportAppoint);
INCLUDE_ASM(datUnitHasSupportChange);
INCLUDE_ASM(datUnitCheckSupportMask);
INCLUDE_ASM(datUnitCheckSupportRank);
INCLUDE_ASM(datUnitCheckSupportTurn);
INCLUDE_ASM(datUnitCheckSupportTurnTable);
INCLUDE_ASM(datAffectSupport);
INCLUDE_ASM(datUnitApplySupportFlags);
char datIsDown(datUnit *pUnit)
{
    u8 *bytes = (u8 *)&pUnit->status.bad;

    return (bytes[2] >> 4) & 1;
}

void datSetDefense(datUnit *pUnit)
{
    pUnit->flags |= 0x200;
}

void datClearDefense(datUnit *pUnit)
{
    pUnit->flags &= ~0x200;
}

INCLUDE_ASM(datIsPossibleEquipItem);
void datSetEquipItem(datUnit *pUnit, u16 type, s16 itemID)
{
    pUnit->item.equip[type] = itemID;
}

INCLUDE_ASM(datGetEquipWeaponParam);
INCLUDE_ASM(datGetEquipGunParam);
INCLUDE_ASM(datGetEquipArmorParam);
INCLUDE_ASM(datUnitIsEquipSkill);
INCLUDE_ASM(datIsEquipItemAddEffectArea);
INCLUDE_ASM(datFullRecovery);
#ifdef NON_MATCHING
// 22/32 words differ
u32 *datUnitResetSupport(datUnit *pUnit)
{
    s32 valid = pUnit->support.valid;
    u8 i;

    for (i = 0; i != 28; i++)
    {
        if (i <= 19)
        {
            u8 mask = (i & 1) ? 0xF : 0xF0;

            pUnit->support.point[i >> 1] &= mask;
            pUnit->support.turn[i >> 1] &= mask;
        }
        valid &= ~(1 << i);
    }
    pUnit->support.valid = valid;
    pUnit->status.bad = (pUnit->status.bad & 0x400000) | 0x80000;
    pUnit->status.hp = 0;
    return (u32 *)&pUnit->flags;
}

#else
INCLUDE_ASM(datUnitResetSupport);
#endif

INCLUDE_ASM(datRevive);
char datIsEnableMove(datUnit *pUnit, u32 type)
{
    if (pUnit->genus == 3)
    {
        return 0;
    }
    if (pUnit->genus == 2)
    {
        return datEnemyIsEnableMove(pUnit->id, type);
    }
    return datPlayerIsEnableMove(pUnit->id, type);
}

s32 datGetDropExp(datUnit *pUnit)
{
    if (pUnit->genus == 2)
    {
        return datEnemyGetTable(pUnit->id)->exp;
    }
    return 0;
}

s32 datGetDropMoney(datUnit *pUnit)
{
    if (pUnit->genus == 2)
    {
        return datEnemyGetTable(pUnit->id)->money;
    }
    return 0;
}

INCLUDE_ASM(datGetDropItem);
void datSetObservation(datUnit *pUnit, u16 value)
{
    if (value >= 100)
    {
        value = 100;
    }
    pUnit->observation = value;
}

void datSetVoltage(datUnit *pUnit, s16 value)
{
    pUnit->voltage = 0;
}

void datSetOperation(datUnit *pUnit, u16 op)
{
    pUnit->operation = op;
}

u16 datGetOperation(datUnit *pUnit)
{
    return pUnit->operation;
}

INCLUDE_ASM(datGetBulletCount);
INCLUDE_ASM(datUnitAddBullet);
INCLUDE_ASM(datUnitConsumeMessage);
u16 datGetObservation(datUnit *pUnit)
{
    return pUnit->message;
}

INCLUDE_ASM(datUnitFillBullet);
bool datUnitIsPersonaId7(datUnit *pUnit)
{
    if (pUnit->genus == 2)
    {
        return false;
    }
    return pUnit->id == 7;
}

bool datUnitIsPersonaId4(datUnit *pUnit)
{
    if (pUnit->genus == 2)
    {
        return false;
    }
    return pUnit->id == 4;
}

INCLUDE_ASM(datUnitIsTargetable);
INCLUDE_ASM(datUnitCreate);
void datUnitRelease(datUnit *pUnit)
{
    if (!gfdAtomicDecrement(&pUnit->ref.count))
    {
        gfdMemFree(pUnit);
    }
}

u32 datUnitAddRef(datUnit * pCamera)
{
    return gfdAtomicIncrement(&pCamera->ref.count);
}

INCLUDE_ASM(datUnitClone);
s32 datUnitIsBoss(datUnit *pUnit)
{
    u8 *bytes;

    if (pUnit->genus == 2)
    {
        bytes = (u8 *)&datEnemyGetTable(pUnit->id)->flags;
        return (bytes[1] >> 6) & 1;
    }
    return 0;
}

INCLUDE_ASM(datUnitGetFusionResult);
