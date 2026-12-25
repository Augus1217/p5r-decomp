#include "include_asm.h"
#include "app/data/datPersona.h"
#include "app/data/datTable.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"

u16 datPersonaWorkGetID(datPersonaWork *pWork)
{
    return pWork->id;
}

INCLUDE_ASM(datPersonaStockGetID);
INCLUDE_ASM(datPersonaStockGetWorkFromIndex);
u16 datPersonaGetID(u16 playerID)
{
    datUnit *pUnit = datGetPlayerUnit(playerID);

    return pUnit->persona.stock[(u16)pUnit->persona.equip].id;
}

INCLUDE_ASM(datPersonaGetWork);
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

INCLUDE_ASM(datPersonaStockGetLevel);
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

INCLUDE_ASM(datPersonaWorkGetSkillCount);
#ifdef NON_MATCHING
// 3/7 words differ
u32 datPersonaWorkGetAffinity(datPersonaWork *pWork, s16 attr)
{
    return datConvertTableAffinity(datPersonaGetAffinityTable(pWork->id, attr));
}
#else
INCLUDE_ASM(datPersonaWorkGetAffinity);
#endif

INCLUDE_ASM(datPersonaGetAffinity);
INCLUDE_ASM(datPersonaCalcAffinity);
s32 datPersonaWorkGetParam(datPersonaWork *pWork, u16 index)
{
    return pWork->params[index];
}

INCLUDE_ASM(datPersonaWorkGetParam_1);
s32 datPersonaWorkGetParamUp(datPersonaWork *pWork, u16 index)
{
    return pWork->paramsUp[index];
}

s32 datPersonaWorkGetSuccessionParamUp(datPersonaWork *pWork, u16 index)
{
    return pWork->sc_paramsUp[index];
}

INCLUDE_ASM(datPersonaGetEquipParamUp);
INCLUDE_ASM(datPersonaGetParam);
INCLUDE_ASM(datPersonaWorkGetParam_0);
INCLUDE_ASM(datPersonaGetEquipParam);
void datPersonaSetParamUp(datPersonaWork *a0, u16 a1, char a2)
{
    a0->paramsUp[a1] = a2;
}

INCLUDE_ASM(datPersonaAddEquipIncenseParam);
INCLUDE_ASM(datPersonaAddBaseParam);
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
INCLUDE_ASM(datPersonaStockEquipFromIndex);
INCLUDE_ASM(datPersonaStockCheckExist);
INCLUDE_ASM(datPersonaStockGetWorkFromID);
INCLUDE_ASM(datPersonaStockFindBlank);
INCLUDE_ASM(datPersonaStockAddFromIndex);
INCLUDE_ASM(datPersonaStockAddFromWork);
INCLUDE_ASM(datPersonaStockRemoveFromID);
INCLUDE_ASM(datPersonaStockRemoveFromIndex);
INCLUDE_ASM(datPersonaStockGetEquipID);
INCLUDE_ASM(datPersonaStockEquipFromID);
INCLUDE_ASM(datPersonaGetEquipID);
INCLUDE_ASM(datPersonaStockGetMax);
INCLUDE_ASM(datPersonaStockGetCount);
INCLUDE_ASM(datPersonaClear);
INCLUDE_ASM(datPersonaStockSort);
INCLUDE_ASM(datPersonaWorkRemoveSkillId);
INCLUDE_ASM(datPersonaWorkAddSkill);
INCLUDE_ASM(datPersonaCheckLevelUp);
INCLUDE_ASM(datPersonaWorkCalcExpGain);
INCLUDE_ASM(datPersonaWorkSetDefaultSkill);
INCLUDE_ASM(datPersonaWorkCompactSkills);
INCLUDE_ASM(datPersonaWorkReplaceSkill);
INCLUDE_ASM(datPersonaWorkSearchSkill);
INCLUDE_ASM(datPersonaSkillSlotsSwap);
INCLUDE_ASM(shdPersonaWorkSetSkillId);
#ifdef NON_MATCHING
// 2/8 words differ
s32 datPersonaCheckTableFlagHigh(datPersonaWork *a0)
{
    return (u8)(datPersonaGetTable(a0->id)->flag >> 8) & 1;
}
#else
INCLUDE_ASM(datPersonaCheckTableFlagHigh);
#endif

INCLUDE_ASM(fclCmbMiscCheckPersonaTableFlag);
INCLUDE_ASM(fclCmbPersonaIsFlagged);
char fclDrawVelvetBGSync(_fclDrawVelvetBGWork_t *pBGWork)
{
    return (pBGWork->flags >> 1) & 1;
}

#ifdef NON_MATCHING
// 2/8 words differ
s32 datPersonaIsAwakened(datPersonaWork *a1)
{
    if (a1->id == 200) {
        return 1;
    }
    return ((u8)(a1->flags >> 8) >> 4) & 1;
}
#else
INCLUDE_ASM(datPersonaIsAwakened);
#endif

INCLUDE_ASM(fclPersonaChkRegistFlag);
#ifdef NON_MATCHING
// 2/7 words differ
s32 fclCmbPersonaIsBookRated(s64 personaId)
{
    return ((u8)(datPersonaGetTable(personaId)->flag >> 8) >> 2) & 1;
}
#else
INCLUDE_ASM(fclCmbPersonaIsBookRated);
#endif
