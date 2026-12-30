#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/DateTime.h"
#include "lib/nex/String.h"
#include "lib/nex/_DDL_DataStorePermission.h"
#include "lib/nex/qBuffer.h"

/// Size 0xB8.
typedef struct appNetStartTimer_tag
{
    u8 unk0[164]; ///< 0x0
    f32 connectTimer; ///< 0xA4
    f32 retryTimer; ///< 0xA8
    f32 pingTimer; ///< 0xAC
    f32 timeoutTimer; ///< 0xB0
    f32 sendTimer; ///< 0xB4
} appNetStartTimer;
SIZE_ASSERT(appNetStartTimer, 184);
OFFSET_ASSERT(appNetStartTimer, unk0, 0);
OFFSET_ASSERT(appNetStartTimer, connectTimer, 164);
OFFSET_ASSERT(appNetStartTimer, retryTimer, 168);
OFFSET_ASSERT(appNetStartTimer, pingTimer, 172);
OFFSET_ASSERT(appNetStartTimer, timeoutTimer, 176);
OFFSET_ASSERT(appNetStartTimer, sendTimer, 180);

/// Size 0x10.
typedef struct netDataStoreDeleteClient_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pProtocol; ///< 0x8
} netDataStoreDeleteClient;
SIZE_ASSERT(netDataStoreDeleteClient, 16);
OFFSET_ASSERT(netDataStoreDeleteClient, unk0, 0);
OFFSET_ASSERT(netDataStoreDeleteClient, pProtocol, 8);

/// Size 0x10.
typedef struct netDataStoreFetchClient_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pProtocol; ///< 0x8
} netDataStoreFetchClient;
SIZE_ASSERT(netDataStoreFetchClient, 16);
OFFSET_ASSERT(netDataStoreFetchClient, unk0, 0);
OFFSET_ASSERT(netDataStoreFetchClient, pProtocol, 8);

/// Size 0x8.
class netDataStorePostJobBase_tag
{
public:
    virtual s64 DataStorePostJobDestroy();
    virtual s64 DataStorePostJobFree();
};
SIZE_ASSERT(netDataStorePostJobBase, 8);

