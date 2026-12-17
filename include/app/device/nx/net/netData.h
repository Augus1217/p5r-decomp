#pragma once

#include "types.h"
#include "forward.h"

struct appNetStartTimer_tag
{
    u8 unk0[164];
    f32 connectTimer;
    f32 retryTimer;
    f32 pingTimer;
    f32 timeoutTimer;
    f32 sendTimer;
};
SIZE_ASSERT(appNetStartTimer_tag, 184);
OFFSET_ASSERT(appNetStartTimer_tag, unk0, 0);
OFFSET_ASSERT(appNetStartTimer_tag, connectTimer, 164);
OFFSET_ASSERT(appNetStartTimer_tag, retryTimer, 168);
OFFSET_ASSERT(appNetStartTimer_tag, pingTimer, 172);
OFFSET_ASSERT(appNetStartTimer_tag, timeoutTimer, 176);
OFFSET_ASSERT(appNetStartTimer_tag, sendTimer, 180);

struct netDataStoreDeleteClient_tag
{
    u8 unk0[8];
    s64 pProtocol;
};
SIZE_ASSERT(netDataStoreDeleteClient_tag, 16);
OFFSET_ASSERT(netDataStoreDeleteClient_tag, unk0, 0);
OFFSET_ASSERT(netDataStoreDeleteClient_tag, pProtocol, 8);

struct netDataStoreFetchClient_tag
{
    u8 unk0[8];
    s64 pProtocol;
};
SIZE_ASSERT(netDataStoreFetchClient_tag, 16);
OFFSET_ASSERT(netDataStoreFetchClient_tag, unk0, 0);
OFFSET_ASSERT(netDataStoreFetchClient_tag, pProtocol, 8);

struct netDataStorePostJob_tag
{
    u8 unk0[16];
    s64 strName;
    u8 unk18[96];
    s64 permission;
    u8 unk80[8];
    s64 handleVec;
    s64 handleVecCopy;
    u8 unk98[8];
    s64 permissionExt;
    u8 unka8[8];
    s64 handleList;
    s64 handleListCopy;
    u8 unkc0[24];
    s64 pListHead;
    s64 pListTail;
    u8 unke8[8];
    s64 pPendHead;
    s64 pPendTail;
    u8 unk100[24];
    s64 pCurNode;
    s64 pNextNode;
};
SIZE_ASSERT(netDataStorePostJob_tag, 296);
OFFSET_ASSERT(netDataStorePostJob_tag, unk0, 0);
OFFSET_ASSERT(netDataStorePostJob_tag, strName, 16);
OFFSET_ASSERT(netDataStorePostJob_tag, unk18, 24);
OFFSET_ASSERT(netDataStorePostJob_tag, permission, 120);
OFFSET_ASSERT(netDataStorePostJob_tag, unk80, 128);
OFFSET_ASSERT(netDataStorePostJob_tag, handleVec, 136);
OFFSET_ASSERT(netDataStorePostJob_tag, handleVecCopy, 144);
OFFSET_ASSERT(netDataStorePostJob_tag, unk98, 152);
OFFSET_ASSERT(netDataStorePostJob_tag, permissionExt, 160);
OFFSET_ASSERT(netDataStorePostJob_tag, unka8, 168);
OFFSET_ASSERT(netDataStorePostJob_tag, handleList, 176);
OFFSET_ASSERT(netDataStorePostJob_tag, handleListCopy, 184);
OFFSET_ASSERT(netDataStorePostJob_tag, unkc0, 192);
OFFSET_ASSERT(netDataStorePostJob_tag, pListHead, 216);
OFFSET_ASSERT(netDataStorePostJob_tag, pListTail, 224);
OFFSET_ASSERT(netDataStorePostJob_tag, unke8, 232);
OFFSET_ASSERT(netDataStorePostJob_tag, pPendHead, 240);
OFFSET_ASSERT(netDataStorePostJob_tag, pPendTail, 248);
OFFSET_ASSERT(netDataStorePostJob_tag, unk100, 256);
OFFSET_ASSERT(netDataStorePostJob_tag, pCurNode, 280);
OFFSET_ASSERT(netDataStorePostJob_tag, pNextNode, 288);

