#include "include_asm.h"
#include "app/camp/cmpUse.h"
#include "app/data/datGlobal.h"
#include "app/data/datSkill.h"
#include "app/data/datCalc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

s16 cmpUseGetSkillType(u16 skillID)
{
    return datSkillGetType(skillID);
}

char cmpUseCheckUseCampSkill(u16 skillID)
{
    return datSkillIsCanUseCamp(skillID);
}

u16 cmpUseGetSkillCostType(u16 pcID, u16 skillID)
{
    return datGetSkillCostType(datGetPlayerUnit(pcID), skillID);
}


INCLUDE_ASM(cmpUseGetSkillCost);
#ifdef NON_MATCHING
// 4/11 words differ
s64 cmpUseGetStockSkillCost(u16 pcID, u32 personaId, u16 skillID)
{
    return datCalcStockSkillCost(datGetPlayerUnit(pcID), personaId, skillID);
}

#else
INCLUDE_ASM(cmpUseGetStockSkillCost);
#endif

INCLUDE_ASM(cmpUseCheckSkillCost);
INCLUDE_ASM(cmpUseExecSkill);
u16 cmpUseGetSkillTargetType(u16 skillID)
{
    return datSkillGetTargetType(skillID);
}

INCLUDE_ASM(cmpUseCheckSkillEfficacy);
INCLUDE_ASM(cmpUseGetSkillEfficacy);
INCLUDE_ASM(cmpGetSkillHealKind);
void cmpClearArbeit(void)
{
    gfdDevMemSetZero(datGetArbeit(), 0x2C);
}

#ifdef NON_MATCHING
// 12/16 words differ
void cmpSetArbeitFlag(u16 arbeitId, u8 flagBits)
{
    if (arbeitId <= 9) {
        u8 flag = flagBits;
        u16 id = arbeitId;
        datGetArbeit()->arbeit[id].flag |= flag;
    }
}

#else
INCLUDE_ASM(cmpSetArbeitFlag);
#endif

INCLUDE_ASM(datArbeitCheckFlag);
void datArbeitSetValue(u16 id, u8 value)
{
    if (id <= 9) {
        datGetArbeit()->arbeit[id].value = value;
    }
}


s32 datGetArbeitValue(u16 id)
{
    if (id > 9) {
        return 0;
    }
    return datGetArbeit()->arbeit[id].value;
}

void datArbeitSetStep(u16 arbeitId, u8 newStep)
{
    u16 id = arbeitId;
    u8 step = newStep;
    if (id <= 9) {
        datGetArbeit()->arbeit[id].level = step;
    }
}


s32 datArbeitGetStep(u16 id)
{
    if (id > 9) {
        return 0;
    }
    return datGetArbeit()->arbeit[id].level;
}


void datClearChatEntries(void)
{
    cmmChatWork *pWork = datGetChatWork();

    gfdDevMemSetZero(pWork, sizeof(cmmChatWork));
    for (s32 i = 0; i < 50; i++)
    {
        pWork->entry[i].id = -1;
    }
}
