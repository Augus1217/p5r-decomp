#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldCarCtrl.h"
#include "app/field/fldProcHeat.h"

/// Size 0x78.
typedef struct fldLmapFrameOutline_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    s16 pointNum; ///< 0x70
    u8 unk72[6]; ///< 0x72
} fldLmapFrameOutline;
SIZE_ASSERT(fldLmapFrameOutline, 120);
OFFSET_ASSERT(fldLmapFrameOutline, unk0, 0);
OFFSET_ASSERT(fldLmapFrameOutline, unk8, 8);
OFFSET_ASSERT(fldLmapFrameOutline, unk10, 16);
OFFSET_ASSERT(fldLmapFrameOutline, unk18, 24);
OFFSET_ASSERT(fldLmapFrameOutline, unk20, 32);
OFFSET_ASSERT(fldLmapFrameOutline, unk28, 40);
OFFSET_ASSERT(fldLmapFrameOutline, unk30, 48);
OFFSET_ASSERT(fldLmapFrameOutline, unk38, 56);
OFFSET_ASSERT(fldLmapFrameOutline, unk40, 64);
OFFSET_ASSERT(fldLmapFrameOutline, unk48, 72);
OFFSET_ASSERT(fldLmapFrameOutline, unk50, 80);
OFFSET_ASSERT(fldLmapFrameOutline, unk58, 88);
OFFSET_ASSERT(fldLmapFrameOutline, unk60, 96);
OFFSET_ASSERT(fldLmapFrameOutline, unk68, 104);
OFFSET_ASSERT(fldLmapFrameOutline, pointNum, 112);
OFFSET_ASSERT(fldLmapFrameOutline, unk72, 114);

/// Size 0x8.
typedef struct fldPair_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} fldPair;
SIZE_ASSERT(fldPair, 8);
OFFSET_ASSERT(fldPair, posX, 0);
OFFSET_ASSERT(fldPair, posY, 4);

/// Size 0xD0.
typedef struct fldPanelLmapCameraWork_tag
{
    u8 unk0[40]; ///< 0x0
    f32 pointAX; ///< 0x28
    f32 pointAY; ///< 0x2C
    u8 unk30[24]; ///< 0x30
    f32 pointBX; ///< 0x48
    f32 pointBY; ///< 0x4C
    u8 unk50[24]; ///< 0x50
    f32 pointCX; ///< 0x68
    f32 pointCY; ///< 0x6C
    u8 unk70[24]; ///< 0x70
    f32 pointDX; ///< 0x88
    f32 pointDY; ///< 0x8C
    u8 unk90[40]; ///< 0x90
    s64 pStar; ///< 0xB8
    f32 scaleX; ///< 0xC0
    f32 scaleY; ///< 0xC4
    u8 unkc8[4]; ///< 0xC8
    f32 scale; ///< 0xCC
} fldPanelLmapCameraWork;
SIZE_ASSERT(fldPanelLmapCameraWork, 208);
OFFSET_ASSERT(fldPanelLmapCameraWork, unk0, 0);
OFFSET_ASSERT(fldPanelLmapCameraWork, pointAX, 40);
OFFSET_ASSERT(fldPanelLmapCameraWork, pointAY, 44);
OFFSET_ASSERT(fldPanelLmapCameraWork, unk30, 48);
OFFSET_ASSERT(fldPanelLmapCameraWork, pointBX, 72);
OFFSET_ASSERT(fldPanelLmapCameraWork, pointBY, 76);
OFFSET_ASSERT(fldPanelLmapCameraWork, unk50, 80);
OFFSET_ASSERT(fldPanelLmapCameraWork, pointCX, 104);
OFFSET_ASSERT(fldPanelLmapCameraWork, pointCY, 108);
OFFSET_ASSERT(fldPanelLmapCameraWork, unk70, 112);
OFFSET_ASSERT(fldPanelLmapCameraWork, pointDX, 136);
OFFSET_ASSERT(fldPanelLmapCameraWork, pointDY, 140);
OFFSET_ASSERT(fldPanelLmapCameraWork, unk90, 144);
OFFSET_ASSERT(fldPanelLmapCameraWork, pStar, 184);
OFFSET_ASSERT(fldPanelLmapCameraWork, scaleX, 192);
OFFSET_ASSERT(fldPanelLmapCameraWork, scaleY, 196);
OFFSET_ASSERT(fldPanelLmapCameraWork, unkc8, 200);
OFFSET_ASSERT(fldPanelLmapCameraWork, scale, 204);

/// Size 0x24.
typedef struct fldPanelLmapFrameStyle_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 alpha; ///< 0x8
    s32 color; ///< 0xC
    u8 unk10[12]; ///< 0x10
    f32 scale; ///< 0x1C
    u8 isVisible; ///< 0x20
    u8 pad_21[3]; ///< 0x21
} fldPanelLmapFrameStyle;
SIZE_ASSERT(fldPanelLmapFrameStyle, 36);
OFFSET_ASSERT(fldPanelLmapFrameStyle, posX, 0);
OFFSET_ASSERT(fldPanelLmapFrameStyle, posY, 4);
OFFSET_ASSERT(fldPanelLmapFrameStyle, alpha, 8);
OFFSET_ASSERT(fldPanelLmapFrameStyle, color, 12);
OFFSET_ASSERT(fldPanelLmapFrameStyle, unk10, 16);
OFFSET_ASSERT(fldPanelLmapFrameStyle, scale, 28);
OFFSET_ASSERT(fldPanelLmapFrameStyle, isVisible, 32);

/// Size 0x1A40.
typedef struct fldPanelLmapFrameWork_tag
{
    u8 unk0[6712]; ///< 0x0
    f32 prevTimer; ///< 0x1A38
    f32 timer; ///< 0x1A3C
} fldPanelLmapFrameWork;
SIZE_ASSERT(fldPanelLmapFrameWork, 6720);
OFFSET_ASSERT(fldPanelLmapFrameWork, unk0, 0);
OFFSET_ASSERT(fldPanelLmapFrameWork, prevTimer, 6712);
OFFSET_ASSERT(fldPanelLmapFrameWork, timer, 6716);

