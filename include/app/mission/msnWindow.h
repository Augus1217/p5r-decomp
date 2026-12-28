#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"

/// Size 0x20.
typedef struct fclAwardBindingList_tag
{
    s64 pFirst; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pSlots; ///< 0x18
} fclAwardBindingList;
SIZE_ASSERT(fclAwardBindingList, 32);
OFFSET_ASSERT(fclAwardBindingList, pFirst, 0);
OFFSET_ASSERT(fclAwardBindingList, unk8, 8);
OFFSET_ASSERT(fclAwardBindingList, unk10, 16);
OFFSET_ASSERT(fclAwardBindingList, pSlots, 24);

/// Size 0x8.
typedef struct fclAwardListAllocator_tag
{
    fclAwardListNode *pHead; ///< 0x0
} fclAwardListAllocator;
SIZE_ASSERT(fclAwardListAllocator, 8);
OFFSET_ASSERT(fclAwardListAllocator, pHead, 0);

/// Size 0x20.
typedef struct fclAwardListNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
    s64 pBindingList; ///< 0x18
} fclAwardListNode;
SIZE_ASSERT(fclAwardListNode, 32);
OFFSET_ASSERT(fclAwardListNode, unk0, 0);
OFFSET_ASSERT(fclAwardListNode, pNext, 16);
OFFSET_ASSERT(fclAwardListNode, pBindingList, 24);

/// Size 0x8.
typedef struct fclAwardOwnerAllocator_tag
{
    fclAwardOwnerNode *pNode; ///< 0x0
} fclAwardOwnerAllocator;
SIZE_ASSERT(fclAwardOwnerAllocator, 8);
OFFSET_ASSERT(fclAwardOwnerAllocator, pNode, 0);

/// Size 0x18.
typedef struct fclAwardOwnerNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pSelectMenu; ///< 0x10
} fclAwardOwnerNode;
SIZE_ASSERT(fclAwardOwnerNode, 24);
OFFSET_ASSERT(fclAwardOwnerNode, unk0, 0);
OFFSET_ASSERT(fclAwardOwnerNode, pSelectMenu, 16);

/// Size 0x11.
typedef struct fclAwardScrollBar_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclAwardScrollBar;
SIZE_ASSERT(fclAwardScrollBar, 17);
OFFSET_ASSERT(fclAwardScrollBar, unk0, 0);
OFFSET_ASSERT(fclAwardScrollBar, unk10, 16);

/// Size 0x11.
typedef struct fclAwardSelectView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclAwardSelectView;
SIZE_ASSERT(fclAwardSelectView, 17);
OFFSET_ASSERT(fclAwardSelectView, unk0, 0);
OFFSET_ASSERT(fclAwardSelectView, unk10, 16);

/// Size 0x48.
typedef struct fclAwardViewerMouseWork_tag
{
    u8 unk0[8]; ///< 0x0
    fclAwardOwnerAllocator *pOwnerAllocator; ///< 0x8
    fclAwardBindingList *pBindingList; ///< 0x10
    s64 listCount; ///< 0x18
    s64 listMax; ///< 0x20
    fclAwardListAllocator *pListAllocator; ///< 0x28
    s64 pViewItems; ///< 0x30
    fclAwardScrollBar *pScrollBar; ///< 0x38
    fclAwardSelectView *pSelectView; ///< 0x40
} fclAwardViewerMouseWork;
SIZE_ASSERT(fclAwardViewerMouseWork, 72);
OFFSET_ASSERT(fclAwardViewerMouseWork, unk0, 0);
OFFSET_ASSERT(fclAwardViewerMouseWork, pOwnerAllocator, 8);
OFFSET_ASSERT(fclAwardViewerMouseWork, pBindingList, 16);
OFFSET_ASSERT(fclAwardViewerMouseWork, listCount, 24);
OFFSET_ASSERT(fclAwardViewerMouseWork, listMax, 32);
OFFSET_ASSERT(fclAwardViewerMouseWork, pListAllocator, 40);
OFFSET_ASSERT(fclAwardViewerMouseWork, pViewItems, 48);
OFFSET_ASSERT(fclAwardViewerMouseWork, pScrollBar, 56);
OFFSET_ASSERT(fclAwardViewerMouseWork, pSelectView, 64);

/// Size 0x10.
typedef struct fldAwardDrawArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTextureInfo; ///< 0x8
} fldAwardDrawArg;
SIZE_ASSERT(fldAwardDrawArg, 16);
OFFSET_ASSERT(fldAwardDrawArg, unk0, 0);
OFFSET_ASSERT(fldAwardDrawArg, pTextureInfo, 8);

#ifdef __cplusplus
/// Size 0x20.
class gameProcOption
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    utlRefCounted2 *m_pRefA; ///< 0x10
    utlRefCounted2 *m_pRefB; ///< 0x18

    virtual ~gameProcOption();
    virtual void *GetInfo();
    gameProcOption(utlAllocator *pAllocator);
    s64 GetEntry();

    static void operator delete(void *p);
};
SIZE_ASSERT(gameProcOption, 32);
OFFSET_ASSERT(gameProcOption, m_pAllocator, 8);
OFFSET_ASSERT(gameProcOption, m_pRefA, 16);
OFFSET_ASSERT(gameProcOption, m_pRefB, 24);
#endif