struct netDataStorePostParam_tag
{
    u8 unk0[12];
    s32 numRetry;
    u8 unk10[40];
    s16 startIndex;
    u8 unk3a[142];
    s32 timeout;
    s16 maxNum;
    u8 unkce[2];
    s32 sortKey;
    u8 unkd4[68];
    s64 pCurNode;
    s64 pNextNode;
};
SIZE_ASSERT(netDataStorePostParam_tag, 296);
OFFSET_ASSERT(netDataStorePostParam_tag, unk0, 0);
OFFSET_ASSERT(netDataStorePostParam_tag, numRetry, 12);
OFFSET_ASSERT(netDataStorePostParam_tag, unk10, 16);
OFFSET_ASSERT(netDataStorePostParam_tag, startIndex, 56);
OFFSET_ASSERT(netDataStorePostParam_tag, unk3a, 58);
OFFSET_ASSERT(netDataStorePostParam_tag, timeout, 200);
OFFSET_ASSERT(netDataStorePostParam_tag, maxNum, 204);
OFFSET_ASSERT(netDataStorePostParam_tag, unkce, 206);
OFFSET_ASSERT(netDataStorePostParam_tag, sortKey, 208);
OFFSET_ASSERT(netDataStorePostParam_tag, unkd4, 212);
OFFSET_ASSERT(netDataStorePostParam_tag, pCurNode, 280);
OFFSET_ASSERT(netDataStorePostParam_tag, pNextNode, 288);

struct netDataStoreRatingList_tag
{
    u8 unk0[240];
    s64 pRatingsBegin;
    s64 pRatingsEnd;
};
SIZE_ASSERT(netDataStoreRatingList_tag, 256);
OFFSET_ASSERT(netDataStoreRatingList_tag, unk0, 0);
OFFSET_ASSERT(netDataStoreRatingList_tag, pRatingsBegin, 240);
OFFSET_ASSERT(netDataStoreRatingList_tag, pRatingsEnd, 248);

struct netDataStoreSearchClient_tag
{
    u8 unk0[8];
    s64 pProtocol;
};
SIZE_ASSERT(netDataStoreSearchClient_tag, 16);
OFFSET_ASSERT(netDataStoreSearchClient_tag, unk0, 0);
OFFSET_ASSERT(netDataStoreSearchClient_tag, pProtocol, 8);

struct netDataStoreSearchParam_tag
{
    u8 unk0[9];
    u8 isDescend;
    u8 unka[30];
    u8 hasFilter;
    u8 unk29[31];
    s16 lastIndex;
    u8 unk4a[38];
    s32 offset;
    u8 unk74[28];
    s16 searchFlags;
    u8 unk92[30];
    u8 isFiltered;
    u8 unkb1[3];
    s32 numMax;
    s16 sortKey;
    u8 unkba[6];
};
SIZE_ASSERT(netDataStoreSearchParam_tag, 192);
OFFSET_ASSERT(netDataStoreSearchParam_tag, unk0, 0);
OFFSET_ASSERT(netDataStoreSearchParam_tag, isDescend, 9);
OFFSET_ASSERT(netDataStoreSearchParam_tag, unka, 10);
OFFSET_ASSERT(netDataStoreSearchParam_tag, hasFilter, 40);
OFFSET_ASSERT(netDataStoreSearchParam_tag, unk29, 41);
OFFSET_ASSERT(netDataStoreSearchParam_tag, lastIndex, 72);
OFFSET_ASSERT(netDataStoreSearchParam_tag, unk4a, 74);
OFFSET_ASSERT(netDataStoreSearchParam_tag, offset, 112);
OFFSET_ASSERT(netDataStoreSearchParam_tag, unk74, 116);
OFFSET_ASSERT(netDataStoreSearchParam_tag, searchFlags, 144);
OFFSET_ASSERT(netDataStoreSearchParam_tag, unk92, 146);
OFFSET_ASSERT(netDataStoreSearchParam_tag, isFiltered, 176);
OFFSET_ASSERT(netDataStoreSearchParam_tag, unkb1, 177);
OFFSET_ASSERT(netDataStoreSearchParam_tag, numMax, 180);
OFFSET_ASSERT(netDataStoreSearchParam_tag, sortKey, 184);
OFFSET_ASSERT(netDataStoreSearchParam_tag, unkba, 186);