/// Size 0x1AF8.
typedef struct fldPanelLmapIconSetA_tag
{
    u8 unk0[28]; ///< 0x0
    s32 state; ///< 0x1C
    u8 unk20[2572]; ///< 0x20
    f32 startTime; ///< 0xA2C
    u8 unka30[2340]; ///< 0xA30
    f32 alpha; ///< 0x1354
    u8 unk1358[356]; ///< 0x1358
    f32 timer; ///< 0x14BC
    f32 duration; ///< 0x14C0
    f32 delay; ///< 0x14C4
    u8 isEnabled; ///< 0x14C8
    u8 unk14c9[447]; ///< 0x14C9
    f32 progress; ///< 0x1688
    u8 unk168c[900]; ///< 0x168C
    s32 iconId; ///< 0x1A10
    u8 unk1a14[12]; ///< 0x1A14
    fldNpcList_t npcList; ///< 0x1A20
    u8 unk1a28[204]; ///< 0x1A28
    s32 flags; ///< 0x1AF4
} fldPanelLmapIconSetA;
SIZE_ASSERT(fldPanelLmapIconSetA, 6904);
OFFSET_ASSERT(fldPanelLmapIconSetA, unk0, 0);
OFFSET_ASSERT(fldPanelLmapIconSetA, state, 28);
OFFSET_ASSERT(fldPanelLmapIconSetA, unk20, 32);
OFFSET_ASSERT(fldPanelLmapIconSetA, startTime, 2604);
OFFSET_ASSERT(fldPanelLmapIconSetA, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapIconSetA, alpha, 4948);
OFFSET_ASSERT(fldPanelLmapIconSetA, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapIconSetA, timer, 5308);
OFFSET_ASSERT(fldPanelLmapIconSetA, duration, 5312);
OFFSET_ASSERT(fldPanelLmapIconSetA, delay, 5316);
OFFSET_ASSERT(fldPanelLmapIconSetA, isEnabled, 5320);
OFFSET_ASSERT(fldPanelLmapIconSetA, unk14c9, 5321);
OFFSET_ASSERT(fldPanelLmapIconSetA, progress, 5768);
OFFSET_ASSERT(fldPanelLmapIconSetA, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapIconSetA, iconId, 6672);
OFFSET_ASSERT(fldPanelLmapIconSetA, unk1a14, 6676);
OFFSET_ASSERT(fldPanelLmapIconSetA, npcList, 6688);
OFFSET_ASSERT(fldPanelLmapIconSetA, unk1a28, 6696);
OFFSET_ASSERT(fldPanelLmapIconSetA, flags, 6900);

/// Size 0x1AF8.
typedef struct fldPanelLmapIconSetB_tag
{
    u8 unk0[28]; ///< 0x0
    s32 state; ///< 0x1C
    u8 unk20[2400]; ///< 0x20
    s64 pSprite; ///< 0x980
    u8 unk988[164]; ///< 0x988
    f32 startTime; ///< 0xA2C
    u8 unka30[1580]; ///< 0xA30
    f32 angle; ///< 0x105C
    u8 unk1060[756]; ///< 0x1060
    f32 alpha; ///< 0x1354
    u8 unk1358[356]; ///< 0x1358
    f32 timer; ///< 0x14BC
    f32 duration; ///< 0x14C0
    f32 delay; ///< 0x14C4
    u8 isEnabled; ///< 0x14C8
    u8 unk14c9[447]; ///< 0x14C9
    f32 progress; ///< 0x1688
    u8 unk168c[900]; ///< 0x168C
    s32 iconId; ///< 0x1A10
    u8 unk1a14[12]; ///< 0x1A14
    fldNpcList_t npcList; ///< 0x1A20
    u8 unk1a28[204]; ///< 0x1A28
    s32 flags; ///< 0x1AF4
} fldPanelLmapIconSetB;
SIZE_ASSERT(fldPanelLmapIconSetB, 6904);
OFFSET_ASSERT(fldPanelLmapIconSetB, unk0, 0);
OFFSET_ASSERT(fldPanelLmapIconSetB, state, 28);
OFFSET_ASSERT(fldPanelLmapIconSetB, unk20, 32);
OFFSET_ASSERT(fldPanelLmapIconSetB, pSprite, 2432);
OFFSET_ASSERT(fldPanelLmapIconSetB, unk988, 2440);
OFFSET_ASSERT(fldPanelLmapIconSetB, startTime, 2604);
OFFSET_ASSERT(fldPanelLmapIconSetB, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapIconSetB, angle, 4188);
OFFSET_ASSERT(fldPanelLmapIconSetB, unk1060, 4192);
OFFSET_ASSERT(fldPanelLmapIconSetB, alpha, 4948);
OFFSET_ASSERT(fldPanelLmapIconSetB, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapIconSetB, timer, 5308);
OFFSET_ASSERT(fldPanelLmapIconSetB, duration, 5312);
OFFSET_ASSERT(fldPanelLmapIconSetB, delay, 5316);
OFFSET_ASSERT(fldPanelLmapIconSetB, isEnabled, 5320);
OFFSET_ASSERT(fldPanelLmapIconSetB, unk14c9, 5321);
OFFSET_ASSERT(fldPanelLmapIconSetB, progress, 5768);
OFFSET_ASSERT(fldPanelLmapIconSetB, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapIconSetB, iconId, 6672);
OFFSET_ASSERT(fldPanelLmapIconSetB, unk1a14, 6676);
OFFSET_ASSERT(fldPanelLmapIconSetB, npcList, 6688);
OFFSET_ASSERT(fldPanelLmapIconSetB, unk1a28, 6696);
OFFSET_ASSERT(fldPanelLmapIconSetB, flags, 6900);

/// Size 0x1AF8.
typedef struct fldPanelLmapIconSetC_tag
{
    u8 unk0[28]; ///< 0x0
    s32 state; ///< 0x1C
    u8 unk20[2400]; ///< 0x20
    s64 pSprite; ///< 0x980
    u8 unk988[68]; ///< 0x988
    s32 index; ///< 0x9CC
    u8 unk9d0[92]; ///< 0x9D0
    f32 startTime; ///< 0xA2C
    u8 unka30[2340]; ///< 0xA30
    f32 alpha; ///< 0x1354
    u8 unk1358[356]; ///< 0x1358
    f32 timer; ///< 0x14BC
    f32 duration; ///< 0x14C0
    f32 delay; ///< 0x14C4
    u8 isEnabled; ///< 0x14C8
    u8 unk14c9[447]; ///< 0x14C9
    f32 progress; ///< 0x1688
    u8 unk168c[472]; ///< 0x168C
    f32 drawParam; ///< 0x1864
    u8 unk1868[424]; ///< 0x1868
    s32 iconId; ///< 0x1A10
    u8 unk1a14[224]; ///< 0x1A14
    s32 flags; ///< 0x1AF4
} fldPanelLmapIconSetC;
SIZE_ASSERT(fldPanelLmapIconSetC, 6904);
OFFSET_ASSERT(fldPanelLmapIconSetC, unk0, 0);
OFFSET_ASSERT(fldPanelLmapIconSetC, state, 28);
OFFSET_ASSERT(fldPanelLmapIconSetC, unk20, 32);
OFFSET_ASSERT(fldPanelLmapIconSetC, pSprite, 2432);
OFFSET_ASSERT(fldPanelLmapIconSetC, unk988, 2440);
OFFSET_ASSERT(fldPanelLmapIconSetC, index, 2508);
OFFSET_ASSERT(fldPanelLmapIconSetC, unk9d0, 2512);
OFFSET_ASSERT(fldPanelLmapIconSetC, startTime, 2604);
OFFSET_ASSERT(fldPanelLmapIconSetC, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapIconSetC, alpha, 4948);
OFFSET_ASSERT(fldPanelLmapIconSetC, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapIconSetC, timer, 5308);
OFFSET_ASSERT(fldPanelLmapIconSetC, duration, 5312);
OFFSET_ASSERT(fldPanelLmapIconSetC, delay, 5316);
OFFSET_ASSERT(fldPanelLmapIconSetC, isEnabled, 5320);
OFFSET_ASSERT(fldPanelLmapIconSetC, unk14c9, 5321);
OFFSET_ASSERT(fldPanelLmapIconSetC, progress, 5768);
OFFSET_ASSERT(fldPanelLmapIconSetC, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapIconSetC, drawParam, 6244);
OFFSET_ASSERT(fldPanelLmapIconSetC, unk1868, 6248);
OFFSET_ASSERT(fldPanelLmapIconSetC, iconId, 6672);
OFFSET_ASSERT(fldPanelLmapIconSetC, unk1a14, 6676);
OFFSET_ASSERT(fldPanelLmapIconSetC, flags, 6900);

