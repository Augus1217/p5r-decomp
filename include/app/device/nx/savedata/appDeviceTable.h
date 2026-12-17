#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceTable_fields
{
    s32 m_Version;
    u8 m_unkc[4];
    s64 m_pFirst;
    s64 m_pSecond;
    s64 m_pThird;
    s64 m_pFourth;
    s64 m_pFifth;
    s64 m_pSixth;
    s64 m_pSeventh;
    s64 m_pEighth;
    s64 m_pNinth;
    s64 m_pCacheFirst;
    s64 m_pCacheSecond;
    s64 m_pCacheThird;
    s64 m_pCacheFourth;
    s64 m_pCacheFifth;
    s64 m_pCacheSixth;
    s64 m_pCacheSeventh;
    s64 m_pCacheEighth;
    s64 m_pCacheNinth;
    s64 m_pTail;
    s64 m_pTailNext;
    s32 m_Id;
    u8 m_unkb4[4];
    s64 m_pData;
    s64 m_pNext;
    s32 m_IdSecond;
    u8 m_unkcc[4];
    s64 m_pDataSecond;
    s64 m_pNextSecond;
    s32 m_IdThird;
    u8 m_unke4[4];
    s64 m_pDataThird;
    s64 m_pNextThird;
    s32 m_IdFourth;
    u8 m_unkfc[4];
    s64 m_pDataFourth;
    s64 m_pNextFourth;
    s32 m_IdFifth;
    u8 m_unk114[4];
    s64 m_pDataFifth;
    s64 m_pNextFifth;
    s32 m_IdSixth;
    u8 m_unk12c[4];
    s64 m_pDataSixth;
    s64 m_pNextSixth;
    s32 m_IdSeventh;
    u8 m_unk144[4];
    s64 m_pDataSeventh;
    s64 m_pNextSeventh;
    s32 m_IdEighth;
    u8 m_unk15c[4];
    s64 m_pDataEighth;
    s64 m_pNextEighth;
    s32 m_IdNinth;
    u8 m_unk174[4];
};
SIZE_ASSERT(appDeviceTable_fields, 368);
OFFSET_ASSERT(appDeviceTable_fields, m_Version, 0);
OFFSET_ASSERT(appDeviceTable_fields, m_unkc, 4);
OFFSET_ASSERT(appDeviceTable_fields, m_pFirst, 8);
OFFSET_ASSERT(appDeviceTable_fields, m_pSecond, 16);
OFFSET_ASSERT(appDeviceTable_fields, m_pThird, 24);
OFFSET_ASSERT(appDeviceTable_fields, m_pFourth, 32);
OFFSET_ASSERT(appDeviceTable_fields, m_pFifth, 40);
OFFSET_ASSERT(appDeviceTable_fields, m_pSixth, 48);
OFFSET_ASSERT(appDeviceTable_fields, m_pSeventh, 56);
OFFSET_ASSERT(appDeviceTable_fields, m_pEighth, 64);
OFFSET_ASSERT(appDeviceTable_fields, m_pNinth, 72);
OFFSET_ASSERT(appDeviceTable_fields, m_pCacheFirst, 80);
OFFSET_ASSERT(appDeviceTable_fields, m_pCacheSecond, 88);
OFFSET_ASSERT(appDeviceTable_fields, m_pCacheThird, 96);
OFFSET_ASSERT(appDeviceTable_fields, m_pCacheFourth, 104);
OFFSET_ASSERT(appDeviceTable_fields, m_pCacheFifth, 112);
OFFSET_ASSERT(appDeviceTable_fields, m_pCacheSixth, 120);
OFFSET_ASSERT(appDeviceTable_fields, m_pCacheSeventh, 128);
OFFSET_ASSERT(appDeviceTable_fields, m_pCacheEighth, 136);
OFFSET_ASSERT(appDeviceTable_fields, m_pCacheNinth, 144);
OFFSET_ASSERT(appDeviceTable_fields, m_pTail, 152);
OFFSET_ASSERT(appDeviceTable_fields, m_pTailNext, 160);
OFFSET_ASSERT(appDeviceTable_fields, m_Id, 168);
OFFSET_ASSERT(appDeviceTable_fields, m_unkb4, 172);
OFFSET_ASSERT(appDeviceTable_fields, m_pData, 176);
OFFSET_ASSERT(appDeviceTable_fields, m_pNext, 184);
OFFSET_ASSERT(appDeviceTable_fields, m_IdSecond, 192);
OFFSET_ASSERT(appDeviceTable_fields, m_unkcc, 196);
OFFSET_ASSERT(appDeviceTable_fields, m_pDataSecond, 200);
OFFSET_ASSERT(appDeviceTable_fields, m_pNextSecond, 208);
OFFSET_ASSERT(appDeviceTable_fields, m_IdThird, 216);
OFFSET_ASSERT(appDeviceTable_fields, m_unke4, 220);
OFFSET_ASSERT(appDeviceTable_fields, m_pDataThird, 224);
OFFSET_ASSERT(appDeviceTable_fields, m_pNextThird, 232);
OFFSET_ASSERT(appDeviceTable_fields, m_IdFourth, 240);
OFFSET_ASSERT(appDeviceTable_fields, m_unkfc, 244);
OFFSET_ASSERT(appDeviceTable_fields, m_pDataFourth, 248);
OFFSET_ASSERT(appDeviceTable_fields, m_pNextFourth, 256);
OFFSET_ASSERT(appDeviceTable_fields, m_IdFifth, 264);
OFFSET_ASSERT(appDeviceTable_fields, m_unk114, 268);
OFFSET_ASSERT(appDeviceTable_fields, m_pDataFifth, 272);
OFFSET_ASSERT(appDeviceTable_fields, m_pNextFifth, 280);
OFFSET_ASSERT(appDeviceTable_fields, m_IdSixth, 288);
OFFSET_ASSERT(appDeviceTable_fields, m_unk12c, 292);
OFFSET_ASSERT(appDeviceTable_fields, m_pDataSixth, 296);
OFFSET_ASSERT(appDeviceTable_fields, m_pNextSixth, 304);
OFFSET_ASSERT(appDeviceTable_fields, m_IdSeventh, 312);
OFFSET_ASSERT(appDeviceTable_fields, m_unk144, 316);
OFFSET_ASSERT(appDeviceTable_fields, m_pDataSeventh, 320);
OFFSET_ASSERT(appDeviceTable_fields, m_pNextSeventh, 328);
OFFSET_ASSERT(appDeviceTable_fields, m_IdEighth, 336);
OFFSET_ASSERT(appDeviceTable_fields, m_unk15c, 340);
OFFSET_ASSERT(appDeviceTable_fields, m_pDataEighth, 344);
OFFSET_ASSERT(appDeviceTable_fields, m_pNextEighth, 352);
OFFSET_ASSERT(appDeviceTable_fields, m_IdNinth, 360);
OFFSET_ASSERT(appDeviceTable_fields, m_unk174, 364);