/// Size 0x3F8.
typedef struct msnWindowDrawWork_tag
{
    u8 unk0; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s32 tableIdx; ///< 0x8
    s32 bgId; ///< 0xC
    s32 unk10; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s64 pSpr; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    u8 unk38[8]; ///< 0x38
    f32 unk40; ///< 0x40
    u8 unk44[60]; ///< 0x44
    f32 unk80; ///< 0x80
    f32 unk84; ///< 0x84
    f32 unk88; ///< 0x88
    f32 unk8c; ///< 0x8C
    u8 unk90; ///< 0x90
    u8 unk91[3]; ///< 0x91
    s32 unk94; ///< 0x94
    u8 unk98[8]; ///< 0x98
    f32 unka0; ///< 0xA0
    f32 unka4; ///< 0xA4
    f32 unka8; ///< 0xA8
    f32 unkac; ///< 0xAC
    u8 unkb0[56]; ///< 0xB0
    f32 unke8; ///< 0xE8
    f32 unkec; ///< 0xEC
    u8 unkf0; ///< 0xF0
    u8 unkf1[3]; ///< 0xF1
    s32 unkf4; ///< 0xF4
    u8 unkf8[8]; ///< 0xF8
    f32 unk100; ///< 0x100
    u8 unk104[8]; ///< 0x104
    s32 unk10c; ///< 0x10C
    u8 unk110[40]; ///< 0x110
    f32 unk138; ///< 0x138
    f32 unk13c; ///< 0x13C
    u8 unk140[8]; ///< 0x140
    f32 unk148; ///< 0x148
    f32 unk14c; ///< 0x14C
    u8 unk150; ///< 0x150
    u8 unk151[3]; ///< 0x151
    s32 unk154; ///< 0x154
    u8 unk158[8]; ///< 0x158
    f32 unk160; ///< 0x160
    f32 angle; ///< 0x164
    f32 unk168; ///< 0x168
    f32 offset; ///< 0x16C
    f32 unk170; ///< 0x170
    f32 unk174; ///< 0x174
    f32 posX; ///< 0x178
    f32 posY; ///< 0x17C
    u8 unk180[48]; ///< 0x180
    u8 unk1b0; ///< 0x1B0
    u8 unk1b1[3]; ///< 0x1B1
    s32 unk1b4; ///< 0x1B4
    u8 unk1b8[8]; ///< 0x1B8
    f32 unk1c0; ///< 0x1C0
    u8 unk1c4[20]; ///< 0x1C4
    f32 scale; ///< 0x1D8
    u8 unk1dc[28]; ///< 0x1DC
    s64 unk1f8; ///< 0x1F8
    u8 unk200[16]; ///< 0x200
    u8 flags; ///< 0x210
    u8 unk211[3]; ///< 0x211
    s32 unk214; ///< 0x214
    u8 unk218[8]; ///< 0x218
    f32 unk220; ///< 0x220
    u8 unk224[8]; ///< 0x224
    f32 unk22c; ///< 0x22C
    f32 unk230; ///< 0x230
    f32 unk234; ///< 0x234
    f32 unk238; ///< 0x238
    f32 unk23c; ///< 0x23C
    u8 unk240[48]; ///< 0x240
    u8 unk270; ///< 0x270
    u8 unk271[3]; ///< 0x271
    s32 unk274; ///< 0x274
    u8 unk278[8]; ///< 0x278
    f32 unk280; ///< 0x280
    u8 unk284[80]; ///< 0x284
    s32 unk2d4; ///< 0x2D4
    u8 unk2d8; ///< 0x2D8
    u8 unk2d9[7]; ///< 0x2D9
    f32 unk2e0; ///< 0x2E0
    u8 unk2e4[20]; ///< 0x2E4
    s64 unk2f8; ///< 0x2F8
    u8 unk300[48]; ///< 0x300
    u8 unk330; ///< 0x330
    u8 unk331[3]; ///< 0x331
    s32 unk334; ///< 0x334
    u8 unk338[8]; ///< 0x338
    f32 unk340; ///< 0x340
    u8 unk344[8]; ///< 0x344
    s32 unk34c; ///< 0x34C
    u8 unk350[56]; ///< 0x350
    f32 unk388; ///< 0x388
    f32 unk38c; ///< 0x38C
    u8 unk390; ///< 0x390
    u8 unk391[3]; ///< 0x391
    s32 unk394; ///< 0x394
    u8 unk398[8]; ///< 0x398
    f32 unk3a0; ///< 0x3A0
    u8 unk3a4[52]; ///< 0x3A4
    f32 unk3d8; ///< 0x3D8
    u8 unk3dc[24]; ///< 0x3DC
    s32 unk3f4; ///< 0x3F4
} msnWindowDrawWork;
SIZE_ASSERT(msnWindowDrawWork, 1016);
OFFSET_ASSERT(msnWindowDrawWork, unk0, 0);
OFFSET_ASSERT(msnWindowDrawWork, unk1, 1);
OFFSET_ASSERT(msnWindowDrawWork, tableIdx, 8);
OFFSET_ASSERT(msnWindowDrawWork, bgId, 12);
OFFSET_ASSERT(msnWindowDrawWork, unk10, 16);
OFFSET_ASSERT(msnWindowDrawWork, unk14, 20);
OFFSET_ASSERT(msnWindowDrawWork, pSpr, 32);
OFFSET_ASSERT(msnWindowDrawWork, unk28, 40);
OFFSET_ASSERT(msnWindowDrawWork, unk30, 48);
OFFSET_ASSERT(msnWindowDrawWork, unk38, 56);
OFFSET_ASSERT(msnWindowDrawWork, unk40, 64);
OFFSET_ASSERT(msnWindowDrawWork, unk44, 68);
OFFSET_ASSERT(msnWindowDrawWork, unk80, 128);
OFFSET_ASSERT(msnWindowDrawWork, unk84, 132);
OFFSET_ASSERT(msnWindowDrawWork, unk88, 136);
OFFSET_ASSERT(msnWindowDrawWork, unk8c, 140);
OFFSET_ASSERT(msnWindowDrawWork, unk90, 144);
OFFSET_ASSERT(msnWindowDrawWork, unk91, 145);
OFFSET_ASSERT(msnWindowDrawWork, unk94, 148);
OFFSET_ASSERT(msnWindowDrawWork, unk98, 152);
OFFSET_ASSERT(msnWindowDrawWork, unka0, 160);
OFFSET_ASSERT(msnWindowDrawWork, unka4, 164);
OFFSET_ASSERT(msnWindowDrawWork, unka8, 168);
OFFSET_ASSERT(msnWindowDrawWork, unkac, 172);
OFFSET_ASSERT(msnWindowDrawWork, unkb0, 176);
OFFSET_ASSERT(msnWindowDrawWork, unke8, 232);
OFFSET_ASSERT(msnWindowDrawWork, unkec, 236);
OFFSET_ASSERT(msnWindowDrawWork, unkf0, 240);
OFFSET_ASSERT(msnWindowDrawWork, unkf1, 241);
OFFSET_ASSERT(msnWindowDrawWork, unkf4, 244);
OFFSET_ASSERT(msnWindowDrawWork, unkf8, 248);
OFFSET_ASSERT(msnWindowDrawWork, unk100, 256);
OFFSET_ASSERT(msnWindowDrawWork, unk104, 260);
OFFSET_ASSERT(msnWindowDrawWork, unk10c, 268);
OFFSET_ASSERT(msnWindowDrawWork, unk110, 272);
OFFSET_ASSERT(msnWindowDrawWork, unk138, 312);
OFFSET_ASSERT(msnWindowDrawWork, unk13c, 316);
OFFSET_ASSERT(msnWindowDrawWork, unk140, 320);
OFFSET_ASSERT(msnWindowDrawWork, unk148, 328);
OFFSET_ASSERT(msnWindowDrawWork, unk14c, 332);
OFFSET_ASSERT(msnWindowDrawWork, unk150, 336);
OFFSET_ASSERT(msnWindowDrawWork, unk151, 337);
OFFSET_ASSERT(msnWindowDrawWork, unk154, 340);
OFFSET_ASSERT(msnWindowDrawWork, unk158, 344);
OFFSET_ASSERT(msnWindowDrawWork, unk160, 352);
OFFSET_ASSERT(msnWindowDrawWork, angle, 356);
OFFSET_ASSERT(msnWindowDrawWork, unk168, 360);
OFFSET_ASSERT(msnWindowDrawWork, offset, 364);
OFFSET_ASSERT(msnWindowDrawWork, unk170, 368);
OFFSET_ASSERT(msnWindowDrawWork, unk174, 372);
OFFSET_ASSERT(msnWindowDrawWork, posX, 376);
OFFSET_ASSERT(msnWindowDrawWork, posY, 380);
OFFSET_ASSERT(msnWindowDrawWork, unk180, 384);
OFFSET_ASSERT(msnWindowDrawWork, unk1b0, 432);
OFFSET_ASSERT(msnWindowDrawWork, unk1b1, 433);
OFFSET_ASSERT(msnWindowDrawWork, unk1b4, 436);
OFFSET_ASSERT(msnWindowDrawWork, unk1b8, 440);
OFFSET_ASSERT(msnWindowDrawWork, unk1c0, 448);
OFFSET_ASSERT(msnWindowDrawWork, unk1c4, 452);
OFFSET_ASSERT(msnWindowDrawWork, scale, 472);
OFFSET_ASSERT(msnWindowDrawWork, unk1dc, 476);
OFFSET_ASSERT(msnWindowDrawWork, unk1f8, 504);
OFFSET_ASSERT(msnWindowDrawWork, unk200, 512);
OFFSET_ASSERT(msnWindowDrawWork, flags, 528);
OFFSET_ASSERT(msnWindowDrawWork, unk211, 529);
OFFSET_ASSERT(msnWindowDrawWork, unk214, 532);
OFFSET_ASSERT(msnWindowDrawWork, unk218, 536);
OFFSET_ASSERT(msnWindowDrawWork, unk220, 544);
OFFSET_ASSERT(msnWindowDrawWork, unk224, 548);
OFFSET_ASSERT(msnWindowDrawWork, unk22c, 556);
OFFSET_ASSERT(msnWindowDrawWork, unk230, 560);
OFFSET_ASSERT(msnWindowDrawWork, unk234, 564);
OFFSET_ASSERT(msnWindowDrawWork, unk238, 568);
OFFSET_ASSERT(msnWindowDrawWork, unk23c, 572);
OFFSET_ASSERT(msnWindowDrawWork, unk240, 576);
OFFSET_ASSERT(msnWindowDrawWork, unk270, 624);
OFFSET_ASSERT(msnWindowDrawWork, unk271, 625);
OFFSET_ASSERT(msnWindowDrawWork, unk274, 628);
OFFSET_ASSERT(msnWindowDrawWork, unk278, 632);
OFFSET_ASSERT(msnWindowDrawWork, unk280, 640);
OFFSET_ASSERT(msnWindowDrawWork, unk284, 644);
OFFSET_ASSERT(msnWindowDrawWork, unk2d4, 724);
OFFSET_ASSERT(msnWindowDrawWork, unk2d8, 728);
OFFSET_ASSERT(msnWindowDrawWork, unk2d9, 729);
OFFSET_ASSERT(msnWindowDrawWork, unk2e0, 736);
OFFSET_ASSERT(msnWindowDrawWork, unk2e4, 740);
OFFSET_ASSERT(msnWindowDrawWork, unk2f8, 760);
OFFSET_ASSERT(msnWindowDrawWork, unk300, 768);
OFFSET_ASSERT(msnWindowDrawWork, unk330, 816);
OFFSET_ASSERT(msnWindowDrawWork, unk331, 817);
OFFSET_ASSERT(msnWindowDrawWork, unk334, 820);
OFFSET_ASSERT(msnWindowDrawWork, unk338, 824);
OFFSET_ASSERT(msnWindowDrawWork, unk340, 832);
OFFSET_ASSERT(msnWindowDrawWork, unk344, 836);
OFFSET_ASSERT(msnWindowDrawWork, unk34c, 844);
OFFSET_ASSERT(msnWindowDrawWork, unk350, 848);
OFFSET_ASSERT(msnWindowDrawWork, unk388, 904);
OFFSET_ASSERT(msnWindowDrawWork, unk38c, 908);
OFFSET_ASSERT(msnWindowDrawWork, unk390, 912);
OFFSET_ASSERT(msnWindowDrawWork, unk391, 913);
OFFSET_ASSERT(msnWindowDrawWork, unk394, 916);
OFFSET_ASSERT(msnWindowDrawWork, unk398, 920);
OFFSET_ASSERT(msnWindowDrawWork, unk3a0, 928);
OFFSET_ASSERT(msnWindowDrawWork, unk3a4, 932);
OFFSET_ASSERT(msnWindowDrawWork, unk3d8, 984);
OFFSET_ASSERT(msnWindowDrawWork, unk3dc, 988);
OFFSET_ASSERT(msnWindowDrawWork, unk3f4, 1012);

