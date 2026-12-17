#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_DOF.h"

struct _fclCmbSearchWork_t
{
    u8 unk0[52];
    s16 flags;
    u8 unk36[51917];
    u8 searchState;
    u8 unkcb04[8];
    s16 spreadIdA;
    s16 spreadIdB;
    u8 unkcb10[8];
};
SIZE_ASSERT(_fclCmbSearchWork_t, 51992);
OFFSET_ASSERT(_fclCmbSearchWork_t, unk0, 0);
OFFSET_ASSERT(_fclCmbSearchWork_t, flags, 52);
OFFSET_ASSERT(_fclCmbSearchWork_t, unk36, 54);
OFFSET_ASSERT(_fclCmbSearchWork_t, searchState, 51971);
OFFSET_ASSERT(_fclCmbSearchWork_t, unkcb04, 51972);
OFFSET_ASSERT(_fclCmbSearchWork_t, spreadIdA, 51980);
OFFSET_ASSERT(_fclCmbSearchWork_t, spreadIdB, 51982);
OFFSET_ASSERT(_fclCmbSearchWork_t, unkcb10, 51984);

struct _fclPsSearchBuf_t
{
    s16 i;
    s16 j;
    s16 k;
    s16 flag;
    u8 end;
    u8 unk9[3];
    s32 countN;
    s32 countT;
};
SIZE_ASSERT(_fclPsSearchBuf_t, 20);
OFFSET_ASSERT(_fclPsSearchBuf_t, i, 0);
OFFSET_ASSERT(_fclPsSearchBuf_t, j, 2);
OFFSET_ASSERT(_fclPsSearchBuf_t, k, 4);
OFFSET_ASSERT(_fclPsSearchBuf_t, flag, 6);
OFFSET_ASSERT(_fclPsSearchBuf_t, end, 8);
OFFSET_ASSERT(_fclPsSearchBuf_t, unk9, 9);
OFFSET_ASSERT(_fclPsSearchBuf_t, countN, 12);
OFFSET_ASSERT(_fclPsSearchBuf_t, countT, 16);

struct _fclPsSkillList_t
{
    s16 id;
    s16 flag;
};
SIZE_ASSERT(_fclPsSkillList_t, 4);
OFFSET_ASSERT(_fclPsSkillList_t, id, 0);
OFFSET_ASSERT(_fclPsSkillList_t, flag, 2);

struct _fclPsSkillData_t
{
    _fclPsSkillList_t sklList[96];
    s16 listNum;
    s16 scNum;
    u8 flag;
    u8 reserve[3];
};
SIZE_ASSERT(_fclPsSkillData_t, 392);
OFFSET_ASSERT(_fclPsSkillData_t, sklList, 0);
OFFSET_ASSERT(_fclPsSkillData_t, listNum, 384);
OFFSET_ASSERT(_fclPsSkillData_t, scNum, 386);
OFFSET_ASSERT(_fclPsSkillData_t, flag, 388);
OFFSET_ASSERT(_fclPsSkillData_t, reserve, 389);

struct _fclSearchQuery_t
{
    u8 minLv;
    u8 maxLv;
    u8 raceID;
    u8 flag;
    s16 attr;
    s16 affinity;
    s16 skillCat;
    s16 skillID;
};
SIZE_ASSERT(_fclSearchQuery_t, 12);
OFFSET_ASSERT(_fclSearchQuery_t, minLv, 0);
OFFSET_ASSERT(_fclSearchQuery_t, maxLv, 1);
OFFSET_ASSERT(_fclSearchQuery_t, raceID, 2);
OFFSET_ASSERT(_fclSearchQuery_t, flag, 3);
OFFSET_ASSERT(_fclSearchQuery_t, attr, 4);
OFFSET_ASSERT(_fclSearchQuery_t, affinity, 6);
OFFSET_ASSERT(_fclSearchQuery_t, skillCat, 8);
OFFSET_ASSERT(_fclSearchQuery_t, skillID, 10);

struct fclCmbCombineInfo_tag
{
    u8 unk0[388];
    u8 state;
    u8 unk185[3];
};
SIZE_ASSERT(fclCmbCombineInfo_tag, 392);
OFFSET_ASSERT(fclCmbCombineInfo_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCombineInfo_tag, state, 388);
OFFSET_ASSERT(fclCmbCombineInfo_tag, unk185, 389);

struct fclCmbMiscEntries_tag
{
    u8 unk0[78];
    s16 entryNum;
};
SIZE_ASSERT(fclCmbMiscEntries_tag, 80);
OFFSET_ASSERT(fclCmbMiscEntries_tag, unk0, 0);
OFFSET_ASSERT(fclCmbMiscEntries_tag, entryNum, 78);