/// Size 0x128.
typedef struct netDataStorePostJob_tag
{
    s64 pVtbl; ///< 0x0
    s8 isActive; ///< 0x8
    u8 unk9[3]; ///< 0x9
    s32 num; ///< 0xC
    s64 strName; ///< 0x10
    s8 buf; ///< 0x18
    u8 unk19[15]; ///< 0x19
    s64 pBuf; ///< 0x28
    s64 bufSize; ///< 0x30
    s16 keepNum; ///< 0x38
    u8 unk3a[6]; ///< 0x3A
    nn::nex::qBuffer postBuffer; ///< 0x40
    s64 permission; ///< 0x78
    s16 permMode; ///< 0x80
    u8 unk82[6]; ///< 0x82
    s64 handleVec; ///< 0x88
    s64 handleVecCopy; ///< 0x90
    u8 unk98[8]; ///< 0x98
    s64 permissionExt; ///< 0xA0
    s16 permExtMode; ///< 0xA8
    u8 unkaa[6]; ///< 0xAA
    s64 handleList; ///< 0xB0
    s64 handleListCopy; ///< 0xB8
    u8 unkc0[12]; ///< 0xC0
    s16 listMode; ///< 0xCC
    u8 unkce[10]; ///< 0xCE
    s64 pListHead; ///< 0xD8
    s64 pListTail; ///< 0xE0
    u8 unke8[8]; ///< 0xE8
    s64 pPendHead; ///< 0xF0
    s64 pPendTail; ///< 0xF8
    u8 unk100[8]; ///< 0x100
    s64 persistInit; ///< 0x108
    s8 isPersist; ///< 0x110
    u8 unk111[1]; ///< 0x111
    s16 persistId; ///< 0x112
    s8 persistType; ///< 0x114
    u8 unk115[3]; ///< 0x115
    s64 pCurNode; ///< 0x118
    s64 pNextNode; ///< 0x120
} netDataStorePostJob;
SIZE_ASSERT(netDataStorePostJob, 296);
OFFSET_ASSERT(netDataStorePostJob, pVtbl, 0);
OFFSET_ASSERT(netDataStorePostJob, isActive, 8);
OFFSET_ASSERT(netDataStorePostJob, unk9, 9);
OFFSET_ASSERT(netDataStorePostJob, num, 12);
OFFSET_ASSERT(netDataStorePostJob, strName, 16);
OFFSET_ASSERT(netDataStorePostJob, buf, 24);
OFFSET_ASSERT(netDataStorePostJob, unk19, 25);
OFFSET_ASSERT(netDataStorePostJob, pBuf, 40);
OFFSET_ASSERT(netDataStorePostJob, bufSize, 48);
OFFSET_ASSERT(netDataStorePostJob, keepNum, 56);
OFFSET_ASSERT(netDataStorePostJob, unk3a, 58);
OFFSET_ASSERT(netDataStorePostJob, postBuffer, 64);
OFFSET_ASSERT(netDataStorePostJob, permission, 120);
OFFSET_ASSERT(netDataStorePostJob, permMode, 128);
OFFSET_ASSERT(netDataStorePostJob, unk82, 130);
OFFSET_ASSERT(netDataStorePostJob, handleVec, 136);
OFFSET_ASSERT(netDataStorePostJob, handleVecCopy, 144);
OFFSET_ASSERT(netDataStorePostJob, unk98, 152);
OFFSET_ASSERT(netDataStorePostJob, permissionExt, 160);
OFFSET_ASSERT(netDataStorePostJob, permExtMode, 168);
OFFSET_ASSERT(netDataStorePostJob, unkaa, 170);
OFFSET_ASSERT(netDataStorePostJob, handleList, 176);
OFFSET_ASSERT(netDataStorePostJob, handleListCopy, 184);
OFFSET_ASSERT(netDataStorePostJob, unkc0, 192);
OFFSET_ASSERT(netDataStorePostJob, listMode, 204);
OFFSET_ASSERT(netDataStorePostJob, unkce, 206);
OFFSET_ASSERT(netDataStorePostJob, pListHead, 216);
OFFSET_ASSERT(netDataStorePostJob, pListTail, 224);
OFFSET_ASSERT(netDataStorePostJob, unke8, 232);
OFFSET_ASSERT(netDataStorePostJob, pPendHead, 240);
OFFSET_ASSERT(netDataStorePostJob, pPendTail, 248);
OFFSET_ASSERT(netDataStorePostJob, unk100, 256);
OFFSET_ASSERT(netDataStorePostJob, persistInit, 264);
OFFSET_ASSERT(netDataStorePostJob, isPersist, 272);
OFFSET_ASSERT(netDataStorePostJob, unk111, 273);
OFFSET_ASSERT(netDataStorePostJob, persistId, 274);
OFFSET_ASSERT(netDataStorePostJob, persistType, 276);
OFFSET_ASSERT(netDataStorePostJob, unk115, 277);
OFFSET_ASSERT(netDataStorePostJob, pCurNode, 280);
OFFSET_ASSERT(netDataStorePostJob, pNextNode, 288);