/// Size 0x3F8.
typedef struct msnWindowDraw_tag
{
    u8 flags; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s32 tableIdx; ///< 0x8
    s32 bgId; ///< 0xC
    s32 cnt; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s64 pSpr; ///< 0x20
    s64 pRect; ///< 0x28
    s64 pTex; ///< 0x30
    u8 unk38[8]; ///< 0x38
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeTime; ///< 0x40
    u8 unk44[52]; ///< 0x44
    _4E71D63C2E7C212AB9418F9925A6CB5A size; ///< 0x78
    f32 curX; ///< 0x80
    f32 curY; ///< 0x84
    f32 targetX; ///< 0x88
    f32 targetY; ///< 0x8C
    u8 mask; ///< 0x90
    u8 unk91[3]; ///< 0x91
    s32 drawFlags; ///< 0x94
    u8 unk98[8]; ///< 0x98
    _C3AD596546F8B2B617B3DDAC6587CCD2 timer; ///< 0xA0
    f32 velX; ///< 0xA4
    f32 velY; ///< 0xA8
    _C3AD596546F8B2B617B3DDAC6587CCD2 zoom; ///< 0xAC
    u8 unkb0[40]; ///< 0xB0
    _4E71D63C2E7C212AB9418F9925A6CB5A targetSize; ///< 0xD8
    u8 unke0[8]; ///< 0xE0
    f32 baseX; ///< 0xE8
    f32 baseY; ///< 0xEC
    u8 fadeMask; ///< 0xF0
    u8 unkf1[3]; ///< 0xF1
    s32 renderFlags; ///< 0xF4
    u8 unkf8[8]; ///< 0xF8
    f32 lineWidth; ///< 0x100
    u8 unk104[8]; ///< 0x104
    s32 width; ///< 0x10C
    u8 unk110[40]; ///< 0x110
    f32 curW; ///< 0x138
    f32 curH; ///< 0x13C
    u8 unk140[8]; ///< 0x140
    f32 targetW; ///< 0x148
    f32 targetH; ///< 0x14C
    u8 hideMask; ///< 0x150
    u8 unk151[3]; ///< 0x151
    s32 baseFlags; ///< 0x154
    u8 unk158[8]; ///< 0x158
    f32 angle; ///< 0x160
    f32 ofsX; ///< 0x164
    f32 ofsY; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    f32 pivotX; ///< 0x170
    f32 pivotY; ///< 0x174
    f32 posX; ///< 0x178
    f32 posY; ///< 0x17C
    u8 unk180[48]; ///< 0x180
    u8 anchorMode; ///< 0x1B0
    u8 unk1b1[3]; ///< 0x1B1
    s32 stateFlags; ///< 0x1B4
    u8 unk1b8[8]; ///< 0x1B8
    f32 alpha; ///< 0x1C0
    u8 unk1c4[20]; ///< 0x1C4
    _C3AD596546F8B2B617B3DDAC6587CCD2 barH; ///< 0x1D8
    u8 unk1dc[28]; ///< 0x1DC
    s64 scale; ///< 0x1F8
    u8 unk200[16]; ///< 0x200
    u8 alphaByte; ///< 0x210
    u8 unk211[3]; ///< 0x211
    s32 subFlags; ///< 0x214
    u8 unk218[8]; ///< 0x218
    f32 barX; ///< 0x220
    u8 unk224[8]; ///< 0x224
    f32 rotDeg; ///< 0x22C
    f32 centerX; ///< 0x230
    f32 centerY; ///< 0x234
    f32 boxX; ///< 0x238
    f32 boxY; ///< 0x23C
    u8 unk240[24]; ///< 0x240
    _7A729F41986D5A20E2F0944D97588777 texScale; ///< 0x258
    u8 unk260[16]; ///< 0x260
    u8 fadeAlpha; ///< 0x270
    u8 unk271[3]; ///< 0x271
    s32 renderState; ///< 0x274
    u8 unk278[8]; ///< 0x278
    f32 lifeTime; ///< 0x280
    u8 unk284[20]; ///< 0x284
    _7A729F41986D5A20E2F0944D97588777 offset; ///< 0x298
    u8 unk2a0[52]; ///< 0x2A0
    s32 viewFlags; ///< 0x2D4
    u8 viewMode; ///< 0x2D8
    u8 unk2d9[7]; ///< 0x2D9
    f32 viewScale; ///< 0x2E0
    u8 unk2e4[20]; ///< 0x2E4
    s64 pUserData; ///< 0x2F8
    u8 unk300[24]; ///< 0x300
    _7A729F41986D5A20E2F0944D97588777 uvOffset; ///< 0x318
    u8 unk320[16]; ///< 0x320
    u8 clipMask; ///< 0x330
    u8 unk331[3]; ///< 0x331
    s32 extFlags; ///< 0x334
    u8 unk338[8]; ///< 0x338
    _C3AD596546F8B2B617B3DDAC6587CCD2 delay; ///< 0x340
    u8 unk344[8]; ///< 0x344
    _C3AD596546F8B2B617B3DDAC6587CCD2 bias; ///< 0x34C
    u8 unk350[8]; ///< 0x350
    _7A729F41986D5A20E2F0944D97588777 tint; ///< 0x358
    u8 unk360[24]; ///< 0x360
    _7A729F41986D5A20E2F0944D97588777 accent; ///< 0x378
    u8 unk380[8]; ///< 0x380
    f32 fadeW; ///< 0x388
    f32 fadeH; ///< 0x38C
    u8 fadeMode; ///< 0x390
    u8 unk391[3]; ///< 0x391
    s32 lineFlags; ///< 0x394
    u8 unk398[8]; ///< 0x398
    f32 lineAlpha; ///< 0x3A0
    u8 unk3a4[52]; ///< 0x3A4
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeScale; ///< 0x3D8
    u8 unk3dc[24]; ///< 0x3DC
    s32 lastFlags; ///< 0x3F4
} msnWindowDraw;
SIZE_ASSERT(msnWindowDraw, 1016);
OFFSET_ASSERT(msnWindowDraw, flags, 0);
OFFSET_ASSERT(msnWindowDraw, unk1, 1);
OFFSET_ASSERT(msnWindowDraw, tableIdx, 8);
OFFSET_ASSERT(msnWindowDraw, bgId, 12);
OFFSET_ASSERT(msnWindowDraw, cnt, 16);
OFFSET_ASSERT(msnWindowDraw, unk14, 20);
OFFSET_ASSERT(msnWindowDraw, pSpr, 32);
OFFSET_ASSERT(msnWindowDraw, pRect, 40);
OFFSET_ASSERT(msnWindowDraw, pTex, 48);
OFFSET_ASSERT(msnWindowDraw, unk38, 56);
OFFSET_ASSERT(msnWindowDraw, fadeTime, 64);
OFFSET_ASSERT(msnWindowDraw, unk44, 68);
OFFSET_ASSERT(msnWindowDraw, size, 120);
OFFSET_ASSERT(msnWindowDraw, curX, 128);
OFFSET_ASSERT(msnWindowDraw, curY, 132);
OFFSET_ASSERT(msnWindowDraw, targetX, 136);
OFFSET_ASSERT(msnWindowDraw, targetY, 140);
OFFSET_ASSERT(msnWindowDraw, mask, 144);
OFFSET_ASSERT(msnWindowDraw, unk91, 145);
OFFSET_ASSERT(msnWindowDraw, drawFlags, 148);
OFFSET_ASSERT(msnWindowDraw, unk98, 152);
OFFSET_ASSERT(msnWindowDraw, timer, 160);
OFFSET_ASSERT(msnWindowDraw, velX, 164);
OFFSET_ASSERT(msnWindowDraw, velY, 168);
OFFSET_ASSERT(msnWindowDraw, zoom, 172);
OFFSET_ASSERT(msnWindowDraw, unkb0, 176);
OFFSET_ASSERT(msnWindowDraw, targetSize, 216);
OFFSET_ASSERT(msnWindowDraw, unke0, 224);
OFFSET_ASSERT(msnWindowDraw, baseX, 232);
OFFSET_ASSERT(msnWindowDraw, baseY, 236);
OFFSET_ASSERT(msnWindowDraw, fadeMask, 240);
OFFSET_ASSERT(msnWindowDraw, unkf1, 241);
OFFSET_ASSERT(msnWindowDraw, renderFlags, 244);
OFFSET_ASSERT(msnWindowDraw, unkf8, 248);
OFFSET_ASSERT(msnWindowDraw, lineWidth, 256);
OFFSET_ASSERT(msnWindowDraw, unk104, 260);
OFFSET_ASSERT(msnWindowDraw, width, 268);
OFFSET_ASSERT(msnWindowDraw, unk110, 272);
OFFSET_ASSERT(msnWindowDraw, curW, 312);
OFFSET_ASSERT(msnWindowDraw, curH, 316);
OFFSET_ASSERT(msnWindowDraw, unk140, 320);
OFFSET_ASSERT(msnWindowDraw, targetW, 328);
OFFSET_ASSERT(msnWindowDraw, targetH, 332);
OFFSET_ASSERT(msnWindowDraw, hideMask, 336);
OFFSET_ASSERT(msnWindowDraw, unk151, 337);
OFFSET_ASSERT(msnWindowDraw, baseFlags, 340);
OFFSET_ASSERT(msnWindowDraw, unk158, 344);
OFFSET_ASSERT(msnWindowDraw, angle, 352);
OFFSET_ASSERT(msnWindowDraw, ofsX, 356);
OFFSET_ASSERT(msnWindowDraw, ofsY, 360);
OFFSET_ASSERT(msnWindowDraw, unk16c, 364);
OFFSET_ASSERT(msnWindowDraw, pivotX, 368);
OFFSET_ASSERT(msnWindowDraw, pivotY, 372);
OFFSET_ASSERT(msnWindowDraw, posX, 376);
OFFSET_ASSERT(msnWindowDraw, posY, 380);
OFFSET_ASSERT(msnWindowDraw, unk180, 384);
OFFSET_ASSERT(msnWindowDraw, anchorMode, 432);
OFFSET_ASSERT(msnWindowDraw, unk1b1, 433);
OFFSET_ASSERT(msnWindowDraw, stateFlags, 436);
OFFSET_ASSERT(msnWindowDraw, unk1b8, 440);
OFFSET_ASSERT(msnWindowDraw, alpha, 448);
OFFSET_ASSERT(msnWindowDraw, unk1c4, 452);
OFFSET_ASSERT(msnWindowDraw, barH, 472);
OFFSET_ASSERT(msnWindowDraw, unk1dc, 476);
OFFSET_ASSERT(msnWindowDraw, scale, 504);
OFFSET_ASSERT(msnWindowDraw, unk200, 512);
OFFSET_ASSERT(msnWindowDraw, alphaByte, 528);
OFFSET_ASSERT(msnWindowDraw, unk211, 529);
OFFSET_ASSERT(msnWindowDraw, subFlags, 532);
OFFSET_ASSERT(msnWindowDraw, unk218, 536);
OFFSET_ASSERT(msnWindowDraw, barX, 544);
OFFSET_ASSERT(msnWindowDraw, unk224, 548);
OFFSET_ASSERT(msnWindowDraw, rotDeg, 556);
OFFSET_ASSERT(msnWindowDraw, centerX, 560);
OFFSET_ASSERT(msnWindowDraw, centerY, 564);
OFFSET_ASSERT(msnWindowDraw, boxX, 568);
OFFSET_ASSERT(msnWindowDraw, boxY, 572);
OFFSET_ASSERT(msnWindowDraw, unk240, 576);
OFFSET_ASSERT(msnWindowDraw, texScale, 600);
OFFSET_ASSERT(msnWindowDraw, unk260, 608);
OFFSET_ASSERT(msnWindowDraw, fadeAlpha, 624);
OFFSET_ASSERT(msnWindowDraw, unk271, 625);
OFFSET_ASSERT(msnWindowDraw, renderState, 628);
OFFSET_ASSERT(msnWindowDraw, unk278, 632);
OFFSET_ASSERT(msnWindowDraw, lifeTime, 640);
OFFSET_ASSERT(msnWindowDraw, unk284, 644);
OFFSET_ASSERT(msnWindowDraw, offset, 664);
OFFSET_ASSERT(msnWindowDraw, unk2a0, 672);
OFFSET_ASSERT(msnWindowDraw, viewFlags, 724);
OFFSET_ASSERT(msnWindowDraw, viewMode, 728);
OFFSET_ASSERT(msnWindowDraw, unk2d9, 729);
OFFSET_ASSERT(msnWindowDraw, viewScale, 736);
OFFSET_ASSERT(msnWindowDraw, unk2e4, 740);
OFFSET_ASSERT(msnWindowDraw, pUserData, 760);
OFFSET_ASSERT(msnWindowDraw, unk300, 768);
OFFSET_ASSERT(msnWindowDraw, uvOffset, 792);
OFFSET_ASSERT(msnWindowDraw, unk320, 800);
OFFSET_ASSERT(msnWindowDraw, clipMask, 816);
OFFSET_ASSERT(msnWindowDraw, unk331, 817);
OFFSET_ASSERT(msnWindowDraw, extFlags, 820);
OFFSET_ASSERT(msnWindowDraw, unk338, 824);
OFFSET_ASSERT(msnWindowDraw, delay, 832);
OFFSET_ASSERT(msnWindowDraw, unk344, 836);
OFFSET_ASSERT(msnWindowDraw, bias, 844);
OFFSET_ASSERT(msnWindowDraw, unk350, 848);
OFFSET_ASSERT(msnWindowDraw, tint, 856);
OFFSET_ASSERT(msnWindowDraw, unk360, 864);
OFFSET_ASSERT(msnWindowDraw, accent, 888);
OFFSET_ASSERT(msnWindowDraw, unk380, 896);
OFFSET_ASSERT(msnWindowDraw, fadeW, 904);
OFFSET_ASSERT(msnWindowDraw, fadeH, 908);
OFFSET_ASSERT(msnWindowDraw, fadeMode, 912);
OFFSET_ASSERT(msnWindowDraw, unk391, 913);
OFFSET_ASSERT(msnWindowDraw, lineFlags, 916);
OFFSET_ASSERT(msnWindowDraw, unk398, 920);
OFFSET_ASSERT(msnWindowDraw, lineAlpha, 928);
OFFSET_ASSERT(msnWindowDraw, unk3a4, 932);
OFFSET_ASSERT(msnWindowDraw, fadeScale, 984);
OFFSET_ASSERT(msnWindowDraw, unk3dc, 988);
OFFSET_ASSERT(msnWindowDraw, lastFlags, 1012);

