#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 datCalcChallengeAward(u32 id, s32 index);
s32 datRunCalculation(u32 calc, datUnit *pAtk, datUnit *pDef, u16 skillID, u32 type);
void datCalcSkillDamage(void);
void datCalcSkillDamageCrit(void);
f32 datCalcSkillEfficacy(void);
f32 datCalcSkillRate(void);
s64 datCalcSkillRecoveryPower(void);
void datCalcResetResult(void);
f32 datCalcParamRatio(void);
s64 datCalcBadStatusRate(void);
f32 datCalcSkillHitRate(void);
f32 datCalcBadStatusDamage(void);
void datCalcSkillDamageSub(void);
s64 j_datCalcSkillDamage(void);
f32 datCalcSkillRateSub(void);
s64 datCalcSkillRecoveryRate(void);
f32 datCalcSkillBadRate(void);
s64 datCalcSkillSpRate(void);
extern void(*datCommandFuncTable[1])(void) HIDDEN;
extern datUnit *datCalcAttacker HIDDEN;
extern datUnit *datCalcTarget HIDDEN;
#ifdef __cplusplus
}
#endif
