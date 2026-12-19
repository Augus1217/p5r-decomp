#include "include_asm.h"
#include "app/facility/combine/fclCombineMiscEx.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/data/datItem.h"

INCLUDE_ASM(fclCmbMisc_CreateGblWork);
INCLUDE_ASM(fclCmbMisc_ReleaseGblWork);
void fclCmbMisc_InitQuery(_fclSearchQuery_t *pQuery)
{
    pQuery->minLv = 1;
    pQuery->maxLv = 99;
    pQuery->raceID = 0;
    pQuery->flag = 0;
    pQuery->attr = 0;
    pQuery->affinity = 0;
    pQuery->skillCat = 0;
    pQuery->skillID = 0;
}

INCLUDE_ASM(fclCmbMisc_ReqSearch);
INCLUDE_ASM(fclCmbMisc_CreateSearchWork);
INCLUDE_ASM(fclCmbMisc_UpdateSearch);
INCLUDE_ASM(fclCmbMisc_GetSpreadList);
INCLUDE_ASM(fclCmbMisc_SyncSearch);
INCLUDE_ASM(fclCmbMisc_GetSearchList);
INCLUDE_ASM(fclCmbMisc_CheckStockSpace);
INCLUDE_ASM(fclCmbMiscCalcPersonaPrice);
INCLUDE_ASM(fclCmbMisc_NormalSpreadCombineEx);
INCLUDE_ASM(fclCmbMisc_GetRaceIDTable);
INCLUDE_ASM(fclCmbMisc_CreatePsSkillData);
void fclCmbMisc_ReleasePsSkillData(_fclPsSkillData_t *pData)
{
    gfdDevMemSet(pData, 0, 392);
}

s64 fclCmbMiscGetArgFlag(fclCmbCombineInfo *a0)
{
    return a0->state;
}

INCLUDE_ASM(fclCmbMiscGetPsSkillEntryFlag);
bool fclCmbMiscCheckPsSkillSuccession(fclCmbSkillInfo *a0)
{
    return a0->successionCount > 0;
}

#ifdef NON_MATCHING
// 11/28 words differ
s32 fclCmbMiscFindItemByBattleData(s32 a1)
{
    s32 count = datItemCallTypeFunc(6);
    if (count < 1) {
        return 0;
    }
    for (u32 i = 0; i != count; i++) {
        s32 id = datItemMakeID(6, i);
        if ((s16)a1 == (u16)datItemGetBattleData(id)) {
            return id;
        }
    }
    return 0;
}
#else
INCLUDE_ASM(fclCmbMiscFindItemByBattleData);
#endif

INCLUDE_ASM(fclCmbMisc_RegisterSkcBook);
INCLUDE_ASM(fclCmbMiscCreateSkillSuccessionList);
INCLUDE_ASM(fclCmbMiscResetResult);
bool fclCmbMiscHasEntries(fclCmbMiscEntries *a0)
{
    return a0->entryNum > 0;
}

INCLUDE_ASM(fclCmbMisc_SetSkcBookHandle);
void fclCmbMisc_InitSkcBook(void)
{
    gfdDevMemSet(fclCmbMiscSkcBook, 0, 512);
}

INCLUDE_ASM(fclCmbMiscBookGetStatus);
INCLUDE_ASM(fclCmbMisc_CopyBookData);
INCLUDE_ASM(fclCmbMisc_GetBookDrawOut);
INCLUDE_ASM(fclCmbMisc_CreateSourceList);
INCLUDE_ASM(fclCmbMiscMergeSort);
INCLUDE_ASM(fclCmbMiscMergeSortTo);
INCLUDE_ASM(fclCmbMiscSymMerge);
INCLUDE_ASM(fclSkillEntrySortRange);
INCLUDE_ASM(fclSkillEntrySortCopy);
INCLUDE_ASM(fclSkillEntryMergeInplace);
INCLUDE_ASM(fclCmbMiscTableLoad);
INCLUDE_ASM(fclGetTypeEntry);