/// Size 0x128.
typedef struct netDataStorePostParam_tag
{
    u8 unk0[12]; ///< 0x0
    s32 numRetry; ///< 0xC
    nn::nex::String name; ///< 0x10
    s16 startIndex; ///< 0x38
    u8 unk3a[6]; ///< 0x3A
    nn::nex::qBuffer dataBuf; ///< 0x40
    nn::nex::_DDL_DataStorePermission permission; ///< 0x78
    u8 unk98[8]; ///< 0x98
    nn::nex::_DDL_DataStorePermission delPermission; ///< 0xA0
    u8 unkc0[8]; ///< 0xC0
    s32 timeout; ///< 0xC8
    s16 maxNum; ///< 0xCC
    u8 unkce[2]; ///< 0xCE
    s32 sortKey; ///< 0xD0
    u8 unkd4[52]; ///< 0xD4
    nn::nex::_DDL_DataStorePersistenceInitParam persistenceInitParam; ///< 0x108
    s64 pCurNode; ///< 0x118
    s64 pNextNode; ///< 0x120
} netDataStorePostParam;
SIZE_ASSERT(netDataStorePostParam, 296);
OFFSET_ASSERT(netDataStorePostParam, unk0, 0);
OFFSET_ASSERT(netDataStorePostParam, numRetry, 12);
OFFSET_ASSERT(netDataStorePostParam, name, 16);
OFFSET_ASSERT(netDataStorePostParam, startIndex, 56);
OFFSET_ASSERT(netDataStorePostParam, unk3a, 58);
OFFSET_ASSERT(netDataStorePostParam, dataBuf, 64);
OFFSET_ASSERT(netDataStorePostParam, permission, 120);
OFFSET_ASSERT(netDataStorePostParam, unk98, 152);
OFFSET_ASSERT(netDataStorePostParam, delPermission, 160);
OFFSET_ASSERT(netDataStorePostParam, unkc0, 192);
OFFSET_ASSERT(netDataStorePostParam, timeout, 200);
OFFSET_ASSERT(netDataStorePostParam, maxNum, 204);
OFFSET_ASSERT(netDataStorePostParam, unkce, 206);
OFFSET_ASSERT(netDataStorePostParam, sortKey, 208);
OFFSET_ASSERT(netDataStorePostParam, unkd4, 212);
OFFSET_ASSERT(netDataStorePostParam, persistenceInitParam, 264);
OFFSET_ASSERT(netDataStorePostParam, pCurNode, 280);
OFFSET_ASSERT(netDataStorePostParam, pNextNode, 288);

/// Size 0x100.
typedef struct netDataStoreRatingList_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[232]; ///< 0x8
    s64 pRatingsBegin; ///< 0xF0
    s64 pRatingsEnd; ///< 0xF8
} netDataStoreRatingList;
SIZE_ASSERT(netDataStoreRatingList, 256);
OFFSET_ASSERT(netDataStoreRatingList, pVtbl, 0);
OFFSET_ASSERT(netDataStoreRatingList, unk8, 8);
OFFSET_ASSERT(netDataStoreRatingList, pRatingsBegin, 240);
OFFSET_ASSERT(netDataStoreRatingList, pRatingsEnd, 248);

/// Size 0x10.
typedef struct netDataStoreSearchClient_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pProtocol; ///< 0x8
} netDataStoreSearchClient;
SIZE_ASSERT(netDataStoreSearchClient, 16);
OFFSET_ASSERT(netDataStoreSearchClient, unk0, 0);
OFFSET_ASSERT(netDataStoreSearchClient, pProtocol, 8);