/// Size 0x188.
typedef struct fldPanelLmapMarkerParam_tag
{
    u8 unk0[16]; ///< 0x0
    fldInputHandle *pInputHandles[46]; ///< 0x10
    s64 pSprite; ///< 0x180
} fldPanelLmapMarkerParam;
SIZE_ASSERT(fldPanelLmapMarkerParam, 392);
OFFSET_ASSERT(fldPanelLmapMarkerParam, unk0, 0);
OFFSET_ASSERT(fldPanelLmapMarkerParam, pInputHandles, 16);
OFFSET_ASSERT(fldPanelLmapMarkerParam, pSprite, 384);

/// Size 0x1C0.
typedef struct fldPanelLmapPinFadeState_tag
{
    f32 fadeAlpha; ///< 0x0
    u8 unk4[440]; ///< 0x4
    s32 ownerId; ///< 0x1BC
} fldPanelLmapPinFadeState;
SIZE_ASSERT(fldPanelLmapPinFadeState, 448);
OFFSET_ASSERT(fldPanelLmapPinFadeState, fadeAlpha, 0);
OFFSET_ASSERT(fldPanelLmapPinFadeState, unk4, 4);
OFFSET_ASSERT(fldPanelLmapPinFadeState, ownerId, 444);

/// Size 0x24.
typedef struct fldPanelLmapRectA_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 alpha; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s32 color; ///< 0x18
    f32 scale; ///< 0x1C
    u8 isVisible; ///< 0x20
    u8 pad_21[3]; ///< 0x21
} fldPanelLmapRectA;
SIZE_ASSERT(fldPanelLmapRectA, 36);
OFFSET_ASSERT(fldPanelLmapRectA, posX, 0);
OFFSET_ASSERT(fldPanelLmapRectA, posY, 4);
OFFSET_ASSERT(fldPanelLmapRectA, alpha, 8);
OFFSET_ASSERT(fldPanelLmapRectA, unkc, 12);
OFFSET_ASSERT(fldPanelLmapRectA, color, 24);
OFFSET_ASSERT(fldPanelLmapRectA, scale, 28);
OFFSET_ASSERT(fldPanelLmapRectA, isVisible, 32);

/// Size 0x24.
typedef struct fldPanelLmapRectB_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 alpha; ///< 0x8
    u8 unkc[8]; ///< 0xC
    s32 blendMode; ///< 0x14
    u8 unk18[4]; ///< 0x18
    f32 scale; ///< 0x1C
    u8 isVisible; ///< 0x20
    u8 pad_21[3]; ///< 0x21
} fldPanelLmapRectB;
SIZE_ASSERT(fldPanelLmapRectB, 36);
OFFSET_ASSERT(fldPanelLmapRectB, posX, 0);
OFFSET_ASSERT(fldPanelLmapRectB, posY, 4);
OFFSET_ASSERT(fldPanelLmapRectB, alpha, 8);
OFFSET_ASSERT(fldPanelLmapRectB, unkc, 12);
OFFSET_ASSERT(fldPanelLmapRectB, blendMode, 20);
OFFSET_ASSERT(fldPanelLmapRectB, unk18, 24);
OFFSET_ASSERT(fldPanelLmapRectB, scale, 28);
OFFSET_ASSERT(fldPanelLmapRectB, isVisible, 32);

/// Size 0x24.
typedef struct fldPanelLmapRectC_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 alpha; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 tint; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 scale; ///< 0x1C
    u8 isVisible; ///< 0x20
    u8 pad_21[3]; ///< 0x21
} fldPanelLmapRectC;
SIZE_ASSERT(fldPanelLmapRectC, 36);
OFFSET_ASSERT(fldPanelLmapRectC, posX, 0);
OFFSET_ASSERT(fldPanelLmapRectC, posY, 4);
OFFSET_ASSERT(fldPanelLmapRectC, alpha, 8);
OFFSET_ASSERT(fldPanelLmapRectC, unkc, 12);
OFFSET_ASSERT(fldPanelLmapRectC, tint, 16);
OFFSET_ASSERT(fldPanelLmapRectC, unk14, 20);
OFFSET_ASSERT(fldPanelLmapRectC, scale, 28);
OFFSET_ASSERT(fldPanelLmapRectC, isVisible, 32);

/// Size 0x24.
typedef struct fldPanelLmapRectD_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 alpha; ///< 0x8
    u8 unkc[20]; ///< 0xC
    u8 isVisible; ///< 0x20
    u8 pad_21[3]; ///< 0x21
} fldPanelLmapRectD;
SIZE_ASSERT(fldPanelLmapRectD, 36);
OFFSET_ASSERT(fldPanelLmapRectD, posX, 0);
OFFSET_ASSERT(fldPanelLmapRectD, posY, 4);
OFFSET_ASSERT(fldPanelLmapRectD, alpha, 8);
OFFSET_ASSERT(fldPanelLmapRectD, unkc, 12);
OFFSET_ASSERT(fldPanelLmapRectD, isVisible, 32);

/// Size 0x28.
typedef struct fldPanelLmapSpriteColor_tag
{
    f32 ax; ///< 0x0
    f32 ay; ///< 0x4
    s32 az; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 bx; ///< 0x10
    f32 by; ///< 0x14
    s32 bz; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 tx; ///< 0x20
    f32 ty; ///< 0x24
} fldPanelLmapSpriteColor;
SIZE_ASSERT(fldPanelLmapSpriteColor, 40);
OFFSET_ASSERT(fldPanelLmapSpriteColor, ax, 0);
OFFSET_ASSERT(fldPanelLmapSpriteColor, ay, 4);
OFFSET_ASSERT(fldPanelLmapSpriteColor, az, 8);
OFFSET_ASSERT(fldPanelLmapSpriteColor, unkc, 12);
OFFSET_ASSERT(fldPanelLmapSpriteColor, bx, 16);
OFFSET_ASSERT(fldPanelLmapSpriteColor, by, 20);
OFFSET_ASSERT(fldPanelLmapSpriteColor, bz, 24);
OFFSET_ASSERT(fldPanelLmapSpriteColor, unk1c, 28);
OFFSET_ASSERT(fldPanelLmapSpriteColor, tx, 32);
OFFSET_ASSERT(fldPanelLmapSpriteColor, ty, 36);

/// Size 0xD4.
typedef struct fldPanelLmapSpriteParam_tag
{
    u8 unk0[192]; ///< 0x0
    f32 rotX; ///< 0xC0
    u8 unkc4[8]; ///< 0xC4
    f32 rotY; ///< 0xCC
    f32 rotZ; ///< 0xD0
} fldPanelLmapSpriteParam;
SIZE_ASSERT(fldPanelLmapSpriteParam, 212);
OFFSET_ASSERT(fldPanelLmapSpriteParam, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteParam, rotX, 192);
OFFSET_ASSERT(fldPanelLmapSpriteParam, unkc4, 196);
OFFSET_ASSERT(fldPanelLmapSpriteParam, rotY, 204);
OFFSET_ASSERT(fldPanelLmapSpriteParam, rotZ, 208);

