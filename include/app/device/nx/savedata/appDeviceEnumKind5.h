#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceEnumKind5_fields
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
    s64 m_unk60;
    s64 m_unk68;
    s64 m_pCursor;
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    s64 m_unka0;
    s64 m_unka8;
    s64 m_unkb0;
    s64 m_unkb8;
    s64 m_unkc0;
    s64 m_unkc8;
    s64 m_pEnd;
    s64 m_pTail;
    s32 m_unke0;
    u8 m_unke4[4];
    s64 m_unke8;
    s64 m_pItemFirst;
    s32 m_unkf8;
    u8 m_unkfc[4];
    s64 m_unk100;
    s64 m_pItemSecond;
    s32 m_unk110;
    u8 m_unk114[4];
    s64 m_unk118;
    s64 m_pItemThird;
    s32 m_unk128;
    u8 m_unk12c[4];
    s64 m_unk130;
    s64 m_pItemFourth;
    s32 m_unk140;
    u8 m_unk144[4];
    s64 m_unk148;
    s64 m_pItemFifth;
    s32 m_unk158;
    u8 m_unk15c[4];
    s64 m_unk160;
    s64 m_pItemSixth;
    s32 m_unk170;
    u8 m_unk174[4];
    s64 m_unk178;
    s64 m_pItemSeventh;
    s32 m_unk188;
    u8 m_unk18c[4];
    s64 m_unk190;
    s64 m_pItemEighth;
    s32 m_unk1a0;
    u8 m_unk1a4[4];
    s64 m_unk1a8;
    s64 m_pItemNinth;
    s32 m_unk1b8;
    u8 m_unk1bc[4];
    s64 m_unk1c0;
    s64 m_pItemTenth;
    s32 m_unk1d0;
    u8 m_unk1d4[4];
    s64 m_unk1d8;
    s64 m_pItemEleventh;
    s32 m_unk1e8;
    u8 m_unk1ec[4];
};
SIZE_ASSERT(appDeviceEnumKind5_fields, 488);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_Kind, 0);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unkc, 4);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk10, 8);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk18, 16);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk20, 24);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk28, 32);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk30, 40);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk38, 48);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk40, 56);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk48, 64);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk50, 72);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk58, 80);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk60, 88);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk68, 96);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pCursor, 104);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk78, 112);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk80, 120);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk88, 128);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk90, 136);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk98, 144);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unka0, 152);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unka8, 160);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unkb0, 168);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unkb8, 176);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unkc0, 184);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unkc8, 192);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pEnd, 200);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pTail, 208);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unke0, 216);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unke4, 220);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unke8, 224);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pItemFirst, 232);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unkf8, 240);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unkfc, 244);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk100, 248);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pItemSecond, 256);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk110, 264);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk114, 268);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk118, 272);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pItemThird, 280);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk128, 288);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk12c, 292);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk130, 296);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pItemFourth, 304);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk140, 312);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk144, 316);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk148, 320);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pItemFifth, 328);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk158, 336);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk15c, 340);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk160, 344);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pItemSixth, 352);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk170, 360);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk174, 364);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk178, 368);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pItemSeventh, 376);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk188, 384);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk18c, 388);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk190, 392);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pItemEighth, 400);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk1a0, 408);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk1a4, 412);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk1a8, 416);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pItemNinth, 424);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk1b8, 432);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk1bc, 436);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk1c0, 440);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pItemTenth, 448);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk1d0, 456);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk1d4, 460);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk1d8, 464);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_pItemEleventh, 472);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk1e8, 480);
OFFSET_ASSERT(appDeviceEnumKind5_fields, m_unk1ec, 484);

struct appDeviceEnumKind5
{
    appDeviceEnumKind5_fields fields;
    virtual ~appDeviceEnumKind5();
    virtual s64 ClearEntries();
    virtual s32 GetCount();
    virtual s64 GetEntry(int a0);
    virtual s64 FindEntry(unsigned int a0);
    appDeviceEnumKind5();
};
SIZE_ASSERT(appDeviceEnumKind5, 496);
OFFSET_ASSERT(appDeviceEnumKind5, fields, 8);

struct appDeviceEnumKind5_vtbl
{
    s64(*NullFunc)(void);
    s64(*dtor_del)(void);
    s64(*ClearEntries)(void);
    s64(*GetCount)(void);
    s64(*GetEntry)(s64);
    s64(*FindEntry)(s64);
};
SIZE_ASSERT(appDeviceEnumKind5_vtbl, 48);
OFFSET_ASSERT(appDeviceEnumKind5_vtbl, NullFunc, 0);
OFFSET_ASSERT(appDeviceEnumKind5_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceEnumKind5_vtbl, ClearEntries, 16);
OFFSET_ASSERT(appDeviceEnumKind5_vtbl, GetCount, 24);
OFFSET_ASSERT(appDeviceEnumKind5_vtbl, GetEntry, 32);
OFFSET_ASSERT(appDeviceEnumKind5_vtbl, FindEntry, 40);

struct gameDeviceSaveTask_fields
{
    s64 m_pData;
    s32 m_Count;
    u8 m_unk14[4];
};
SIZE_ASSERT(gameDeviceSaveTask_fields, 16);
OFFSET_ASSERT(gameDeviceSaveTask_fields, m_pData, 0);
OFFSET_ASSERT(gameDeviceSaveTask_fields, m_Count, 8);
OFFSET_ASSERT(gameDeviceSaveTask_fields, m_unk14, 12);

struct gameDeviceSaveTask
{
    gameDeviceSaveTask_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetBlockSize();
    virtual bool Process();
    virtual bool Load();
};
SIZE_ASSERT(gameDeviceSaveTask, 24);
OFFSET_ASSERT(gameDeviceSaveTask, fields, 8);

struct gameDeviceSaveTask_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetBlockSize)(void);
    bool(*Process)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(gameDeviceSaveTask_vtbl, 56);
OFFSET_ASSERT(gameDeviceSaveTask_vtbl, ResetTarget, 0);
OFFSET_ASSERT(gameDeviceSaveTask_vtbl, SetBuffer, 8);
OFFSET_ASSERT(gameDeviceSaveTask_vtbl, GetValue, 16);
OFFSET_ASSERT(gameDeviceSaveTask_vtbl, GetBlockSize, 24);
OFFSET_ASSERT(gameDeviceSaveTask_vtbl, Process, 32);
OFFSET_ASSERT(gameDeviceSaveTask_vtbl, Load, 40);
OFFSET_ASSERT(gameDeviceSaveTask_vtbl, SwapEndian, 48);