struct fclCmbMiscMergeSrc_tag
{
    s32 sortKey;
    u8 unk4[4];
};
SIZE_ASSERT(fclCmbMiscMergeSrc_tag, 8);
OFFSET_ASSERT(fclCmbMiscMergeSrc_tag, sortKey, 0);
OFFSET_ASSERT(fclCmbMiscMergeSrc_tag, unk4, 4);

struct fclCmbMiscSkillSuccessionEntry_tag
{
    u8 unk0[2];
    s16 skillId;
    s16 ruleId;
    u8 unk6[2];
};
SIZE_ASSERT(fclCmbMiscSkillSuccessionEntry_tag, 8);
OFFSET_ASSERT(fclCmbMiscSkillSuccessionEntry_tag, unk0, 0);
OFFSET_ASSERT(fclCmbMiscSkillSuccessionEntry_tag, skillId, 2);
OFFSET_ASSERT(fclCmbMiscSkillSuccessionEntry_tag, ruleId, 4);
OFFSET_ASSERT(fclCmbMiscSkillSuccessionEntry_tag, unk6, 6);

struct fclCmbMiscSortBuf_tag
{
    s32 sortKey;
    u8 unk4[4];
};
SIZE_ASSERT(fclCmbMiscSortBuf_tag, 8);
OFFSET_ASSERT(fclCmbMiscSortBuf_tag, sortKey, 0);
OFFSET_ASSERT(fclCmbMiscSortBuf_tag, unk4, 4);

struct fclCmbMiscSortDst_tag
{
    s32 sortKey;
    s32 sortAux;
};
SIZE_ASSERT(fclCmbMiscSortDst_tag, 8);
OFFSET_ASSERT(fclCmbMiscSortDst_tag, sortKey, 0);
OFFSET_ASSERT(fclCmbMiscSortDst_tag, sortAux, 4);

struct fclCmbMiscSortSrc_tag
{
    s32 sortKey;
    u8 unk4[4];
};
SIZE_ASSERT(fclCmbMiscSortSrc_tag, 8);
OFFSET_ASSERT(fclCmbMiscSortSrc_tag, sortKey, 0);
OFFSET_ASSERT(fclCmbMiscSortSrc_tag, unk4, 4);

struct fclCmbSkillInfo_tag
{
    u8 unk0[386];
    s16 successionCount;
    u8 unk184[4];
};
SIZE_ASSERT(fclCmbSkillInfo_tag, 392);
OFFSET_ASSERT(fclCmbSkillInfo_tag, unk0, 0);
OFFSET_ASSERT(fclCmbSkillInfo_tag, successionCount, 386);
OFFSET_ASSERT(fclCmbSkillInfo_tag, unk184, 388);

struct fclSkillEntryBuffer_tag
{
    _F0855C99630D73C444EE8FFB262EB1AC sortKey;
    s16 skillId;
    u8 unk6[2];
};
SIZE_ASSERT(fclSkillEntryBuffer_tag, 8);
OFFSET_ASSERT(fclSkillEntryBuffer_tag, sortKey, 0);
OFFSET_ASSERT(fclSkillEntryBuffer_tag, skillId, 4);
OFFSET_ASSERT(fclSkillEntryBuffer_tag, unk6, 6);

struct fclSkillEntryRunHead_tag
{
    _F0855C99630D73C444EE8FFB262EB1AC sortKey;
    s16 sortSub;
    u8 unk6[2];
};
SIZE_ASSERT(fclSkillEntryRunHead_tag, 8);
OFFSET_ASSERT(fclSkillEntryRunHead_tag, sortKey, 0);
OFFSET_ASSERT(fclSkillEntryRunHead_tag, sortSub, 4);
OFFSET_ASSERT(fclSkillEntryRunHead_tag, unk6, 6);

struct fclSkillEntryTemp_tag
{
    s32 sortKey;
    s16 sortSub;
    u8 pad_6[2];
    s32 sortTail;
    s16 unka;
    u8 pad_e[2];
};
SIZE_ASSERT(fclSkillEntryTemp_tag, 16);
OFFSET_ASSERT(fclSkillEntryTemp_tag, sortKey, 0);
OFFSET_ASSERT(fclSkillEntryTemp_tag, sortSub, 4);
OFFSET_ASSERT(fclSkillEntryTemp_tag, sortTail, 8);
OFFSET_ASSERT(fclSkillEntryTemp_tag, unka, 12);

