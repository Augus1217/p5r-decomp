#include "include_asm.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/data/datGlobal.h"
#include "app/data/datPersona.h"
#include "app/data/datTable.h"
#include "app/community/cmmMiscComplete.h"
#include "app/facility/fclCombine.h"

datPersonaTable *fclCmbMisc_GetFormat(s16 id)
{
    return datPersonaGetTable(id);
}

INCLUDE_ASM(fclCmbMisc_GetHighSpread);
INCLUDE_ASM(fclCmbMisc_ChkCombineLift);
INCLUDE_ASM(fclCmbMiscSetHighSpreadArg);
INCLUDE_ASM(cmmCreate);
s32 fclCmbMiscGetBonusExp()
{
    return 0;
}

INCLUDE_ASM(fclCmbMiscGetCombineExp);
INCLUDE_ASM(fclCmbMiscGetExpRate);
INCLUDE_ASM(fclCmbMiscGetResultRate);
s32 fclCmbMiscEmptyCheck()
{
    return 0;
}

s32 fclCmbMiscEmptyUpdate()
{
    return 0;
}

INCLUDE_ASM(fclCmbMisc_GetPersonaWork);
INCLUDE_ASM(fclCmbMiscGetRaceLevelValue);
INCLUDE_ASM(fclCmbMiscSearchUpperRacePersona);
INCLUDE_ASM(fclCmbMiscSearchLowerRacePersona);
INCLUDE_ASM(fclCmbMisc_SpreadCombine);
s32 fclCmbMiscGetTableNum(s32 index)
{
    return num_Table[index];
}

INCLUDE_ASM(fclCmbMisc_NormalSpreadCombine);
INCLUDE_ASM(fclCmbMisc_SPSpreadCombine);
INCLUDE_ASM(fclCmbMiscGetSkillLimit);
INCLUDE_ASM(fclCmbMisc_SkillSuccessionList);
INCLUDE_ASM(fclCmbMiscFreeSkillList);
INCLUDE_ASM(fclCmbMisc_SkillSuccession);
INCLUDE_ASM(fclCmbMiscAddSkillSuccession);
INCLUDE_ASM(fclCmbMiscFreeSkillSuccessionList);
INCLUDE_ASM(fclCmbMisc_FixSpreadCombine);
s32 fclCmbMiscEmptyEnd()
{
    return 0;
}

INCLUDE_ASM(fclCmbMiscCheckAccident);
INCLUDE_ASM(fclCmbMiscCheckLiftFlag);
INCLUDE_ASM(fclCmbMiscSetAccidentPersona);
INCLUDE_ASM(fclCmbMiscListAccidentPersona);
INCLUDE_ASM(fclCmdMisc_SetSpreadCombine_Accident);
INCLUDE_ASM(fclCmbMiscChkPersonaRate);
s32 fclCmbMiscCheckPersonaFlagTop(datPersonaWork *pPersonaWork)
{
    return pPersonaWork->flagsLo >> 7;
}

INCLUDE_ASM(fclCmbMisc_GetFormat_0);
INCLUDE_ASM(fclCmbMiscChkSpreadRate);
INCLUDE_ASM(fclCmbMiscChkTargetRate);
INCLUDE_ASM(fclCmbMiscSetSamePersonaCombine);
INCLUDE_ASM(fclCmbMiscGetRateTable);
INCLUDE_ASM(fclCmbMiscAddGrowthParams);
INCLUDE_ASM(fclCombineCmbBonusUpdate);
INCLUDE_ASM(fclCmbMiscSlotIsEmpty);
#ifdef NON_MATCHING
// 3/24 words differ
s32 fclCmbMiscGetSpreadRate(void)
{
    s32 rate;
    if (datGlobalGetValue(380) >= 2 || datGlobalGetValue(381) >= 2)
    {
        rate = 50;
    }
    else
    {
        rate = datGlobalGetValue(382) >= 2 ? 50 : 0;
    }
    return fclCmbMiscGetBaseChance() + rate;
}

#else
#ifdef NON_MATCHING
// 12/24 words differ
s32 fclCmbMiscGetSpreadRate(void)
{
    s32 rate;
    if (datGlobalGetValue(380) > 1) {
        rate = 50;
    } else {
        rate = 50;
        if (datGlobalGetValue(381) < 2) {
            rate = datGlobalGetValue(382) > 1 ? 50 : 0;
        }
    }
    return fclCmbMiscGetBaseChance() + rate;
}
#else
INCLUDE_ASM(fclCmbMiscGetSpreadRate);
#endif

#endif

INCLUDE_ASM(fclCmbMiscLowSpreadUpdate);
INCLUDE_ASM(fclCmbMiscLowSpreadCheck);
INCLUDE_ASM(fclCmbMiscStartResultMessage);
INCLUDE_ASM(fclCmbMiscAccidentUpdate);
INCLUDE_ASM(fclCmbMiscEndTask);
INCLUDE_ASM(j_IsFadeEnd);
INCLUDE_ASM(fclCmbMiscSetSpecialCombine);
INCLUDE_ASM(fclCmbMiscListSpreadPersona);
void fclCmbMiscSetCount(fclCmbMiscPersonaSlot *pSlot, s16 count)
{
    pSlot->slotIdx = count + 1;
}

