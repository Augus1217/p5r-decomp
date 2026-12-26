#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xD.
typedef struct datCalcSkillScaleParam_tag
{
    u8 unk0[1]; ///< 0x0
    u8 field_1; ///< 0x1
    s8 flags; ///< 0x2
    u8 unk3[2]; ///< 0x3
    s8 minScale; ///< 0x5
    s8 skillLv; ///< 0x6
    u8 unk7[3]; ///< 0x7
    s8 maxScale; ///< 0xA
    u8 unkb[1]; ///< 0xB
    u8 mode; ///< 0xC
} datCalcSkillScaleParam;
SIZE_ASSERT(datCalcSkillScaleParam, 13);
OFFSET_ASSERT(datCalcSkillScaleParam, unk0, 0);
OFFSET_ASSERT(datCalcSkillScaleParam, field_1, 1);
OFFSET_ASSERT(datCalcSkillScaleParam, flags, 2);
OFFSET_ASSERT(datCalcSkillScaleParam, unk3, 3);
OFFSET_ASSERT(datCalcSkillScaleParam, minScale, 5);
OFFSET_ASSERT(datCalcSkillScaleParam, skillLv, 6);
OFFSET_ASSERT(datCalcSkillScaleParam, unk7, 7);
OFFSET_ASSERT(datCalcSkillScaleParam, maxScale, 10);
OFFSET_ASSERT(datCalcSkillScaleParam, unkb, 11);
OFFSET_ASSERT(datCalcSkillScaleParam, mode, 12);

#ifdef __cplusplus
extern "C" {
#endif
u32 datConvertTableAffinity(u16 value);
u32 datGetAttrBit(s16 attr);
s16 datGetBadStatusAttr(u16 skillID, u32 bad);
s16 datGetSkillAttr(datUnit *pUnit, u32 id);
s32 datCalcBadStatusCheck(datUnit *a1, u32 a2, u32 a3);
s64 datGetSkillCost(datUnit *a0, s64 a1, u32 a2);
s64 datCalcStockSkillCost(datUnit *pUnit, u64 personaId, u64 skillId);
u16 datGetSkillCostType(datUnit *pUnit, u32 id);
u32 datCheckSkillCost(datUnit *pUnit, u32 id);
s32 datCalcSkillCostCheck(datUnit *pUnit, u64 personaId, u64 skillId);
s32 datCalcHit(datUnit *a0, datUnit *a1, u32 a2, s16 a3, char a4);
s32 datCalcAffinity(s64 pUnit, s64 a1);
s32 datCalcDamage(datUnit *a0, datUnit *a1, u32 a2, u16 a3, s32 a4, s32 a5);
char datCalcDown(datUnit *pEmployment, datUnit *pTarget, u16 skillID, u16 hit, u16 damage, u32 flags);
s64 datCalcFixedZero(void);
s32 datCalcSkill(u16 skillID, datUnit *pEmployment, datUnit *pTarget, u16 divide, u16 hitType, u16 damageType, u32 flags, u8 type);
f32 datCalcSkillScale(datCalcSkillScaleParam *a0, datUnit *a1);
s64 datCalcSkillBadDamageDefault(s64 a1, datUnit *a2, datUnit *a3, s64 a4, s64 a5, s64 a6);
s64 datCalcSkillBadDamage(u64 a0, datUnit *a1, datUnit *a2, u64 a3, u64 a4, u64 a5, u64 a6);
s64 datCalcSkillBad(s64 a0, datUnit *a1, datUnit *a2, u32 a3, u32 *a4);
u32 datCalcSkillBadRecovery(u16 skillID, datUnit *pEmployment, datUnit *pTarget, u16 hit, u16 damage, u32 flags);
s32 datCalcSkillMoney(u16 skillID, datUnit *pEmployment, datUnit *pTarget, u32 flag);
char datCalcDead(datUnit *pUnit, s32 hpAdd);
char datCalcDying(datUnit *pUnit);
s16 datCalcEndure(datUnit *pUnit, u16 skillID);
u8 datCalcSkillSeries(datUnit *pUnit, u16 skillID, u16 damage);
f32 datCalcFixedRatio(void);
s32 datCalcSkillCostByType(datUnit *a1, datPersonaWork *a2, u32 a3);
extern f32 DAT_CALC_SCALE_TABLE[3] HIDDEN;
#ifdef __cplusplus
}
#endif
