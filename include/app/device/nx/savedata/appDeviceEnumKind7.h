#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x218.
class appDeviceEnumKind7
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
    s64 m_unk70; ///< 0x70
    s64 m_pSentinel; ///< 0x78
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
    s64 m_unkd0; ///< 0xD0
    s64 m_unkd8; ///< 0xD8
    s64 m_pNode; ///< 0xE0
    s64 m_pCursor; ///< 0xE8
    s32 m_unkf0; ///< 0xF0
    u8 m_unkf4[4]; ///< 0xF4
    s64 m_unkf8; ///< 0xF8
    s64 m_pBuf; ///< 0x100
    s32 m_unk108; ///< 0x108
    u8 m_unk10c[4]; ///< 0x10C
    s64 m_unk110; ///< 0x110
    s64 m_pCurrent; ///< 0x118
    s32 m_unk120; ///< 0x120
    u8 m_unk124[4]; ///< 0x124
    s64 m_unk128; ///< 0x128
    s64 m_pNext; ///< 0x130
    s32 m_unk138; ///< 0x138
    u8 m_unk13c[4]; ///< 0x13C
    s64 m_unk140; ///< 0x140
    s64 m_pPrev; ///< 0x148
    s32 m_unk150; ///< 0x150
    u8 m_unk154[4]; ///< 0x154
    s64 m_unk158; ///< 0x158
    s64 m_pOwner; ///< 0x160
    s32 m_unk168; ///< 0x168
    u8 m_unk16c[4]; ///< 0x16C
    s64 m_unk170; ///< 0x170
    s64 m_pTarget; ///< 0x178
    s32 m_unk180; ///< 0x180
    u8 m_unk184[4]; ///< 0x184
    s64 m_unk188; ///< 0x188
    s64 m_pSource; ///< 0x190
    s32 m_unk198; ///< 0x198
    u8 m_unk19c[4]; ///< 0x19C
    s64 m_unk1a0; ///< 0x1A0
    s64 m_pParent; ///< 0x1A8
    s32 m_unk1b0; ///< 0x1B0
    u8 m_unk1b4[4]; ///< 0x1B4
    s64 m_unk1b8; ///< 0x1B8
    s64 m_pChild; ///< 0x1C0
    s32 m_unk1c8; ///< 0x1C8
    u8 m_unk1cc[4]; ///< 0x1CC
    s64 m_unk1d0; ///< 0x1D0
    s64 m_pUser; ///< 0x1D8
    s32 m_unk1e0; ///< 0x1E0
    u8 m_unk1e4[4]; ///< 0x1E4
    s64 m_unk1e8; ///< 0x1E8
    s64 m_pCallback; ///< 0x1F0
    s32 m_unk1f8; ///< 0x1F8
    u8 m_unk1fc[4]; ///< 0x1FC
    s64 m_unk200; ///< 0x200
    s64 m_pData; ///< 0x208
    s32 m_unk210; ///< 0x210
    u8 m_unk214[4]; ///< 0x214

    virtual s64 NullFunc();
    virtual s64 dtor_del();
    virtual s64 ClearEntries();
    virtual s32 GetCount();
    virtual s64 GetEntry(s32 a0);
    virtual s64 FindEntry(u32 a0);
    appDeviceEnumKind7();
    ~appDeviceEnumKind7();
};
SIZE_ASSERT(appDeviceEnumKind7, 536);
OFFSET_ASSERT(appDeviceEnumKind7, m_Kind, 8);
OFFSET_ASSERT(appDeviceEnumKind7, m_unkc, 12);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk10, 16);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk18, 24);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk20, 32);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk28, 40);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk30, 48);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk38, 56);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk40, 64);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk48, 72);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk50, 80);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk58, 88);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk60, 96);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk68, 104);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk70, 112);
OFFSET_ASSERT(appDeviceEnumKind7, m_pSentinel, 120);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk80, 128);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk88, 136);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk90, 144);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk98, 152);
OFFSET_ASSERT(appDeviceEnumKind7, m_unka0, 160);
OFFSET_ASSERT(appDeviceEnumKind7, m_unka8, 168);
OFFSET_ASSERT(appDeviceEnumKind7, m_unkb0, 176);
OFFSET_ASSERT(appDeviceEnumKind7, m_unkb8, 184);
OFFSET_ASSERT(appDeviceEnumKind7, m_unkc0, 192);
OFFSET_ASSERT(appDeviceEnumKind7, m_unkc8, 200);
OFFSET_ASSERT(appDeviceEnumKind7, m_unkd0, 208);
OFFSET_ASSERT(appDeviceEnumKind7, m_unkd8, 216);
OFFSET_ASSERT(appDeviceEnumKind7, m_pNode, 224);
OFFSET_ASSERT(appDeviceEnumKind7, m_pCursor, 232);
OFFSET_ASSERT(appDeviceEnumKind7, m_unkf0, 240);
OFFSET_ASSERT(appDeviceEnumKind7, m_unkf4, 244);
OFFSET_ASSERT(appDeviceEnumKind7, m_unkf8, 248);
OFFSET_ASSERT(appDeviceEnumKind7, m_pBuf, 256);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk108, 264);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk10c, 268);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk110, 272);
OFFSET_ASSERT(appDeviceEnumKind7, m_pCurrent, 280);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk120, 288);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk124, 292);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk128, 296);
OFFSET_ASSERT(appDeviceEnumKind7, m_pNext, 304);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk138, 312);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk13c, 316);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk140, 320);
OFFSET_ASSERT(appDeviceEnumKind7, m_pPrev, 328);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk150, 336);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk154, 340);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk158, 344);
OFFSET_ASSERT(appDeviceEnumKind7, m_pOwner, 352);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk168, 360);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk16c, 364);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk170, 368);
OFFSET_ASSERT(appDeviceEnumKind7, m_pTarget, 376);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk180, 384);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk184, 388);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk188, 392);
OFFSET_ASSERT(appDeviceEnumKind7, m_pSource, 400);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk198, 408);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk19c, 412);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk1a0, 416);
OFFSET_ASSERT(appDeviceEnumKind7, m_pParent, 424);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk1b0, 432);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk1b4, 436);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk1b8, 440);
OFFSET_ASSERT(appDeviceEnumKind7, m_pChild, 448);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk1c8, 456);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk1cc, 460);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk1d0, 464);
OFFSET_ASSERT(appDeviceEnumKind7, m_pUser, 472);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk1e0, 480);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk1e4, 484);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk1e8, 488);
OFFSET_ASSERT(appDeviceEnumKind7, m_pCallback, 496);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk1f8, 504);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk1fc, 508);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk200, 512);
OFFSET_ASSERT(appDeviceEnumKind7, m_pData, 520);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk210, 528);
OFFSET_ASSERT(appDeviceEnumKind7, m_unk214, 532);

