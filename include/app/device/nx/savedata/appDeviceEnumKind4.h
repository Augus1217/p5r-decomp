#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceEnumKind4_fields
{
    s32 m_Kind;
    u8 m_unkc[4];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_pCursor;
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    s64 m_unka0;
    s64 m_unka8;
    s64 m_pEnd;
    s64 m_pTail;
    s32 m_unkc0;
    u8 m_unkc4[4];
    s64 m_unkc8;
    s64 m_pItemFirst;
    s32 m_unkd8;
    u8 m_unkdc[4];
    s64 m_unke0;
    s64 m_pItemSecond;
    s32 m_unkf0;
    u8 m_unkf4[4];
    s64 m_unkf8;
    s64 m_pItemThird;
    s32 m_unk108;
    u8 m_unk10c[4];
    s64 m_unk110;
    s64 m_pItemFourth;
    s32 m_unk120;
    u8 m_unk124[4];
    s64 m_unk128;
    s64 m_pItemFifth;
    s32 m_unk138;
    u8 m_unk13c[4];
    s64 m_unk140;
    s64 m_pItemSixth;
    s32 m_unk150;
    u8 m_unk154[4];
    s64 m_unk158;
    s64 m_pItemSeventh;
    s32 m_unk168;
    u8 m_unk16c[4];
    s64 m_unk170;
    s64 m_pItemEighth;
    s32 m_unk180;
    u8 m_unk184[4];
    s64 m_unk188;
    s64 m_pItemNinth;
    s32 m_unk198;
    u8 m_unk19c[4];
};
SIZE_ASSERT(appDeviceEnumKind4_fields, 408);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_Kind, 0);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unkc, 4);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk10, 8);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk18, 16);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk20, 24);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk28, 32);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk30, 40);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk38, 48);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk40, 56);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk48, 64);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk50, 72);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk58, 80);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_pCursor, 88);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk68, 96);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk70, 104);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk78, 112);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk80, 120);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk88, 128);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk90, 136);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk98, 144);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unka0, 152);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unka8, 160);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_pEnd, 168);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_pTail, 176);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unkc0, 184);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unkc4, 188);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unkc8, 192);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_pItemFirst, 200);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unkd8, 208);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unkdc, 212);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unke0, 216);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_pItemSecond, 224);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unkf0, 232);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unkf4, 236);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unkf8, 240);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_pItemThird, 248);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk108, 256);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk10c, 260);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk110, 264);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_pItemFourth, 272);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk120, 280);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk124, 284);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk128, 288);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_pItemFifth, 296);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk138, 304);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk13c, 308);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk140, 312);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_pItemSixth, 320);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk150, 328);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk154, 332);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk158, 336);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_pItemSeventh, 344);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk168, 352);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk16c, 356);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk170, 360);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_pItemEighth, 368);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk180, 376);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk184, 380);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk188, 384);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_pItemNinth, 392);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk198, 400);
OFFSET_ASSERT(appDeviceEnumKind4_fields, m_unk19c, 404);

struct appDeviceEnumKind4
{
    appDeviceEnumKind4_fields fields;
    virtual ~appDeviceEnumKind4();
    virtual s64 ClearEntries();
    virtual s32 GetCount();
    virtual s64 GetEntry(int a0);
    virtual s64 FindEntry(unsigned int a0);
    appDeviceEnumKind4();
};
SIZE_ASSERT(appDeviceEnumKind4, 416);
OFFSET_ASSERT(appDeviceEnumKind4, fields, 8);

struct appDeviceEnumKind4_vtbl
{
    s64(*NullFunc)(void);
    s64(*dtor_del)(void);
    s64(*ClearEntries)(void);
    s64(*GetCount)(void);
    s64(*GetEntry)(s64);
    s64(*FindEntry)(s64);
};
SIZE_ASSERT(appDeviceEnumKind4_vtbl, 48);
OFFSET_ASSERT(appDeviceEnumKind4_vtbl, NullFunc, 0);
OFFSET_ASSERT(appDeviceEnumKind4_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceEnumKind4_vtbl, ClearEntries, 16);
OFFSET_ASSERT(appDeviceEnumKind4_vtbl, GetCount, 24);
OFFSET_ASSERT(appDeviceEnumKind4_vtbl, GetEntry, 32);
OFFSET_ASSERT(appDeviceEnumKind4_vtbl, FindEntry, 40);

struct appSaveSwapRecord
{
    // layout unknown: no IDB struct
    bool Write();
    s64 Swap();
};

struct gameDeviceSaveCmd_fields
{
    s64 m_pData;
    s32 m_Count;
    u8 m_unk14[4];
};
SIZE_ASSERT(gameDeviceSaveCmd_fields, 16);
OFFSET_ASSERT(gameDeviceSaveCmd_fields, m_pData, 0);
OFFSET_ASSERT(gameDeviceSaveCmd_fields, m_Count, 8);
OFFSET_ASSERT(gameDeviceSaveCmd_fields, m_unk14, 12);

struct gameDeviceSaveCmd
{
    gameDeviceSaveCmd_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetBlockSize();
    virtual bool Process();
};
SIZE_ASSERT(gameDeviceSaveCmd, 24);
OFFSET_ASSERT(gameDeviceSaveCmd, fields, 8);

struct gameDeviceSaveCmd_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetBlockSize)(void);
    bool(*Process)(void);
    bool(*Write)(void);
    s64(*Swap)(void);
};
SIZE_ASSERT(gameDeviceSaveCmd_vtbl, 56);
OFFSET_ASSERT(gameDeviceSaveCmd_vtbl, ResetTarget, 0);
OFFSET_ASSERT(gameDeviceSaveCmd_vtbl, SetBuffer, 8);
OFFSET_ASSERT(gameDeviceSaveCmd_vtbl, GetValue, 16);
OFFSET_ASSERT(gameDeviceSaveCmd_vtbl, GetBlockSize, 24);
OFFSET_ASSERT(gameDeviceSaveCmd_vtbl, Process, 32);
OFFSET_ASSERT(gameDeviceSaveCmd_vtbl, Write, 40);
OFFSET_ASSERT(gameDeviceSaveCmd_vtbl, Swap, 48);
