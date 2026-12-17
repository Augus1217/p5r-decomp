#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1A0.
class appDeviceEnumKind4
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
    s64 m_pCursor; ///< 0x60
    s64 m_unk68; ///< 0x68
    s64 m_unk70; ///< 0x70
    s64 m_unk78; ///< 0x78
    s64 m_unk80; ///< 0x80
    s64 m_unk88; ///< 0x88
    s64 m_unk90; ///< 0x90
    s64 m_unk98; ///< 0x98
    s64 m_unka0; ///< 0xA0
    s64 m_unka8; ///< 0xA8
    s64 m_pEnd; ///< 0xB0
    s64 m_pTail; ///< 0xB8
    s32 m_unkc0; ///< 0xC0
    u8 m_unkc4[4]; ///< 0xC4
    s64 m_unkc8; ///< 0xC8
    s64 m_pItemFirst; ///< 0xD0
    s32 m_unkd8; ///< 0xD8
    u8 m_unkdc[4]; ///< 0xDC
    s64 m_unke0; ///< 0xE0
    s64 m_pItemSecond; ///< 0xE8
    s32 m_unkf0; ///< 0xF0
    u8 m_unkf4[4]; ///< 0xF4
    s64 m_unkf8; ///< 0xF8
    s64 m_pItemThird; ///< 0x100
    s32 m_unk108; ///< 0x108
    u8 m_unk10c[4]; ///< 0x10C
    s64 m_unk110; ///< 0x110
    s64 m_pItemFourth; ///< 0x118
    s32 m_unk120; ///< 0x120
    u8 m_unk124[4]; ///< 0x124
    s64 m_unk128; ///< 0x128
    s64 m_pItemFifth; ///< 0x130
    s32 m_unk138; ///< 0x138
    u8 m_unk13c[4]; ///< 0x13C
    s64 m_unk140; ///< 0x140
    s64 m_pItemSixth; ///< 0x148
    s32 m_unk150; ///< 0x150
    u8 m_unk154[4]; ///< 0x154
    s64 m_unk158; ///< 0x158
    s64 m_pItemSeventh; ///< 0x160
    s32 m_unk168; ///< 0x168
    u8 m_unk16c[4]; ///< 0x16C
    s64 m_unk170; ///< 0x170
    s64 m_pItemEighth; ///< 0x178
    s32 m_unk180; ///< 0x180
    u8 m_unk184[4]; ///< 0x184
    s64 m_unk188; ///< 0x188
    s64 m_pItemNinth; ///< 0x190
    s32 m_unk198; ///< 0x198
    u8 m_unk19c[4]; ///< 0x19C

    virtual s64 NullFunc();
    virtual s64 dtor_del();
    virtual s64 ClearEntries();
    virtual s32 GetCount();
    virtual s64 GetEntry(int a0);
    virtual s64 FindEntry(unsigned int a0);
    appDeviceEnumKind4();
    ~appDeviceEnumKind4();
};
SIZE_ASSERT(appDeviceEnumKind4, 416);
OFFSET_ASSERT(appDeviceEnumKind4, m_Kind, 8);
OFFSET_ASSERT(appDeviceEnumKind4, m_unkc, 12);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk10, 16);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk18, 24);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk20, 32);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk28, 40);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk30, 48);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk38, 56);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk40, 64);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk48, 72);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk50, 80);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk58, 88);
OFFSET_ASSERT(appDeviceEnumKind4, m_pCursor, 96);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk68, 104);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk70, 112);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk78, 120);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk80, 128);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk88, 136);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk90, 144);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk98, 152);
OFFSET_ASSERT(appDeviceEnumKind4, m_unka0, 160);
OFFSET_ASSERT(appDeviceEnumKind4, m_unka8, 168);
OFFSET_ASSERT(appDeviceEnumKind4, m_pEnd, 176);
OFFSET_ASSERT(appDeviceEnumKind4, m_pTail, 184);
OFFSET_ASSERT(appDeviceEnumKind4, m_unkc0, 192);
OFFSET_ASSERT(appDeviceEnumKind4, m_unkc4, 196);
OFFSET_ASSERT(appDeviceEnumKind4, m_unkc8, 200);
OFFSET_ASSERT(appDeviceEnumKind4, m_pItemFirst, 208);
OFFSET_ASSERT(appDeviceEnumKind4, m_unkd8, 216);
OFFSET_ASSERT(appDeviceEnumKind4, m_unkdc, 220);
OFFSET_ASSERT(appDeviceEnumKind4, m_unke0, 224);
OFFSET_ASSERT(appDeviceEnumKind4, m_pItemSecond, 232);
OFFSET_ASSERT(appDeviceEnumKind4, m_unkf0, 240);
OFFSET_ASSERT(appDeviceEnumKind4, m_unkf4, 244);
OFFSET_ASSERT(appDeviceEnumKind4, m_unkf8, 248);
OFFSET_ASSERT(appDeviceEnumKind4, m_pItemThird, 256);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk108, 264);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk10c, 268);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk110, 272);
OFFSET_ASSERT(appDeviceEnumKind4, m_pItemFourth, 280);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk120, 288);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk124, 292);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk128, 296);
OFFSET_ASSERT(appDeviceEnumKind4, m_pItemFifth, 304);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk138, 312);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk13c, 316);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk140, 320);
OFFSET_ASSERT(appDeviceEnumKind4, m_pItemSixth, 328);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk150, 336);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk154, 340);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk158, 344);
OFFSET_ASSERT(appDeviceEnumKind4, m_pItemSeventh, 352);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk168, 360);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk16c, 364);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk170, 368);
OFFSET_ASSERT(appDeviceEnumKind4, m_pItemEighth, 376);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk180, 384);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk184, 388);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk188, 392);
OFFSET_ASSERT(appDeviceEnumKind4, m_pItemNinth, 400);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk198, 408);
OFFSET_ASSERT(appDeviceEnumKind4, m_unk19c, 412);

class appSaveSwapRecord
{
public:
    // layout unknown: no IDB struct
    bool Write();
    s64 Swap();
};

/// Size 0x18.
class gameDeviceSaveCmd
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
    virtual bool Write();
    virtual s64 Swap();
};
SIZE_ASSERT(gameDeviceSaveCmd, 24);
OFFSET_ASSERT(gameDeviceSaveCmd, m_pData, 8);
OFFSET_ASSERT(gameDeviceSaveCmd, m_Count, 16);
OFFSET_ASSERT(gameDeviceSaveCmd, m_unk14, 20);
