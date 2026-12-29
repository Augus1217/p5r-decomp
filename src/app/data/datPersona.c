#include "include_asm.h"
#include "app/data/datPersona.h"
#include "app/data/datTable.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"
#include "app/data/datCalc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

u16 datPersonaWorkGetID(datPersonaWork *pWork)
{
    return pWork->id;
}

u16 datPersonaStockGetID(u16 playerID, u16 index)
{
    return datPersonaStockGetWorkFromIndex(playerID, index)->id;
}

datPersonaWork *datPersonaStockGetWorkFromIndex(u16 playerID, s16 index)
{
    datPersonaWork *pWork = &datGetPlayerUnit(playerID)->persona.stock[index];

    if (pWork->flagsLo & 1)
    {
        return pWork;
    }
    return NULL;
}

u16 datPersonaGetID(u16 playerID)
{
    datUnit *pUnit = datGetPlayerUnit(playerID);

    return pUnit->persona.stock[(u16)pUnit->persona.equip].id;
}

datPersonaWork *datPersonaGetWork(u16 playerID)
{
    datUnit *pUnit = datGetPlayerUnit(playerID);

    return &pUnit->persona.stock[(u16)pUnit->persona.equip];
}

INCLUDE_ASM(datPersonaGetEquipId);
INCLUDE_ASM(datPersonaGetAwakeningBaseId);
INCLUDE_ASM(datPersonaGetAwakeningNextId);
INCLUDE_ASM(datPersonaCheckAwakening);
INCLUDE_ASM(datPersonaWorkEvolve);
s64 datPersonaWorkGetExp(datPersonaWork *pWork)
{
    return (u32)pWork->exp;
}

#ifdef NON_MATCHING
// 70/84 words differ
void datPersonaWorkSetDefault(datPersonaWork *pWork, u16 personaID)
{
    datPersonaTable *pTable;
    datPersonaGrowthDelta delta;
    u32 level;
    s32 exp;

    gfdDevMemSetZero(pWork, sizeof(datPersonaWork));
    pTable = datPersonaGetTable(personaID);
    pWork->id = personaID;
    pWork->level = pTable->level;
    pWork->breakage = pTable->breakage;
    level = pTable->level;
    if (level >= 2)
    {
        if (level >= 99)
        {
            level = 99;
        }
        else
        {
            level = pTable->level;
        }
        if ((u16)(personaID - 202) >= 49)
        {
            float fLevel = (float)datPersonaGetTable(personaID)->level;

            exp = (s32)((float)level * (float)level * (float)level * (fLevel * -0.019f + 3.7f) + 10.0f);
        }
        else
        {
            exp = datPersonaGetAllyExpTable(datPersonaGetAllyGrowthTable(personaID)->playerID)->v[level - 2];
        }
    }
    else
    {
        exp = 0;
    }
    pWork->exp = exp;
    pWork->extra_skill_bit = 0;
    gfdDevMemCopy(pWork->params, pTable->params, 5);
    gfdDevMemSetZero(pWork->paramsUp, 5);
    gfdDevMemSetZero(pWork->sc_paramsUp, 5);
    gfdDevMemSetZero(pWork->skill, 16);
    datPersonaGetGrowth(&delta, pWork, 0);
    datPersonaExecGrowth(pWork, &delta);
    datPersonaWorkSetDefaultSkill(pWork);
}

#else
INCLUDE_ASM(datPersonaWorkSetDefault);
#endif

INCLUDE_ASM(datPersonaGetGrowth);
INCLUDE_ASM(datPersonaExecGrowth);
void datPersonaAddExp(datPersonaWork *pWork, s32 add)
{
    pWork->exp += add;
}

u16 *datPersonaWorkGetSkillList(datPersonaWork *pWork)
{
    return (u16 *)pWork->skill;
}

u8 datPersonaWorkAddParam(datPersonaWork *pWork, u16 type, s16 add)
{
    s32 val = (s16)(pWork->params[type] + add);

    if (val >= 99) {
        val = 99;
    }
    if (val < 0) {
        val = 0;
    }
    pWork->params[type] = val;
    return val;
}

s16 datPersonaWorkGetLevel(datPersonaWork *pWork)
{
    return pWork->level;
}

s16 datPersonaStockGetLevel(u16 playerID, u16 index)
{
    return datPersonaStockGetWorkFromIndex(playerID, index)->level;
}

INCLUDE_ASM(datPersonaGetLevel);
INCLUDE_ASM(datPersonaGetExp);
#ifdef NON_MATCHING
// 20/48 words differ
s32 datPersonaWorkGetNextExp(datPersonaWork *pWork)
{
    u32 level = pWork->level;
    u16 id;
    s32 clamped;

    if (level == 0)
    {
        return 0;
    }
    id = pWork->id;
    if (level >= 98)
    {
        clamped = 98;
    }
    else
    {
        clamped = level;
    }
    if ((u32)(id - 202) < 49)
    {
        datPersonaAllyGrowthTable *pGrowth = datPersonaGetAllyGrowthTable(id);

        return datPersonaGetAllyExpTable(pGrowth->playerID)->v[clamped - 1];
    }
    else
    {
        f32 factor = (f32)datPersonaGetTable(id)->level * -0.019f + 3.7f;

        return (s32)((f32)(u32)(clamped + 1) * (f32)(u32)(clamped + 1) * (f32)(u32)(clamped + 1) * factor + 10.0f);
    }
}

#else
#ifdef NON_MATCHING
// 10/48 words differ
s32 datPersonaWorkGetNextExp(datPersonaWork *pWork)
{
    s32 level = pWork->level;
    u16 id;
    u32 next;
    datPersonaTable *pTable;

    if (level == 0)
    {
        return 0;
    }
    id = pWork->id;
    if (level >= 98)
    {
        level = 98;
    }
    if ((u16)(id - 202) < 49)
    {
        return datPersonaGetAllyExpTable(datPersonaGetAllyGrowthTable(id)->playerID)->v[level - 1];
    }
    next = level + 1;
    pTable = datPersonaGetTable(id);
    return (s32)((f32)next * (f32)next * (f32)next * ((f32)pTable->level * -0.019f + 3.7f) + 10.0f);
}