/// Size 0xC0.
typedef struct netDataStoreSearchParam_tag
{
    s64 pVtbl; ///< 0x0
    s8 isSorted; ///< 0x8
    u8 isDescend; ///< 0x9
    u8 unka[6]; ///< 0xA
    void *pHandleBegin; ///< 0x10
    s64 pHandleEnd; ///< 0x18
    u8 unk20[8]; ///< 0x20
    u8 hasFilter; ///< 0x28
    u8 unk29[7]; ///< 0x29
    void *pU64Begin; ///< 0x30
    s64 pU64End; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s16 lastIndex; ///< 0x48
    u8 unk4a[6]; ///< 0x4A
    nn::nex::DateTime minCreated; ///< 0x50
    nn::nex::DateTime maxCreated; ///< 0x58
    nn::nex::DateTime minUpdated; ///< 0x60
    nn::nex::DateTime maxUpdated; ///< 0x68
    s32 offset; ///< 0x70
    u8 unk74[4]; ///< 0x74
    void *pBegin; ///< 0x78
    s64 pEnd; ///< 0x80
    u8 unk88[8]; ///< 0x88
    s16 searchFlags; ///< 0x90
    u8 unk92[6]; ///< 0x92
    s64 resultRange; ///< 0x98
    s8 isLimited; ///< 0xA0
    u8 unka1[15]; ///< 0xA1
    u8 isFiltered; ///< 0xB0
    u8 unkb1[3]; ///< 0xB1
    s32 numMax; ///< 0xB4
    s16 sortKey; ///< 0xB8
    u8 unkba[6]; ///< 0xBA
} netDataStoreSearchParam;
SIZE_ASSERT(netDataStoreSearchParam, 192);
OFFSET_ASSERT(netDataStoreSearchParam, pVtbl, 0);
OFFSET_ASSERT(netDataStoreSearchParam, isSorted, 8);
OFFSET_ASSERT(netDataStoreSearchParam, isDescend, 9);
OFFSET_ASSERT(netDataStoreSearchParam, unka, 10);
OFFSET_ASSERT(netDataStoreSearchParam, pHandleBegin, 16);
OFFSET_ASSERT(netDataStoreSearchParam, pHandleEnd, 24);
OFFSET_ASSERT(netDataStoreSearchParam, unk20, 32);
OFFSET_ASSERT(netDataStoreSearchParam, hasFilter, 40);
OFFSET_ASSERT(netDataStoreSearchParam, unk29, 41);
OFFSET_ASSERT(netDataStoreSearchParam, pU64Begin, 48);
OFFSET_ASSERT(netDataStoreSearchParam, pU64End, 56);
OFFSET_ASSERT(netDataStoreSearchParam, unk40, 64);
OFFSET_ASSERT(netDataStoreSearchParam, lastIndex, 72);
OFFSET_ASSERT(netDataStoreSearchParam, unk4a, 74);
OFFSET_ASSERT(netDataStoreSearchParam, minCreated, 80);
OFFSET_ASSERT(netDataStoreSearchParam, maxCreated, 88);
OFFSET_ASSERT(netDataStoreSearchParam, minUpdated, 96);
OFFSET_ASSERT(netDataStoreSearchParam, maxUpdated, 104);
OFFSET_ASSERT(netDataStoreSearchParam, offset, 112);
OFFSET_ASSERT(netDataStoreSearchParam, unk74, 116);
OFFSET_ASSERT(netDataStoreSearchParam, pBegin, 120);
OFFSET_ASSERT(netDataStoreSearchParam, pEnd, 128);
OFFSET_ASSERT(netDataStoreSearchParam, unk88, 136);
OFFSET_ASSERT(netDataStoreSearchParam, searchFlags, 144);
OFFSET_ASSERT(netDataStoreSearchParam, unk92, 146);
OFFSET_ASSERT(netDataStoreSearchParam, resultRange, 152);
OFFSET_ASSERT(netDataStoreSearchParam, isLimited, 160);
OFFSET_ASSERT(netDataStoreSearchParam, unka1, 161);
OFFSET_ASSERT(netDataStoreSearchParam, isFiltered, 176);
OFFSET_ASSERT(netDataStoreSearchParam, unkb1, 177);
OFFSET_ASSERT(netDataStoreSearchParam, numMax, 180);
OFFSET_ASSERT(netDataStoreSearchParam, sortKey, 184);
OFFSET_ASSERT(netDataStoreSearchParam, unkba, 186);

/// Size 0x60.
typedef struct netDataStoreTrimClient_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pProtocol; ///< 0x8
    u8 unk10[72]; ///< 0x10
    s32 keepNum; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} netDataStoreTrimClient;
SIZE_ASSERT(netDataStoreTrimClient, 96);
OFFSET_ASSERT(netDataStoreTrimClient, unk0, 0);
OFFSET_ASSERT(netDataStoreTrimClient, pProtocol, 8);
OFFSET_ASSERT(netDataStoreTrimClient, unk10, 16);
OFFSET_ASSERT(netDataStoreTrimClient, keepNum, 88);
OFFSET_ASSERT(netDataStoreTrimClient, unk5c, 92);

