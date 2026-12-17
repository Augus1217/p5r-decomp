#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x178.
class appDeviceTable
{
public:
    s32 m_Version; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pFirst; ///< 0x10
    s64 m_pSecond; ///< 0x18
    s64 m_pThird; ///< 0x20
    s64 m_pFourth; ///< 0x28
    s64 m_pFifth; ///< 0x30
    s64 m_pSixth; ///< 0x38
    s64 m_pSeventh; ///< 0x40
    s64 m_pEighth; ///< 0x48
    s64 m_pNinth; ///< 0x50
    s64 m_pCacheFirst; ///< 0x58
    s64 m_pCacheSecond; ///< 0x60
    s64 m_pCacheThird; ///< 0x68
    s64 m_pCacheFourth; ///< 0x70
    s64 m_pCacheFifth; ///< 0x78
    s64 m_pCacheSixth; ///< 0x80
    s64 m_pCacheSeventh; ///< 0x88
    s64 m_pCacheEighth; ///< 0x90
    s64 m_pCacheNinth; ///< 0x98
    s64 m_pTail; ///< 0xA0
    s64 m_pTailNext; ///< 0xA8
    s32 m_Id; ///< 0xB0
    u8 m_unkb4[4]; ///< 0xB4
    s64 m_pData; ///< 0xB8
    s64 m_pNext; ///< 0xC0
    s32 m_IdSecond; ///< 0xC8
    u8 m_unkcc[4]; ///< 0xCC
    s64 m_pDataSecond; ///< 0xD0
    s64 m_pNextSecond; ///< 0xD8
    s32 m_IdThird; ///< 0xE0
    u8 m_unke4[4]; ///< 0xE4
    s64 m_pDataThird; ///< 0xE8
    s64 m_pNextThird; ///< 0xF0
    s32 m_IdFourth; ///< 0xF8
    u8 m_unkfc[4]; ///< 0xFC
    s64 m_pDataFourth; ///< 0x100
    s64 m_pNextFourth; ///< 0x108
    s32 m_IdFifth; ///< 0x110
    u8 m_unk114[4]; ///< 0x114
    s64 m_pDataFifth; ///< 0x118
    s64 m_pNextFifth; ///< 0x120
    s32 m_IdSixth; ///< 0x128
    u8 m_unk12c[4]; ///< 0x12C
    s64 m_pDataSixth; ///< 0x130
    s64 m_pNextSixth; ///< 0x138
    s32 m_IdSeventh; ///< 0x140
    u8 m_unk144[4]; ///< 0x144
    s64 m_pDataSeventh; ///< 0x148
    s64 m_pNextSeventh; ///< 0x150
    s32 m_IdEighth; ///< 0x158
    u8 m_unk15c[4]; ///< 0x15C
    s64 m_pDataEighth; ///< 0x160
    s64 m_pNextEighth; ///< 0x168
    s32 m_IdNinth; ///< 0x170
    u8 m_unk174[4]; ///< 0x174

