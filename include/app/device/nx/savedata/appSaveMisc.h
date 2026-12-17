#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveMisc
{
public:
    s64 m_pData; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSaveSize();
    virtual bool Store();
    virtual bool Load();
    virtual u16 *SwapEndian();
};
SIZE_ASSERT(appSaveMisc, 24);
OFFSET_ASSERT(appSaveMisc, m_pData, 8);
OFFSET_ASSERT(appSaveMisc, m_Size, 16);
OFFSET_ASSERT(appSaveMisc, m_unk14, 20);

/// Size 0x90.
typedef struct appSaveMiscRecord_tag
{
    s16 shortA; ///< 0x0
    s16 shortB; ///< 0x2
    s32 wordA; ///< 0x4
    s32 wordB; ///< 0x8
    s16 shortC; ///< 0xC
    s16 shortD; ///< 0xE
    s32 wordC; ///< 0x10
    s32 wordD; ///< 0x14
    s16 shortE; ///< 0x18
    s16 shortF; ///< 0x1A
    s32 wordE; ///< 0x1C
    s32 wordF; ///< 0x20
    s16 shortG; ///< 0x24
    s16 shortH; ///< 0x26
    s32 wordG; ///< 0x28
    s32 wordH; ///< 0x2C
    s16 shortI; ///< 0x30
    s16 shortJ; ///< 0x32
    s32 wordI; ///< 0x34
    s32 wordJ; ///< 0x38
    s16 shortK; ///< 0x3C
    s16 shortL; ///< 0x3E
    s32 wordK; ///< 0x40
    s32 wordL; ///< 0x44
    s16 shortM; ///< 0x48
    s16 shortN; ///< 0x4A
    s32 wordM; ///< 0x4C
    s32 wordN; ///< 0x50
    s16 shortO; ///< 0x54
    s16 shortP; ///< 0x56
    s32 wordO; ///< 0x58
    s32 wordP; ///< 0x5C
    s16 shortQ; ///< 0x60
    s16 shortR; ///< 0x62
    s32 wordQ; ///< 0x64
    s32 wordR; ///< 0x68
    s16 shortS; ///< 0x6C
    s16 shortT; ///< 0x6E
    s32 wordS; ///< 0x70
    s32 wordT; ///< 0x74
    s16 shortU; ///< 0x78
    s16 shortV; ///< 0x7A
    s32 wordU; ///< 0x7C
    s32 wordV; ///< 0x80
    s16 shortW; ///< 0x84
    u8 unk86[2]; ///< 0x86
    s32 wordW; ///< 0x88
    s32 wordX; ///< 0x8C
} appSaveMiscRecord;
SIZE_ASSERT(appSaveMiscRecord, 144);
OFFSET_ASSERT(appSaveMiscRecord, shortA, 0);
OFFSET_ASSERT(appSaveMiscRecord, shortB, 2);
OFFSET_ASSERT(appSaveMiscRecord, wordA, 4);
OFFSET_ASSERT(appSaveMiscRecord, wordB, 8);
OFFSET_ASSERT(appSaveMiscRecord, shortC, 12);
OFFSET_ASSERT(appSaveMiscRecord, shortD, 14);
OFFSET_ASSERT(appSaveMiscRecord, wordC, 16);
OFFSET_ASSERT(appSaveMiscRecord, wordD, 20);
OFFSET_ASSERT(appSaveMiscRecord, shortE, 24);
OFFSET_ASSERT(appSaveMiscRecord, shortF, 26);
OFFSET_ASSERT(appSaveMiscRecord, wordE, 28);
OFFSET_ASSERT(appSaveMiscRecord, wordF, 32);
OFFSET_ASSERT(appSaveMiscRecord, shortG, 36);
OFFSET_ASSERT(appSaveMiscRecord, shortH, 38);
OFFSET_ASSERT(appSaveMiscRecord, wordG, 40);
OFFSET_ASSERT(appSaveMiscRecord, wordH, 44);
OFFSET_ASSERT(appSaveMiscRecord, shortI, 48);
OFFSET_ASSERT(appSaveMiscRecord, shortJ, 50);
OFFSET_ASSERT(appSaveMiscRecord, wordI, 52);
OFFSET_ASSERT(appSaveMiscRecord, wordJ, 56);
OFFSET_ASSERT(appSaveMiscRecord, shortK, 60);
OFFSET_ASSERT(appSaveMiscRecord, shortL, 62);
OFFSET_ASSERT(appSaveMiscRecord, wordK, 64);
OFFSET_ASSERT(appSaveMiscRecord, wordL, 68);
OFFSET_ASSERT(appSaveMiscRecord, shortM, 72);
OFFSET_ASSERT(appSaveMiscRecord, shortN, 74);
OFFSET_ASSERT(appSaveMiscRecord, wordM, 76);
OFFSET_ASSERT(appSaveMiscRecord, wordN, 80);
OFFSET_ASSERT(appSaveMiscRecord, shortO, 84);
OFFSET_ASSERT(appSaveMiscRecord, shortP, 86);
OFFSET_ASSERT(appSaveMiscRecord, wordO, 88);
OFFSET_ASSERT(appSaveMiscRecord, wordP, 92);
OFFSET_ASSERT(appSaveMiscRecord, shortQ, 96);
OFFSET_ASSERT(appSaveMiscRecord, shortR, 98);
OFFSET_ASSERT(appSaveMiscRecord, wordQ, 100);
OFFSET_ASSERT(appSaveMiscRecord, wordR, 104);
OFFSET_ASSERT(appSaveMiscRecord, shortS, 108);
OFFSET_ASSERT(appSaveMiscRecord, shortT, 110);
OFFSET_ASSERT(appSaveMiscRecord, wordS, 112);
OFFSET_ASSERT(appSaveMiscRecord, wordT, 116);
OFFSET_ASSERT(appSaveMiscRecord, shortU, 120);
OFFSET_ASSERT(appSaveMiscRecord, shortV, 122);
OFFSET_ASSERT(appSaveMiscRecord, wordU, 124);
OFFSET_ASSERT(appSaveMiscRecord, wordV, 128);
OFFSET_ASSERT(appSaveMiscRecord, shortW, 132);
OFFSET_ASSERT(appSaveMiscRecord, unk86, 134);
OFFSET_ASSERT(appSaveMiscRecord, wordW, 136);
OFFSET_ASSERT(appSaveMiscRecord, wordX, 140);

extern "C" {
u16 *appSaveSwapHalfWordRecords(appSaveMiscRecord *a0);
}
