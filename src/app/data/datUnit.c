#include "include_asm.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(datIsHero);
bool datIsEnemy(datUnit *pUnit)
{
    return pUnit->genus == 2;
}

bool datIsPersona(datUnit *pUnit)
{
    return pUnit->genus == 3;
}

INCLUDE_ASM(datUnitGetEnemyFlags);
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
INCLUDE_ASM(datSetHP);
INCLUDE_ASM(datSetSP);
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

INCLUDE_ASM(datUnitAddRefFlags);
s32 datUnitGetRefFlags(datUnit *pUnit)
{
    return pUnit->refFlags;
}

INCLUDE_ASM(datAddHP);
INCLUDE_ASM(datAddSP);
INCLUDE_ASM(datSetBadStatus);
INCLUDE_ASM(datGetBadStatus);
INCLUDE_ASM(datGetBadStatusAll);
INCLUDE_ASM(datClearBadStatus);
bool datCheckBadStatus(datUnit *pUnit, u32 bad)
{
    return (pUnit->status.bad & bad) != 0;
}

s32 datUnitGetSupportSlotCount(void)
{
    return 8;
}

INCLUDE_ASM(datGetSkillList);
INCLUDE_ASM(datGetEquipItem);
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
INCLUDE_ASM(datClearSupportAppointment);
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

INCLUDE_ASM(datSetDefense);
INCLUDE_ASM(datClearDefense);
INCLUDE_ASM(datIsPossibleEquipItem);
INCLUDE_ASM(datSetEquipItem);
INCLUDE_ASM(datGetEquipWeaponParam);
INCLUDE_ASM(datGetEquipGunParam);
INCLUDE_ASM(datGetEquipArmorParam);
INCLUDE_ASM(datUnitIsEquipSkill);
INCLUDE_ASM(datIsEquipItemAddEffectArea);
INCLUDE_ASM(datFullRecovery);
INCLUDE_ASM(datUnitResetSupport);
INCLUDE_ASM(datRevive);
INCLUDE_ASM(datIsEnableMove);
INCLUDE_ASM(datGetDropExp);
INCLUDE_ASM(datGetDropMoney);
INCLUDE_ASM(datGetDropItem);
INCLUDE_ASM(datSetObservation);
INCLUDE_ASM(datSetVoltage);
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
INCLUDE_ASM(datUnitRelease);
u32 datUnitAddRef(datUnit * pCamera)
{
    return gfdAtomicIncrement(&pCamera->ref.count);
}

INCLUDE_ASM(datUnitClone);
INCLUDE_ASM(datUnitIsBoss);
INCLUDE_ASM(datUnitGetFusionResult);