struct fclSkillSuccessionList_tag
{
    u8 unk0[4];
    s16 entryId;
    u8 unk6[72];
    s16 unk4e;
};
SIZE_ASSERT(fclSkillSuccessionList_tag, 80);
OFFSET_ASSERT(fclSkillSuccessionList_tag, unk0, 0);
OFFSET_ASSERT(fclSkillSuccessionList_tag, entryId, 4);
OFFSET_ASSERT(fclSkillSuccessionList_tag, unk6, 6);
OFFSET_ASSERT(fclSkillSuccessionList_tag, unk4e, 78);

#ifdef __cplusplus
extern "C" {
#endif
void fclCmbMisc_CreateGblWork(void *pData);
void fclCmbMisc_ReleaseGblWork(void);
void fclCmbMisc_InitQuery(_fclSearchQuery_t *pQuery);
void fclCmbMisc_ReqSearch(_fclSearchQuery_t *pQuery);
void fclCmbMisc_CreateSearchWork(_fclCmbSearchWork_t *pWork, _fclSearchQuery_t *pQuery);
void fclCmbMisc_UpdateSearch(void);
char fclCmbMisc_GetSpreadList(_fclCmbResultList_t *pList, _fclCmbSearchWork_t *pSearchWork, _fclPsSearchBuf_t *pBuf);
char fclCmbMisc_SyncSearch(void);
s32 fclCmbMisc_GetSearchList(void *pSearchList, _fclSearchQuery_t *pQuery);
char fclCmbMisc_CheckStockSpace(void **pPsList, s32 listNum);
s64 fclCmbMiscCalcPersonaPrice(s64 a1);
s32 fclCmbMisc_NormalSpreadCombineEx(datPersonaWork_tag *pPsResult, u16 psIDA, u16 psIDB);
s32 fclCmbMisc_GetRaceIDTable(void **pArray, u8 raceID);
void fclCmbMisc_CreatePsSkillData(_fclPsSkillData_t *pData, datPersonaWork_tag *pPsResult, void **pPsList, s32 num);
void fclCmbMisc_ReleasePsSkillData(_fclPsSkillData_t *pData);
s64 fclCmbMiscGetArgFlag(fclCmbCombineInfo_tag *a0);
u32 fclCmbMiscGetPsSkillEntryFlag(u16 *a1, datPersonaWork_tag *a1_);
bool fclCmbMiscCheckPsSkillSuccession(fclCmbSkillInfo_tag *a0);
s64 fclCmbMiscFindItemByBattleData(s64 a1);
char fclCmbMisc_RegisterSkcBook(s16 itemID);
s16 *fclCmbMiscCreateSkillSuccessionList(fclCmbMiscSkillSuccessionEntry_tag *a1, datPersonaWork_tag *a1_, void **a3, s32 a4);
s64 fclCmbMiscResetResult(s64 a1);
bool fclCmbMiscHasEntries(fclCmbMiscEntries_tag *a0);
void fclCmbMisc_SetSkcBookHandle(_fclSkcBookWork_t *pHandle);
void fclCmbMisc_InitSkcBook(void);
s64 fclCmbMiscBookGetStatus(s64 a1);
s32 fclCmbMisc_CopyBookData(datPersonaWork_tag *pPsWork, s16 psID);
u32 fclCmbMisc_GetBookDrawOut(datPersonaWork_tag *pPsWork);
s32 fclCmbMisc_CreateSourceList(void *pPsList);
void fclCmbMiscMergeSort(fclCmbMiscSortSrc_tag *a0, void *a1, s64 a3, s64 a4, void *a5, s64 a6);
void fclCmbMiscMergeSortTo(fclCmbMiscMergeSrc_tag *a0, void *a1, s64 a2, s64 a3, fclCmbMiscSortDst_tag *a4);
void fclCmbMiscSymMerge(char *a0, char *a1, char *a2, s64 a3, s64 a4, s64 a5, fclCmbMiscSortBuf_tag *a6, s64 a7);
void fclSkillEntrySortRange(fclSkillSuccessionList_tag *a0, void *a1, s64 a2, s64 a3, void *a4, s64 a5);
void fclSkillEntrySortCopy(fclSkillSuccessionList_tag *a0, void *a1, s64 a2, s64 a3, fclSkillEntryTemp_tag *a4);
s16 *fclSkillEntryMergeInplace(s16 *a0, fclSkillEntryRunHead_tag *a1, s16 *a2, s64 a3, s64 a4, s64 a5, fclSkillEntryBuffer_tag *a6, s64 a7);
s64 fclCmbMiscTableLoad(void *a1, s64 a1_);
s64 fclGetTypeEntry(s64 a1);
#ifdef __cplusplus
}
#endif
