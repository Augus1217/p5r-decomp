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
s64 btlResultGrowthHero(btlResultGrowthWork *a0, btlResultData_t *a1)
{
    u32 level = 1;
    u32 exp = a0->expBase + datPersonaGetPlayerExp(1);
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
    datAddMoney(a1->nMoneyBonus + a1->nMoney);
    if (a1->itemNum[2] != 0 && a1->minorArcanaNum[2] != 0)
    {
        u32 count = (u16)a1->minorArcanaNum[2] + (u8)datGetItemTableValue((u16)a1->itemNum[2]);
        datSetItemTableValue((u16)a1->itemNum[2], count >= 99 ? 99 : count, 1);
    }
    if (a1->itemNum[3] != 0 && a1->minorArcanaNum[3] != 0)
    {
        u32 count = (u16)a1->minorArcanaNum[3] + (u8)datGetItemTableValue((u16)a1->itemNum[3]);
        datSetItemTableValue((u16)a1->itemNum[3], count >= 99 ? 99 : count, 1);
    }
    if (a1->minorArcanaNum[0] != 0 && a1->minorArcanaNum[4] != 0)
    {
        u32 count = (u16)a1->minorArcanaNum[4] + (u8)datGetItemTableValue((u16)a1->minorArcanaNum[0]);
        datSetItemTableValue((u16)a1->minorArcanaNum[0], count >= 99 ? 99 : count, 1);
    }
    if (a1->minorArcanaNum[1] != 0 && a1->minorArcanaVal != 0)
    {
        u32 count = (u16)a1->minorArcanaVal + (u8)datGetItemTableValue((u16)a1->minorArcanaNum[1]);
        return datSetItemTableValue((u16)a1->minorArcanaNum[1], count >= 99 ? 99 : count, 1);
    }
    return (u16)a1->minorArcanaNum[1];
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
        gfdDevMemCopy((s64)&delta.strDelta, (s64)&a_pGrowth[425], 5);
        datPersonaExecGrowth(pWork, &delta);
    }
}

INCLUDE_ASM(btlResultGetExpFromLevel);