/// Size 0x10.
typedef struct netDataStoreUploadClient_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pProtocol; ///< 0x8
} netDataStoreUploadClient;
SIZE_ASSERT(netDataStoreUploadClient, 16);
OFFSET_ASSERT(netDataStoreUploadClient, unk0, 0);
OFFSET_ASSERT(netDataStoreUploadClient, pProtocol, 8);

/// Size 0x10.
typedef struct netNexSessionHolder_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSession; ///< 0x8
} netNexSessionHolder;
SIZE_ASSERT(netNexSessionHolder, 16);
OFFSET_ASSERT(netNexSessionHolder, unk0, 0);
OFFSET_ASSERT(netNexSessionHolder, pSession, 8);

/// Size 0xC8.
typedef struct netNexSessionParam_tag
{
    u8 unk0[192]; ///< 0x0
    s64 pSession; ///< 0xC0
} netNexSessionParam;
SIZE_ASSERT(netNexSessionParam, 200);
OFFSET_ASSERT(netNexSessionParam, unk0, 0);
OFFSET_ASSERT(netNexSessionParam, pSession, 192);

/// Size 0x40.
typedef struct netRankingEntry_tag
{
    u8 unk0[64]; ///< 0x0
} netRankingEntry;
SIZE_ASSERT(netRankingEntry, 64);
OFFSET_ASSERT(netRankingEntry, unk0, 0);

/// Size 0x48.
typedef struct netRankingSearchResult_tag
{
    netRankingEntry entry; ///< 0x0
    u64 valid; ///< 0x40
} netRankingSearchResult;
SIZE_ASSERT(netRankingSearchResult, 72);
OFFSET_ASSERT(netRankingSearchResult, entry, 0);
OFFSET_ASSERT(netRankingSearchResult, valid, 64);

/// Size 0x10.
typedef struct netRankingTable_tag
{
    u8 count; ///< 0x0
    u8 unk1[7]; ///< 0x1
    u8 *pRecords; ///< 0x8
} netRankingTable;
SIZE_ASSERT(netRankingTable, 16);
OFFSET_ASSERT(netRankingTable, count, 0);
OFFSET_ASSERT(netRankingTable, unk1, 1);
OFFSET_ASSERT(netRankingTable, pRecords, 8);

/// Size 0x18.
typedef struct netVectorU16_tag
{
    s16 pBegin; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s64 pEnd; ///< 0x8
    s64 pCapacityEnd; ///< 0x10
} netVectorU16;
SIZE_ASSERT(netVectorU16, 24);
OFFSET_ASSERT(netVectorU16, pBegin, 0);
OFFSET_ASSERT(netVectorU16, unk2, 2);
OFFSET_ASSERT(netVectorU16, pEnd, 8);
OFFSET_ASSERT(netVectorU16, pCapacityEnd, 16);

/// Size 0x8.
class netWrapperBuffer
{
public:
    virtual ~netWrapperBuffer();
    s64 Destroy(void *a0);
};
SIZE_ASSERT(netWrapperBuffer, 8);

/// Size 0x8.
class netWrapperItemList
{
public:
    virtual ~netWrapperItemList();
};
SIZE_ASSERT(netWrapperItemList, 8);

/// Size 0x8.
class netWrapperItemSet
{
public:
    virtual ~netWrapperItemSet();
    s64 Destroy(void *a0);
};
SIZE_ASSERT(netWrapperItemSet, 8);

/// Size 0x8.
class netWrapperItemTable
{
public:
    virtual ~netWrapperItemTable();
    s64 Destroy(void *a0);
};
SIZE_ASSERT(netWrapperItemTable, 8);

