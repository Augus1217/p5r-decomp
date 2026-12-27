#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datPersona.h"
#include "app/facility/combine/fclCombineMisc.h"

/// Size 0x38.
typedef struct fclPsSourceList_tag
{
    datPersonaWork psWork; ///< 0x0
    u32 money; ///< 0x30
    u16 flag; ///< 0x34
    s16 reserve; ///< 0x36
} fclPsSourceList;
SIZE_ASSERT(fclPsSourceList, 56);
OFFSET_ASSERT(fclPsSourceList, psWork, 0);
OFFSET_ASSERT(fclPsSourceList, money, 48);
OFFSET_ASSERT(fclPsSourceList, flag, 52);
OFFSET_ASSERT(fclPsSourceList, reserve, 54);

/// Size 0xC.
struct _fclSearchQuery_t
{
    u8 minLv; ///< 0x0
    u8 maxLv; ///< 0x1
    u8 raceID; ///< 0x2
    u8 flag; ///< 0x3
    s16 attr; ///< 0x4
    s16 affinity; ///< 0x6
    s16 skillCat; ///< 0x8
    s16 skillID; ///< 0xA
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

/// Size 0xCB18.
struct _fclCmbSearchWork_t
{
    fclPsSourceList stockList[464]; ///< 0x0
    fclPsSourceList sourceList[464]; ///< 0x6580
    _fclSearchQuery_t query; ///< 0xCB00
    s16 stockNum; ///< 0xCB0C
    s16 sourceNum; ///< 0xCB0E
    u8 unkcb10[8]; ///< 0xCB10
};
SIZE_ASSERT(_fclCmbSearchWork_t, 51992);
OFFSET_ASSERT(_fclCmbSearchWork_t, stockList, 0);
OFFSET_ASSERT(_fclCmbSearchWork_t, sourceList, 25984);
OFFSET_ASSERT(_fclCmbSearchWork_t, query, 51968);
OFFSET_ASSERT(_fclCmbSearchWork_t, stockNum, 51980);
OFFSET_ASSERT(_fclCmbSearchWork_t, sourceNum, 51982);
OFFSET_ASSERT(_fclCmbSearchWork_t, unkcb10, 51984);

/// Size 0x14.
struct _fclPsSearchBuf_t
{
    s16 i; ///< 0x0
    s16 j; ///< 0x2
    s16 k; ///< 0x4
    s16 flag; ///< 0x6
    u8 end; ///< 0x8
    u8 unk9[3]; ///< 0x9
    s32 countN; ///< 0xC
    s32 countT; ///< 0x10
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

/// Size 0x4.
struct _fclPsSkillList_t
{
    s16 id; ///< 0x0
    s16 flag; ///< 0x2
};
SIZE_ASSERT(_fclPsSkillList_t, 4);
OFFSET_ASSERT(_fclPsSkillList_t, id, 0);
OFFSET_ASSERT(_fclPsSkillList_t, flag, 2);

/// Size 0x188.
struct _fclPsSkillData_t
{
    _fclPsSkillList_t sklList[96]; ///< 0x0
    s16 listNum; ///< 0x180
    s16 scNum; ///< 0x182
    u32 arbeitPay; ///< 0x184
};
SIZE_ASSERT(_fclPsSkillData_t, 392);
OFFSET_ASSERT(_fclPsSkillData_t, sklList, 0);
OFFSET_ASSERT(_fclPsSkillData_t, listNum, 384);
OFFSET_ASSERT(_fclPsSkillData_t, scNum, 386);
OFFSET_ASSERT(_fclPsSkillData_t, arbeitPay, 388);

/// Size 0x200.
struct _fclSkcBookWork_t
{
    u32 bits[128]; ///< 0x0
};
SIZE_ASSERT(_fclSkcBookWork_t, 512);
OFFSET_ASSERT(_fclSkcBookWork_t, bits, 0);

/// Size 0x188.
typedef struct fclCmbCombineInfo_tag
{
    u16 skillEntryFlags; ///< 0x0
    u8 unk2[386]; ///< 0x2
    u8 state; ///< 0x184
    u8 unk185[3]; ///< 0x185
} fclCmbCombineInfo;
SIZE_ASSERT(fclCmbCombineInfo, 392);
OFFSET_ASSERT(fclCmbCombineInfo, skillEntryFlags, 0);
OFFSET_ASSERT(fclCmbCombineInfo, unk2, 2);
OFFSET_ASSERT(fclCmbCombineInfo, state, 388);
OFFSET_ASSERT(fclCmbCombineInfo, unk185, 389);

/// Size 0x50.
typedef struct fclCmbMiscEntries_tag
{
    u8 unk0[78]; ///< 0x0
    s16 entryNum; ///< 0x4E
} fclCmbMiscEntries;
SIZE_ASSERT(fclCmbMiscEntries, 80);
OFFSET_ASSERT(fclCmbMiscEntries, unk0, 0);
OFFSET_ASSERT(fclCmbMiscEntries, entryNum, 78);

/// Size 0x47984.
struct fclCmbSearchStore
{
    u8 rows[293248]; ///< 0x0
    s16 num; ///< 0x47980
    u8 unk47982[2]; ///< 0x47982
};
SIZE_ASSERT(fclCmbSearchStore, 293252);
OFFSET_ASSERT(fclCmbSearchStore, rows, 0);
OFFSET_ASSERT(fclCmbSearchStore, num, 293248);
OFFSET_ASSERT(fclCmbSearchStore, unk47982, 293250);

/// Size 0x54D50.
typedef struct fclCmbMiscGblWork_tag
{
    fclCmbMiscEntryList races[32]; ///< 0x0
    u8 searchWork[51980]; ///< 0x880
    s32 resultCount; ///< 0xD38C
    fclCmbSearchStore results; ///< 0xD390
    _fclPsSearchBuf_t searchBuf; ///< 0x54D14
    _fclSearchQuery_t query; ///< 0x54D28
    s32 queryFlag; ///< 0x54D34
    void *pSearchBuf; ///< 0x54D38
    u8 unk54d40[6]; ///< 0x54D40
    s16 reqIndex; ///< 0x54D46
    s32 reqNum; ///< 0x54D48
    u8 unk54d4c[4]; ///< 0x54D4C
} fclCmbMiscGblWork_t;
SIZE_ASSERT(fclCmbMiscGblWork_t, 347472);
OFFSET_ASSERT(fclCmbMiscGblWork_t, races, 0);
OFFSET_ASSERT(fclCmbMiscGblWork_t, searchWork, 2176);
OFFSET_ASSERT(fclCmbMiscGblWork_t, resultCount, 54156);
OFFSET_ASSERT(fclCmbMiscGblWork_t, results, 54160);
OFFSET_ASSERT(fclCmbMiscGblWork_t, searchBuf, 347412);
OFFSET_ASSERT(fclCmbMiscGblWork_t, query, 347432);
OFFSET_ASSERT(fclCmbMiscGblWork_t, queryFlag, 347444);
OFFSET_ASSERT(fclCmbMiscGblWork_t, pSearchBuf, 347448);
OFFSET_ASSERT(fclCmbMiscGblWork_t, unk54d40, 347456);
OFFSET_ASSERT(fclCmbMiscGblWork_t, reqIndex, 347462);
OFFSET_ASSERT(fclCmbMiscGblWork_t, reqNum, 347464);
OFFSET_ASSERT(fclCmbMiscGblWork_t, unk54d4c, 347468);

/// Size 0x8.
typedef struct fclCmbMiscMergeSrc_tag
{
    s32 sortKey; ///< 0x0
    u8 unk4[4]; ///< 0x4
} fclCmbMiscMergeSrc;
SIZE_ASSERT(fclCmbMiscMergeSrc, 8);
OFFSET_ASSERT(fclCmbMiscMergeSrc, sortKey, 0);
OFFSET_ASSERT(fclCmbMiscMergeSrc, unk4, 4);

/// Size 0x8.
typedef struct fclCmbMiscSortBuf_tag
{
    s32 sortKey; ///< 0x0
    s16 sortIdx; ///< 0x4
    u8 unk6[2]; ///< 0x6
} fclCmbMiscSortBuf;
SIZE_ASSERT(fclCmbMiscSortBuf, 8);
OFFSET_ASSERT(fclCmbMiscSortBuf, sortKey, 0);
OFFSET_ASSERT(fclCmbMiscSortBuf, sortIdx, 4);
OFFSET_ASSERT(fclCmbMiscSortBuf, unk6, 6);

/// Size 0x8.
typedef struct fclCmbMiscSortDst_tag
{
    s32 sortKey; ///< 0x0
    s32 sortAux; ///< 0x4
} fclCmbMiscSortDst;
SIZE_ASSERT(fclCmbMiscSortDst, 8);
OFFSET_ASSERT(fclCmbMiscSortDst, sortKey, 0);
OFFSET_ASSERT(fclCmbMiscSortDst, sortAux, 4);

/// Size 0x8.
typedef struct fclCmbMiscSortSrc_tag
{
    s32 sortKey; ///< 0x0
    u8 unk4[4]; ///< 0x4
} fclCmbMiscSortSrc;
SIZE_ASSERT(fclCmbMiscSortSrc, 8);
OFFSET_ASSERT(fclCmbMiscSortSrc, sortKey, 0);
OFFSET_ASSERT(fclCmbMiscSortSrc, unk4, 4);

/// Size 0x188.
typedef struct fclCmbSkillInfo_tag
{
    u8 unk0[386]; ///< 0x0
    s16 successionCount; ///< 0x182
    u8 unk184[4]; ///< 0x184
} fclCmbSkillInfo;
SIZE_ASSERT(fclCmbSkillInfo, 392);
OFFSET_ASSERT(fclCmbSkillInfo, unk0, 0);
OFFSET_ASSERT(fclCmbSkillInfo, successionCount, 386);
OFFSET_ASSERT(fclCmbSkillInfo, unk184, 388);

/// Size 0x8.
typedef struct fclSkillEntryBuffer_tag
{
    _F0855C99630D73C444EE8FFB262EB1AC sortKey; ///< 0x0
    s16 skillId; ///< 0x4
    s16 sortSub; ///< 0x6
} fclSkillEntryBuffer;
SIZE_ASSERT(fclSkillEntryBuffer, 8);
OFFSET_ASSERT(fclSkillEntryBuffer, sortKey, 0);
OFFSET_ASSERT(fclSkillEntryBuffer, skillId, 4);
OFFSET_ASSERT(fclSkillEntryBuffer, sortSub, 6);

/// Size 0x10.
typedef struct fclSkillEntryInsertSrc_tag
{
    u8 unk0[6]; ///< 0x0
    s16 cursor; ///< 0x6
    s16 rank; ///< 0x8
    s16 group; ///< 0xA
    u8 unkc[4]; ///< 0xC
} fclSkillEntryInsertSrc;
SIZE_ASSERT(fclSkillEntryInsertSrc, 16);
OFFSET_ASSERT(fclSkillEntryInsertSrc, unk0, 0);
OFFSET_ASSERT(fclSkillEntryInsertSrc, cursor, 6);
OFFSET_ASSERT(fclSkillEntryInsertSrc, rank, 8);
OFFSET_ASSERT(fclSkillEntryInsertSrc, group, 10);
OFFSET_ASSERT(fclSkillEntryInsertSrc, unkc, 12);

/// Size 0x8.
typedef struct fclSkillEntryRunHead_tag
{
    _F0855C99630D73C444EE8FFB262EB1AC sortKey; ///< 0x0
    s16 sortSub; ///< 0x4
    s16 sortRank; ///< 0x6
} fclSkillEntryRunHead;
SIZE_ASSERT(fclSkillEntryRunHead, 8);
OFFSET_ASSERT(fclSkillEntryRunHead, sortKey, 0);
OFFSET_ASSERT(fclSkillEntryRunHead, sortSub, 4);
OFFSET_ASSERT(fclSkillEntryRunHead, sortRank, 6);

/// Size 0x10.
typedef struct fclSkillEntryTemp_tag
{
    s32 sortKey; ///< 0x0
    s16 sortSub; ///< 0x4
    u8 pad_6[2]; ///< 0x6
    s32 sortTail; ///< 0x8
    s16 unka; ///< 0xC
    u8 pad_e[2]; ///< 0xE
} fclSkillEntryTemp;
SIZE_ASSERT(fclSkillEntryTemp, 16);
OFFSET_ASSERT(fclSkillEntryTemp, sortKey, 0);
OFFSET_ASSERT(fclSkillEntryTemp, sortSub, 4);
OFFSET_ASSERT(fclSkillEntryTemp, sortTail, 8);
OFFSET_ASSERT(fclSkillEntryTemp, unka, 12);

/// Size 0x50.
typedef struct fclSkillSuccessionList_tag
{
    u8 unk0[4]; ///< 0x0
    s16 entryId; ///< 0x4
    fclSkillEntryInsertSrc insertSrc; ///< 0x6
    u8 unk16[56]; ///< 0x16
    s16 unk4e; ///< 0x4E
} fclSkillSuccessionList;
SIZE_ASSERT(fclSkillSuccessionList, 80);
OFFSET_ASSERT(fclSkillSuccessionList, unk0, 0);
OFFSET_ASSERT(fclSkillSuccessionList, entryId, 4);
OFFSET_ASSERT(fclSkillSuccessionList, insertSrc, 6);
OFFSET_ASSERT(fclSkillSuccessionList, unk16, 22);
OFFSET_ASSERT(fclSkillSuccessionList, unk4e, 78);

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
u32 fclCmbMiscCalcPersonaPrice(datPersonaWork *pPsWork);
s32 fclCmbMisc_NormalSpreadCombineEx(datPersonaWork *pPsResult, u16 psIDA, u16 psIDB);
s32 fclCmbMisc_GetRaceIDTable(void **pArray, u8 raceID);
void fclCmbMisc_CreatePsSkillData(_fclPsSkillData_t *pData, datPersonaWork *pPsResult, void **pPsList, s32 num);
void fclCmbMisc_ReleasePsSkillData(_fclPsSkillData_t *pData);
s64 fclCmbMiscGetArgFlag(fclCmbCombineInfo *pCmbCombineInfo);
u32 fclCmbMiscGetPsSkillEntryFlag(u16 *pSkillList, datPersonaWork *pPersonaWork);
bool fclCmbMiscCheckPsSkillSuccession(fclCmbSkillInfo *pCmbSkillInfo);
s32 fclCmbMiscFindItemByBattleData(s32 battleData);
char fclCmbMisc_RegisterSkcBook(s16 itemID);
void fclCmbMiscCreateSkillSuccessionList(fclSkillSuccessionList *pList, datPersonaWork *pPsWork, void **pWork, s32 num);
void fclCmbMiscResetResult(fclCmbMiscEntries *pResult);
bool fclCmbMiscHasEntries(fclCmbMiscEntries *pCmbMiscEntries);
void fclCmbMisc_SetSkcBookHandle(_fclSkcBookWork_t *pHandle);
void fclCmbMisc_InitSkcBook(void);
s32 fclCmbMiscBookGetStatus(s64 a1);
s32 fclCmbMisc_CopyBookData(datPersonaWork *pPsWork, s16 psID);
u32 fclCmbMisc_GetBookDrawOut(datPersonaWork *pPsWork);
s32 fclCmbMisc_CreateSourceList(fclPsSourceList *pList);
void fclCmbMiscMergeSort(fclCmbMiscSortSrc *a0, void *a1, s64 a3, s64 a4, void *a5, s64 a6);
void fclCmbMiscMergeSortTo(fclCmbMiscMergeSrc *a0, void *a1, s64 a2, s64 a3, fclCmbMiscSortDst *a4);
void fclCmbMiscSymMerge(char *a0, char *a1, char *a2, s64 a3, s64 a4, s64 a5, fclCmbMiscSortBuf *a6, s64 a7);
void fclSkillEntrySortRange(void *pFirst, void *pLast, void *pCmp, s64 len, void *pBuf, s64 bufLen);
void fclSkillEntrySortCopy(fclSkillSuccessionList *a0, void *a1, s64 a2, s64 a3, fclSkillEntryTemp *a4);
s16 *fclSkillEntryMergeInplace(s16 *a0, fclSkillEntryRunHead *a1, s16 *a2, s64 a3, s64 a4, s64 a5, fclSkillEntryBuffer *a6, s64 a7);
s64 fclCmbMiscTableLoad(void *a1, s64 a2);
s64 fclGetTypeEntry(s64 a1);
extern fclCmbMiscGblWork_t *fclCmbMiscGblWork HIDDEN;
extern _fclSkcBookWork_t *fclCmbMiscSkcBook HIDDEN;
extern void *fclTypeEntryTable HIDDEN;
#ifdef __cplusplus
}
#endif