/// Size 0x24.
typedef struct fldPanelLmapSpriteRect_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    fldPCDPosQuery pos; ///< 0x8
    s32 colorA; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s32 rectX; ///< 0x20
} fldPanelLmapSpriteRect;
SIZE_ASSERT(fldPanelLmapSpriteRect, 36);
OFFSET_ASSERT(fldPanelLmapSpriteRect, posX, 0);
OFFSET_ASSERT(fldPanelLmapSpriteRect, posY, 4);
OFFSET_ASSERT(fldPanelLmapSpriteRect, pos, 8);
OFFSET_ASSERT(fldPanelLmapSpriteRect, colorA, 20);
OFFSET_ASSERT(fldPanelLmapSpriteRect, unk18, 24);
OFFSET_ASSERT(fldPanelLmapSpriteRect, rectX, 32);

/// Size 0x14.
typedef struct fldPanelLmapSpriteSetAExtra_tag
{
    u8 unk0[16]; ///< 0x0
    s32 slotOffset; ///< 0x10
} fldPanelLmapSpriteSetAExtra;
SIZE_ASSERT(fldPanelLmapSpriteSetAExtra, 20);
OFFSET_ASSERT(fldPanelLmapSpriteSetAExtra, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteSetAExtra, slotOffset, 16);

/// Size 0x28.
typedef struct fldRoadmapDigitParam_tag
{
    f32 matD; ///< 0x0
    f32 matA; ///< 0x4
    u8 unk8[8]; ///< 0x8
    f32 matB; ///< 0x10
    f32 matC; ///< 0x14
    u8 unk18[8]; ///< 0x18
    f32 transX; ///< 0x20
    f32 transY; ///< 0x24
} fldRoadmapDigitParam;
SIZE_ASSERT(fldRoadmapDigitParam, 40);
OFFSET_ASSERT(fldRoadmapDigitParam, matD, 0);
OFFSET_ASSERT(fldRoadmapDigitParam, matA, 4);
OFFSET_ASSERT(fldRoadmapDigitParam, unk8, 8);
OFFSET_ASSERT(fldRoadmapDigitParam, matB, 16);
OFFSET_ASSERT(fldRoadmapDigitParam, matC, 20);
OFFSET_ASSERT(fldRoadmapDigitParam, unk18, 24);
OFFSET_ASSERT(fldRoadmapDigitParam, transX, 32);
OFFSET_ASSERT(fldRoadmapDigitParam, transY, 36);

/// Size 0x5040.
typedef struct fldPanelLmapSpriteSetA_tag
{
    u8 unk0[28]; ///< 0x0
    s32 state; ///< 0x1C
    u8 unk20[16]; ///< 0x20
    s16 spriteIdA; ///< 0x30
    s16 spriteIdB; ///< 0x32
    s16 spriteIdC; ///< 0x34
    s16 spriteIdD; ///< 0x36
    s16 spriteIdE; ///< 0x38
    s16 spriteIdF; ///< 0x3A
    s16 spriteIdG; ///< 0x3C
    s16 spriteIdH; ///< 0x3E
    s16 spriteIdI; ///< 0x40
    s16 spriteIdJ; ///< 0x42
    s16 spriteIdK; ///< 0x44
    s16 spriteIdL; ///< 0x46
    u8 unk48[2360]; ///< 0x48
    s64 pSprite; ///< 0x980
    u8 unk988[164]; ///< 0x988
    f32 startDelay; ///< 0xA2C
    u8 unka30[2340]; ///< 0xA30
    f32 alpha; ///< 0x1354
    u8 unk1358[356]; ///< 0x1358
    f32 timer; ///< 0x14BC
    f32 fadeOutTime; ///< 0x14C0
    f32 fadeInTime; ///< 0x14C4
    s8 isVisible; ///< 0x14C8
    u8 unk14c9[447]; ///< 0x14C9
    f32 fadeRatio; ///< 0x1688
    u8 unk168c[1128]; ///< 0x168C
    s32 flags; ///< 0x1AF4
    u8 unk1af8[13464]; ///< 0x1AF8
    fldRoadmapDigitParam digitParam; ///< 0x4F90
    u8 unk4fb8[68]; ///< 0x4FB8
    s32 slotIndex; ///< 0x4FFC
    s32 itemId; ///< 0x5000
    u8 unk5004[12]; ///< 0x5004
    s32 slotId; ///< 0x5010
    u8 unk5014[36]; ///< 0x5014
    fldPanelLmapSpriteSetAExtra *pExtra; ///< 0x5038
} fldPanelLmapSpriteSetA;
SIZE_ASSERT(fldPanelLmapSpriteSetA, 20544);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, state, 28);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, unk20, 32);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, spriteIdA, 48);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, spriteIdB, 50);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, spriteIdC, 52);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, spriteIdD, 54);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, spriteIdE, 56);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, spriteIdF, 58);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, spriteIdG, 60);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, spriteIdH, 62);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, spriteIdI, 64);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, spriteIdJ, 66);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, spriteIdK, 68);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, spriteIdL, 70);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, unk48, 72);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, pSprite, 2432);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, unk988, 2440);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, startDelay, 2604);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, alpha, 4948);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, timer, 5308);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, fadeOutTime, 5312);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, fadeInTime, 5316);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, isVisible, 5320);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, unk14c9, 5321);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, fadeRatio, 5768);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, flags, 6900);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, unk1af8, 6904);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, digitParam, 20368);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, unk4fb8, 20408);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, slotIndex, 20476);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, itemId, 20480);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, unk5004, 20484);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, slotId, 20496);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, unk5014, 20500);
OFFSET_ASSERT(fldPanelLmapSpriteSetA, pExtra, 20536);

/// Size 0x14.
typedef struct fldPanelLmapSpriteSetBExtra_tag
{
    u8 unk0[16]; ///< 0x0
    s32 slotOffset; ///< 0x10
} fldPanelLmapSpriteSetBExtra;
SIZE_ASSERT(fldPanelLmapSpriteSetBExtra, 20);
OFFSET_ASSERT(fldPanelLmapSpriteSetBExtra, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteSetBExtra, slotOffset, 16);