struct netDataStoreTrimClient_tag
{
    u8 unk0[8];
    s64 pProtocol;
    u8 unk10[72];
    s32 keepNum;
    u8 unk5c[4];
};
SIZE_ASSERT(netDataStoreTrimClient_tag, 96);
OFFSET_ASSERT(netDataStoreTrimClient_tag, unk0, 0);
OFFSET_ASSERT(netDataStoreTrimClient_tag, pProtocol, 8);
OFFSET_ASSERT(netDataStoreTrimClient_tag, unk10, 16);
OFFSET_ASSERT(netDataStoreTrimClient_tag, keepNum, 88);
OFFSET_ASSERT(netDataStoreTrimClient_tag, unk5c, 92);

struct netDataStoreUploadClient_tag
{
    u8 unk0[8];
    s64 pProtocol;
};
SIZE_ASSERT(netDataStoreUploadClient_tag, 16);
OFFSET_ASSERT(netDataStoreUploadClient_tag, unk0, 0);
OFFSET_ASSERT(netDataStoreUploadClient_tag, pProtocol, 8);

struct netNexSessionHolder_tag
{
    u8 unk0[8];
    s64 pSession;
};
SIZE_ASSERT(netNexSessionHolder_tag, 16);
OFFSET_ASSERT(netNexSessionHolder_tag, unk0, 0);
OFFSET_ASSERT(netNexSessionHolder_tag, pSession, 8);

struct netNexSessionParam_tag
{
    u8 unk0[192];
    s64 pSession;
};
SIZE_ASSERT(netNexSessionParam_tag, 200);
OFFSET_ASSERT(netNexSessionParam_tag, unk0, 0);
OFFSET_ASSERT(netNexSessionParam_tag, pSession, 192);

struct netVectorU16_tag
{
    s16 pBegin;
    u8 unk2[6];
    s64 pEnd;
    s64 pCapacityEnd;
};
SIZE_ASSERT(netVectorU16_tag, 24);
OFFSET_ASSERT(netVectorU16_tag, pBegin, 0);
OFFSET_ASSERT(netVectorU16_tag, unk2, 2);
OFFSET_ASSERT(netVectorU16_tag, pEnd, 8);
OFFSET_ASSERT(netVectorU16_tag, pCapacityEnd, 16);

struct netWrapperBuffer
{
    virtual ~netWrapperBuffer();
    virtual s64 Destroy(void*a0);
};
SIZE_ASSERT(netWrapperBuffer, 8);

struct netWrapperBuffer_vtbl
{
    u64 *(*dtor)(void *);
    s64(*dtor_del)(void *);
};
SIZE_ASSERT(netWrapperBuffer_vtbl, 16);
OFFSET_ASSERT(netWrapperBuffer_vtbl, dtor, 0);
OFFSET_ASSERT(netWrapperBuffer_vtbl, dtor_del, 8);

struct netWrapperItemList
{
    virtual ~netWrapperItemList();
};
SIZE_ASSERT(netWrapperItemList, 8);

struct netWrapperItemList_vtbl
{
    u64 *(*dtor)(void *);
    s64(*dtor_del)(void *);
};
SIZE_ASSERT(netWrapperItemList_vtbl, 16);
OFFSET_ASSERT(netWrapperItemList_vtbl, dtor, 0);
OFFSET_ASSERT(netWrapperItemList_vtbl, dtor_del, 8);

