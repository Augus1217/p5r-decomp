#pragma once

#include "types.h"
#include "forward.h"

struct datCalcSkillScaleParam_tag
{
    u8 unk0[12];
    u8 mode;
};
SIZE_ASSERT(datCalcSkillScaleParam_tag, 13);
OFFSET_ASSERT(datCalcSkillScaleParam_tag, unk0, 0);
OFFSET_ASSERT(datCalcSkillScaleParam_tag, mode, 12);

#ifdef __cplusplus
extern "C" {
#endif
u32 datConvertTableAffinity(u16 value);
u32 datGetAttrBit(s16 attr);
s16 datGetBadStatusAttr(u16 skillID, u32 bad);
s16 datGetSkillAttr(datUnit_tag *pUnit, u32 id);
s64 datCalcBadStatusCheck(datUnit_tag *a1, u32 a1_, u32 a3);
s64 datGetSkillCost(datUnit_tag *a0, s64 a1, u32 a2);
s64 datCalcStockSkillCost(datUnit_tag *a0, u64 a1, u64 a2);
u16 datGetSkillCostType(datUnit_tag *pUnit, u32 id);
u32 datCheckSkillCost(datUnit_tag *pUnit, u32 id);
s64 datCalcSkillCostCheck(datUnit_tag *a0, u64 a1, u64 a2);
s64 datCalcHit(datUnit_tag *a0, datUnit_tag *a1, u32 a2, s16 a3, char a4);
s64 datCalcAffinity(s64 a1, s64 a1_);
s64 datCalcDamage(datUnit_tag *a0, datUnit_tag *a1, u32 a2, u16 a3, s32 a4, s32 a5);
char datCalcDown(datUnit_tag *pEmployment, datUnit_tag *pTarget, u16 skillID, u16 hit, u16 damage, u32 flags);
s64 datCalcFixedZero(void);
s32 datCalcSkill(u16 skillID, datUnit_tag *pEmployment, datUnit_tag *pTarget, u16 divide, u16 hitType, u16 damageType, u32 flags, u8 type);
f32 datCalcSkillScale(datCalcSkillScaleParam_tag *a0, datUnit_tag *a1);
s64 datCalcSkillBadDamageDefault(s64 a1, datUnit_tag *a1_, datUnit_tag *a3, s64 a4, s64 a5, s64 a6);
s64 datCalcSkillBadDamage(u64 a0, datUnit_tag *a1, datUnit_tag *a2, u64 a3, u64 a4, u64 a5, u64 a6);
s64 datCalcSkillBad(s64 a0, datUnit_tag *a1, datUnit_tag *a2, u32 a3, u32 *a4);
u32 datCalcSkillBadRecovery(u16 skillID, datUnit_tag *pEmployment, datUnit_tag *pTarget, u16 hit, u16 damage, u32 flags);
s32 datCalcSkillMoney(u16 skillID, datUnit_tag *pEmployment, datUnit_tag *pTarget, u32 flag);
char datCalcDead(datUnit_tag *pUnit, s32 hpAdd);
char datCalcDying(datUnit_tag *pUnit);
s16 datCalcEndure(datUnit_tag *pUnit, u16 skillID);
u8 datCalcSkillSeries(datUnit_tag *pUnit, u16 skillID, u16 damage);
f32 datCalcFixedRatio(void);
s64 datCalcSkillCostByType(datUnit_tag *a1, datPersonaWork_tag *a1_, u32 a3);
#ifdef __cplusplus
}
#endif
