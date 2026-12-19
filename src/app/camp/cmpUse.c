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

#ifdef NON_MATCHING
// 6/11 words differ
s64 cmpUseGetSkillCostType(s64 a1, s64 a2)
{
    return datGetSkillCostType(datGetPlayerUnit(a1), (u16)a2);
}

#else
INCLUDE_ASM(cmpUseGetSkillCostType);
#endif

INCLUDE_ASM(cmpUseGetSkillCost);
#ifdef NON_MATCHING
// 4/11 words differ
s64 cmpUseGetStockSkillCost(s64 a1, s64 a2, s64 a3)
{
    return datCalcStockSkillCost(datGetPlayerUnit(a1), a2, (u16)a3);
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
INCLUDE_ASM(cmpClearArbeit);
#ifdef NON_MATCHING
// 12/16 words differ
void cmpSetArbeitFlag(s64 a1, s64 a2)
{
    if ((u16)a1 <= 9) {
        u8 flag = a2;
        u16 id = a1;
        datGetArbeit()->arbeit[id].flag |= flag;
    }
}

#else
INCLUDE_ASM(cmpSetArbeitFlag);
#endif

INCLUDE_ASM(datArbeitCheckFlag);
#ifdef NON_MATCHING
// 4/14 words differ
void datArbeitSetValue(s64 a1, s64 a2)
{
    if ((u16)a1 <= 9) {
        datGetArbeit()->arbeit[(u16)a1].value = a2;
    }
}

#else
INCLUDE_ASM(datArbeitSetValue);
#endif

s32 datGetArbeitValue(u16 id)
{
    if (id > 9) {
        return 0;
    }
    return datGetArbeit()->arbeit[id].value;
}

#ifdef NON_MATCHING
// 4/14 words differ
void datArbeitSetStep(s64 a1, s64 a2)
{
    u16 id = a1;
    u8 step = a2;
    if (id <= 9) {
        datGetArbeit()->arbeit[id].level = step;
    }
}

#else
INCLUDE_ASM(datArbeitSetStep);
#endif

#ifdef NON_MATCHING
// 3/15 words differ
s32 datArbeitGetStep(s64 a1)
{
    if ((u16)a1 > 9) {
        return 0;
    }
    return datGetArbeit()->arbeit[(u16)a1].level;
}

#else
INCLUDE_ASM(datArbeitGetStep);
#endif

INCLUDE_ASM(datClearChatEntries);
