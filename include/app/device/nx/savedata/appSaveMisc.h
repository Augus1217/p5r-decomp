#pragma once

#include "types.h"
#include "forward.h"

struct appSaveMisc_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveMisc_fields, 16);
OFFSET_ASSERT(appSaveMisc_fields, m_pData, 0);
OFFSET_ASSERT(appSaveMisc_fields, m_Size, 8);
OFFSET_ASSERT(appSaveMisc_fields, m_unk14, 12);

struct appSaveMisc
{
    appSaveMisc_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetSaveSize();
    virtual bool Store();
    virtual bool Load();
    virtual u16 *SwapEndian();
};
SIZE_ASSERT(appSaveMisc, 24);
OFFSET_ASSERT(appSaveMisc, fields, 8);

struct appSaveMiscRecord_tag
{
    s16 shortA;
    s16 shortB;
    s32 wordA;
    s32 wordB;
    s16 shortC;
    s16 shortD;
    s32 wordC;
    s32 wordD;
    s16 shortE;
    s16 shortF;
    s32 wordE;
    s32 wordF;
    s16 shortG;
    s16 shortH;
    s32 wordG;
    s32 wordH;
    s16 shortI;
    s16 shortJ;
    s32 wordI;
    s32 wordJ;
    s16 shortK;
    s16 shortL;
    s32 wordK;
    s32 wordL;
    s16 shortM;
    s16 shortN;
    s32 wordM;
    s32 wordN;
    s16 shortO;
    s16 shortP;
    s32 wordO;
    s32 wordP;
    s16 shortQ;
    s16 shortR;
    s32 wordQ;
    s32 wordR;
    s16 shortS;
    s16 shortT;
    s32 wordS;
    s32 wordT;
    s16 shortU;
    s16 shortV;
    s32 wordU;
    s32 wordV;
    s16 shortW;
    u8 unk86[2];
    s32 wordW;
    s32 wordX;
};
SIZE_ASSERT(appSaveMiscRecord_tag, 144);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortA, 0);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortB, 2);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordA, 4);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordB, 8);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortC, 12);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortD, 14);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordC, 16);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordD, 20);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortE, 24);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortF, 26);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordE, 28);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordF, 32);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortG, 36);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortH, 38);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordG, 40);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordH, 44);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortI, 48);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortJ, 50);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordI, 52);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordJ, 56);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortK, 60);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortL, 62);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordK, 64);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordL, 68);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortM, 72);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortN, 74);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordM, 76);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordN, 80);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortO, 84);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortP, 86);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordO, 88);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordP, 92);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortQ, 96);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortR, 98);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordQ, 100);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordR, 104);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortS, 108);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortT, 110);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordS, 112);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordT, 116);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortU, 120);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortV, 122);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordU, 124);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordV, 128);
OFFSET_ASSERT(appSaveMiscRecord_tag, shortW, 132);
OFFSET_ASSERT(appSaveMiscRecord_tag, unk86, 134);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordW, 136);
OFFSET_ASSERT(appSaveMiscRecord_tag, wordX, 140);

struct appSaveMisc_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSaveSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u16 *(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveMisc_vtbl, 56);
OFFSET_ASSERT(appSaveMisc_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveMisc_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveMisc_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveMisc_vtbl, GetSaveSize, 24);
OFFSET_ASSERT(appSaveMisc_vtbl, Store, 32);
OFFSET_ASSERT(appSaveMisc_vtbl, Load, 40);
OFFSET_ASSERT(appSaveMisc_vtbl, SwapEndian, 48);

extern "C" {
u16 *appSaveSwapHalfWordRecords(appSaveMiscRecord_tag *a0);
}