    virtual s64 NullFunc();
    virtual s64 dtor_del();
    virtual s64 Reset();
    virtual s64 GetCount();
    virtual s64 GetEntry(long a0);
    virtual s64 FindEntry(unsigned int a0);
    appDeviceTable();
    ~appDeviceTable();
};
SIZE_ASSERT(appDeviceTable, 376);
OFFSET_ASSERT(appDeviceTable, m_Version, 8);
OFFSET_ASSERT(appDeviceTable, m_unkc, 12);
OFFSET_ASSERT(appDeviceTable, m_pFirst, 16);
OFFSET_ASSERT(appDeviceTable, m_pSecond, 24);
OFFSET_ASSERT(appDeviceTable, m_pThird, 32);
OFFSET_ASSERT(appDeviceTable, m_pFourth, 40);
OFFSET_ASSERT(appDeviceTable, m_pFifth, 48);
OFFSET_ASSERT(appDeviceTable, m_pSixth, 56);
OFFSET_ASSERT(appDeviceTable, m_pSeventh, 64);
OFFSET_ASSERT(appDeviceTable, m_pEighth, 72);
OFFSET_ASSERT(appDeviceTable, m_pNinth, 80);
OFFSET_ASSERT(appDeviceTable, m_pCacheFirst, 88);
OFFSET_ASSERT(appDeviceTable, m_pCacheSecond, 96);
OFFSET_ASSERT(appDeviceTable, m_pCacheThird, 104);
OFFSET_ASSERT(appDeviceTable, m_pCacheFourth, 112);
OFFSET_ASSERT(appDeviceTable, m_pCacheFifth, 120);
OFFSET_ASSERT(appDeviceTable, m_pCacheSixth, 128);
OFFSET_ASSERT(appDeviceTable, m_pCacheSeventh, 136);
OFFSET_ASSERT(appDeviceTable, m_pCacheEighth, 144);
OFFSET_ASSERT(appDeviceTable, m_pCacheNinth, 152);
OFFSET_ASSERT(appDeviceTable, m_pTail, 160);
OFFSET_ASSERT(appDeviceTable, m_pTailNext, 168);
OFFSET_ASSERT(appDeviceTable, m_Id, 176);
OFFSET_ASSERT(appDeviceTable, m_unkb4, 180);
OFFSET_ASSERT(appDeviceTable, m_pData, 184);
OFFSET_ASSERT(appDeviceTable, m_pNext, 192);
OFFSET_ASSERT(appDeviceTable, m_IdSecond, 200);
OFFSET_ASSERT(appDeviceTable, m_unkcc, 204);
OFFSET_ASSERT(appDeviceTable, m_pDataSecond, 208);
OFFSET_ASSERT(appDeviceTable, m_pNextSecond, 216);
OFFSET_ASSERT(appDeviceTable, m_IdThird, 224);
OFFSET_ASSERT(appDeviceTable, m_unke4, 228);
OFFSET_ASSERT(appDeviceTable, m_pDataThird, 232);
OFFSET_ASSERT(appDeviceTable, m_pNextThird, 240);
OFFSET_ASSERT(appDeviceTable, m_IdFourth, 248);
OFFSET_ASSERT(appDeviceTable, m_unkfc, 252);
OFFSET_ASSERT(appDeviceTable, m_pDataFourth, 256);
OFFSET_ASSERT(appDeviceTable, m_pNextFourth, 264);
OFFSET_ASSERT(appDeviceTable, m_IdFifth, 272);
OFFSET_ASSERT(appDeviceTable, m_unk114, 276);
OFFSET_ASSERT(appDeviceTable, m_pDataFifth, 280);
OFFSET_ASSERT(appDeviceTable, m_pNextFifth, 288);
OFFSET_ASSERT(appDeviceTable, m_IdSixth, 296);
OFFSET_ASSERT(appDeviceTable, m_unk12c, 300);
OFFSET_ASSERT(appDeviceTable, m_pDataSixth, 304);
OFFSET_ASSERT(appDeviceTable, m_pNextSixth, 312);
OFFSET_ASSERT(appDeviceTable, m_IdSeventh, 320);
OFFSET_ASSERT(appDeviceTable, m_unk144, 324);
OFFSET_ASSERT(appDeviceTable, m_pDataSeventh, 328);
OFFSET_ASSERT(appDeviceTable, m_pNextSeventh, 336);
OFFSET_ASSERT(appDeviceTable, m_IdEighth, 344);
OFFSET_ASSERT(appDeviceTable, m_unk15c, 348);
OFFSET_ASSERT(appDeviceTable, m_pDataEighth, 352);
OFFSET_ASSERT(appDeviceTable, m_pNextEighth, 360);
OFFSET_ASSERT(appDeviceTable, m_IdNinth, 368);
OFFSET_ASSERT(appDeviceTable, m_unk174, 372);

/// Size 0x18.
class gameDeviceSaveWork
{
public:
    s64 m_pData; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetBlockSize();
    virtual bool Process();
    virtual bool Load();
    virtual s64 SwapByteOrder();
};
SIZE_ASSERT(gameDeviceSaveWork, 24);
OFFSET_ASSERT(gameDeviceSaveWork, m_pData, 8);
OFFSET_ASSERT(gameDeviceSaveWork, m_Count, 16);
OFFSET_ASSERT(gameDeviceSaveWork, m_unk14, 20);
