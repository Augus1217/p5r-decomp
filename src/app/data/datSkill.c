#include "include_asm.h"
#include "app/data/datSkill.h"
#include "app/data/datTable.h"

INCLUDE_ASM(datSkillClearConfiguration);
INCLUDE_ASM(datSkillClearEfficacy);
void datSkillClearMultipleConfiguration(datSkillMultipleConfiguration *pConfiguration)
{
    pConfiguration->count = 0;
}

INCLUDE_ASM(datSkillIsValid);
INCLUDE_ASM(datSkillCheckSupportEffectiveness);
INCLUDE_ASM(datSkillCalcEfficacyMultiple);
char datSkillIsNormalAttack(u32 skillID)
{
    return (datNormalSkillGetTable(skillID)->condition >> 1) & 1;
}

INCLUDE_ASM(datSkillCanApplyBad);
INCLUDE_ASM(datSkillIsDrain);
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
INCLUDE_ASM(datSkillIsDamage);
INCLUDE_ASM(datSkillIsFixDamage);
INCLUDE_ASM(datSkillIsBadStatus);
INCLUDE_ASM(datSkillIsCanUseCamp);
INCLUDE_ASM(datSkillIsPhysical);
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

u8 datSkillGetTargetRule(u32 skillID)
{
    return datSkillGetTable(skillID)->inheritableSkill;
}

INCLUDE_ASM(datSkillIsSupport);
INCLUDE_ASM(datUnitCanReceiveTechnical);
INCLUDE_ASM(datSkillMatchArg);
INCLUDE_ASM(datUnitFindTechnicalAilment);