#else
#ifdef NON_MATCHING
// 10/48 words differ
s32 datPersonaWorkGetNextExp(datPersonaWork *pWork)
{
    return datPersonaGrowthGetExp(pWork, pWork->level + 1);
}

#else
#ifdef NON_MATCHING
// 17/48 words differ
s32 datPersonaWorkGetNextExp(datPersonaWork *pWork)
{
    u32 level = pWork->level;
    u32 clamped;
    u16 id;
    datPersonaTable *pTable;
    f32 next;
    f32 cube;

    if (level == 0)
    {
        return 0;
    }
    id = pWork->id;
    clamped = level < 98 ? level : 98;
    if ((u32)(id - 202) < 49)
    {
        return datPersonaGetAllyExpTable(datPersonaGetAllyGrowthTable(id)->playerID)->v[clamped - 1];
    }
    pTable = datPersonaGetTable(id);
    next = (f32)(clamped + 1);
    cube = next * next * next;
    return (s32)(cube * ((f32)pTable->level * -0.019f + 3.7f) + 10.0f);
}
#else
INCLUDE_ASM(datPersonaWorkGetNextExp);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 17/48 words differ
s32 datPersonaGrowthGetExp(datPersonaWork *pWork, u16 level)
{
    u16 id;
    u16 clamped;

    if (level < 2)
    {
        return 0;
    }
    id = pWork->id;
    if (level >= 99)
    {
        clamped = 99;
    }
    else
    {
        clamped = level;
    }
    if ((u32)(id - 202) < 49)
    {
        datPersonaAllyGrowthTable *pGrowth = datPersonaGetAllyGrowthTable(id);

        return datPersonaGetAllyExpTable(pGrowth->playerID)->v[clamped - 2];
    }
    else
    {
        f32 factor = (f32)datPersonaGetTable(id)->level * -0.019f + 3.7f;

        return (s32)((f32)clamped * (f32)clamped * (f32)clamped * factor + 10.0f);
    }
}

#else
#ifdef NON_MATCHING
// 28/48 words differ
s32 datPersonaGrowthGetExp(datPersonaWork *pWork, u16 level)
{
    u16 id;
    datPersonaTable *pTable;

    if (level < 2)
    {
        return 0;
    }
    id = pWork->id;
    if (level >= 99)
    {
        level = 99;
    }
    if ((u16)(id - 202) < 49)
    {
        return datPersonaGetAllyExpTable(datPersonaGetAllyGrowthTable(id)->playerID)->v[level - 2];
    }
    pTable = datPersonaGetTable(id);
    return (s32)((f32)level * (f32)level * (f32)level * ((f32)pTable->level * -0.019f + 3.7f) + 10.0f);
}

#else
#ifdef NON_MATCHING
// 29/48 words differ
s32 datPersonaGrowthGetExp(datPersonaWork *pWork, u16 level)
{
    u16 id;
    datPersonaTable *pTable;

    if (level < 2)
    {
        return 0;
    }
    id = pWork->id;
    level = level < 99 ? level : 99;
    if ((u16)(id - 202) < 49)
    {
        return datPersonaGetAllyExpTable(datPersonaGetAllyGrowthTable(id)->playerID)->v[level - 2];
    }
    pTable = datPersonaGetTable(id);
    return (s32)((f32)level * (f32)level * (f32)level * ((f32)pTable->level * -0.019f + 3.7f) + 10.0f);
}

#else
#ifdef NON_MATCHING
// 28/48 words differ
s32 datPersonaGrowthGetExp(datPersonaWork *pWork, u16 level)
{
    u16 clamped;
    u16 id;
    datPersonaTable *pTable;
    f32 cube;

    if (level < 2)
    {
        return 0;
    }
    id = pWork->id;
    clamped = level < 99 ? level : 99;
    if ((u32)(id - 202) < 49)
    {
        return datPersonaGetAllyExpTable(datPersonaGetAllyGrowthTable(id)->playerID)->v[clamped - 2];
    }
    pTable = datPersonaGetTable(id);
    cube = (f32)clamped * (f32)clamped * (f32)clamped;
    return (s32)(cube * ((f32)pTable->level * -0.019f + 3.7f) + 10.0f);
}
#else
INCLUDE_ASM(datPersonaGrowthGetExp);
#endif

#endif

#endif

#endif

INCLUDE_ASM(datPersonaGetNextExp);
u16 *datPersonaGetSkillList(u16 id)
{
    datUnit *pUnit = datGetPlayerUnit(id);

    return (u16 *)pUnit->persona.stock[(u16)pUnit->persona.equip].skill;
}

s32 datPersonaGetSkillCount(datPersonaWork *pWork)
{
    return (u16)pWork->stateBits;
}

s32 datPersonaGetPlayerWork(u32 unitId)
{
    datUnit *pUnit = datGetPlayerUnit(unitId);

    return (u16)pUnit->persona.stock[(u16)pUnit->persona.equip].stateBits;
}

void datPersonaSetStatusFlags(datPersonaWork *pWork, s16 index)
{
    pWork->stateBits = index;
}

bool datPersonaCheckSkillFlag(void)
{
    return datGetFlag(2134);
}

INCLUDE_ASM(datPersonaResetCounters);
INCLUDE_ASM(datPersonaSetSkillCounter);
#ifdef NON_MATCHING
// 3/48 words differ
s32 datPersonaSplitCounter(datPersonaCounterPair *pPair, s32 counterIdx, s32 kind)
{
    s32 cntNo = counterIdx + 222;
    s32 value;

    if (datGlobalGetValue(cntNo) < 1)
    {
        return 0;
    }
    value = datGlobalGetValue(cntNo);
    if (value % 10000 / 1000 != kind)
    {
        return 0;
    }
    pPair->low = value % 10000 - 1000 * kind;
    pPair->high = value / 10000;
    datSetCounter(cntNo, -1);
    return 1;
}

#else
s32 datPersonaSplitCounter(datPersonaCounterPair *pPair, s32 counterIdx, s32 kind)
{
    s32 cntNo = counterIdx + 222;
    s32 value;
    s32 high;
    s32 rest;

    if (datGlobalGetValue(cntNo) < 1)
    {
        return 0;
    }
    value = datGlobalGetValue(cntNo);
    high = value / 10000;
    rest = value - high * 10000;
    if (rest / 1000 != kind)
    {
        return 0;
    }
    pPair->low = rest - 1000 * kind;
    pPair->high = high;
    datSetCounter(cntNo, -1);
    return 1;
}