/// Size 0x5040.
typedef struct fldPanelLmapSpriteSetB_tag
{
    u8 unk0[28]; ///< 0x0
    s32 state; ///< 0x1C
    u8 unk20[16]; ///< 0x20
    s16 spriteIdA; ///< 0x30
    s16 spriteIdB; ///< 0x32
    s16 spriteIdC; ///< 0x34
    s16 spriteIdD; ///< 0x36
    s16 spriteIdE; ///< 0x38
    s16 spriteIdF; ///< 0x3A
    s16 spriteIdG; ///< 0x3C
    s16 spriteIdH; ///< 0x3E
    s16 spriteIdI; ///< 0x40
    s16 spriteIdJ; ///< 0x42
    s16 spriteIdK; ///< 0x44
    s16 spriteIdL; ///< 0x46
    u8 unk48[2360]; ///< 0x48
    s64 pSprite; ///< 0x980
    u8 unk988[68]; ///< 0x988
    s32 ownerId; ///< 0x9CC
    u8 unk9d0[92]; ///< 0x9D0
    f32 startDelay; ///< 0xA2C
    u8 unka30[2340]; ///< 0xA30
    f32 alpha; ///< 0x1354
    u8 unk1358[356]; ///< 0x1358
    f32 timer; ///< 0x14BC
    f32 fadeOutTime; ///< 0x14C0
    f32 fadeInTime; ///< 0x14C4
    s8 isVisible; ///< 0x14C8
    u8 unk14c9[447]; ///< 0x14C9
    f32 fadeRatio; ///< 0x1688
    u8 unk168c[1128]; ///< 0x168C
    s32 flags; ///< 0x1AF4
    u8 unk1af8[13148]; ///< 0x1AF8
    fldPanelLmapPinFadeState pinFade; ///< 0x4E54
    u8 unk5014[36]; ///< 0x5014
    fldPanelLmapSpriteSetBExtra *pExtra; ///< 0x5038
} fldPanelLmapSpriteSetB;
SIZE_ASSERT(fldPanelLmapSpriteSetB, 20544);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, state, 28);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, unk20, 32);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, spriteIdA, 48);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, spriteIdB, 50);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, spriteIdC, 52);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, spriteIdD, 54);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, spriteIdE, 56);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, spriteIdF, 58);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, spriteIdG, 60);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, spriteIdH, 62);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, spriteIdI, 64);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, spriteIdJ, 66);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, spriteIdK, 68);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, spriteIdL, 70);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, unk48, 72);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, pSprite, 2432);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, unk988, 2440);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, ownerId, 2508);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, unk9d0, 2512);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, startDelay, 2604);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, alpha, 4948);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, timer, 5308);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, fadeOutTime, 5312);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, fadeInTime, 5316);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, isVisible, 5320);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, unk14c9, 5321);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, fadeRatio, 5768);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, flags, 6900);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, unk1af8, 6904);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, pinFade, 20052);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, unk5014, 20500);
OFFSET_ASSERT(fldPanelLmapSpriteSetB, pExtra, 20536);

/// Size 0x14.
typedef struct fldPanelLmapSpriteSetCExtra_tag
{
    u8 unk0[16]; ///< 0x0
    s32 slotOffset; ///< 0x10
} fldPanelLmapSpriteSetCExtra;
SIZE_ASSERT(fldPanelLmapSpriteSetCExtra, 20);
OFFSET_ASSERT(fldPanelLmapSpriteSetCExtra, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteSetCExtra, slotOffset, 16);

/// Size 0x5048.
typedef struct fldPanelLmapSpriteSetC_tag
{
    u8 unk0[28]; ///< 0x0
    s32 state; ///< 0x1C
    u8 unk20[16]; ///< 0x20
    s16 idFirst; ///< 0x30
    s16 idSecond; ///< 0x32
    s16 idThird; ///< 0x34
    s16 idFourth; ///< 0x36
    s16 idFifth; ///< 0x38
    s16 idSixth; ///< 0x3A
    s16 idSeventh; ///< 0x3C
    s16 idEighth; ///< 0x3E
    s16 idNinth; ///< 0x40
    s16 idTenth; ///< 0x42
    s16 idEleventh; ///< 0x44
    s16 idTwelfth; ///< 0x46
    u8 unk48[2360]; ///< 0x48
    s64 pSprite; ///< 0x980
    u8 unk988[68]; ///< 0x988
    s32 curId; ///< 0x9CC
    u8 unk9d0[92]; ///< 0x9D0
    f32 baseY; ///< 0xA2C
    u8 unka30[2340]; ///< 0xA30
    f32 alphaScale; ///< 0x1354
    u8 unk1358[356]; ///< 0x1358
    f32 posY; ///< 0x14BC
    f32 marginY; ///< 0x14C0
    f32 gapY; ///< 0x14C4
    s8 isVisible; ///< 0x14C8
    u8 unk14c9[447]; ///< 0x14C9
    f32 fade; ///< 0x1688
    u8 unk168c[1128]; ///< 0x168C
    s32 flags; ///< 0x1AF4
    u8 unk1af8[13152]; ///< 0x1AF8
    f32 itemParam; ///< 0x4E58
    u8 unk4e5c[260]; ///< 0x4E5C
    fldPanelLmapSpriteColor spriteColor; ///< 0x4F60
    u8 unk4f88[120]; ///< 0x4F88
    s32 itemId; ///< 0x5000
    u8 unk5004[60]; ///< 0x5004
    fldPanelLmapSpriteSetCExtra *pExtra; ///< 0x5040
} fldPanelLmapSpriteSetC;
SIZE_ASSERT(fldPanelLmapSpriteSetC, 20552);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, state, 28);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, unk20, 32);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, idFirst, 48);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, idSecond, 50);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, idThird, 52);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, idFourth, 54);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, idFifth, 56);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, idSixth, 58);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, idSeventh, 60);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, idEighth, 62);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, idNinth, 64);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, idTenth, 66);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, idEleventh, 68);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, idTwelfth, 70);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, unk48, 72);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, pSprite, 2432);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, unk988, 2440);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, curId, 2508);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, unk9d0, 2512);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, baseY, 2604);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, alphaScale, 4948);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, posY, 5308);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, marginY, 5312);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, gapY, 5316);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, isVisible, 5320);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, unk14c9, 5321);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, fade, 5768);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, flags, 6900);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, unk1af8, 6904);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, itemParam, 20056);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, unk4e5c, 20060);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, spriteColor, 20320);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, unk4f88, 20360);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, itemId, 20480);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, unk5004, 20484);
OFFSET_ASSERT(fldPanelLmapSpriteSetC, pExtra, 20544);

/// Size 0x2C.
typedef struct fldPanelLmapSpriteTransform_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 posZ; ///< 0x8
    f32 height; ///< 0xC
    s32 scaleX; ///< 0x10
    s32 scaleY; ///< 0x14
    s32 scaleZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 rotX; ///< 0x20
    s32 rotY; ///< 0x24
    s32 rotZ; ///< 0x28
} fldPanelLmapSpriteTransform;
SIZE_ASSERT(fldPanelLmapSpriteTransform, 44);
OFFSET_ASSERT(fldPanelLmapSpriteTransform, posX, 0);
OFFSET_ASSERT(fldPanelLmapSpriteTransform, posY, 4);
OFFSET_ASSERT(fldPanelLmapSpriteTransform, posZ, 8);
OFFSET_ASSERT(fldPanelLmapSpriteTransform, height, 12);
OFFSET_ASSERT(fldPanelLmapSpriteTransform, scaleX, 16);
OFFSET_ASSERT(fldPanelLmapSpriteTransform, scaleY, 20);
OFFSET_ASSERT(fldPanelLmapSpriteTransform, scaleZ, 24);
OFFSET_ASSERT(fldPanelLmapSpriteTransform, unk1c, 28);
OFFSET_ASSERT(fldPanelLmapSpriteTransform, rotX, 32);
OFFSET_ASSERT(fldPanelLmapSpriteTransform, rotY, 36);
OFFSET_ASSERT(fldPanelLmapSpriteTransform, rotZ, 40);

/// Size 0x14.
typedef struct fldPanelLmapStateCell_tag
{
    u8 unk0[16]; ///< 0x0
    s32 index; ///< 0x10
} fldPanelLmapStateCell;
SIZE_ASSERT(fldPanelLmapStateCell, 20);
OFFSET_ASSERT(fldPanelLmapStateCell, unk0, 0);
OFFSET_ASSERT(fldPanelLmapStateCell, index, 16);