/// Size 0x80.
typedef struct subAwardAnnounceView_tag
{
    u8 unk0[8]; ///< 0x0
    f32 deltaTime; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pSprite; ///< 0x10
    s32 mode; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    f32 posX; ///< 0x24
    f32 posY; ///< 0x28
    f32 posZ; ///< 0x2C
    s32 titleFlags; ///< 0x30
    u8 unk34[8]; ///< 0x34
    f32 titleTime; ///< 0x3C
    f32 titleStart; ///< 0x40
    f32 titleLength; ///< 0x44
    s32 state; ///< 0x48
    u8 unk4c[8]; ///< 0x4C
    f32 scaleX; ///< 0x54
    f32 scaleY; ///< 0x58
    f32 scaleZ; ///< 0x5C
    s32 kind; ///< 0x60
    u8 unk64[8]; ///< 0x64
    f32 offX; ///< 0x6C
    f32 offY; ///< 0x70
    f32 offZ; ///< 0x74
    s32 phase; ///< 0x78
    f32 timer; ///< 0x7C
} subAwardAnnounceView;
SIZE_ASSERT(subAwardAnnounceView, 128);
OFFSET_ASSERT(subAwardAnnounceView, unk0, 0);
OFFSET_ASSERT(subAwardAnnounceView, deltaTime, 8);
OFFSET_ASSERT(subAwardAnnounceView, unkc, 12);
OFFSET_ASSERT(subAwardAnnounceView, pSprite, 16);
OFFSET_ASSERT(subAwardAnnounceView, mode, 24);
OFFSET_ASSERT(subAwardAnnounceView, unk1c, 28);
OFFSET_ASSERT(subAwardAnnounceView, posX, 36);
OFFSET_ASSERT(subAwardAnnounceView, posY, 40);
OFFSET_ASSERT(subAwardAnnounceView, posZ, 44);
OFFSET_ASSERT(subAwardAnnounceView, titleFlags, 48);
OFFSET_ASSERT(subAwardAnnounceView, unk34, 52);
OFFSET_ASSERT(subAwardAnnounceView, titleTime, 60);
OFFSET_ASSERT(subAwardAnnounceView, titleStart, 64);
OFFSET_ASSERT(subAwardAnnounceView, titleLength, 68);
OFFSET_ASSERT(subAwardAnnounceView, state, 72);
OFFSET_ASSERT(subAwardAnnounceView, unk4c, 76);
OFFSET_ASSERT(subAwardAnnounceView, scaleX, 84);
OFFSET_ASSERT(subAwardAnnounceView, scaleY, 88);
OFFSET_ASSERT(subAwardAnnounceView, scaleZ, 92);
OFFSET_ASSERT(subAwardAnnounceView, kind, 96);
OFFSET_ASSERT(subAwardAnnounceView, unk64, 100);
OFFSET_ASSERT(subAwardAnnounceView, offX, 108);
OFFSET_ASSERT(subAwardAnnounceView, offY, 112);
OFFSET_ASSERT(subAwardAnnounceView, offZ, 116);
OFFSET_ASSERT(subAwardAnnounceView, phase, 120);
OFFSET_ASSERT(subAwardAnnounceView, timer, 124);