#endif

INCLUDE_ASM(datPersonaWorkGetNextSkillList);
char datPersonaIsAllyOnly(datPersonaWork *pWork)
{
    return (u16)(pWork->id - 202) < 49;
}

#ifdef NON_MATCHING
// 13/28 words differ
s32 datPersonaWorkGetSkillCount(datPersonaWork *pWork)
{
    s32 count = 0;

    if (pWork->skill[0] != 0)
    {
        count++;
    }
    if (pWork->skill[1] != 0)
    {
        count++;
    }
    if (pWork->skill[2] != 0)
    {
        count++;
    }
    if (pWork->skill[3] != 0)
    {
        count++;
    }
    if (pWork->skill[4] != 0)
    {
        count++;
    }
    if (pWork->skill[5] != 0)
    {
        count++;
    }
    if (pWork->skill[6] != 0)
    {
        count++;
    }
    if (pWork->skill[7] != 0)
    {
        count++;
    }
    return count;
}

#else
#ifdef NON_MATCHING
// 9/28 words differ
s32 datPersonaWorkGetSkillCount(datPersonaWork *pWork)
{
    s32 count = 0;

    if (pWork->skill[0])
    {
        count++;
    }
    if (pWork->skill[1])
    {
        count++;
    }
    if (pWork->skill[2])
    {
        count++;
    }
    if (pWork->skill[3])
    {
        count++;
    }
    if (pWork->skill[4])
    {
        count++;
    }
    if (pWork->skill[5])
    {
        count++;
    }
    if (pWork->skill[6])
    {
        count++;
    }
    if (pWork->skill[7])
    {
        count++;
    }
    return count;
}

#else
s32 datPersonaWorkGetSkillCount(datPersonaWork *pWork)
{
    s32 count = 0;
    s32 i;

    for (i = 0; i < 8; i++)
    {
        if (pWork->skill[i] != 0)
        {
            count++;
        }
    }
    return count;
}

#endif

#endif

#ifdef NON_MATCHING
// 3/7 words differ
u32 datPersonaWorkGetAffinity(datPersonaWork *pWork, s16 attr)
{
    return datConvertTableAffinity(datPersonaGetAffinityTable(pWork->id, attr));
}

#else
u32 datPersonaWorkGetAffinity(datPersonaWork *pWork, s16 attr)
{
    return datConvertTableAffinity(datPersonaGetAffinityTable(pWork->id, attr));
}

#endif

u32 datPersonaGetAffinity(u16 playerID, s16 attr)
{
    return datPersonaWorkGetAffinity(datPersonaGetWork(playerID), attr);
}

INCLUDE_ASM(datPersonaCalcAffinity);
s32 datPersonaWorkGetParam(datPersonaWork *pWork, u16 index)
{
    return pWork->params[index];
}

#ifdef NON_MATCHING
// 16/24 words differ
u32 datPersonaWorkGetParam_1(datPersonaWork *pWork, u32 paramOffset)
{
    s32 value = (s16)(datPersonaWorkGetParam(pWork, paramOffset) + datPersonaWorkGetParamUp(pWork, paramOffset) +
                      datPersonaWorkGetSuccessionParamUp(pWork, paramOffset) +
                      datPersonaGetEquipParamUp(pWork, paramOffset));

    if (value >= 99)
    {
        value = 99;
    }
    if (value < 0)
    {
        value = 0;
    }
    return value;
}