/// Size 0x14.
typedef struct fldPanelLmapStateMarker_tag
{
    s32 field_0; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s32 index; ///< 0x10
} fldPanelLmapStateMarker;
SIZE_ASSERT(fldPanelLmapStateMarker, 20);
OFFSET_ASSERT(fldPanelLmapStateMarker, field_0, 0);
OFFSET_ASSERT(fldPanelLmapStateMarker, unk4, 4);
OFFSET_ASSERT(fldPanelLmapStateMarker, index, 16);

/// Size 0x10.
typedef struct fldPanelLmapStateNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
} fldPanelLmapStateNode;
SIZE_ASSERT(fldPanelLmapStateNode, 16);
OFFSET_ASSERT(fldPanelLmapStateNode, unk0, 0);
OFFSET_ASSERT(fldPanelLmapStateNode, pTexture, 8);

/// Size 0x50A8.
typedef struct fldPanelLmapState_tag
{
    u8 unk0[20]; ///< 0x0
    f32 phase; ///< 0x14
    u8 unk18[4]; ///< 0x18
    s32 state; ///< 0x1C
    s16 unk20; ///< 0x20
    u8 unk22[6]; ///< 0x22
    s16 entryIndex; ///< 0x28
    u8 unk2a[6]; ///< 0x2A
    s16 unk30; ///< 0x30
    s16 unk32; ///< 0x32
    s16 unk34; ///< 0x34
    s16 unk36; ///< 0x36
    s16 unk38; ///< 0x38
    s16 unk3a; ///< 0x3A
    s16 unk3c; ///< 0x3C
    s16 unk3e; ///< 0x3E
    s16 unk40; ///< 0x40
    s16 unk42; ///< 0x42
    s16 unk44; ///< 0x44
    s16 unk46; ///< 0x46
    u8 unk48[2360]; ///< 0x48
    s64 pSprite; ///< 0x980
    u8 unk988[68]; ///< 0x988
    s32 curId; ///< 0x9CC
    u8 unk9d0[92]; ///< 0x9D0
    f32 baseY; ///< 0xA2C
    u8 unka30[2340]; ///< 0xA30
    f32 alphaScale; ///< 0x1354
    u8 unk1358[72]; ///< 0x1358
    f32 unk13a0; ///< 0x13A0
    f32 unk13a4; ///< 0x13A4
    f32 unk13a8; ///< 0x13A8
    u8 unk13ac[272]; ///< 0x13AC
    f32 posY; ///< 0x14BC
    f32 marginY; ///< 0x14C0
    f32 gapY; ///< 0x14C4
    s8 isVisible; ///< 0x14C8
    u8 unk14c9[447]; ///< 0x14C9
    f32 fade; ///< 0x1688
    u8 unk168c[36]; ///< 0x168C
    f32 unk16b0; ///< 0x16B0
    f32 unk16b4; ///< 0x16B4
    s32 unk16b8; ///< 0x16B8
    u8 unk16bc[24]; ///< 0x16BC
    f32 unk16d4; ///< 0x16D4
    f32 unk16d8; ///< 0x16D8
    s32 unk16dc; ///< 0x16DC
    u8 unk16e0[24]; ///< 0x16E0
    f32 unk16f8; ///< 0x16F8
    f32 unk16fc; ///< 0x16FC
    s32 unk1700; ///< 0x1700
    u8 unk1704[24]; ///< 0x1704
    f32 unk171c; ///< 0x171C
    f32 unk1720; ///< 0x1720
    s32 unk1724; ///< 0x1724
    u8 unk1728[24]; ///< 0x1728
    f32 unk1740; ///< 0x1740
    f32 unk1744; ///< 0x1744
    s32 unk1748; ///< 0x1748
    u8 unk174c[24]; ///< 0x174C
    f32 unk1764; ///< 0x1764
    u8 unk1768[8]; ///< 0x1768
    fldPanelLmapStateNode *pNode; ///< 0x1770
    f32 leftX; ///< 0x1778
    f32 topY; ///< 0x177C
    f32 baseX; ///< 0x1780
    f32 rightX; ///< 0x1784
    f32 bottomY; ///< 0x1788
    f32 minY; ///< 0x178C
    f32 centerX; ///< 0x1790
    f32 centerY; ///< 0x1794
    f32 minW; ///< 0x1798
    u8 unk179c[80]; ///< 0x179C
    f32 extraX; ///< 0x17EC
    u8 unk17f0[8]; ///< 0x17F0
    f32 extraY; ///< 0x17F8
    u8 unk17fc[8]; ///< 0x17FC
    f32 extraW; ///< 0x1804
    u8 unk1808[168]; ///< 0x1808
    f32 angle; ///< 0x18B0
    u8 unk18b4[12]; ///< 0x18B4
    f32 spacing; ///< 0x18C0
    u8 unk18c4[12]; ///< 0x18C4
    fldPanelLmapSpriteColor drawColor; ///< 0x18D0
    u8 unk18f8[12]; ///< 0x18F8
    s8 isActive; ///< 0x1904
    u8 unk1905[11]; ///< 0x1905
    s8 stateBits; ///< 0x1910
    u8 unk1911[191]; ///< 0x1911
    f32 unk19d0; ///< 0x19D0
    f32 unk19d4; ///< 0x19D4
    f32 unk19d8; ///< 0x19D8
    f32 unk19dc; ///< 0x19DC
    f32 unk19e0; ///< 0x19E0
    f32 unk19e4; ///< 0x19E4
    f32 unk19e8; ///< 0x19E8
    f32 unk19ec; ///< 0x19EC
    u8 unk19f0[192]; ///< 0x19F0
    fldPanelLmapSpriteColor iconColor; ///< 0x1AB0
    u8 unk1ad8[28]; ///< 0x1AD8
    s32 flags; ///< 0x1AF4
    s32 unk1af8; ///< 0x1AF8
    s32 unk1afc; ///< 0x1AFC
    u8 unk1b00[13144]; ///< 0x1B00
    f32 itemParam; ///< 0x4E58
    u8 unk4e5c[212]; ///< 0x4E5C
    fldPanelLmapSpriteTransform spriteTransform; ///< 0x4F30
    u8 unk4f5c[164]; ///< 0x4F5C
    s32 itemId; ///< 0x5000
    u8 unk5004[12]; ///< 0x5004
    fldNpcList_t npcList; ///< 0x5010
    u8 unk5018[32]; ///< 0x5018
    fldPanelLmapStateCell *pCell; ///< 0x5038
    fldPanelLmapStateMarker *pMarker; ///< 0x5040
    s64 unk5048; ///< 0x5048
    u8 unk5050[80]; ///< 0x5050
    s64 pColor; ///< 0x50A0
} fldPanelLmapState;
SIZE_ASSERT(fldPanelLmapState, 20648);
OFFSET_ASSERT(fldPanelLmapState, unk0, 0);
OFFSET_ASSERT(fldPanelLmapState, phase, 20);
OFFSET_ASSERT(fldPanelLmapState, unk18, 24);
OFFSET_ASSERT(fldPanelLmapState, state, 28);
OFFSET_ASSERT(fldPanelLmapState, unk20, 32);
OFFSET_ASSERT(fldPanelLmapState, unk22, 34);
OFFSET_ASSERT(fldPanelLmapState, entryIndex, 40);
OFFSET_ASSERT(fldPanelLmapState, unk2a, 42);
OFFSET_ASSERT(fldPanelLmapState, unk30, 48);
OFFSET_ASSERT(fldPanelLmapState, unk32, 50);
OFFSET_ASSERT(fldPanelLmapState, unk34, 52);
OFFSET_ASSERT(fldPanelLmapState, unk36, 54);
OFFSET_ASSERT(fldPanelLmapState, unk38, 56);
OFFSET_ASSERT(fldPanelLmapState, unk3a, 58);
OFFSET_ASSERT(fldPanelLmapState, unk3c, 60);
OFFSET_ASSERT(fldPanelLmapState, unk3e, 62);
OFFSET_ASSERT(fldPanelLmapState, unk40, 64);
OFFSET_ASSERT(fldPanelLmapState, unk42, 66);
OFFSET_ASSERT(fldPanelLmapState, unk44, 68);
OFFSET_ASSERT(fldPanelLmapState, unk46, 70);
OFFSET_ASSERT(fldPanelLmapState, unk48, 72);
OFFSET_ASSERT(fldPanelLmapState, pSprite, 2432);
OFFSET_ASSERT(fldPanelLmapState, unk988, 2440);
OFFSET_ASSERT(fldPanelLmapState, curId, 2508);
OFFSET_ASSERT(fldPanelLmapState, unk9d0, 2512);
OFFSET_ASSERT(fldPanelLmapState, baseY, 2604);
OFFSET_ASSERT(fldPanelLmapState, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapState, alphaScale, 4948);
OFFSET_ASSERT(fldPanelLmapState, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapState, unk13a0, 5024);
OFFSET_ASSERT(fldPanelLmapState, unk13a4, 5028);
OFFSET_ASSERT(fldPanelLmapState, unk13a8, 5032);
OFFSET_ASSERT(fldPanelLmapState, unk13ac, 5036);
OFFSET_ASSERT(fldPanelLmapState, posY, 5308);
OFFSET_ASSERT(fldPanelLmapState, marginY, 5312);
OFFSET_ASSERT(fldPanelLmapState, gapY, 5316);
OFFSET_ASSERT(fldPanelLmapState, isVisible, 5320);
OFFSET_ASSERT(fldPanelLmapState, unk14c9, 5321);
OFFSET_ASSERT(fldPanelLmapState, fade, 5768);
OFFSET_ASSERT(fldPanelLmapState, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapState, unk16b0, 5808);
OFFSET_ASSERT(fldPanelLmapState, unk16b4, 5812);
OFFSET_ASSERT(fldPanelLmapState, unk16b8, 5816);
OFFSET_ASSERT(fldPanelLmapState, unk16bc, 5820);
OFFSET_ASSERT(fldPanelLmapState, unk16d4, 5844);
OFFSET_ASSERT(fldPanelLmapState, unk16d8, 5848);
OFFSET_ASSERT(fldPanelLmapState, unk16dc, 5852);
OFFSET_ASSERT(fldPanelLmapState, unk16e0, 5856);
OFFSET_ASSERT(fldPanelLmapState, unk16f8, 5880);
OFFSET_ASSERT(fldPanelLmapState, unk16fc, 5884);
OFFSET_ASSERT(fldPanelLmapState, unk1700, 5888);
OFFSET_ASSERT(fldPanelLmapState, unk1704, 5892);
OFFSET_ASSERT(fldPanelLmapState, unk171c, 5916);
OFFSET_ASSERT(fldPanelLmapState, unk1720, 5920);
OFFSET_ASSERT(fldPanelLmapState, unk1724, 5924);
OFFSET_ASSERT(fldPanelLmapState, unk1728, 5928);
OFFSET_ASSERT(fldPanelLmapState, unk1740, 5952);
OFFSET_ASSERT(fldPanelLmapState, unk1744, 5956);
OFFSET_ASSERT(fldPanelLmapState, unk1748, 5960);
OFFSET_ASSERT(fldPanelLmapState, unk174c, 5964);
OFFSET_ASSERT(fldPanelLmapState, unk1764, 5988);
OFFSET_ASSERT(fldPanelLmapState, unk1768, 5992);
OFFSET_ASSERT(fldPanelLmapState, pNode, 6000);
OFFSET_ASSERT(fldPanelLmapState, leftX, 6008);
OFFSET_ASSERT(fldPanelLmapState, topY, 6012);
OFFSET_ASSERT(fldPanelLmapState, baseX, 6016);
OFFSET_ASSERT(fldPanelLmapState, rightX, 6020);
OFFSET_ASSERT(fldPanelLmapState, bottomY, 6024);
OFFSET_ASSERT(fldPanelLmapState, minY, 6028);
OFFSET_ASSERT(fldPanelLmapState, centerX, 6032);
OFFSET_ASSERT(fldPanelLmapState, centerY, 6036);
OFFSET_ASSERT(fldPanelLmapState, minW, 6040);
OFFSET_ASSERT(fldPanelLmapState, unk179c, 6044);
OFFSET_ASSERT(fldPanelLmapState, extraX, 6124);
OFFSET_ASSERT(fldPanelLmapState, unk17f0, 6128);
OFFSET_ASSERT(fldPanelLmapState, extraY, 6136);
OFFSET_ASSERT(fldPanelLmapState, unk17fc, 6140);
OFFSET_ASSERT(fldPanelLmapState, extraW, 6148);
OFFSET_ASSERT(fldPanelLmapState, unk1808, 6152);
OFFSET_ASSERT(fldPanelLmapState, angle, 6320);
OFFSET_ASSERT(fldPanelLmapState, unk18b4, 6324);
OFFSET_ASSERT(fldPanelLmapState, spacing, 6336);
OFFSET_ASSERT(fldPanelLmapState, unk18c4, 6340);
OFFSET_ASSERT(fldPanelLmapState, drawColor, 6352);
OFFSET_ASSERT(fldPanelLmapState, unk18f8, 6392);
OFFSET_ASSERT(fldPanelLmapState, isActive, 6404);
OFFSET_ASSERT(fldPanelLmapState, unk1905, 6405);
OFFSET_ASSERT(fldPanelLmapState, stateBits, 6416);
OFFSET_ASSERT(fldPanelLmapState, unk1911, 6417);
OFFSET_ASSERT(fldPanelLmapState, unk19d0, 6608);
OFFSET_ASSERT(fldPanelLmapState, unk19d4, 6612);
OFFSET_ASSERT(fldPanelLmapState, unk19d8, 6616);
OFFSET_ASSERT(fldPanelLmapState, unk19dc, 6620);
OFFSET_ASSERT(fldPanelLmapState, unk19e0, 6624);
OFFSET_ASSERT(fldPanelLmapState, unk19e4, 6628);
OFFSET_ASSERT(fldPanelLmapState, unk19e8, 6632);
OFFSET_ASSERT(fldPanelLmapState, unk19ec, 6636);
OFFSET_ASSERT(fldPanelLmapState, unk19f0, 6640);
OFFSET_ASSERT(fldPanelLmapState, iconColor, 6832);
OFFSET_ASSERT(fldPanelLmapState, unk1ad8, 6872);
OFFSET_ASSERT(fldPanelLmapState, flags, 6900);
OFFSET_ASSERT(fldPanelLmapState, unk1af8, 6904);
OFFSET_ASSERT(fldPanelLmapState, unk1afc, 6908);
OFFSET_ASSERT(fldPanelLmapState, unk1b00, 6912);
OFFSET_ASSERT(fldPanelLmapState, itemParam, 20056);
OFFSET_ASSERT(fldPanelLmapState, unk4e5c, 20060);
OFFSET_ASSERT(fldPanelLmapState, spriteTransform, 20272);
OFFSET_ASSERT(fldPanelLmapState, unk4f5c, 20316);
OFFSET_ASSERT(fldPanelLmapState, itemId, 20480);
OFFSET_ASSERT(fldPanelLmapState, unk5004, 20484);
OFFSET_ASSERT(fldPanelLmapState, npcList, 20496);
OFFSET_ASSERT(fldPanelLmapState, unk5018, 20504);
OFFSET_ASSERT(fldPanelLmapState, pCell, 20536);
OFFSET_ASSERT(fldPanelLmapState, pMarker, 20544);
OFFSET_ASSERT(fldPanelLmapState, unk5048, 20552);
OFFSET_ASSERT(fldPanelLmapState, unk5050, 20560);
OFFSET_ASSERT(fldPanelLmapState, pColor, 20640);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelLmapDrawMarkers(s64 a1, fldPanelLmapMarkerParam *a2);
void fldPanelLmapDrawMarkerSprite(fldPanelLmapSpriteSetA *a0, u32 a1, fldPair *a2, fldModelInfo *a3, fldPair *a4);
void fldPanelLmapDrawFlashQuad(fldPair *a0, u8 a1);
f32 fldPanelLmapDrawIconOutline(fldPanelLmapIconSetA *a0, s32 a1, fldPair *a2, fldPair *a3, u32 a4, s32 a5);
void fldPanelLmapDrawIconSprite(fldPanelLmapIconSetB *a0, s32 a1, fldPair *a2, f32 *a3, s32 a4);
f32 fldPanelLmapDrawIconPolygon(fldPanelLmapIconSetA *a0, s32 a1, fldPair *a2, fldPair *a3);
void fldPanelLmapDrawPinSprite(fldPanelLmapIconSetC *a0, s32 a1, f32 *a2, f32 *a3, s32 a4);
void fldPanelLmapDrawPinSpriteNoColor(fldPanelLmapIconSetC *a0, s32 a1, f32 *a2, f32 *a3);
void fldPanelLmapDrawPinOverlay(fldPanelLmapIconSetB *a0, s32 a1, fldPair *a2, f32 *a3);
void fldPanelLmapDrawSpriteRotate(sprWork_s *a0, s64 a1, s32 a2, fldPair *a3, fldPanelLmapSpriteColor *a4, fldPanelLmapSpriteParam *a5, u32 a6, char a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, char a15);
void fldPanelLmapDrawSpriteMatrix(sprWork_s *a0, s64 a1, s32 a2, fldPair *a3, fldPanelLmapSpriteColor *a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void fldPanelLmapDrawSprite(sprWork_s *a0, s64 a1, s32 a2, fldPanelLmapSpriteRect *a3, fldPanelLmapSpriteColor *a4, f32 a5, f32 a6, f32 a7, f32 a8);
void fldPanelLmapDrawCameraArea(fldPanelLmapCameraWork *a0, s32 a1, f32 *a2, char a3, f32 a4, f32 a5, f32 a6);
void fldPanelLmapDrawPinSpriteB(fldPanelLmapSpriteSetB *a0, u32 a1, f32 *a2, f32 *a3);
void fldPanelLmapDrawSpriteScaleMatrix(sprWork_s *a0, s64 a1, s32 a2, fldPair *a3, fldPanelLmapSpriteColor *a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fldPanelLmapDrawMarkerIcon(fldPanelLmapSpriteSetC *a0, s32 a1, f32 *a2, f32 a3);
void fldPanelLmapDrawMarkerCount(fldPanelLmapState *a0, s32 a1, f32 *a2, f32 a3);
void fldPanelLmapDrawSpriteScale(sprWork_s *a0, s64 a1, s32 a2, fldPair *a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void fldPanelLmapDrawNumber(fldPanelLmapState *a0, s32 a1, f32 *a2, f32 *a3, s32 a4, fldPanelLmapSpriteTransform *a5, char a6, f32 a7);
void fldPanelLmapDrawMaskedCursor(fldPanelLmapIconSetB *a0, fldPair *a1, f32 *a2, char a3);
void fldPanelLmapDrawFrame(s64 a0, fldPanelLmapFrameStyle *a1);
void fldPanelLmapDrawFrameBase(f32 *a0, fldPanelLmapRectA *a1);
void fldPanelLmapDrawNpcMarker(fldPanelLmapState *a0, fldPanelLmapRectB *a1);
void fldPanelLmapDrawTileStrip(s64 a0, fldPanelLmapRectC *a1);
void fldPanelLmapDrawNpcDial(fldPanelLmapState *a0, fldPanelLmapRectD *a1);
s64 fldPanelLmapDrawAreaName(fldPanelLmapState *a0, fldPCDPosQuery *a1, long double a2, long double a3, long double a4);
u64 fldPanelLmapDrawAreaText(fldPanelLmapState *a0, fldPCDPosQuery *a1);
void fldPanelLmapDrawFrameOutline(fldPanelLmapFrameWork *a0, s32 a1, fldPanelLmapFrameStyle *a2);
void fldPanelLmapFillScreenBlend(void);
void fldPanelLmapDrawQuadFeather(f32 *a1, s32 a2, char a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s32 fldPanelLmapGetNpcIconId(s64 a1, s64 a2);
s32 fldPanelLmapIsAreaFlagSet(s64 a1);
s32 fldPanelLmapIsAreaEventAvailable(s64 a1, s64 a2);
s64 fldPanelLmapDrawSpriteOffset(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6);
extern f32 fldPanelLmapMarkerPosTable[36] HIDDEN;
extern u32 fldPanelLmapColorTableA[6] HIDDEN;
extern u32 fldPanelLmapColorTableB[6] HIDDEN;
extern fldOutlineEntry fldPanelLmapCameraEdgeTable HIDDEN;
extern u32 fldPanelLmapIdTable[5] HIDDEN;
extern f32 fldPanelLmapMaskOffsetTable[3] HIDDEN;
extern f32 fldPanelLmapFrameTableA[9] HIDDEN;
extern f32 fldPanelLmapFrameTableB[9] HIDDEN;
extern f32 fldPanelLmapFrameTableC[9] HIDDEN;
extern f32 fldPanelLmapFrameTableD[9] HIDDEN;
extern fldLmapFrameOutline fldPanelLmapFrameOutlinePoints HIDDEN;
extern fldPanelTableEntry fldPanelLmapNpcFlagTable HIDDEN;
extern f32 fldPanelLmapTileQuads[40] HIDDEN;
extern f32 fldPanelLmapDialQuadA[8] HIDDEN;
extern f32 fldPanelLmapDialQuadB[8] HIDDEN;
extern f32 fldPanelLmapDialQuadC[8] HIDDEN;
extern f32 fldPanelLmapDialQuadD[8] HIDDEN;
extern f32 fldPanelLmapDialQuadE[8] HIDDEN;
extern f32 fldPanelLmapDialQuadF[8] HIDDEN;
extern u32 fldPanelLmapNpcIdRemapTable[15] HIDDEN;
#ifdef __cplusplus
}
#endif