struct netWrapperItemSet
{
    virtual ~netWrapperItemSet();
    virtual s64 Destroy(void*a0);
};
SIZE_ASSERT(netWrapperItemSet, 8);

struct netWrapperItemSet_vtbl
{
    u64 *(*dtor)(void *);
    s64(*dtor_del)(void *);
};
SIZE_ASSERT(netWrapperItemSet_vtbl, 16);
OFFSET_ASSERT(netWrapperItemSet_vtbl, dtor, 0);
OFFSET_ASSERT(netWrapperItemSet_vtbl, dtor_del, 8);

struct netWrapperItemTable
{
    virtual ~netWrapperItemTable();
    virtual s64 Destroy(void*a0);
};
SIZE_ASSERT(netWrapperItemTable, 8);

struct netWrapperItemTable_tag
{
    u8 __vftable[40];
    s64 m_pBegin;
    s64 m_pEnd;
};
SIZE_ASSERT(netWrapperItemTable_tag, 56);
OFFSET_ASSERT(netWrapperItemTable_tag, __vftable, 0);
OFFSET_ASSERT(netWrapperItemTable_tag, m_pBegin, 40);
OFFSET_ASSERT(netWrapperItemTable_tag, m_pEnd, 48);

struct netWrapperItemTable_vtbl
{
    u64 *(*dtor)(void *);
    s64(*dtor_del)(void *);
};
SIZE_ASSERT(netWrapperItemTable_vtbl, 16);
OFFSET_ASSERT(netWrapperItemTable_vtbl, dtor, 0);
OFFSET_ASSERT(netWrapperItemTable_vtbl, dtor_del, 8);

struct netWrapperLeafA
{
    virtual ~netWrapperLeafA();
};
SIZE_ASSERT(netWrapperLeafA, 8);

struct netWrapperLeafA_vtbl
{
    void *dtor;
    s64(*dtor_del)(void);
};
SIZE_ASSERT(netWrapperLeafA_vtbl, 16);
OFFSET_ASSERT(netWrapperLeafA_vtbl, dtor, 0);
OFFSET_ASSERT(netWrapperLeafA_vtbl, dtor_del, 8);

struct netWrapperLeafB
{
    virtual ~netWrapperLeafB();
};
SIZE_ASSERT(netWrapperLeafB, 8);

struct netWrapperLeafB_vtbl
{
    void *dtor;
    s64(*dtor_del)(void);
};
SIZE_ASSERT(netWrapperLeafB_vtbl, 16);
OFFSET_ASSERT(netWrapperLeafB_vtbl, dtor, 0);
OFFSET_ASSERT(netWrapperLeafB_vtbl, dtor_del, 8);

struct netWrapperLeafC
{
    virtual ~netWrapperLeafC();
};
SIZE_ASSERT(netWrapperLeafC, 8);

