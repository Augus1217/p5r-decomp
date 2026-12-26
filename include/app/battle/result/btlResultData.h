#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xD08.
typedef struct btlResultCalcWork_tag
{
    s32 growthData[817]; ///< 0x0
    u8 unkcc4[2]; ///< 0xCC4
    s16 maxLevel; ///< 0xCC6
    u8 unkcc8[62]; ///< 0xCC8
    s16 bonusValue; ///< 0xD06
} btlResultCalcWork;
SIZE_ASSERT(btlResultCalcWork, 3336);
OFFSET_ASSERT(btlResultCalcWork, growthData, 0);
OFFSET_ASSERT(btlResultCalcWork, unkcc4, 3268);
OFFSET_ASSERT(btlResultCalcWork, maxLevel, 3270);
OFFSET_ASSERT(btlResultCalcWork, unkcc8, 3272);
OFFSET_ASSERT(btlResultCalcWork, bonusValue, 3334);

/// Size 0x6.
union btlResultData_tag_4E_u
{
    u8 b[6]; ///< 0x0
    s16 h[3]; ///< 0x0
};
SIZE_ASSERT(btlResultData_tag_4E_u, 6);
OFFSET_ASSERT(btlResultData_tag_4E_u, b, 0);
OFFSET_ASSERT(btlResultData_tag_4E_u, h, 0);

/// Size 0x58.
typedef struct btlResultData_tag
{
    s32 event; ///< 0x0
    s32 nExp; ///< 0x4
    s32 nMoney; ///< 0x8
    s32 nExpBonus; ///< 0xC
    s32 nMoneyBonus; ///< 0x10
    s32 nEnemyLevelAvg; ///< 0x14
    s32 nEncountNo; ///< 0x18
    s16 nUnitID[8]; ///< 0x1C
    s16 nUnitNum; ///< 0x2C
    s16 nUnitBtlNum; ///< 0x2E
    s16 personaID; ///< 0x30
    s16 itemID[4]; ///< 0x32
    s16 itemNum[4]; ///< 0x3A
    s16 minorArcanaNum[5]; ///< 0x42
    s16 minorArcanaVal; ///< 0x4C
    btlResultData_tag_4E_u statusFlags; ///< 0x4E
    s16 bonusTier; ///< 0x54
    s16 bonusCount; ///< 0x56
} btlResultData_t;
SIZE_ASSERT(btlResultData_t, 88);
OFFSET_ASSERT(btlResultData_t, event, 0);
OFFSET_ASSERT(btlResultData_t, nExp, 4);
OFFSET_ASSERT(btlResultData_t, nMoney, 8);
OFFSET_ASSERT(btlResultData_t, nExpBonus, 12);
OFFSET_ASSERT(btlResultData_t, nMoneyBonus, 16);
OFFSET_ASSERT(btlResultData_t, nEnemyLevelAvg, 20);
OFFSET_ASSERT(btlResultData_t, nEncountNo, 24);
OFFSET_ASSERT(btlResultData_t, nUnitID, 28);
OFFSET_ASSERT(btlResultData_t, nUnitNum, 44);
OFFSET_ASSERT(btlResultData_t, nUnitBtlNum, 46);
OFFSET_ASSERT(btlResultData_t, personaID, 48);
OFFSET_ASSERT(btlResultData_t, itemID, 50);
OFFSET_ASSERT(btlResultData_t, itemNum, 58);
OFFSET_ASSERT(btlResultData_t, minorArcanaNum, 66);
OFFSET_ASSERT(btlResultData_t, minorArcanaVal, 76);
OFFSET_ASSERT(btlResultData_t, statusFlags, 78);
OFFSET_ASSERT(btlResultData_t, bonusTier, 84);
OFFSET_ASSERT(btlResultData_t, bonusCount, 86);

/// Size 0x8.
typedef struct btlResultGrowthWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 expBase; ///< 0x4
} btlResultGrowthWork;
SIZE_ASSERT(btlResultGrowthWork, 8);
OFFSET_ASSERT(btlResultGrowthWork, unk0, 0);
OFFSET_ASSERT(btlResultGrowthWork, expBase, 4);

/// Size 0x8.
typedef struct btlResultGrowth_tag
{
    u8 unk0[4]; ///< 0x0
    s32 exp; ///< 0x4
} btlResultGrowth_t;
SIZE_ASSERT(btlResultGrowth_t, 8);
OFFSET_ASSERT(btlResultGrowth_t, unk0, 0);
OFFSET_ASSERT(btlResultGrowth_t, exp, 4);

#ifdef __cplusplus
extern "C" {
#endif
char btlResultEventCheck(btlResultData_t *a_pData, u32 a_flg);
void btlResultSetupEvent(btlResultData_t *a_pData, btlResultGrowth_t *a_pGrowth);
u8 btlResultChkBonusUpParam(btlResultData_t *a_pData);
char btlResultChkBonusSkill(btlResultData_t *a_pData);
s64 btlResultCalcPersonaGrowthExp(btlResultCalcWork *a0, btlResultData_t *a1);
s64 btlResultGrowthHero(btlResultGrowthWork *pWork, btlResultData_t *pData);
void btlResultGrowthHeroPersona(s64 a0);
s64 btlResultGrowthFriendPersona(u64 a0, btlResultData_t *a1);
void btlResultGrowthBonusPersona(btlResultGrowth_t *a_pGrowth, btlResultData_t *a_pData);
s32 btlResultGetExpFromLevel(u16 a_nLevel, btlResultData_t *a_pData, u16 a_pc);
extern f32 BTL_RESULT_EXP_SCALE_TABLE[3] HIDDEN;
#ifdef __cplusplus
}
#endif
