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

INCLUDE_ASM(datPersonaWorkSetDefault);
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
INCLUDE_ASM(datPersonaWorkGetNextExp);
INCLUDE_ASM(datPersonaGrowthGetExp);
INCLUDE_ASM(datPersonaGetNextExp);
INCLUDE_ASM(datPersonaGetSkillList);
s32 datPersonaGetSkillCount(datPersonaWork *pWork)
{
    return (u16)pWork->stateBits;
}

INCLUDE_ASM(datPersonaGetPlayerWork);
void datPersonaSetStatusFlags(datPersonaStatusFlags *pStatus, s16 flags)
{
    pStatus->flags = flags;
}

bool datPersonaCheckSkillFlag(void)
{
    return datGetFlag(2134);
}

INCLUDE_ASM(datPersonaResetCounters);
INCLUDE_ASM(datPersonaSetSkillCounter);
INCLUDE_ASM(datPersonaSplitCounter);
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
INCLUDE_ASM(datPersonaWorkGetSkillCount);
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
INCLUDE_ASM(datPersonaWorkGetParam_1);
#endif

s32 datPersonaWorkGetParamUp(datPersonaWork *pWork, u16 index)
{
    return pWork->paramsUp[index];
}

s32 datPersonaWorkGetSuccessionParamUp(datPersonaWork *pWork, u16 index)
{
    return pWork->sc_paramsUp[index];
}

INCLUDE_ASM(datPersonaGetEquipParamUp);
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
INCLUDE_ASM(datPersonaGetParam);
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
INCLUDE_ASM(datPersonaStockAdd);
INCLUDE_ASM(datPersonaStockSearch);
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
INCLUDE_ASM(datPersonaStockCheckExist);
#endif

INCLUDE_ASM(datPersonaStockGetWorkFromID);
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
INCLUDE_ASM(datPersonaStockAddFromIndex);
#endif

INCLUDE_ASM(datPersonaStockAddFromWork);
INCLUDE_ASM(datPersonaStockRemoveFromID);
INCLUDE_ASM(datPersonaStockRemoveFromIndex);
u16 datPersonaStockGetEquipID(u16 playerID)
{
    s16 equip = datGetPlayerUnit(playerID)->persona.equip;

    return datGetPlayerUnit(playerID)->persona.stock[equip].id;
}

INCLUDE_ASM(datPersonaStockEquipFromID);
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

INCLUDE_ASM(datPersonaStockGetCount);
void datPersonaClear(u32 unitNo)
{
    datUnit *pUnit = datGetPlayerUnit(unitNo);

    gfdDevMemSetZero(pUnit->persona.stock, sizeof(pUnit->persona.stock));
    pUnit->persona.equip = -1;
}

INCLUDE_ASM(datPersonaStockSort);
INCLUDE_ASM(datPersonaWorkRemoveSkillId);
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

INCLUDE_ASM(datPersonaCheckLevelUp);
INCLUDE_ASM(datPersonaWorkCalcExpGain);
INCLUDE_ASM(datPersonaWorkSetDefaultSkill);
INCLUDE_ASM(datPersonaWorkCompactSkills);
INCLUDE_ASM(datPersonaWorkReplaceSkill);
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

INCLUDE_ASM(datPersonaSkillSlotsSwap);
INCLUDE_ASM(shdPersonaWorkSetSkillId);
s32 datPersonaCheckTableFlagHigh(datPersonaWork *pPersonaWork)
{
    return datPersonaGetTable(pPersonaWork->id)->flagHi & 1;
}

INCLUDE_ASM(fclCmbMiscCheckPersonaTableFlag);
#ifdef NON_MATCHING
// 1/20 words differ
s32 fclCmbPersonaIsFlagged(s64 playerIndex, s16 slotIndex)
{
    return datPersonaGetTable(datPersonaStockGetWorkFromIndex(playerIndex, slotIndex)->id)->flagHi & 1;
}
#else
INCLUDE_ASM(fclCmbPersonaIsFlagged);
#endif

char fclDrawVelvetBGSync(_fclDrawVelvetBGWork_t *pBGWork)
{
    return (pBGWork->flags >> 1) & 1;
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
