#include "include_asm.h"
#include "app/facility/combine/fclCombineMiscEx.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/data/datItem.h"
#include "app/data/datPersona.h"
#include "app/data/datSkill.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/data/datTable.h"

INCLUDE_ASM(fclCmbMisc_CreateGblWork);
void fclCmbMisc_ReleaseGblWork(void)
{
    if (fclCmbMiscGblWork != NULL)
    {
        if (fclCmbMiscGblWork->pSearchBuf != NULL)
        {
            gfdMemFree(fclCmbMiscGblWork->pSearchBuf);
        }
        gfdMemFree(fclCmbMiscGblWork);
        fclCmbMiscGblWork = NULL;
    }
}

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
void fclCmbMisc_UpdateSearch(void)
{
    if (fclCmbMiscGblWork == NULL || fclCmbMiscGblWork->searchBuf.end)
    {
        return;
    }
    if (fclCmbMisc_GetSpreadList((_fclCmbResultList_t *)fclCmbMiscGblWork->results,
                                 (_fclCmbSearchWork_t *)fclCmbMiscGblWork->searchWork,
                                 &fclCmbMiscGblWork->searchBuf) & 1)
    {
        fclCmbMiscGblWork->searchBuf.end = 1;
    }
}

INCLUDE_ASM(fclCmbMisc_GetSpreadList);
char fclCmbMisc_SyncSearch(void)
{
    return fclCmbMiscGblWork == NULL || fclCmbMiscGblWork->searchBuf.end != 0;
}

INCLUDE_ASM(fclCmbMisc_GetSearchList);
char fclCmbMisc_CheckStockSpace(void **pPsList, s32 listNum)
{
    s32 missing = 0;
    s32 count;
    if (listNum >= 1)
    {
        u64 remain = (u32)listNum;
        do
        {
            u16 id = datPersonaWorkGetID((datPersonaWork *)pPsList);
            if (datPersonaStockGetWorkFromID(1, id) == NULL)
            {
                missing++;
            }
            pPsList += 6;
            remain--;
        } while (remain != 0);
    }
    count = datPersonaStockGetCount(1) - missing;
    return count <= datPersonaStockGetMax(1);
}

INCLUDE_ASM(fclCmbMiscCalcPersonaPrice);
#ifdef NON_MATCHING
// 24/48 words differ
s32 fclCmbMisc_NormalSpreadCombineEx(datPersonaWork *pPsResult, u16 psIDA, u16 psIDB)
{
    s16 *pTable;
    s32 index;
    s16 psID;

    if (fclCmbMiscGblWork == NULL)
    {
        return -1;
    }
    pTable = fclCmbMiscGblWork->pSearchBuf;
    if (pTable == NULL)
    {
        return -1;
    }
    index = psIDA + 107416 - psIDB - (464 - psIDB) * (465 - psIDB) / 2;
    if (psIDA < psIDB)
    {
        index = 107416 - psIDA + psIDB - (464 - psIDA) * (465 - psIDA) / 2;
    }
    psID = pTable[index];
    if (psID < 0)
    {
        return -1;
    }
    if (psID == 0)
    {
        gfdDevMemSet(pPsResult, 0, sizeof(datPersonaWork));
        return 0;
    }
    datPersonaWorkSetDefault(pPsResult, psID);
    return 1;
}
#else
INCLUDE_ASM(fclCmbMisc_NormalSpreadCombineEx);
#endif

s32 fclCmbMisc_GetRaceIDTable(void **pArray, u8 raceID)
{
    fclCmbMiscEntryList *pList;

    if (fclCmbMiscGblWork == NULL)
    {
        *pArray = NULL;
        return 464;
    }
    pList = &fclCmbMiscGblWork->races[raceID];
    *pArray = pList;
    return pList->entryCount;
}

INCLUDE_ASM(fclCmbMisc_CreatePsSkillData);
void fclCmbMisc_ReleasePsSkillData(_fclPsSkillData_t *pData)
{
    gfdDevMemSet(pData, 0, 392);
}

