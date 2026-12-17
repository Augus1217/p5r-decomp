#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1F0.
class appDeviceEnumKind5
{
public:
    s32 m_Kind; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    s64 m_unk28; ///< 0x28
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    s64 m_unk40; ///< 0x40
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s64 m_unk58; ///< 0x58
    s64 m_unk60; ///< 0x60
    s64 m_unk68; ///< 0x68
    s64 m_pCursor; ///< 0x70
    s64 m_unk78; ///< 0x78
    s64 m_unk80; ///< 0x80
    s64 m_unk88; ///< 0x88
    s64 m_unk90; ///< 0x90
    s64 m_unk98; ///< 0x98
    s64 m_unka0; ///< 0xA0
    s64 m_unka8; ///< 0xA8
    s64 m_unkb0; ///< 0xB0
    s64 m_unkb8; ///< 0xB8
    s64 m_unkc0; ///< 0xC0
    s64 m_unkc8; ///< 0xC8
    s64 m_pEnd; ///< 0xD0
    s64 m_pTail; ///< 0xD8
    s32 m_unke0; ///< 0xE0
    u8 m_unke4[4]; ///< 0xE4
    s64 m_unke8; ///< 0xE8
    s64 m_pItemFirst; ///< 0xF0
    s32 m_unkf8; ///< 0xF8
    u8 m_unkfc[4]; ///< 0xFC
    s64 m_unk100; ///< 0x100
    s64 m_pItemSecond; ///< 0x108
    s32 m_unk110; ///< 0x110
    u8 m_unk114[4]; ///< 0x114
    s64 m_unk118; ///< 0x118
    s64 m_pItemThird; ///< 0x120
    s32 m_unk128; ///< 0x128
    u8 m_unk12c[4]; ///< 0x12C
    s64 m_unk130; ///< 0x130
    s64 m_pItemFourth; ///< 0x138
    s32 m_unk140; ///< 0x140
    u8 m_unk144[4]; ///< 0x144
    s64 m_unk148; ///< 0x148
    s64 m_pItemFifth; ///< 0x150
    s32 m_unk158; ///< 0x158
    u8 m_unk15c[4]; ///< 0x15C
    s64 m_unk160; ///< 0x160
    s64 m_pItemSixth; ///< 0x168
    s32 m_unk170; ///< 0x170
    u8 m_unk174[4]; ///< 0x174
    s64 m_unk178; ///< 0x178
    s64 m_pItemSeventh; ///< 0x180
    s32 m_unk188; ///< 0x188
    u8 m_unk18c[4]; ///< 0x18C
    s64 m_unk190; ///< 0x190
    s64 m_pItemEighth; ///< 0x198
    s32 m_unk1a0; ///< 0x1A0
    u8 m_unk1a4[4]; ///< 0x1A4
    s64 m_unk1a8; ///< 0x1A8
    s64 m_pItemNinth; ///< 0x1B0
    s32 m_unk1b8; ///< 0x1B8
    u8 m_unk1bc[4]; ///< 0x1BC
    s64 m_unk1c0; ///< 0x1C0
    s64 m_pItemTenth; ///< 0x1C8
    s32 m_unk1d0; ///< 0x1D0
    u8 m_unk1d4[4]; ///< 0x1D4
    s64 m_unk1d8; ///< 0x1D8
    s64 m_pItemEleventh; ///< 0x1E0
    s32 m_unk1e8; ///< 0x1E8
    u8 m_unk1ec[4]; ///< 0x1EC

    virtual s64 NullFunc();
    virtual s64 dtor_del();
    virtual s64 ClearEntries();
    virtual s32 GetCount();
    virtual s64 GetEntry(int a0);
    virtual s64 FindEntry(unsigned int a0);
    appDeviceEnumKind5();
    ~appDeviceEnumKind5();
};
SIZE_ASSERT(appDeviceEnumKind5, 496);
OFFSET_ASSERT(appDeviceEnumKind5, m_Kind, 8);
OFFSET_ASSERT(appDeviceEnumKind5, m_unkc, 12);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk10, 16);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk18, 24);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk20, 32);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk28, 40);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk30, 48);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk38, 56);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk40, 64);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk48, 72);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk50, 80);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk58, 88);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk60, 96);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk68, 104);
OFFSET_ASSERT(appDeviceEnumKind5, m_pCursor, 112);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk78, 120);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk80, 128);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk88, 136);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk90, 144);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk98, 152);
OFFSET_ASSERT(appDeviceEnumKind5, m_unka0, 160);
OFFSET_ASSERT(appDeviceEnumKind5, m_unka8, 168);
OFFSET_ASSERT(appDeviceEnumKind5, m_unkb0, 176);
OFFSET_ASSERT(appDeviceEnumKind5, m_unkb8, 184);
OFFSET_ASSERT(appDeviceEnumKind5, m_unkc0, 192);
OFFSET_ASSERT(appDeviceEnumKind5, m_unkc8, 200);
OFFSET_ASSERT(appDeviceEnumKind5, m_pEnd, 208);
OFFSET_ASSERT(appDeviceEnumKind5, m_pTail, 216);
OFFSET_ASSERT(appDeviceEnumKind5, m_unke0, 224);
OFFSET_ASSERT(appDeviceEnumKind5, m_unke4, 228);
OFFSET_ASSERT(appDeviceEnumKind5, m_unke8, 232);
OFFSET_ASSERT(appDeviceEnumKind5, m_pItemFirst, 240);
OFFSET_ASSERT(appDeviceEnumKind5, m_unkf8, 248);
OFFSET_ASSERT(appDeviceEnumKind5, m_unkfc, 252);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk100, 256);
OFFSET_ASSERT(appDeviceEnumKind5, m_pItemSecond, 264);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk110, 272);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk114, 276);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk118, 280);
OFFSET_ASSERT(appDeviceEnumKind5, m_pItemThird, 288);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk128, 296);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk12c, 300);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk130, 304);
OFFSET_ASSERT(appDeviceEnumKind5, m_pItemFourth, 312);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk140, 320);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk144, 324);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk148, 328);
OFFSET_ASSERT(appDeviceEnumKind5, m_pItemFifth, 336);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk158, 344);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk15c, 348);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk160, 352);
OFFSET_ASSERT(appDeviceEnumKind5, m_pItemSixth, 360);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk170, 368);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk174, 372);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk178, 376);
OFFSET_ASSERT(appDeviceEnumKind5, m_pItemSeventh, 384);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk188, 392);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk18c, 396);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk190, 400);
OFFSET_ASSERT(appDeviceEnumKind5, m_pItemEighth, 408);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk1a0, 416);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk1a4, 420);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk1a8, 424);
OFFSET_ASSERT(appDeviceEnumKind5, m_pItemNinth, 432);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk1b8, 440);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk1bc, 444);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk1c0, 448);
OFFSET_ASSERT(appDeviceEnumKind5, m_pItemTenth, 456);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk1d0, 464);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk1d4, 468);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk1d8, 472);
OFFSET_ASSERT(appDeviceEnumKind5, m_pItemEleventh, 480);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk1e8, 488);
OFFSET_ASSERT(appDeviceEnumKind5, m_unk1ec, 492);

/// Size 0x18.
class gameDeviceSaveTask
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
    virtual s64 SwapEndian();
};
SIZE_ASSERT(gameDeviceSaveTask, 24);
OFFSET_ASSERT(gameDeviceSaveTask, m_pData, 8);
OFFSET_ASSERT(gameDeviceSaveTask, m_Count, 16);
OFFSET_ASSERT(gameDeviceSaveTask, m_unk14, 20);