struct appDeviceTable
{
    appDeviceTable_fields fields;
    virtual ~appDeviceTable();
    virtual s64 Reset();
    virtual s64 GetCount();
    virtual s64 GetEntry(long a0);
    virtual s64 FindEntry(unsigned int a0);
    appDeviceTable();
};
SIZE_ASSERT(appDeviceTable, 376);
OFFSET_ASSERT(appDeviceTable, fields, 8);

struct appDeviceTable_vtbl
{
    s64(*NullFunc)(void);
    s64(*dtor_del)(void);
    s64(*Reset)(void);
    s64(*GetCount)(void);
    s64(*GetEntry)(s64);
    s64(*FindEntry)(s64);
};
SIZE_ASSERT(appDeviceTable_vtbl, 48);
OFFSET_ASSERT(appDeviceTable_vtbl, NullFunc, 0);
OFFSET_ASSERT(appDeviceTable_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceTable_vtbl, Reset, 16);
OFFSET_ASSERT(appDeviceTable_vtbl, GetCount, 24);
OFFSET_ASSERT(appDeviceTable_vtbl, GetEntry, 32);
OFFSET_ASSERT(appDeviceTable_vtbl, FindEntry, 40);

struct gameDeviceSaveWork_fields
{
    s64 m_pData;
    s32 m_Count;
    u8 m_unk14[4];
};
SIZE_ASSERT(gameDeviceSaveWork_fields, 16);
OFFSET_ASSERT(gameDeviceSaveWork_fields, m_pData, 0);
OFFSET_ASSERT(gameDeviceSaveWork_fields, m_Count, 8);
OFFSET_ASSERT(gameDeviceSaveWork_fields, m_unk14, 12);

struct gameDeviceSaveWork
{
    gameDeviceSaveWork_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetBlockSize();
    virtual bool Process();
    virtual bool Load();
};
SIZE_ASSERT(gameDeviceSaveWork, 24);
OFFSET_ASSERT(gameDeviceSaveWork, fields, 8);

struct gameDeviceSaveWork_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetBlockSize)(void);
    bool(*Process)(void);
    bool(*Load)(void);
    s64(*SwapByteOrder)(void);
};
SIZE_ASSERT(gameDeviceSaveWork_vtbl, 56);
OFFSET_ASSERT(gameDeviceSaveWork_vtbl, ResetTarget, 0);
OFFSET_ASSERT(gameDeviceSaveWork_vtbl, SetBuffer, 8);
OFFSET_ASSERT(gameDeviceSaveWork_vtbl, GetValue, 16);
OFFSET_ASSERT(gameDeviceSaveWork_vtbl, GetBlockSize, 24);
OFFSET_ASSERT(gameDeviceSaveWork_vtbl, Process, 32);
OFFSET_ASSERT(gameDeviceSaveWork_vtbl, Load, 40);
OFFSET_ASSERT(gameDeviceSaveWork_vtbl, SwapByteOrder, 48);