s64 fclCmbMiscGetArgFlag(fclCmbCombineInfo *pCmbCombineInfo)
{
    return pCmbCombineInfo->state;
}

u32 fclCmbMiscGetPsSkillEntryFlag(u16 *pSkillList, datPersonaWork *pPersonaWork)
{
    _fclPsSkillData_t *pData = (_fclPsSkillData_t *)pSkillList;
    u32 flags = 0;
    s64 i;
    if (pData->listNum < 1)
    {
        return 0;
    }
    for (i = 0; i < pData->listNum; i++)
    {
        s32 slot = datPersonaWorkSearchSkill(pPersonaWork, pData->sklList[i].id);
        flags |= (1 << slot) & ~(slot >> 31);
    }
    return flags;
}

bool fclCmbMiscCheckPsSkillSuccession(fclCmbSkillInfo *pCmbSkillInfo)
{
    return pCmbSkillInfo->successionCount > 0;
}

#ifdef NON_MATCHING
// 11/28 words differ
s32 fclCmbMiscFindItemByBattleData(s32 battleData)
{
    s32 count = datItemCallTypeFunc(6);
    if (count < 1) {
        return 0;
    }
    for (u32 i = 0; i != count; i++) {
        s32 id = datItemMakeID(6, i);
        if ((s16)battleData == (u16)datItemGetBattleData(id)) {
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
void fclCmbMiscResetResult(fclCmbMiscEntries *pResult)
{
    gfdDevMemSet(pResult, 0, sizeof(fclCmbMiscEntries));
}

bool fclCmbMiscHasEntries(fclCmbMiscEntries *pCmbMiscEntries)
{
    return pCmbMiscEntries->entryNum > 0;
}

INCLUDE_ASM(fclCmbMisc_SetSkcBookHandle);
void fclCmbMisc_InitSkcBook(void)
{
    gfdDevMemSet(fclCmbMiscSkcBook, 0, 512);
}

INCLUDE_ASM(fclCmbMiscBookGetStatus);
#ifdef NON_MATCHING
// 5/48 words differ
s32 fclCmbMisc_CopyBookData(datPersonaWork *pPsWork, s16 psID)
{
    datPersonaTable *pTable = fclCmbMisc_GetFormat(psID);
    u16 flag = pTable->flagLo | (pTable->flagHi << 8);
    if ((flag & 0x28) != 0)
    {
        return 0;
    }
    if (fclCmbMisc_GetFormat_0(psID) != 0)
    {
        gfdDevMemCopy(pPsWork, (void *)fclCmbMisc_GetFormat_0(psID), 48);
        return 1;
    }
    if ((flag & 2) != 0 || (u16)fclCmbMiscCheckLiftFlag((u16)psID, 1) == 0)
    {
        return 0;
    }
    datPersonaWorkSetDefault(pPsWork, psID);
    return -1;
}

#else
INCLUDE_ASM(fclCmbMisc_CopyBookData);
#endif

#ifdef NON_MATCHING
// 4/48 words differ
u32 fclCmbMisc_GetBookDrawOut(datPersonaWork *pPsWork)
{
    u16 *pSkills = datPersonaWorkGetSkillList(pPsWork);
    u8 rule = datSkillGetTargetRule(pSkills[0]);
    for (s32 i = 1; i < 8; i++)
    {
        u8 cur = datSkillGetTargetRule(pSkills[i]);
        if (cur > rule)
        {
            rule = cur;
        }
    }
    return rule;
}

#else
INCLUDE_ASM(fclCmbMisc_GetBookDrawOut);
#endif

INCLUDE_ASM(fclCmbMisc_CreateSourceList);
INCLUDE_ASM(fclCmbMiscMergeSort);
INCLUDE_ASM(fclCmbMiscMergeSortTo);
INCLUDE_ASM(fclCmbMiscSymMerge);
INCLUDE_ASM(fclSkillEntrySortRange);
INCLUDE_ASM(fclSkillEntrySortCopy);
INCLUDE_ASM(fclSkillEntryMergeInplace);
INCLUDE_ASM(fclCmbMiscTableLoad);
INCLUDE_ASM(fclGetTypeEntry);
