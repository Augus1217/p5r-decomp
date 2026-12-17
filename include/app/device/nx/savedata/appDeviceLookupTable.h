#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceLookupTable_fields
{
    s32 m_Mode;
    u8 m_unkc[4];
    s64 m_pSlotA;
    s64 m_pSlotB;
    s64 m_pSlotC;
    s64 m_pSlotD;
    s64 m_pSlotE;
    s64 m_pSlotF;
    s64 m_pSlotG;
    s64 m_pSlotH;
    s64 m_pSlotI;
    s64 m_pSlotJ;
    s64 m_pCurA;
    s64 m_pCurB;
    s64 m_pCurC;
    s64 m_pCurD;
    s64 m_pCurE;
    s64 m_pCurF;
    s64 m_pCurG;
    s64 m_pCurH;
    s64 m_pCurI;
    s64 m_pCurJ;
    s64 m_NodeJ;
    s64 m_Flag;
    s32 m_KeyA;
    u8 m_unkc4[4];
    s64 m_NodeA;
    s64 m_pOwner;
    s32 m_KeyB;
    u8 m_unkdc[4];
    s64 m_NodeB;
    s64 m_pRoot;
    s32 m_KeyC;
    u8 m_unkf4[4];
    s64 m_NodeC;
    s64 m_pAux;
    s32 m_KeyD;
    u8 m_unk10c[4];
    s64 m_NodeD;
    s64 m_pExtra;
    s32 m_KeyE;
    u8 m_unk124[4];
    s64 m_NodeE;
    s64 m_pLink;
    s32 m_KeyF;
    u8 m_unk13c[4];
    s64 m_NodeF;
    s64 m_pSpare;
    s32 m_KeyG;
    u8 m_unk154[4];
    s64 m_NodeG;
    s64 m_pNext;
    s32 m_KeyH;
    u8 m_unk16c[4];
    s64 m_NodeH;
    s64 m_pPrev;
    s32 m_KeyI;
    u8 m_unk184[4];
    s64 m_NodeI;
    s64 m_pTail;
    s32 m_Size;
    u8 m_unk19c[4];
};
SIZE_ASSERT(appDeviceLookupTable_fields, 408);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_Mode, 0);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_unkc, 4);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pSlotA, 8);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pSlotB, 16);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pSlotC, 24);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pSlotD, 32);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pSlotE, 40);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pSlotF, 48);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pSlotG, 56);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pSlotH, 64);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pSlotI, 72);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pSlotJ, 80);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pCurA, 88);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pCurB, 96);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pCurC, 104);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pCurD, 112);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pCurE, 120);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pCurF, 128);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pCurG, 136);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pCurH, 144);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pCurI, 152);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pCurJ, 160);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_NodeJ, 168);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_Flag, 176);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_KeyA, 184);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_unkc4, 188);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_NodeA, 192);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pOwner, 200);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_KeyB, 208);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_unkdc, 212);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_NodeB, 216);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pRoot, 224);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_KeyC, 232);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_unkf4, 236);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_NodeC, 240);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pAux, 248);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_KeyD, 256);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_unk10c, 260);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_NodeD, 264);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pExtra, 272);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_KeyE, 280);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_unk124, 284);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_NodeE, 288);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pLink, 296);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_KeyF, 304);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_unk13c, 308);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_NodeF, 312);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pSpare, 320);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_KeyG, 328);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_unk154, 332);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_NodeG, 336);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pNext, 344);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_KeyH, 352);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_unk16c, 356);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_NodeH, 360);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pPrev, 368);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_KeyI, 376);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_unk184, 380);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_NodeI, 384);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_pTail, 392);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_Size, 400);
OFFSET_ASSERT(appDeviceLookupTable_fields, m_unk19c, 404);

struct appDeviceLookupTable
{
    appDeviceLookupTable_fields fields;
    virtual ~appDeviceLookupTable();
    virtual s64 Reset();
    virtual s64 GetCount();
    virtual s64 GetEntry(long a0);
    virtual s64 FindEntry(unsigned int a0);
    appDeviceLookupTable();
};
SIZE_ASSERT(appDeviceLookupTable, 416);
OFFSET_ASSERT(appDeviceLookupTable, fields, 8);

struct appDeviceLookupTable_vtbl
{
    s64(*NullFunc)(void);
    s64(*dtor_del)(void);
    s64(*Reset)(void);
    s64(*GetCount)(void);
    s64(*GetEntry)(s64);
    s64(*FindEntry)(s64);
};
SIZE_ASSERT(appDeviceLookupTable_vtbl, 48);
OFFSET_ASSERT(appDeviceLookupTable_vtbl, NullFunc, 0);
OFFSET_ASSERT(appDeviceLookupTable_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceLookupTable_vtbl, Reset, 16);
OFFSET_ASSERT(appDeviceLookupTable_vtbl, GetCount, 24);
OFFSET_ASSERT(appDeviceLookupTable_vtbl, GetEntry, 32);
OFFSET_ASSERT(appDeviceLookupTable_vtbl, FindEntry, 40);

struct appSaveTableBlock
{
    // layout unknown: no IDB struct
    bool Save();
    s64 Convert();
};

struct gameDeviceSaveJob_fields
{
    s64 m_pData;
    s32 m_Count;
    u8 m_unk14[4];
};
SIZE_ASSERT(gameDeviceSaveJob_fields, 16);
OFFSET_ASSERT(gameDeviceSaveJob_fields, m_pData, 0);
OFFSET_ASSERT(gameDeviceSaveJob_fields, m_Count, 8);
OFFSET_ASSERT(gameDeviceSaveJob_fields, m_unk14, 12);

struct gameDeviceSaveJob
{
    gameDeviceSaveJob_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetBlockSize();
    virtual bool Process();
};
SIZE_ASSERT(gameDeviceSaveJob, 24);
OFFSET_ASSERT(gameDeviceSaveJob, fields, 8);

struct gameDeviceSaveJob_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetBlockSize)(void);
    bool(*Process)(void);
    bool(*Save)(void);
    s64(*Convert)(void);
};
SIZE_ASSERT(gameDeviceSaveJob_vtbl, 56);
OFFSET_ASSERT(gameDeviceSaveJob_vtbl, ResetTarget, 0);
OFFSET_ASSERT(gameDeviceSaveJob_vtbl, SetBuffer, 8);
OFFSET_ASSERT(gameDeviceSaveJob_vtbl, GetValue, 16);
OFFSET_ASSERT(gameDeviceSaveJob_vtbl, GetBlockSize, 24);
OFFSET_ASSERT(gameDeviceSaveJob_vtbl, Process, 32);
OFFSET_ASSERT(gameDeviceSaveJob_vtbl, Save, 40);
OFFSET_ASSERT(gameDeviceSaveJob_vtbl, Convert, 48);
