#include "include_asm.h"
#include "app/data/datPersona.h"
#include "app/data/datTable.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(datPersonaWorkGetID);
INCLUDE_ASM(datPersonaStockGetID);
INCLUDE_ASM(datPersonaStockGetWorkFromIndex);
INCLUDE_ASM(datPersonaGetID);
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

INCLUDE_ASM(datPersonaWorkAddParam);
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

INCLUDE_ASM(datPersonaCheckSkillFlag);
INCLUDE_ASM(datPersonaResetCounters);
INCLUDE_ASM(datPersonaSetSkillCounter);
INCLUDE_ASM(datPersonaSplitCounter);
INCLUDE_ASM(datPersonaWorkGetNextSkillList);
INCLUDE_ASM(datPersonaIsAllyOnly);
INCLUDE_ASM(datPersonaWorkGetSkillCount);
INCLUDE_ASM(datPersonaWorkGetAffinity);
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
INCLUDE_ASM(datPersonaSetParamUp);
INCLUDE_ASM(datPersonaAddEquipIncenseParam);
INCLUDE_ASM(datPersonaAddBaseParam);
INCLUDE_ASM(datPersonaWorkAddSuccessionParam);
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
INCLUDE_ASM(datPersonaCheckTableFlagHigh);
INCLUDE_ASM(fclCmbMiscCheckPersonaTableFlag);
INCLUDE_ASM(fclCmbPersonaIsFlagged);
INCLUDE_ASM(fclDrawVelvetBGSync);
INCLUDE_ASM(datPersonaIsAwakened);
INCLUDE_ASM(fclPersonaChkRegistFlag);
INCLUDE_ASM(fclCmbPersonaIsBookRated);