INCLUDE_ASM(fclCmbMiscAddEntry);
INCLUDE_ASM(fclCmbMiscSkillPick);
INCLUDE_ASM(fclCmbMiscSkillPickByRule);
INCLUDE_ASM(fclCmbMiscGetPersonaFlagState);
INCLUDE_ASM(fclCmbMisc_SpreadExection);
INCLUDE_ASM(fclCmbMiscApplyParamsUp);
INCLUDE_ASM(fclCmbMiscSetFlag);
INCLUDE_ASM(fclCmbMisc_GetPersonaBookRate);
s32 fclCmbMisc_SpreadTrial(fclPersonaWork_s *fclWork, void **pWork, s32 num)
{
    return datPersonaStockGetWorkFromID(1, fclWork->Work.id) != NULL;
}

INCLUDE_ASM(fclCmbMiscMatchMask);
INCLUDE_ASM(fclCmbMiscGetHighSpreadValue);
u16 fclCmbMiscGetHighSpreadId(fclCmbMiscSpreadRef *pRef)
{
    return *pRef->pSpreadId;
}

INCLUDE_ASM(fclCmbMiscCollectIds);
INCLUDE_ASM(fclCmbMiscRollOutcome);
INCLUDE_ASM(fclCmbMiscAddCombineGrowth);
INCLUDE_ASM(fclCmbMiscIncCount);
void fclCmbMiscEmptyCallback()
{
}

void fclCmbMiscEmptyHook()
{
}

char fclCombineChkSkillSelect(void)
{
    if (cmmFuncIsEnable(120))
    {
        return 1;
    }
    if (cmmFuncIsEnable(272))
    {
        return 1;
    }
    if (datGetFlag(0x4000007B) && datGetFlag(80))
    {
        return 1;
    }
    return 0;
}

f32 fclCmbMiscGetRateScale(void)
{
    return cmmFuncIsEnable(120) ? 0.8f : 1.0f;
}

INCLUDE_ASM(fclCmbMiscGetBonusRateTable);
INCLUDE_ASM(fclCmbMiscGetSuggestNum);
INCLUDE_ASM(fclCmbMiscGetSuggestId);
INCLUDE_ASM(fclCmbMiscGetPersonaIdCount);
INCLUDE_ASM(fclCmbMiscGetPersonaId);
#ifdef NON_MATCHING
// 14/32 words differ
datPersonaWork *fclCmbMiscFindReadyPersona(void)
{
    datPersonaWork *pWork;
    u32 i;
    if (datPersonaStockGetCount(1) == 0)
    {
        return NULL;
    }
    i = 0;
    do
    {
        pWork = datPersonaStockGetWorkFromIndex(1, i);
        if (fclDrawVelvetBGSync(pWork))
        {
            return pWork;
        }
        i++;
    } while (i < datPersonaStockGetCount(1));
    return NULL;
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
datPersonaWork *fclCmbMiscFindReadyPersona(void)
{
    datPersonaWork *pWork;
    if (!datPersonaStockGetCount(1)) {
        pWork = NULL;
        return pWork;
    }
    s32 index = 0;
    while (true) {
        pWork = datPersonaStockGetWorkFromIndex(1, index);
        if (fclDrawVelvetBGSync(pWork)) {
            break;
        }
        if ((u32)++index >= datPersonaStockGetCount(1)) {
            pWork = NULL;
            break;
        }
    }
    return pWork;
}
#else
INCLUDE_ASM(fclCmbMiscFindReadyPersona);
#endif

#endif

void fclCmbMiscSetCounter(s32 value)
{
    datSetCounter(247, value);
}

INCLUDE_ASM(fclCmbMiscGetCombineGlobal);
INCLUDE_ASM(fclCmbMiscGetPersonaCreateValue);
INCLUDE_ASM(fclCmbMiscGetRandomSkill);
INCLUDE_ASM(fclCmbMiscGetItemList);
u32 *fclCmbMiscFindRecordByID(u16 id)
{
    s32 count = datTableGetFieldCount();
    u16 i;
    if (count == 0)
    {
        return NULL;
    }
    for (i = 0; i < (u32)count; i++)
    {
        u32 *pRecord = (u32 *)datTableGetItemRecord(i);
        if (*pRecord == id)
        {
            return pRecord;
        }
    }
    return NULL;
}

INCLUDE_ASM(fclCmbMiscStartPending);
INCLUDE_ASM(fclCmbMiscGetPendingValue);
INCLUDE_ASM(fclCmbMiscSetSelectedId);
INCLUDE_ASM(fclCmbMiscResetCounters);
INCLUDE_ASM(fclCmbMiscGetParamCount);
INCLUDE_ASM(fclCmbMiscGetParamTotal);
INCLUDE_ASM(fclCmbMiscUpdateEveryMorning);
void fclCmbMiscFlushParamBonus(datPersonaWork *pWork)
{
    s32 i;
    for (i = 0; i < 5; i++)
    {
        pWork->params[i] += pWork->sc_paramsUp[i];
        pWork->sc_paramsUp[i] = 0;
    }
}

INCLUDE_ASM(fclCmbMiscGetEntryItemId);
INCLUDE_ASM(fclCmbMiscGetEntryAltItemId);
INCLUDE_ASM(fclCmbMiscGetEntryWeight);
INCLUDE_ASM(fclCmbMiscGetLevelSkills);
INCLUDE_ASM(fclCmbMiscGetSparePersonaId);
INCLUDE_ASM(fclCmbMiscEquipNextPersona);
INCLUDE_ASM(fclCmbMisc_GetPersonaBook);
INCLUDE_ASM(fclCmbMisc_WritePersonaBook);
INCLUDE_ASM(fclCmbMisc_ComparePersonaBook);
INCLUDE_ASM(fclCmbMiscCopyState);
INCLUDE_ASM(fclCmbMiscSetStockFlag);