/// Size 0x38.
typedef struct netWrapperItemTable_tag
{
    u8 __vftable[40]; ///< 0x0
    s64 m_pBegin; ///< 0x28
    s64 m_pEnd; ///< 0x30
} netWrapperItemTable_t;
SIZE_ASSERT(netWrapperItemTable_t, 56);
OFFSET_ASSERT(netWrapperItemTable_t, __vftable, 0);
OFFSET_ASSERT(netWrapperItemTable_t, m_pBegin, 40);
OFFSET_ASSERT(netWrapperItemTable_t, m_pEnd, 48);

/// Size 0x8.
class netWrapperLeafA
{
public:
    virtual ~netWrapperLeafA();
};
SIZE_ASSERT(netWrapperLeafA, 8);

/// Size 0x8.
class netWrapperLeafB
{
public:
    virtual ~netWrapperLeafB();
};
SIZE_ASSERT(netWrapperLeafB, 8);

/// Size 0x8.
class netWrapperLeafC
{
public:
    virtual void NetStubNop();
    virtual s64 dtor_del();
    ~netWrapperLeafC();
};
SIZE_ASSERT(netWrapperLeafC, 8);

/// Size 0x8.
class netWrapperLeafD
{
public:
    virtual void NetStubNop();
    virtual s64 dtor_del();
    ~netWrapperLeafD();
};
SIZE_ASSERT(netWrapperLeafD, 8);

/// Size 0x8.
class netWrapperLeafE
{
public:
    virtual ~netWrapperLeafE();
};
SIZE_ASSERT(netWrapperLeafE, 8);

/// Size 0x8.
class netWrapperLeafF
{
public:
    virtual ~netWrapperLeafF();
};
SIZE_ASSERT(netWrapperLeafF, 8);

/// Size 0x8.
class netWrapperLeafG
{
public:
    virtual ~netWrapperLeafG();
};
SIZE_ASSERT(netWrapperLeafG, 8);

/// Size 0x8.
class netWrapperRecord
{
public:
    virtual ~netWrapperRecord();
    s64 Destroy(void *a0);
};
SIZE_ASSERT(netWrapperRecord, 8);

extern "C" {
s32 netDataStoreSearchObjects(netDataStoreSearchClient *pClient, netRankingSearchResult *pResults, s16 categoryId, u64 *pTotal);
s32 netDataStoreUploadObject(netDataStoreUploadClient *a0, s64 a1, s64 a2, s32 a3);
s32 netDataStoreTrimObjects(netDataStoreTrimClient *a0, s32 a1, s64 a2, s32 a3);
s32 netDataStoreFindFreeSlot(netDataStoreTrimClient *a0);
s32 netDataStorePostObject(netDataStoreTrimClient *a0, s16 a1, s64 a2, s32 a3);
s64 netNexSessionCreate(netNexSessionHolder *a0, netNexSessionParam *a1);
s32 netDataStoreFetchObject(netDataStoreFetchClient *a0, s64 a1, s64 a2);
s32 netDataStoreDeleteObject(netDataStoreDeleteClient *a0, s64 a1);
s64 netDataStorePostJobDestroy(netDataStorePostJob *a0, void *a1);
s64 netDataStoreSearchParamInit(netDataStoreSearchParam *a0);
u64 *netVectorU64Assign(hh::needle::HandlePair *a0, char *a1, char *a2);
u64 *netVectorU16Assign(netVectorU16 *a0, char *a1, char *a2);
s64 netDataStorePostParamInit(netDataStorePostParam *a0);
s64 netDataStorePostJobDelete(netDataStorePostJob *a1, void *a2);
s64 netDataStorePostJobFree(netDataStorePostJob *a1, void *a2);
void nxNetStubNop(void);
u64 *netDataStoreRatingParamListAssign(netDataStoreRatingList *a0, u64 *a1);
void netMapNodeFree(s64 result, nn::nex::MemoryManager **********ppNode);
netRankingTable *netRankingEntryTableGet(s32 index);
extern s32 NET_DATASTORE_WCHAR_GAMEDATA[9] HIDDEN;
}