/// Size 0x218.
typedef struct appDeviceEnumKind7Layout_tag
{
    s64 id; ///< 0x0
    s32 kind; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pRefA; ///< 0x10
    s64 pRefB; ///< 0x18
    s64 pRefC; ///< 0x20
    s64 pRefD; ///< 0x28
    s64 pRefE; ///< 0x30
    s64 pRefF; ///< 0x38
    s64 pRefG; ///< 0x40
    s64 pRefH; ///< 0x48
    s64 pRefI; ///< 0x50
    s64 pRefJ; ///< 0x58
    s64 pRefK; ///< 0x60
    s64 pRefL; ///< 0x68
    s64 pRefM; ///< 0x70
    s64 pSaveA; ///< 0x78
    s64 pSaveB; ///< 0x80
    s64 pSaveC; ///< 0x88
    s64 pSaveD; ///< 0x90
    s64 pSaveE; ///< 0x98
    s64 pSaveF; ///< 0xA0
    s64 pSaveG; ///< 0xA8
    s64 pSaveH; ///< 0xB0
    s64 pSaveI; ///< 0xB8
    s64 pSaveJ; ///< 0xC0
    s64 pSaveK; ///< 0xC8
    s64 pSaveL; ///< 0xD0
    s64 pSaveM; ///< 0xD8
    s64 pItemA; ///< 0xE0
    s64 pSubA; ///< 0xE8
    s32 typeA; ///< 0xF0
    u8 unkf4[4]; ///< 0xF4
    s64 pItemB; ///< 0xF8
    s64 pSubB; ///< 0x100
    s32 typeB; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    s64 pItemC; ///< 0x110
    s64 pSubC; ///< 0x118
    s32 typeC; ///< 0x120
    u8 unk124[4]; ///< 0x124
    s64 pItemD; ///< 0x128
    s64 pSubD; ///< 0x130
    s32 typeD; ///< 0x138
    u8 unk13c[4]; ///< 0x13C
    s64 pItemE; ///< 0x140
    s64 pSubE; ///< 0x148
    s32 typeE; ///< 0x150
    u8 unk154[4]; ///< 0x154
    s64 pItemF; ///< 0x158
    s64 pSubF; ///< 0x160
    s32 typeF; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    s64 pItemG; ///< 0x170
    s64 pSubG; ///< 0x178
    s32 typeG; ///< 0x180
    u8 unk184[4]; ///< 0x184
    s64 pItemH; ///< 0x188
    s64 pSubH; ///< 0x190
    s32 typeH; ///< 0x198
    u8 unk19c[4]; ///< 0x19C
    s64 pItemI; ///< 0x1A0
    s64 pSubI; ///< 0x1A8
    s32 typeI; ///< 0x1B0
    u8 unk1b4[4]; ///< 0x1B4
    s64 pItemJ; ///< 0x1B8
    s64 pSubJ; ///< 0x1C0
    s32 typeJ; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
    s64 pItemK; ///< 0x1D0
    s64 pSubK; ///< 0x1D8
    s32 typeK; ///< 0x1E0
    u8 unk1e4[4]; ///< 0x1E4
    s64 pItemL; ///< 0x1E8
    s64 pSubL; ///< 0x1F0
    s32 typeL; ///< 0x1F8
    u8 unk1fc[4]; ///< 0x1FC
    s64 pItemM; ///< 0x200
    s64 pSubM; ///< 0x208
    s32 typeM; ///< 0x210
    u8 pad_214[4]; ///< 0x214
} appDeviceEnumKind7Layout;
SIZE_ASSERT(appDeviceEnumKind7Layout, 536);
OFFSET_ASSERT(appDeviceEnumKind7Layout, id, 0);
OFFSET_ASSERT(appDeviceEnumKind7Layout, kind, 8);
OFFSET_ASSERT(appDeviceEnumKind7Layout, unkc, 12);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pRefA, 16);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pRefB, 24);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pRefC, 32);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pRefD, 40);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pRefE, 48);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pRefF, 56);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pRefG, 64);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pRefH, 72);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pRefI, 80);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pRefJ, 88);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pRefK, 96);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pRefL, 104);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pRefM, 112);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSaveA, 120);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSaveB, 128);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSaveC, 136);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSaveD, 144);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSaveE, 152);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSaveF, 160);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSaveG, 168);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSaveH, 176);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSaveI, 184);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSaveJ, 192);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSaveK, 200);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSaveL, 208);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSaveM, 216);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pItemA, 224);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSubA, 232);
OFFSET_ASSERT(appDeviceEnumKind7Layout, typeA, 240);
OFFSET_ASSERT(appDeviceEnumKind7Layout, unkf4, 244);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pItemB, 248);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSubB, 256);
OFFSET_ASSERT(appDeviceEnumKind7Layout, typeB, 264);
OFFSET_ASSERT(appDeviceEnumKind7Layout, unk10c, 268);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pItemC, 272);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSubC, 280);
OFFSET_ASSERT(appDeviceEnumKind7Layout, typeC, 288);
OFFSET_ASSERT(appDeviceEnumKind7Layout, unk124, 292);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pItemD, 296);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSubD, 304);
OFFSET_ASSERT(appDeviceEnumKind7Layout, typeD, 312);
OFFSET_ASSERT(appDeviceEnumKind7Layout, unk13c, 316);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pItemE, 320);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSubE, 328);
OFFSET_ASSERT(appDeviceEnumKind7Layout, typeE, 336);
OFFSET_ASSERT(appDeviceEnumKind7Layout, unk154, 340);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pItemF, 344);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSubF, 352);
OFFSET_ASSERT(appDeviceEnumKind7Layout, typeF, 360);
OFFSET_ASSERT(appDeviceEnumKind7Layout, unk16c, 364);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pItemG, 368);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSubG, 376);
OFFSET_ASSERT(appDeviceEnumKind7Layout, typeG, 384);
OFFSET_ASSERT(appDeviceEnumKind7Layout, unk184, 388);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pItemH, 392);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSubH, 400);
OFFSET_ASSERT(appDeviceEnumKind7Layout, typeH, 408);
OFFSET_ASSERT(appDeviceEnumKind7Layout, unk19c, 412);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pItemI, 416);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSubI, 424);
OFFSET_ASSERT(appDeviceEnumKind7Layout, typeI, 432);
OFFSET_ASSERT(appDeviceEnumKind7Layout, unk1b4, 436);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pItemJ, 440);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSubJ, 448);
OFFSET_ASSERT(appDeviceEnumKind7Layout, typeJ, 456);
OFFSET_ASSERT(appDeviceEnumKind7Layout, unk1cc, 460);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pItemK, 464);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSubK, 472);
OFFSET_ASSERT(appDeviceEnumKind7Layout, typeK, 480);
OFFSET_ASSERT(appDeviceEnumKind7Layout, unk1e4, 484);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pItemL, 488);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSubL, 496);
OFFSET_ASSERT(appDeviceEnumKind7Layout, typeL, 504);
OFFSET_ASSERT(appDeviceEnumKind7Layout, unk1fc, 508);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pItemM, 512);
OFFSET_ASSERT(appDeviceEnumKind7Layout, pSubM, 520);
OFFSET_ASSERT(appDeviceEnumKind7Layout, typeM, 528);

extern "C" {
s64 appSaveDataParseSystem(s64 a1, s64 a2);
extern s64(*appDeviceEnumKind7CompareEntry)(void *, void *) HIDDEN;
}