#else
#ifdef NON_MATCHING
// 19/24 words differ
u32 datPersonaWorkGetParam_1(datPersonaWork *pWork, u32 paramOffset)
{
    u16 offset = paramOffset;
    u8 paramBase = pWork->params[offset];
    u8 paramUp = pWork->paramsUp[offset];
    u8 scParamUp = pWork->sc_paramsUp[offset];
    s32 equipUp = datPersonaGetEquipParamUp(pWork, paramOffset);
    s32 value = (s16)(paramUp + paramBase + scParamUp + equipUp);

    if (value >= 99)
    {
        value = 99;
    }
    return value & ~(value >> 31);
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
u32 datPersonaWorkGetParam_1(datPersonaWork *pWork, u32 paramOffset)
{
    s32 base = pWork->params[(u16)paramOffset];
    s32 up = pWork->paramsUp[(u16)paramOffset];
    s32 succession = pWork->sc_paramsUp[(u16)paramOffset];
    s32 value = (s16)(up + base + succession + datPersonaGetEquipParamUp(pWork, paramOffset));

    if (value >= 99)
    {
        value = 99;
    }
    if (value < 0)
    {
        value = 0;
    }
    return value;
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
u32 datPersonaWorkGetParam_1(datPersonaWork *pWork, u32 paramOffset)
{
    u8 base = pWork->params[(u16)paramOffset];
    u8 up = pWork->paramsUp[(u16)paramOffset];
    u8 succession = pWork->sc_paramsUp[(u16)paramOffset];
    s32 value = (s16)(up + base + succession + datPersonaGetEquipParamUp(pWork, paramOffset));

    if (value >= 99)
    {
        value = 99;
    }
    if (value < 0)
    {
        value = 0;
    }
    return value;
}

#else
#ifdef NON_MATCHING
// 19/24 words differ
u32 datPersonaWorkGetParam_1(datPersonaWork *pWork, u32 paramOffset)
{
    u16 index = paramOffset;
    s16 paramBase = pWork->params[index];
    s16 paramUp = pWork->paramsUp[index];
    s16 scParamUp = pWork->sc_paramsUp[index];
    s32 value = (s16)(paramUp + paramBase + scParamUp + datPersonaGetEquipParamUp(pWork, paramOffset));

    if (value >= 99)
    {
        value = 99;
    }
    return value & ~(value >> 31);
}
#else
INCLUDE_ASM(datPersonaWorkGetParam_1);
#endif

#endif

#endif

#endif

#endif

s32 datPersonaWorkGetParamUp(datPersonaWork *pWork, u16 index)
{
    return pWork->paramsUp[index];
}

s32 datPersonaWorkGetSuccessionParamUp(datPersonaWork *pWork, u16 index)
{
    return pWork->sc_paramsUp[index];
}

#ifdef NON_MATCHING
// 4/56 words differ
s32 datPersonaGetEquipParamUp(datPersonaWork *pWork, u32 paramId)
{
    u16 playerID;
    datUnit *pUnit;
    u32 weapon;
    u32 armor;
    u32 accessory;
    u32 footwear;
    s32 total;

    if ((u32)((u16)pWork->id - 202) <= 48)
    {
        playerID = datPersonaGetAllyGrowthTable((u16)pWork->id)->playerID;
    }
    else
    {
        playerID = 1;
    }
    pUnit = datGetPlayerUnit(playerID);
    weapon = datGetEquipItem(pUnit, 0);
    armor = datGetEquipItem(pUnit, 1);
    accessory = datGetEquipItem(pUnit, 2);
    footwear = datGetEquipItem(pUnit, 4);
    total = datEquipItemGetBonus(weapon, paramId);
    total += datEquipItemGetBonus(armor, paramId);
    total += datEquipItemGetBonus(accessory, paramId);
    total += datEquipItemGetBonus(footwear, paramId);
    return total;
}
#else
INCLUDE_ASM(datPersonaGetEquipParamUp);
#endif

#ifdef NON_MATCHING
// 19/40 words differ
u32 datPersonaGetParam(u32 playerID, u32 paramOffset)
{
    datPersonaWork *pWork = datPersonaGetWork(playerID);
    s16 base = pWork->params[(u16)paramOffset];
    s16 up = pWork->paramsUp[(u16)paramOffset];
    s16 succession = pWork->sc_paramsUp[(u16)paramOffset];
    s16 value = base + up + succession + datPersonaGetEquipParamUp(pWork, paramOffset);

    value = value < 99 ? value : 99;
    return value > 0 ? value : 0;
}

#else
#ifdef NON_MATCHING
// 19/40 words differ
u32 datPersonaGetParam(u32 playerID, u32 paramOffset)
{
    datPersonaWork *pWork = datPersonaGetWork(playerID);
    s32 base = datPersonaWorkGetParam(pWork, paramOffset);
    s32 up = datPersonaWorkGetParamUp(pWork, paramOffset);
    s32 succession = datPersonaWorkGetSuccessionParamUp(pWork, paramOffset);
    s32 equip = datPersonaGetEquipParamUp(pWork, paramOffset);
    s16 value = up + base + succession + equip;

    value = value < 99 ? value : 99;
    return value > 0 ? value : 0;
}

#else
#ifdef NON_MATCHING
// 18/40 words differ
u32 datPersonaGetParam(u32 playerID, u32 paramOffset)
{
    datPersonaWork *pWork = datPersonaGetWork(playerID);
    u8 base = pWork->params[(u16)paramOffset];
    u8 up = pWork->paramsUp[(u16)paramOffset];
    u8 succession = pWork->sc_paramsUp[(u16)paramOffset];
    s32 value = (s16)(datPersonaGetEquipParamUp(pWork, paramOffset) + base + up + succession);

    value = value < 99 ? value : 99;
    return value > 0 ? value : 0;
}

#else
INCLUDE_ASM(datPersonaGetParam);
#endif

#endif

#endif

u32 datPersonaWorkGetParam_0(datPersonaWork *pPersonaWork, u16 paramId)
{
    u32 value = pPersonaWork->params[paramId] + pPersonaWork->paramsUp[paramId] + pPersonaWork->sc_paramsUp[paramId];

    if (value >= 99)
    {
        return 99;
    }
    return value;
}

u32 datPersonaGetEquipParam(u32 unitNo, u16 index)
{
    return datPersonaWorkGetParam_0(datPersonaGetWork(unitNo), index);
}

void datPersonaSetParamUp(datPersonaWork *pPersonaWork, u16 paramId, char value)
{
    pPersonaWork->paramsUp[paramId] = value;
}

void datPersonaAddEquipIncenseParam(u32 unitNo, u16 index, s8 value)
{
    datUnit *pUnit = datGetPlayerUnit(unitNo);

    pUnit->persona.stock[(u16)pUnit->persona.equip].paramsUp[index] += value;
}

s32 datPersonaAddBaseParam(u32 unitNo, u16 index, s16 delta)
{
    return datPersonaWorkAddParam(datPersonaGetWork(unitNo), index, delta);
}

s32 datPersonaWorkAddSuccessionParam(datPersonaWork *pWork, u16 index, s16 delta)
{
    s32 val = (s16)(pWork->sc_paramsUp[index] + delta);

    if (val >= 99) {
        val = 99;
    }
    val = val & ~(val >> 31);
    pWork->sc_paramsUp[index] = val;
    return val;
}

u8 datPersonaGetRaceID(u16 personaID)
{
    return datPersonaGetTable(personaID)->race;
}

INCLUDE_ASM(datPersonaSetDefault);
#ifdef NON_MATCHING
// 37/72 words differ
datPersonaWork *datPersonaStockAdd(u16 playerID, u16 personaID)
{
    datUnit *pUnit = datGetPlayerUnit(playerID);
    s64 max;
    s64 n = 0;
    s16 slot = 0;
    datPersonaWork *pWork;

    if (playerID == 1)
    {
        if (datGetFlag(0x40000042))
        {
            max = 12;
        }
        else if (datGetFlag(0x40000041))
        {
            max = 10;
        }
        else if (datGetFlag(0x40000040))
        {
            max = 8;
        }
        else
        {
            max = 6;
        }
    }
    else
    {
        max = 1;
    }
    while (pUnit->persona.stock[n].flagsLo & 1)
    {
        n++;
        slot++;
        if (n == max)
        {
            return NULL;
        }
    }
    if ((u16)n == 0xFFFF)
    {
        return NULL;
    }
    pWork = &datGetPlayerUnit(playerID)->persona.stock[slot];
    datPersonaWorkSetDefault(pWork, personaID);
    pWork->flagsLo = (pWork->flagsLo & 0xC) | 1;
    if (!(datPersonaBookGetFlag(personaID) & 1))
    {
        datRegistPersonaBook(pWork);
    }
    return pWork;
}

#else
INCLUDE_ASM(datPersonaStockAdd);
#endif

s16 datPersonaStockSearch(u16 playerID, u16 personaID)
{
    datUnit *pUnit = datGetPlayerUnit(playerID);
    s64 max = datPersonaStockGetMax(playerID);
    s64 i;

    for (i = 0; i < max; i++)
    {
        if ((pUnit->persona.stock[i].flagsLo & 1) && (u16)pUnit->persona.stock[i].id == personaID)
        {
            return i;
        }
    }
    return -1;
}

char datPersonaStockEquipFromIndex(u16 playerID, s16 index)
{
    datUnit *pUnit = datGetPlayerUnit(playerID);

    if (!(pUnit->persona.stock[index].flagsLo & 1))
    {
        return 0;
    }
    pUnit->persona.equip = index;
    return 1;
}

#ifdef NON_MATCHING
// 1/16 words differ
char datPersonaStockCheckExist(u16 playerID, s16 index)
{
    return datGetPlayerUnit(playerID)->persona.stock[index].flagsLo & 1;
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
char datPersonaStockCheckExist(u16 playerID, s16 index)
{
    return datGetPlayerUnit(playerID)->persona.stock[index].flagsLo & 1;
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
char datPersonaStockCheckExist(u16 playerID, s16 index)
{
    return datGetPlayerUnit(playerID)->persona.stock[index].flagsLo & 1;
}

#else
INCLUDE_ASM(datPersonaStockCheckExist);
#endif

#endif

#endif

datPersonaWork *datPersonaStockGetWorkFromID(u16 playerID, u16 personaID)
{
    s16 index = datPersonaStockSearch(playerID, personaID);

    if (index == -1)
    {
        return NULL;
    }
    return datPersonaStockGetWorkFromIndex(playerID, index);
}

u16 datPersonaStockFindBlank(u32 unitNo)
{
    datUnit *pUnit = datGetPlayerUnit(unitNo);
    u16 max = datPersonaStockGetMax(unitNo);
    u16 i;

    for (i = 0; i < max; i++)
    {
        if (!(pUnit->persona.stock[i].flagsLo & 1))
        {
            return i;
        }
    }
    return 0xFFFF;
}

#ifdef NON_MATCHING
// 14/100 words differ
datPersonaWork *datPersonaStockAddFromIndex(u16 playerID, s16 index, u16 personaID)
{
    datPersonaWork *pWork = &datGetPlayerUnit(playerID)->persona.stock[index];

    datPersonaWorkSetDefault(pWork, personaID);
    pWork->flagsLo = (pWork->flagsLo & 0xC) | 1;
    pWork->flagsHi = 0;
    if (!(datPersonaBookGetFlag(personaID) & 1))
    {
        datRegistPersonaBook(pWork);
    }
    return pWork;
}

#else
#ifdef NON_MATCHING
// 3/28 words differ
datPersonaWork *datPersonaStockAddFromIndex(u16 playerID, s16 index, u16 personaID)
{
    datPersonaWork *pWork = &datGetPlayerUnit(playerID)->persona.stock[index];

    datPersonaWorkSetDefault(pWork, personaID);
    pWork->flagsLo = (pWork->flagsLo & 0xC) | 1;
    if (!(datPersonaBookGetFlag(personaID) & 1))
    {
        datRegistPersonaBook(pWork);
    }
    return pWork;
}

#else
#ifdef NON_MATCHING
// 13/100 words differ
datPersonaWork *datPersonaStockAddFromIndex(u16 playerID, s16 index, u16 personaID)
{
    datPersonaWork *pWork = &datGetPlayerUnit(playerID)->persona.stock[index];

    datPersonaWorkSetDefault(pWork, personaID);
    pWork->flagsLo = (pWork->flagsLo & 0xC) | 1;
    pWork->flagsHi = 0;
    if (!(datPersonaBookGetFlag(personaID) & 1))
    {
        datRegistPersonaBook(pWork);
    }
    return pWork;
}

#else
INCLUDE_ASM(datPersonaStockAddFromIndex);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 41/124 words differ
datPersonaWork *datPersonaStockAddFromWork(u16 playerID, datPersonaWork *pSrc)
{
    datUnit *pUnit = datGetPlayerUnit(playerID);
    s64 max;
    s16 slot;
    datPersonaWork *pWork;

    if (playerID == 1)
    {
        if (datGetFlag(0x40000042))
        {
            max = 12;
        }
        else if (datGetFlag(0x40000041))
        {
            max = 10;
        }
        else if (datGetFlag(0x40000040))
        {
            max = 8;
        }
        else
        {
            max = 6;
        }
    }
    else
    {
        max = 1;
    }
    for (slot = 0; slot < max; slot++)
    {
        if (!(pUnit->persona.stock[slot].flagsLo & 1))
        {
            break;
        }
    }
    if (slot == max || slot == -1)
    {
        return NULL;
    }
    pWork = &datGetPlayerUnit(playerID)->persona.stock[slot];
    gfdDevMemCopy(pWork, pSrc, sizeof(datPersonaWork));
    pWork->flagsLo = (pWork->flagsLo & 0xC) | 1;
    if (!(datPersonaBookGetFlag(pWork->id) & 1))
    {
        datRegistPersonaBook(pWork);
    }
    return pWork;
}

#else
INCLUDE_ASM(datPersonaStockAddFromWork);
#endif

char datPersonaStockRemoveFromID(u16 playerID, u16 personaID)
{
    datUnit *pUnit = datGetPlayerUnit(playerID);
    s64 max = datPersonaStockGetMax(playerID);
    s64 i;

    for (i = 0; i < max; i++)
    {
        if ((pUnit->persona.stock[i].flagsLo & 1) && (u16)pUnit->persona.stock[i].id == personaID)
        {
            return datPersonaStockRemoveFromIndex(playerID, i);
        }
    }
    return datPersonaStockRemoveFromIndex(playerID, -1);
}

INCLUDE_ASM(datPersonaStockRemoveFromIndex);
u16 datPersonaStockGetEquipID(u16 playerID)
{
    s16 equip = datGetPlayerUnit(playerID)->persona.equip;

    return datGetPlayerUnit(playerID)->persona.stock[equip].id;
}

char datPersonaStockEquipFromID(u16 playerID, u16 personaID)
{
    return datPersonaStockEquipFromIndex(playerID, datPersonaStockSearch(playerID, personaID));
}

s32 datPersonaGetEquipID(u16 playerID)
{
    return (u16)datGetPlayerUnit(playerID)->persona.equip;
}

u16 datPersonaStockGetMax(u16 playerID)
{
    if (playerID != 1)
    {
        return 1;
    }
    if (datGetFlag(0x40000042))
    {
        return 12;
    }
    if (datGetFlag(0x40000041))
    {
        return 10;
    }
    if (datGetFlag(0x40000040))
    {
        return 8;
    }
    return 6;
}

#ifdef NON_MATCHING
// 2/44 words differ
u16 datPersonaStockGetCount(u16 playerID)
{
    s64 slotNum;
    u16 count;
    s64 i;

    if (playerID == 1)
    {
        if (datGetFlag(0x40000042))
        {
            slotNum = 12;
        }
        else if (datGetFlag(0x40000041))
        {
            slotNum = 10;
        }
        else if (datGetFlag(0x40000040))
        {
            slotNum = 8;
        }
        else
        {
            slotNum = 6;
        }
    }
    else
    {
        slotNum = 1;
    }
    count = 0;
    for (i = 0; i < slotNum; i++)
    {
        count = (datGetPlayerUnit(playerID)->persona.stock[i].flagsLo & 1) + count;
    }
    return count;
}

#else
#ifdef NON_MATCHING
// 2/44 words differ
u16 datPersonaStockGetCount(u16 playerID)
{
    s64 slotNum = datPersonaStockGetMax(playerID);
    u16 count = 0;
    s64 i;

    for (i = 0; i < slotNum; i++)
    {
        count = (datGetPlayerUnit(playerID)->persona.stock[i].flagsLo & 1) + count;
    }
    return count;
}

#else
INCLUDE_ASM(datPersonaStockGetCount);
#endif

#endif

void datPersonaClear(u32 unitNo)
{
    datUnit *pUnit = datGetPlayerUnit(unitNo);

    gfdDevMemSetZero(pUnit->persona.stock, sizeof(pUnit->persona.stock));
    pUnit->persona.equip = -1;
}

#ifdef NON_MATCHING
// 37/44 words differ
void datPersonaStockSort(u16 playerID)
{
    datUnit *pUnit = datGetPlayerUnit(playerID);
    s64 equip = pUnit->persona.equip;
    datPersonaWork tmp;

    if (equip)
    {
        datPersonaWork *pStock = pUnit->persona.stock;
        datUnit *pOwner = pUnit;

        gfdDevMemCopy(&tmp, &pOwner->persona.stock[equip], sizeof(datPersonaWork));
        if ((s32)equip >= 1)
        {
            s64 i = (u16)equip;
            datPersonaWork *pDst = &pOwner->persona.stock[i];

            do
            {
                gfdDevMemCopy(pDst, &pOwner->persona.stock[(u32)(i - 1)], sizeof(datPersonaWork));
                pDst--;
            } while (i-- > 1);
        }
        gfdDevMemCopy(pStock, &tmp, sizeof(datPersonaWork));
        pOwner->persona.equip = 0;
    }
}

#else
#ifdef NON_MATCHING
// 37/44 words differ
void datPersonaStockSort(u16 playerID)
{
    datUnit *pUnit = datGetPlayerUnit(playerID);
    s64 equip = pUnit->persona.equip;
    datPersonaWork *pStock;
    datPersonaWork tmp;
    datPersonaWork *pDst;
    s64 i;

    if (equip != 0)
    {
        pStock = pUnit->persona.stock;
        gfdDevMemCopy(&tmp, &pStock[equip], sizeof(datPersonaWork));
        if ((s32)equip >= 1)
        {
            i = (u16)equip;
            pDst = &pUnit->persona.stock[i];
            do
            {
                gfdDevMemCopy(pDst, &pUnit->persona.stock[(u32)(i - 1)], sizeof(datPersonaWork));
                pDst--;
            } while (i-- > 1);
        }
        gfdDevMemCopy(pStock, &tmp, sizeof(datPersonaWork));
        pUnit->persona.equip = 0;
    }
}

#else
#ifdef NON_MATCHING
// 37/44 words differ
void datPersonaStockSort(u16 playerID)
{
    datUnit *pUnit = datGetPlayerUnit(playerID);
    s16 equip = pUnit->persona.equip;
    datPersonaWork *pStock;
    datPersonaWork tmp;
    u16 i;

    if (equip == 0)
    {
        return;
    }
    pStock = pUnit->persona.stock;
    gfdDevMemCopy(&tmp, &pStock[equip], sizeof(datPersonaWork));
    for (i = equip; i > 0; i--)
    {
        gfdDevMemCopy(&pUnit->persona.stock[i], &pUnit->persona.stock[i - 1], sizeof(datPersonaWork));
    }
    gfdDevMemCopy(pStock, &tmp, sizeof(datPersonaWork));
    pUnit->persona.equip = 0;
}

#else
#ifdef NON_MATCHING
// 37/44 words differ
void datPersonaStockSort(u16 playerID)
{
    datUnit *pUnit = datGetPlayerUnit(playerID);
    s64 equip = pUnit->persona.equip;
    datPersonaWork *pStock;
    datPersonaWork tmp;

    if (equip != 0)
    {
        pStock = pUnit->persona.stock;
        gfdDevMemCopy(&tmp, &pStock[equip], sizeof(datPersonaWork));
        if ((s32)equip >= 1)
        {
            u64 i = (u16)equip;
            datPersonaWork *pDst = &pUnit->persona.stock[i];

            do
            {
                gfdDevMemCopy(pDst, &pUnit->persona.stock[(u32)(i - 1)], sizeof(datPersonaWork));
                pDst--;
            } while ((s64)i-- > 1);
        }
        gfdDevMemCopy(pStock, &tmp, sizeof(datPersonaWork));
        pUnit->persona.equip = 0;
    }
}
#else
INCLUDE_ASM(datPersonaStockSort);
#endif

#endif

#endif

#endif

s32 datPersonaWorkRemoveSkillId(datPersonaWork *pWork, u16 skillId)
{
    s16 *pSkill;

    if (!skillId)
    {
        return 0;
    }
    pSkill = &pWork->skill[0];
    if ((u16)pWork->skill[0] != skillId)
    {
        pSkill = &pWork->skill[1];
        if ((u16)pWork->skill[1] != skillId)
        {
            pSkill = &pWork->skill[2];
            if ((u16)pWork->skill[2] != skillId)
            {
                pSkill = &pWork->skill[3];
                if ((u16)pWork->skill[3] != skillId)
                {
                    pSkill = &pWork->skill[4];
                    if ((u16)pWork->skill[4] != skillId)
                    {
                        pSkill = &pWork->skill[5];
                        if ((u16)pWork->skill[5] != skillId)
                        {
                            pSkill = &pWork->skill[6];
                            if ((u16)pWork->skill[6] != skillId)
                            {
                                pSkill = &pWork->skill[7];
                                if ((u16)pWork->skill[7] != skillId)
                                {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *pSkill = 0;
    datPersonaWorkCompactSkills(pWork);
    return 1;
}

char datPersonaWorkAddSkill(datPersonaWork *pWork, u16 skillID)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        if (pWork->skill[i] == 0)
        {
            pWork->skill[i] = skillID;
            return 1;
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 10/52 words differ
s32 datPersonaCheckLevelUp(datPersonaWork *pWork)
{
    s32 level = pWork->level;
    u16 id;
    s32 next;

    if (level > 98)
    {
        return 0;
    }
    if (level == 0)
    {
        next = 0;
    }
    else
    {
        id = pWork->id;
        if (level >= 98)
        {
            level = 98;
        }
        if (id >= 202 && id < 251)
        {
            next = datPersonaGetAllyExpTable(datPersonaGetAllyGrowthTable(id)->playerID)->v[level - 1];
        }
        else
        {
            u32 lv = level + 1;
            datPersonaTable *pTable = datPersonaGetTable(id);

            next = (s32)((f32)lv * (f32)lv * (f32)lv * ((f32)pTable->level * -0.019f + 3.7f) + 10.0f);
        }
    }
    return pWork->exp >= next;
}

#else
#ifdef NON_MATCHING
// 17/52 words differ
s32 datPersonaCheckLevelUp(datPersonaWork *pWork)
{
    u32 level = pWork->level;
    u32 clamped;
    u16 id;

    if (level > 98)
    {
        return 0;
    }
    if (level != 0)
    {
        id = pWork->id;
        clamped = level < 98 ? level : 98;
        if ((u32)(id - 202) < 49)
        {
            level = datPersonaGetAllyExpTable(datPersonaGetAllyGrowthTable(id)->playerID)->v[clamped - 1];
        }
        else
        {
            datPersonaTable *pTable = datPersonaGetTable(id);
            f32 next = (f32)(clamped + 1);

            level = (s32)(next * next * next * ((f32)pTable->level * -0.019f + 3.7f) + 10.0f);
        }
    }
    return pWork->exp >= (s32)level;
}
#else
INCLUDE_ASM(datPersonaCheckLevelUp);
#endif

#endif

#ifdef NON_MATCHING
// 10/68 words differ
u32 datPersonaWorkCalcExpGain(datPersonaWork *pWork)
{
    u32 level = pWork->level;
    datPersonaWork base;
    s32 baseLevel;
    s32 next;
    f32 remain;

    if (level > 98)
    {
        return 0;
    }
    datPersonaWorkSetDefault(&base, pWork->id);
    baseLevel = base.level;
    if (baseLevel == 0)
    {
        next = 0;
    }
    else
    {
        u16 id = base.id;
        s32 lv = baseLevel >= 98 ? 98 : baseLevel;

        if ((u16)(id - 202) < 49)
        {
            next = datPersonaGetAllyExpTable(datPersonaGetAllyGrowthTable(id)->playerID)->v[lv - 1];
        }
        else
        {
            u32 nextLv = lv + 1;
            datPersonaTable *pTable = datPersonaGetTable(id);

            next = (s32)((f32)nextLv * (f32)nextLv * (f32)nextLv * ((f32)pTable->level * -0.019f + 3.7f) + 10.0f);
        }
    }
    remain = (f32)(next - base.exp);
    return (s32)__builtin_ceilf(1.0f / ((f32)(s32)(level - baseLevel) + 2.0f) * remain);
}

#else
#ifdef NON_MATCHING
// 27/68 words differ
u32 datPersonaWorkCalcExpGain(datPersonaWork *pWork)
{
    u32 level = pWork->level;
    datPersonaWork def;
    u32 defLevel;
    u32 clamped;
    s32 nextExp;

    if (level > 98)
    {
        return 0;
    }
    datPersonaWorkSetDefault(&def, pWork->id);
    defLevel = def.level;
    if (defLevel != 0)
    {
        clamped = defLevel < 98 ? defLevel : 98;
        if ((u32)((u16)def.id - 202) < 49)
        {
            nextExp = datPersonaGetAllyExpTable(datPersonaGetAllyGrowthTable(def.id)->playerID)->v[clamped - 1];
        }
        else
        {
            datPersonaTable *pTable = datPersonaGetTable(def.id);
            f32 next = (f32)(clamped + 1);

            nextExp = (s32)(next * next * next * ((f32)pTable->level * -0.019f + 3.7f) + 10.0f);
        }
    }
    else
    {
        nextExp = 0;
    }
    return (s32)__builtin_ceilf((1.0f / ((f32)(s32)(level - defLevel) + 2.0f)) * (f32)(nextExp - def.exp));
}
#else
INCLUDE_ASM(datPersonaWorkCalcExpGain);
#endif

#endif

#ifdef NON_MATCHING
// 55/68 words differ
void datPersonaWorkSetDefaultSkill(datPersonaWork *pWork)
{
    u8 *pEvent;
    s64 count;

    if ((u16)(pWork->id - 202) <= 48)
    {
        pEvent = datPersonaGetAllyGrowthTable(pWork->id)->event;
        count = 32;
    }
    else
    {
        pEvent = datPersonaGetGrowthTable(pWork->id)->event;
        count = 16;
    }
    do
    {
        if (pEvent[0] == 0)
        {
            if (pEvent[1] == 1)
            {
                s16 *pSkill = &pWork->skill[0];

                if (*pSkill == 0 || (pSkill = &pWork->skill[1], pWork->skill[1] == 0) ||
                    (pSkill = &pWork->skill[2], pWork->skill[2] == 0) ||
                    (pSkill = &pWork->skill[3], pWork->skill[3] == 0) ||
                    (pSkill = &pWork->skill[4], pWork->skill[4] == 0) ||
                    (pSkill = &pWork->skill[5], pWork->skill[5] == 0) ||
                    (pSkill = &pWork->skill[6], pWork->skill[6] == 0) ||
                    (pSkill = &pWork->skill[7], pWork->skill[7] == 0))
                {
                    *pSkill = *(s16 *)&pEvent[2];
                }
            }
            else if (pEvent[1] == 3)
            {
                pWork->stateBits = *(s16 *)&pEvent[2];
            }
        }
        pEvent += 4;
        count--;
    } while (count != 0);
}

#else
INCLUDE_ASM(datPersonaWorkSetDefaultSkill);
#endif

INCLUDE_ASM(datPersonaWorkCompactSkills);
s32 datPersonaWorkReplaceSkill(datPersonaWork *pWork, s16 oldSkill, s16 newSkill)
{
    u32 i;

    for (i = 0; i < 8; i++)
    {
        if ((u16)pWork->skill[i] == (u16)oldSkill)
        {
            break;
        }
    }
    if (i == 8)
    {
        return -1;
    }
    pWork->skill[i] = newSkill;
    return i;
}

s32 datPersonaWorkSearchSkill(datPersonaWork *pWork, u16 skillID)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        if ((u16)pWork->skill[i] == skillID)
        {
            return i;
        }
    }
    return -1;
}

#ifdef NON_MATCHING
// 96/124 words differ
s32 datPersonaSkillSlotsSwap(datPersonaSkillSlots *pSlots, u16 skillA, u16 skillB)
{
    s32 main = (u16)pSlots->skillMain;
    s64 idxA;
    s64 idxB;

    if (main == skillA)
    {
        idxA = 0;
    }
    else if ((u16)pSlots->skillSub == skillA)
    {
        idxA = 1;
    }
    else if ((u16)pSlots->skillSpare == skillA)
    {
        idxA = 2;
    }
    else if ((u16)pSlots->skillAux == skillA)
    {
        idxA = 3;
    }
    else if ((u16)pSlots->skillBonus == skillA)
    {
        idxA = 4;
    }
    else if ((u16)pSlots->skillLink == skillA)
    {
        idxA = 5;
    }
    else if ((u16)pSlots->skillExtra == skillA)
    {
        idxA = 6;
    }
    else if ((u16)pSlots->skillTail == skillA)
    {
        idxA = 7;
    }
    else
    {
        return -1;
    }
    if (main == skillB)
    {
        idxB = 0;
    }
    else if ((u16)pSlots->skillSub == skillB)
    {
        idxB = 1;
    }
    else if ((u16)pSlots->skillSpare == skillB)
    {
        idxB = 2;
    }
    else if ((u16)pSlots->skillAux == skillB)
    {
        idxB = 3;
    }
    else if ((u16)pSlots->skillBonus == skillB)
    {
        idxB = 4;
    }
    else if ((u16)pSlots->skillLink == skillB)
    {
        idxB = 5;
    }
    else if ((u16)pSlots->skillExtra == skillB)
    {
        idxB = 6;
    }
    else if ((u16)pSlots->skillTail == skillB)
    {
        idxB = 7;
    }
    else
    {
        return -1;
    }
    (&pSlots->skillMain)[idxA] = skillB;
    (&pSlots->skillMain)[idxB] = skillA;
    return 0;
}

#else
INCLUDE_ASM(datPersonaSkillSlotsSwap);
#endif

INCLUDE_ASM(shdPersonaWorkSetSkillId);
s32 datPersonaCheckTableFlagHigh(datPersonaWork *pPersonaWork)
{
    return datPersonaGetTable(pPersonaWork->id)->flagHi & 1;
}

INCLUDE_ASM(fclCmbMiscCheckPersonaTableFlag);
#ifdef NON_MATCHING
// 1/20 words differ
s32 fclCmbPersonaIsFlagged(u16 playerIndex, s16 slotIndex)
{
    return datPersonaGetTable(datPersonaStockGetWorkFromIndex(playerIndex, slotIndex)->id)->flagHi & 1;
}

#else
#ifdef NON_MATCHING
// 1/20 words differ
s32 fclCmbPersonaIsFlagged(u16 playerIndex, s16 slotIndex)
{
    datPersonaWork *pWork = &datGetPlayerUnit(playerIndex)->persona.stock[slotIndex];

    if (!(pWork->flagsLo & 1))
    {
        pWork = NULL;
    }
    return datPersonaGetTable(pWork->id)->flagHi & 1;
}

#else
#ifdef NON_MATCHING
// 1/20 words differ
s32 fclCmbPersonaIsFlagged(u16 playerIndex, s16 slotIndex)
{
    datPersonaWork *pWork = &datGetPlayerUnit(playerIndex)->persona.stock[slotIndex];

    if (!(pWork->flagsLo & 1))
    {
        pWork = NULL;
    }
    return datPersonaGetTable(pWork->id)->flagHi & 1;
}

#else
INCLUDE_ASM(fclCmbPersonaIsFlagged);
#endif

#endif

#endif

bool fclDrawVelvetBGSync(datPersonaWork *pPersonaWork)
{
    return (pPersonaWork->flagsHi >> 1) & 1;
}

s32 datPersonaIsAwakened(datPersonaWork *pPersonaWork)
{
    if (pPersonaWork->id == 200) {
        return 1;
    }
    return (pPersonaWork->flagsHi >> 4) & 1;
}

INCLUDE_ASM(fclPersonaChkRegistFlag);
s32 fclCmbPersonaIsBookRated(s64 personaId)
{
    return (datPersonaGetTable(personaId)->flagHi >> 2) & 1;
}
