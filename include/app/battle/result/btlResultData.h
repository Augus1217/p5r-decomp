#pragma once

#include "types.h"
#include "forward.h"

struct btlResultCalcWork_tag
{
    u8 unk0[3270];
    s16 maxLevel;
    u8 unkcc8[62];
    s16 bonusValue;
};
SIZE_ASSERT(btlResultCalcWork_tag, 3336);
OFFSET_ASSERT(btlResultCalcWork_tag, unk0, 0);
OFFSET_ASSERT(btlResultCalcWork_tag, maxLevel, 3270);
OFFSET_ASSERT(btlResultCalcWork_tag, unkcc8, 3272);
OFFSET_ASSERT(btlResultCalcWork_tag, bonusValue, 3334);

union btlResultData_tag_4E_u
{
    u8 b[6];
    s16 h[3];
};
SIZE_ASSERT(btlResultData_tag_4E_u, 6);
OFFSET_ASSERT(btlResultData_tag_4E_u, b, 0);
OFFSET_ASSERT(btlResultData_tag_4E_u, h, 0);

struct btlResultData_tag
{
    s32 event;
    s32 nExp;
    s32 nMoney;
    s32 nExpBonus;
    s32 nMoneyBonus;
    s32 nEnemyLevelAvg;
    s32 nEncountNo;
    s16 nUnitID[8];
    s16 nUnitNum;
    s16 nUnitBtlNum;
    s16 personaID;
    s16 itemID[4];
    s16 itemNum[4];
    s16 minorArcanaNum[5];
    s16 minorArcanaVal;
    btlResultData_tag_4E_u statusFlags;
    s16 bonusTier;
    s16 bonusCount;
};
SIZE_ASSERT(btlResultData_tag, 88);
OFFSET_ASSERT(btlResultData_tag, event, 0);
OFFSET_ASSERT(btlResultData_tag, nExp, 4);
OFFSET_ASSERT(btlResultData_tag, nMoney, 8);
OFFSET_ASSERT(btlResultData_tag, nExpBonus, 12);
OFFSET_ASSERT(btlResultData_tag, nMoneyBonus, 16);
OFFSET_ASSERT(btlResultData_tag, nEnemyLevelAvg, 20);
OFFSET_ASSERT(btlResultData_tag, nEncountNo, 24);
OFFSET_ASSERT(btlResultData_tag, nUnitID, 28);
OFFSET_ASSERT(btlResultData_tag, nUnitNum, 44);
OFFSET_ASSERT(btlResultData_tag, nUnitBtlNum, 46);
OFFSET_ASSERT(btlResultData_tag, personaID, 48);
OFFSET_ASSERT(btlResultData_tag, itemID, 50);
OFFSET_ASSERT(btlResultData_tag, itemNum, 58);
OFFSET_ASSERT(btlResultData_tag, minorArcanaNum, 66);
OFFSET_ASSERT(btlResultData_tag, minorArcanaVal, 76);
OFFSET_ASSERT(btlResultData_tag, statusFlags, 78);
OFFSET_ASSERT(btlResultData_tag, bonusTier, 84);
OFFSET_ASSERT(btlResultData_tag, bonusCount, 86);

struct btlResultGrowthWork_tag
{
    u8 unk0[4];
    s32 expBase;
};
SIZE_ASSERT(btlResultGrowthWork_tag, 8);
OFFSET_ASSERT(btlResultGrowthWork_tag, unk0, 0);
OFFSET_ASSERT(btlResultGrowthWork_tag, expBase, 4);

struct btlResultGrowth_tag
{
    u8 unk0[4];
    s32 exp;
};
SIZE_ASSERT(btlResultGrowth_tag, 8);
OFFSET_ASSERT(btlResultGrowth_tag, unk0, 0);
OFFSET_ASSERT(btlResultGrowth_tag, exp, 4);

#ifdef __cplusplus
extern "C" {
#endif
char btlResultEventCheck(btlResultData_tag *a_pData, u32 a_flg);
void btlResultSetupEvent(btlResultData_tag *a_pData, btlResultGrowth_tag *a_pGrowth);
u8 btlResultChkBonusUpParam(btlResultData_tag *a_pData);
char btlResultChkBonusSkill(btlResultData_tag *a_pData);
s64 btlResultCalcPersonaGrowthExp(btlResultCalcWork_tag *a0, btlResultData_tag *a1);
s64 btlResultGrowthHero(btlResultGrowthWork_tag *a0, btlResultData_tag *a1);
void btlResultGrowthHeroPersona(s64 a0);
s64 btlResultGrowthFriendPersona(u64 a0, btlResultData_tag *a1);
void btlResultGrowthBonusPersona(btlResultGrowth_tag *a_pGrowth, btlResultData_tag *a_pData);
s32 btlResultGetExpFromLevel(u16 a_nLevel, btlResultData_tag *a_pData, u16 a_pc);
#ifdef __cplusplus
}
#endif
