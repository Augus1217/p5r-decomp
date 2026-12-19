#include "include_asm.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/data/datGlobal.h"
#include "app/data/datPersona.h"

INCLUDE_ASM(fclCmbMisc_GetFormat);
INCLUDE_ASM(fclCmbMisc_GetHighSpread);
INCLUDE_ASM(fclCmbMisc_ChkCombineLift);
INCLUDE_ASM(fclCmbMiscSetHighSpreadArg);
INCLUDE_ASM(cmmCreate);
INCLUDE_ASM(fclCmbMiscGetBonusExp);
INCLUDE_ASM(fclCmbMiscGetCombineExp);
INCLUDE_ASM(fclCmbMiscGetExpRate);
INCLUDE_ASM(fclCmbMiscGetResultRate);
INCLUDE_ASM(fclCmbMiscEmptyCheck);
INCLUDE_ASM(fclCmbMiscEmptyUpdate);
INCLUDE_ASM(fclCmbMisc_GetPersonaWork);
INCLUDE_ASM(fclCmbMiscGetRaceLevelValue);
INCLUDE_ASM(fclCmbMiscSearchUpperRacePersona);
INCLUDE_ASM(fclCmbMiscSearchLowerRacePersona);
INCLUDE_ASM(fclCmbMisc_SpreadCombine);
INCLUDE_ASM(fclCmbMiscGetTableNum);
INCLUDE_ASM(fclCmbMisc_NormalSpreadCombine);
INCLUDE_ASM(fclCmbMisc_SPSpreadCombine);
INCLUDE_ASM(fclCmbMiscGetSkillLimit);
INCLUDE_ASM(fclCmbMisc_SkillSuccessionList);
INCLUDE_ASM(fclCmbMiscFreeSkillList);
INCLUDE_ASM(fclCmbMisc_SkillSuccession);
INCLUDE_ASM(fclCmbMiscAddSkillSuccession);
INCLUDE_ASM(fclCmbMiscFreeSkillSuccessionList);
INCLUDE_ASM(fclCmbMisc_FixSpreadCombine);
INCLUDE_ASM(fclCmbMiscEmptyEnd);
INCLUDE_ASM(fclCmbMiscCheckAccident);
INCLUDE_ASM(fclCmbMiscCheckLiftFlag);
INCLUDE_ASM(fclCmbMiscSetAccidentPersona);
INCLUDE_ASM(fclCmbMiscListAccidentPersona);
INCLUDE_ASM(fclCmdMisc_SetSpreadCombine_Accident);
INCLUDE_ASM(fclCmbMiscChkPersonaRate);
#ifdef NON_MATCHING
// 2/3 words differ
s32 fclCmbMiscCheckPersonaFlagTop(datPersonaWork *a0)
{
    return (u8)a0->flags >> 7;
}
#else
INCLUDE_ASM(fclCmbMiscCheckPersonaFlagTop);
#endif

INCLUDE_ASM(fclCmbMisc_GetFormat_0);
INCLUDE_ASM(fclCmbMiscChkSpreadRate);
INCLUDE_ASM(fclCmbMiscChkTargetRate);
INCLUDE_ASM(fclCmbMiscSetSamePersonaCombine);
INCLUDE_ASM(fclCmbMiscGetRateTable);
INCLUDE_ASM(fclCmbMiscAddGrowthParams);
INCLUDE_ASM(fclCombineCmbBonusUpdate);
INCLUDE_ASM(fclCmbMiscSlotIsEmpty);
INCLUDE_ASM(fclCmbMiscGetSpreadRate);
INCLUDE_ASM(fclCmbMiscLowSpreadUpdate);
INCLUDE_ASM(fclCmbMiscLowSpreadCheck);
INCLUDE_ASM(fclCmbMiscStartResultMessage);
INCLUDE_ASM(fclCmbMiscAccidentUpdate);
INCLUDE_ASM(fclCmbMiscEndTask);
INCLUDE_ASM(j_IsFadeEnd);
INCLUDE_ASM(fclCmbMiscSetSpecialCombine);
INCLUDE_ASM(fclCmbMiscListSpreadPersona);
INCLUDE_ASM(fclCmbMiscSetCount);
INCLUDE_ASM(fclCmbMiscAddEntry);
INCLUDE_ASM(fclCmbMiscSkillPick);
INCLUDE_ASM(fclCmbMiscSkillPickByRule);
INCLUDE_ASM(fclCmbMiscGetPersonaFlagState);
INCLUDE_ASM(fclCmbMisc_SpreadExection);
INCLUDE_ASM(fclCmbMiscApplyParamsUp);
INCLUDE_ASM(fclCmbMiscSetFlag);
INCLUDE_ASM(fclCmbMisc_GetPersonaBookRate);
INCLUDE_ASM(fclCmbMisc_SpreadTrial);
INCLUDE_ASM(fclCmbMiscMatchMask);
INCLUDE_ASM(fclCmbMiscGetHighSpreadValue);
INCLUDE_ASM(fclCmbMiscGetHighSpreadId);
INCLUDE_ASM(fclCmbMiscCollectIds);
INCLUDE_ASM(fclCmbMiscRollOutcome);
INCLUDE_ASM(fclCmbMiscAddCombineGrowth);
INCLUDE_ASM(fclCmbMiscIncCount);
INCLUDE_ASM(fclCmbMiscEmptyCallback);
INCLUDE_ASM(fclCmbMiscEmptyHook);
INCLUDE_ASM(fclCombineChkSkillSelect);
INCLUDE_ASM(fclCmbMiscGetRateScale);
INCLUDE_ASM(fclCmbMiscGetBonusRateTable);
INCLUDE_ASM(fclCmbMiscGetSuggestNum);
INCLUDE_ASM(fclCmbMiscGetSuggestId);
INCLUDE_ASM(fclCmbMiscGetPersonaIdCount);
INCLUDE_ASM(fclCmbMiscGetPersonaId);
INCLUDE_ASM(fclCmbMiscFindReadyPersona);
#ifdef NON_MATCHING
// 1/3 words differ
void fclCmbMiscSetCounter(s64 value)
{
    datSetCounter(247, value);
}
#else
INCLUDE_ASM(fclCmbMiscSetCounter);
#endif

INCLUDE_ASM(fclCmbMiscGetCombineGlobal);
INCLUDE_ASM(fclCmbMiscGetPersonaCreateValue);
INCLUDE_ASM(fclCmbMiscGetRandomSkill);
INCLUDE_ASM(fclCmbMiscGetItemList);
INCLUDE_ASM(fclCmbMiscFindRecordByID);
INCLUDE_ASM(fclCmbMiscStartPending);
INCLUDE_ASM(fclCmbMiscGetPendingValue);
INCLUDE_ASM(fclCmbMiscSetSelectedId);
INCLUDE_ASM(fclCmbMiscResetCounters);
INCLUDE_ASM(fclCmbMiscGetParamCount);
INCLUDE_ASM(fclCmbMiscGetParamTotal);
INCLUDE_ASM(fclCmbMiscUpdateEveryMorning);
INCLUDE_ASM(fclCmbMiscFlushParamBonus);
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