/// Size 0x130.
typedef struct subAwardGetView_tag
{
    u8 unk0[8]; ///< 0x0
    f32 timer; ///< 0x8
    u8 unkc[6]; ///< 0xC
    s16 nameIndex; ///< 0x12
    u16 nameIds[82]; ///< 0x14
    s64 pSprite; ///< 0xB8
    fldAwardDrawArg *pTexture; ///< 0xC0
    s32 state; ///< 0xC8
    u8 unkcc[8]; ///< 0xCC
    f32 scaleX; ///< 0xD4
    f32 scaleY; ///< 0xD8
    f32 scaleZ; ///< 0xDC
    s32 titleFlags; ///< 0xE0
    u8 unke4[8]; ///< 0xE4
    f32 titleTime; ///< 0xEC
    f32 titleStart; ///< 0xF0
    f32 titleLength; ///< 0xF4
    s32 mode; ///< 0xF8
    u8 unkfc[8]; ///< 0xFC
    f32 posX; ///< 0x104
    f32 posY; ///< 0x108
    f32 posZ; ///< 0x10C
    s32 isShown; ///< 0x110
    u8 unk114[8]; ///< 0x114
    f32 rotX; ///< 0x11C
    f32 rotY; ///< 0x120
    f32 rotZ; ///< 0x124
    s32 animFrame; ///< 0x128
    f32 elapsedTime; ///< 0x12C
} subAwardGetView;
SIZE_ASSERT(subAwardGetView, 304);
OFFSET_ASSERT(subAwardGetView, unk0, 0);
OFFSET_ASSERT(subAwardGetView, timer, 8);
OFFSET_ASSERT(subAwardGetView, unkc, 12);
OFFSET_ASSERT(subAwardGetView, nameIndex, 18);
OFFSET_ASSERT(subAwardGetView, nameIds, 20);
OFFSET_ASSERT(subAwardGetView, pSprite, 184);
OFFSET_ASSERT(subAwardGetView, pTexture, 192);
OFFSET_ASSERT(subAwardGetView, state, 200);
OFFSET_ASSERT(subAwardGetView, unkcc, 204);
OFFSET_ASSERT(subAwardGetView, scaleX, 212);
OFFSET_ASSERT(subAwardGetView, scaleY, 216);
OFFSET_ASSERT(subAwardGetView, scaleZ, 220);
OFFSET_ASSERT(subAwardGetView, titleFlags, 224);
OFFSET_ASSERT(subAwardGetView, unke4, 228);
OFFSET_ASSERT(subAwardGetView, titleTime, 236);
OFFSET_ASSERT(subAwardGetView, titleStart, 240);
OFFSET_ASSERT(subAwardGetView, titleLength, 244);
OFFSET_ASSERT(subAwardGetView, mode, 248);
OFFSET_ASSERT(subAwardGetView, unkfc, 252);
OFFSET_ASSERT(subAwardGetView, posX, 260);
OFFSET_ASSERT(subAwardGetView, posY, 264);
OFFSET_ASSERT(subAwardGetView, posZ, 268);
OFFSET_ASSERT(subAwardGetView, isShown, 272);
OFFSET_ASSERT(subAwardGetView, unk114, 276);
OFFSET_ASSERT(subAwardGetView, rotX, 284);
OFFSET_ASSERT(subAwardGetView, rotY, 288);
OFFSET_ASSERT(subAwardGetView, rotZ, 292);
OFFSET_ASSERT(subAwardGetView, animFrame, 296);
OFFSET_ASSERT(subAwardGetView, elapsedTime, 300);

