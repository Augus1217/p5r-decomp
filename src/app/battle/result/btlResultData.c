#include "include_asm.h"
#include "app/battle/result/btlResultData.h"
#include "app/data/datPersona.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"
#include "app/data/datTable.h"
#include "app/community/cmmMiscComplete.h"
#include "app/data/datPersonaPlayer.h"
#include "app/data/datPlayer.h"
#include "app/data/datItem.h"

char btlResultEventCheck(btlResultData_t *a_pData, u32 a_flg)
{
    return (a_pData->event & a_flg) != 0;
}

INCLUDE_ASM(btlResultSetupEvent);
u8 btlResultChkBonusUpParam(btlResultData_t *a_pData)
{
    return (u16)a_pData->bonusCount >> 2;
}

char btlResultChkBonusSkill(btlResultData_t *a_pData)
{
    return (u16)a_pData->bonusTier > 3;
}

INCLUDE_ASM(btlResultCalcPersonaGrowthExp);
#ifdef NON_MATCHING
// 103/114 words differ
s64 btlResultGrowthHero(btlResultGrowthWork *pWork, btlResultData_t *pData)
{
    u32 level = 1;
    u32 exp = pWork->expBase + datPersonaGetPlayerExp(1);
    datUnit *pUnit;
    s32 maxHp;
    s32 maxSp;
    s32 hp;
    s32 sp;
    datPlayerGetHumanLevel(1);
    while ((u32)datTableGetEntryValue(level) <= exp)
    {
        if (++level == 100)
        {
            level = 99;
            goto apply;
        }
    }
    level = level - 1;
apply:
    pUnit = datGetPlayerUnit(1);
    maxHp = datGetMaxHP(pUnit);
    maxSp = datGetMaxSP(pUnit);
    datPersonaSetPlayerLevel(1, level);
    datPersonaSetPlayerExp(1, exp);
    hp = datGetHP(pUnit);
    datSetHP(pUnit, hp - maxHp + datGetMaxHP(pUnit));
    sp = datGetSP(pUnit);
    datSetSP(pUnit, sp - maxSp + datGetMaxSP(pUnit));
    datAddMoney(pData->nMoneyBonus + pData->nMoney);
    if (pData->itemNum[2] != 0 && pData->minorArcanaNum[2] != 0)
    {
        u32 count = (u16)pData->minorArcanaNum[2] + datGetItemTableValue((u16)pData->itemNum[2]);
        datSetItemTableValue((u16)pData->itemNum[2], count >= 99 ? 99 : count, 1);
    }
    if (pData->itemNum[3] != 0 && pData->minorArcanaNum[3] != 0)
    {
        u32 count = (u16)pData->minorArcanaNum[3] + datGetItemTableValue((u16)pData->itemNum[3]);
        datSetItemTableValue((u16)pData->itemNum[3], count >= 99 ? 99 : count, 1);
    }
    if (pData->minorArcanaNum[0] != 0 && pData->minorArcanaNum[4] != 0)
    {
        u32 count = (u16)pData->minorArcanaNum[4] + datGetItemTableValue((u16)pData->minorArcanaNum[0]);
        datSetItemTableValue((u16)pData->minorArcanaNum[0], count >= 99 ? 99 : count, 1);
    }
    if (pData->minorArcanaNum[1] != 0 && pData->minorArcanaVal != 0)
    {
        u32 count = (u16)pData->minorArcanaVal + datGetItemTableValue((u16)pData->minorArcanaNum[1]);
        datSetItemTableValue((u16)pData->minorArcanaNum[1], count >= 99 ? 99 : count, 1);
    }
    return (u16)pData->minorArcanaNum[1];
}

#else
INCLUDE_ASM(btlResultGrowthHero);
#endif

void btlResultGrowthHeroPersona(s64 a0)
{
    btlResultCalcWork *pWork = (btlResultCalcWork *)a0;
    u16 count = datPersonaStockGetCount(1);
    if (count != 0)
    {
        s64 i = 0;
        s32 *pExp = &pWork->growthData[391];
        do
        {
            s32 exp = pExp[i];
            if (exp != 0)
            {
                datPersonaWork *pPersona = datPersonaStockGetWorkFromIndex(1, i);
                datPersonaAddExp(pPersona, exp);
                datPersonaCheckLevelUp(pPersona);
            }
            i++;
        } while (count != i);
    }
}

INCLUDE_ASM(btlResultGrowthFriendPersona);
void btlResultGrowthBonusPersona(btlResultGrowth_t *a_pGrowth, btlResultData_t *a_pData)
{
    datPersonaGrowthDelta delta;
    datPersonaWork *pWork;
    if (btlResultChkBonusUpParam(a_pData) != 0)
    {
        u16 equipID = datPersonaStockGetEquipID(1);
        pWork = datPersonaStockGetWorkFromID(1, equipID);
        gfdDevMemSetZero(&delta, 138);
        gfdDevMemCopy(&delta.strDelta, &a_pGrowth[425], 5);
        datPersonaExecGrowth(pWork, &delta);
    }
}

#ifdef NON_MATCHING
// 72/88 words differ
s32 btlResultGetExpFromLevel(u16 a_nLevel, btlResultData_t *a_pData, u16 a_pc)
{
    s32 exp = a_pData->nExp + a_pData->nExpBonus;
    f32 scale;
    f32 rate;
    s32 result;
    s32 diff;
    u32 level;
    u32 rank;

    if (exp < 1)
    {
        return 0;
    }
    if (!(datIsPartyExists(a_pc) & 1))
    {
        scale = 1.0f;
        rate = 1.0f;
        if (!cmmFuncIsEnable(40))
        {
            rate = cmmFuncIsEnable(36) ? 0.85f : 0.7f;
        }
        if (a_pc != 8)
        {
            scale = rate;
        }
    }
    else
    {
        rank = (u16)a_pData->itemID[0] - 1;
        scale = rank < 3 ? BTL_RESULT_EXP_SCALE_TABLE[(s16)rank] : 1.0f;
    }
    scale = (datHaveSkill(datGetPlayerUnit(a_pc), 879) & 1) ? scale * 1.15f : scale;
    result = (s32)(scale * (f32)exp);
    if (!(datEncountGetTable(a_pData->nEncountNo)->flags & 0x80))
    {
        diff = a_pData->nEnemyLevelAvg - a_nLevel;
        if (diff > 9)
        {
            level = 20;
        }
        else if (diff < -9)
        {
            level = 0;
        }
        else
        {
            level = diff + 10;
        }
        result = (s32)(datTableGetLevelExp(level) * (f32)result);
    }
    if (result > 99998)
    {
        result = 99999;
    }
    if (result < 0)
    {
        result = 0;
    }
    return result;
}
#else
INCLUDE_ASM(btlResultGetExpFromLevel);
#endif