struct netWrapperLeafC_vtbl
{
    void(*NetStubNop)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(netWrapperLeafC_vtbl, 16);
OFFSET_ASSERT(netWrapperLeafC_vtbl, NetStubNop, 0);
OFFSET_ASSERT(netWrapperLeafC_vtbl, dtor_del, 8);

struct netWrapperLeafD
{
    virtual ~netWrapperLeafD();
};
SIZE_ASSERT(netWrapperLeafD, 8);

struct netWrapperLeafD_vtbl
{
    void(*NetStubNop)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(netWrapperLeafD_vtbl, 16);
OFFSET_ASSERT(netWrapperLeafD_vtbl, NetStubNop, 0);
OFFSET_ASSERT(netWrapperLeafD_vtbl, dtor_del, 8);

struct netWrapperLeafE
{
    virtual ~netWrapperLeafE();
};
SIZE_ASSERT(netWrapperLeafE, 8);

struct netWrapperLeafE_vtbl
{
    void *dtor;
    s64(*dtor_del)(void);
};
SIZE_ASSERT(netWrapperLeafE_vtbl, 16);
OFFSET_ASSERT(netWrapperLeafE_vtbl, dtor, 0);
OFFSET_ASSERT(netWrapperLeafE_vtbl, dtor_del, 8);

struct netWrapperLeafF
{
    virtual ~netWrapperLeafF();
};
SIZE_ASSERT(netWrapperLeafF, 8);

struct netWrapperLeafF_vtbl
{
    void *dtor;
    s64(*dtor_del)(void);
};
SIZE_ASSERT(netWrapperLeafF_vtbl, 16);
OFFSET_ASSERT(netWrapperLeafF_vtbl, dtor, 0);
OFFSET_ASSERT(netWrapperLeafF_vtbl, dtor_del, 8);

struct netWrapperLeafG
{
    virtual ~netWrapperLeafG();
};
SIZE_ASSERT(netWrapperLeafG, 8);

struct netWrapperLeafG_vtbl
{
    void *dtor;
    s64(*dtor_del)(void);
};
SIZE_ASSERT(netWrapperLeafG_vtbl, 16);
OFFSET_ASSERT(netWrapperLeafG_vtbl, dtor, 0);
OFFSET_ASSERT(netWrapperLeafG_vtbl, dtor_del, 8);

struct netWrapperRecord
{
    virtual ~netWrapperRecord();
    virtual s64 Destroy(void*a0);
};
SIZE_ASSERT(netWrapperRecord, 8);

struct netWrapperRecord_vtbl
{
    nn_nex_MemoryManager *(*dtor)(void *);
    s64(*dtor_del)(void *);
};
SIZE_ASSERT(netWrapperRecord_vtbl, 16);
OFFSET_ASSERT(netWrapperRecord_vtbl, dtor, 0);
OFFSET_ASSERT(netWrapperRecord_vtbl, dtor_del, 8);

extern "C" {
s64 netDataStoreSearchObjects(netDataStoreSearchClient_tag *a0, s64 a1, s16 a2, u64 *a3);
s64 netDataStoreUploadObject(netDataStoreUploadClient_tag *a0, s64 a1, s64 a2, s32 a3);
s64 netDataStoreTrimObjects(netDataStoreTrimClient_tag *a0, s32 a1, s64 a2, s32 a3);
s64 netDataStoreFindFreeSlot(netDataStoreTrimClient_tag *a0);
s64 netDataStorePostObject(netDataStoreTrimClient_tag *a0, s16 a1, s64 a2, s32 a3);
s64 netNexSessionCreate(netNexSessionHolder_tag *a0, netNexSessionParam_tag *a1);
s64 netDataStoreFetchObject(netDataStoreFetchClient_tag *a0, s64 a1, s64 a2);
s64 netDataStoreDeleteObject(netDataStoreDeleteClient_tag *a0, s64 a1);
s64 netDataStorePostJobDestroy(netDataStorePostJob_tag *a0, void *a1);
s64 netDataStoreSearchParamInit(netDataStoreSearchParam_tag *a0);
u64 *netVectorU64Assign(hh_needle_HandlePair *a0, char *a1, char *a2);
u64 *netVectorU16Assign(netVectorU16_tag *a0, char *a1, char *a2);
s64 netDataStorePostParamInit(netDataStorePostParam_tag *a0);
s64 netDataStorePostJobDelete(netDataStorePostJob_tag *a1, void *a1_);
s64 netDataStorePostJobFree(netDataStorePostJob_tag *a1, void *a1_);
void nxNetStubNop(void);
u64 *netDataStoreRatingParamListAssign(netDataStoreRatingList_tag *a0, u64 *a1);
void netMapNodeFree(s64 result, nn_nex_MemoryManager **********a1);
char *netRankingEntryTableGet(s32 a1);
}