#ifdef __cplusplus
extern "C" {
#endif
s64 msnWindowTaskStart(gfdTask *a0, s32 a1, s32 a2);
s64 msnWindowTaskUpdate(gfdTask *a0, f32 a1) HIDDEN;
void msnWindowTaskExit(gfdTask *pTask) HIDDEN;
s32 msnWindowTaskCheckExist(void);
s64 msnWindowTaskDraw(s64 a0, msnWindowDraw *a1) HIDDEN;
f64 msnWindowDrawBackground(s64 a1, f32 a2, f32 a3);
void msnWindowDrawNameFrame(s32 a0, msnWindowDrawWork *a1, f32 a2);
void msnWindowDrawIcon(msnWindowDrawWork *pWork, f32 offsetX, f32 offsetY);
s64 mypAwardAnnounceStart(void);
s64 mypAwardScheduleUpdate(void);
s32 fldOptionUpdateUnlockFlags(void);
s64 royalMypalaceInfoUpdate(gfdTask *a0, f32 a1) HIDDEN;
void subAwardAnnounceTaskExit(gfdTask *pTask) HIDDEN;
bool subAwardAnnounceCheckExist(void);
void subAwardAnnounceSetPause(void);
void mypAwardAnnounceStop(void);
s64 subMypCheckIdNotListed(s64 a1);
void subAwardAnnounceDraw(s64 a0, subAwardAnnounceView *a1) HIDDEN;
void subSetPausedFlag(void);
void subMarkTaskDone(void);
void awardAddProgress(u32 a0, u32 a1);
s64 scrCommand_AWARD_REQUEST(void);
s64 subMypalaceAwardInfoUpdateTask(gfdTask *a0, f32 a1) HIDDEN;
void subAwardGetTaskDestroy(gfdTask *pTask) HIDDEN;
void subAwardGetDraw(s64 a0, subAwardGetView *a1) HIDDEN;
u32 *subAwardViewerMouseWorkInit(fclAwardViewerMouseWork *a0);
extern fclMsPanelAnimTarget subAwardSwitchLayoutData HIDDEN;
extern fclMsPanelAnimTarget subAwardSwitchParamData HIDDEN;
extern f32 msnWindowFloatTableA[10] HIDDEN;
extern f32 msnWindowFloatTableB[10] HIDDEN;
extern char msnWindowTaskName[16];
extern const char *gameProcOptionName;
extern void(*mypAwardFuncTable[40])(void) HIDDEN;
extern const char *subAwardAnnounceTitleByLang[11] HIDDEN;
extern const char *subAwardGetTitleByLang[11] HIDDEN;
extern char *msnWindowTaskNameRef HIDDEN;
#ifdef __cplusplus
extern gameProcOption *gameProcOptionNameRef HIDDEN;
#else
extern void *gameProcOptionNameRef HIDDEN;
#endif
extern gfdTask *subFieldTask HIDDEN;
extern void *subAwardSwitchTopSchoollifeName HIDDEN;
extern void *subAwardSwitchTopSchoollifeBinding HIDDEN;
extern void *subAwardSwitchTopCoopName HIDDEN;
extern void *subAwardSwitchTopCoopBinding HIDDEN;
extern void *subAwardSwitchTopBattleName HIDDEN;
extern void *subAwardSwitchTopBattleBinding HIDDEN;
extern void *subAwardSwitchTopPhantomName HIDDEN;
extern void *subAwardSwitchTopPhantomBinding HIDDEN;
extern void *subAwardSwitchSubDragName HIDDEN;
extern void *subAwardSwitchSubDragBinding HIDDEN;
extern void *subAwardSwitchSubSchoollifeName HIDDEN;
extern void *subAwardSwitchSubSchoollifeBinding HIDDEN;
extern void *subAwardSwitchSubCoopName HIDDEN;
extern void *subAwardSwitchSubCoopBinding HIDDEN;
extern void *subAwardSwitchSubBattleName HIDDEN;
extern void *subAwardSwitchSubBattleBinding HIDDEN;
extern void *subAwardSwitchSubPhantomName HIDDEN;
extern void *subAwardSwitchSubPhantomBinding HIDDEN;
extern void *subAwardSwitchSubR1Name HIDDEN;
extern void *subAwardSwitchSubR1Binding HIDDEN;
extern void *subAwardSwitchSubL1Name HIDDEN;
extern void *subAwardSwitchSubL1Binding HIDDEN;
#ifdef __cplusplus
}
#endif
