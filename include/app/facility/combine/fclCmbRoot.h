#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct fclCmbMiscSortEntry_tag
{
    s32 sortKey; ///< 0x0
    s32 sortValue; ///< 0x4
} fclCmbMiscSortEntry;
SIZE_ASSERT(fclCmbMiscSortEntry, 8);
OFFSET_ASSERT(fclCmbMiscSortEntry, sortKey, 0);
OFFSET_ASSERT(fclCmbMiscSortEntry, sortValue, 4);

/// Size 0x10.
typedef struct fclCmbPageCounter_tag
{
    s32 pageStart; ///< 0x0
    s32 pageIndex; ///< 0x4
    s32 pageTotal; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fclCmbPageCounter;
SIZE_ASSERT(fclCmbPageCounter, 16);
OFFSET_ASSERT(fclCmbPageCounter, pageStart, 0);
OFFSET_ASSERT(fclCmbPageCounter, pageIndex, 4);
OFFSET_ASSERT(fclCmbPageCounter, pageTotal, 8);
OFFSET_ASSERT(fclCmbPageCounter, unkc, 12);

/// Size 0x50.
typedef struct fclCmbPanelWork_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pListA; ///< 0x18
    s64 pListB; ///< 0x20
    u8 unk28[24]; ///< 0x28
    s64 pListC; ///< 0x40
    s64 pListD; ///< 0x48
} fclCmbPanelWork;
SIZE_ASSERT(fclCmbPanelWork, 80);
OFFSET_ASSERT(fclCmbPanelWork, unk0, 0);
OFFSET_ASSERT(fclCmbPanelWork, pListA, 24);
OFFSET_ASSERT(fclCmbPanelWork, pListB, 32);
OFFSET_ASSERT(fclCmbPanelWork, unk28, 40);
OFFSET_ASSERT(fclCmbPanelWork, pListC, 64);
OFFSET_ASSERT(fclCmbPanelWork, pListD, 72);

/// Size 0x28.
typedef struct fclCmbPoolObject_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    s64 pFirst; ///< 0x10
    s64 pLast; ///< 0x18
    s64 pFree; ///< 0x20
} fclCmbPoolObject;
SIZE_ASSERT(fclCmbPoolObject, 40);
OFFSET_ASSERT(fclCmbPoolObject, pVtbl, 0);
OFFSET_ASSERT(fclCmbPoolObject, pAllocator, 8);
OFFSET_ASSERT(fclCmbPoolObject, pFirst, 16);
OFFSET_ASSERT(fclCmbPoolObject, pLast, 24);
OFFSET_ASSERT(fclCmbPoolObject, pFree, 32);

/// Size 0x24.
typedef struct fclCmbRootCursorFadePair_tag
{
    u8 unk0[8]; ///< 0x0
    f32 offsetX; ///< 0x8
    f32 offsetY; ///< 0xC
    u8 unk10[16]; ///< 0x10
    f32 fadeScale; ///< 0x20
} fclCmbRootCursorFadePair;
SIZE_ASSERT(fclCmbRootCursorFadePair, 36);
OFFSET_ASSERT(fclCmbRootCursorFadePair, unk0, 0);
OFFSET_ASSERT(fclCmbRootCursorFadePair, offsetX, 8);
OFFSET_ASSERT(fclCmbRootCursorFadePair, offsetY, 12);
OFFSET_ASSERT(fclCmbRootCursorFadePair, unk10, 16);
OFFSET_ASSERT(fclCmbRootCursorFadePair, fadeScale, 32);

/// Size 0x38.
typedef struct fclCmbRootCursorParam_tag
{
    s32 index; ///< 0x0
    s32 lastIndex; ///< 0x4
    f32 startX; ///< 0x8
    f32 startY; ///< 0xC
    f32 endX; ///< 0x10
    f32 endY; ///< 0x14
    s32 enabled; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    fclCmbRootCursorFadePair *pFadePair; ///< 0x20
    s64 pFadeRef; ///< 0x28
    s64 pFadeRefSub; ///< 0x30
} fclCmbRootCursorParam;
SIZE_ASSERT(fclCmbRootCursorParam, 56);
OFFSET_ASSERT(fclCmbRootCursorParam, index, 0);
OFFSET_ASSERT(fclCmbRootCursorParam, lastIndex, 4);
OFFSET_ASSERT(fclCmbRootCursorParam, startX, 8);
OFFSET_ASSERT(fclCmbRootCursorParam, startY, 12);
OFFSET_ASSERT(fclCmbRootCursorParam, endX, 16);
OFFSET_ASSERT(fclCmbRootCursorParam, endY, 20);
OFFSET_ASSERT(fclCmbRootCursorParam, enabled, 24);
OFFSET_ASSERT(fclCmbRootCursorParam, unk1c, 28);
OFFSET_ASSERT(fclCmbRootCursorParam, pFadePair, 32);
OFFSET_ASSERT(fclCmbRootCursorParam, pFadeRef, 40);
OFFSET_ASSERT(fclCmbRootCursorParam, pFadeRefSub, 48);

/// Size 0xC.
typedef union fclCmbRootEffectNarrow_tag
{
    u8 b[12]; ///< 0x0
    s32 w[3]; ///< 0x0
    f32 f[3]; ///< 0x0
} fclCmbRootEffectNarrow;
SIZE_ASSERT(fclCmbRootEffectNarrow, 12);
OFFSET_ASSERT(fclCmbRootEffectNarrow, b, 0);
OFFSET_ASSERT(fclCmbRootEffectNarrow, w, 0);
OFFSET_ASSERT(fclCmbRootEffectNarrow, f, 0);

/// Size 0x2C.
typedef union fclCmbRootEffectWide_tag
{
    u8 b[44]; ///< 0x0
    s32 w[11]; ///< 0x0
    f32 f[11]; ///< 0x0
} fclCmbRootEffectWide;
SIZE_ASSERT(fclCmbRootEffectWide, 44);
OFFSET_ASSERT(fclCmbRootEffectWide, b, 0);
OFFSET_ASSERT(fclCmbRootEffectWide, w, 0);
OFFSET_ASSERT(fclCmbRootEffectWide, f, 0);

/// Size 0x130.
typedef struct fclCmbRootEffectWork_tag
{
    s32 colorIdx; ///< 0x0
    s32 colorSub; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s64 pFadeA; ///< 0x10
    s64 pFadeB; ///< 0x18
    s32 targetMode; ///< 0x20
    fclCmbRootEffectWide wideParam; ///< 0x24
    f32 posX; ///< 0x50
    f32 posY; ///< 0x54
    f32 posZ; ///< 0x58
    fclCmbRootEffectNarrow narrowParam; ///< 0x5C
    f32 alpha; ///< 0x68
    u8 unk6c[44]; ///< 0x6C
    f32 pointAX; ///< 0x98
    f32 pointAY; ///< 0x9C
    u8 unka0[24]; ///< 0xA0
    f32 pointBX; ///< 0xB8
    f32 pointBY; ///< 0xBC
    u8 unkc0[24]; ///< 0xC0
    f32 pointCX; ///< 0xD8
    f32 pointCY; ///< 0xDC
    u8 unke0[24]; ///< 0xE0
    f32 pointDX; ///< 0xF8
    f32 pointDY; ///< 0xFC
    u8 unk100[40]; ///< 0x100
    f32 particleTimer; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
} fclCmbRootEffectWork;
SIZE_ASSERT(fclCmbRootEffectWork, 304);
OFFSET_ASSERT(fclCmbRootEffectWork, colorIdx, 0);
OFFSET_ASSERT(fclCmbRootEffectWork, colorSub, 4);
OFFSET_ASSERT(fclCmbRootEffectWork, unk8, 8);
OFFSET_ASSERT(fclCmbRootEffectWork, pFadeA, 16);
OFFSET_ASSERT(fclCmbRootEffectWork, pFadeB, 24);
OFFSET_ASSERT(fclCmbRootEffectWork, targetMode, 32);
OFFSET_ASSERT(fclCmbRootEffectWork, wideParam, 36);
OFFSET_ASSERT(fclCmbRootEffectWork, posX, 80);
OFFSET_ASSERT(fclCmbRootEffectWork, posY, 84);
OFFSET_ASSERT(fclCmbRootEffectWork, posZ, 88);
OFFSET_ASSERT(fclCmbRootEffectWork, narrowParam, 92);
OFFSET_ASSERT(fclCmbRootEffectWork, alpha, 104);
OFFSET_ASSERT(fclCmbRootEffectWork, unk6c, 108);
OFFSET_ASSERT(fclCmbRootEffectWork, pointAX, 152);
OFFSET_ASSERT(fclCmbRootEffectWork, pointAY, 156);
OFFSET_ASSERT(fclCmbRootEffectWork, unka0, 160);
OFFSET_ASSERT(fclCmbRootEffectWork, pointBX, 184);
OFFSET_ASSERT(fclCmbRootEffectWork, pointBY, 188);
OFFSET_ASSERT(fclCmbRootEffectWork, unkc0, 192);
OFFSET_ASSERT(fclCmbRootEffectWork, pointCX, 216);
OFFSET_ASSERT(fclCmbRootEffectWork, pointCY, 220);
OFFSET_ASSERT(fclCmbRootEffectWork, unke0, 224);
OFFSET_ASSERT(fclCmbRootEffectWork, pointDX, 248);
OFFSET_ASSERT(fclCmbRootEffectWork, pointDY, 252);
OFFSET_ASSERT(fclCmbRootEffectWork, unk100, 256);
OFFSET_ASSERT(fclCmbRootEffectWork, particleTimer, 296);
OFFSET_ASSERT(fclCmbRootEffectWork, unk12c, 300);

/// Size 0x28.
typedef struct fclCmbRootItemLabel_tag
{
    s32 itemId; ///< 0x0
    u8 unk4[4]; ///< 0x4
    u8 showAlt; ///< 0x8
    u8 unk9[28]; ///< 0x9
    u8 isActive; ///< 0x25
    u8 unk26[2]; ///< 0x26
} fclCmbRootItemLabel;
SIZE_ASSERT(fclCmbRootItemLabel, 40);
OFFSET_ASSERT(fclCmbRootItemLabel, itemId, 0);
OFFSET_ASSERT(fclCmbRootItemLabel, unk4, 4);
OFFSET_ASSERT(fclCmbRootItemLabel, showAlt, 8);
OFFSET_ASSERT(fclCmbRootItemLabel, unk9, 9);
OFFSET_ASSERT(fclCmbRootItemLabel, isActive, 37);
OFFSET_ASSERT(fclCmbRootItemLabel, unk26, 38);

/// Size 0x54.
typedef struct fclCmbRootLine_tag
{
    s32 flags; ///< 0x0
    f32 startX; ///< 0x4
    f32 startY; ///< 0x8
    f32 angle; ///< 0xC
    f32 offsetX; ///< 0x10
    f32 offsetY; ///< 0x14
    u8 unk18[16]; ///< 0x18
    s32 endFlags; ///< 0x28
    f32 endX; ///< 0x2C
    f32 endY; ///< 0x30
    f32 endAngle; ///< 0x34
    f32 lenX; ///< 0x38
    f32 lenY; ///< 0x3C
    u8 unk40[16]; ///< 0x40
    s32 level; ///< 0x50
} fclCmbRootLine;
SIZE_ASSERT(fclCmbRootLine, 84);
OFFSET_ASSERT(fclCmbRootLine, flags, 0);
OFFSET_ASSERT(fclCmbRootLine, startX, 4);
OFFSET_ASSERT(fclCmbRootLine, startY, 8);
OFFSET_ASSERT(fclCmbRootLine, angle, 12);
OFFSET_ASSERT(fclCmbRootLine, offsetX, 16);
OFFSET_ASSERT(fclCmbRootLine, offsetY, 20);
OFFSET_ASSERT(fclCmbRootLine, unk18, 24);
OFFSET_ASSERT(fclCmbRootLine, endFlags, 40);
OFFSET_ASSERT(fclCmbRootLine, endX, 44);
OFFSET_ASSERT(fclCmbRootLine, endY, 48);
OFFSET_ASSERT(fclCmbRootLine, endAngle, 52);
OFFSET_ASSERT(fclCmbRootLine, lenX, 56);
OFFSET_ASSERT(fclCmbRootLine, lenY, 60);
OFFSET_ASSERT(fclCmbRootLine, unk40, 64);
OFFSET_ASSERT(fclCmbRootLine, level, 80);

/// Size 0x3D0.
typedef struct fclCmbRootLists_tag
{
    u8 unk0[960]; ///< 0x0
    s64 pListMain; ///< 0x3C0
    s64 pListSub; ///< 0x3C8
} fclCmbRootLists;
SIZE_ASSERT(fclCmbRootLists, 976);
OFFSET_ASSERT(fclCmbRootLists, unk0, 0);
OFFSET_ASSERT(fclCmbRootLists, pListMain, 960);
OFFSET_ASSERT(fclCmbRootLists, pListSub, 968);

/// Size 0x60.
typedef struct fclCmbRootMaskQuadParam_tag
{
    u8 unk0[60]; ///< 0x0
    f32 angle; ///< 0x3C
    u8 unk40[16]; ///< 0x40
    f32 posX; ///< 0x50
    f32 posY; ///< 0x54
    f32 scale; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} fclCmbRootMaskQuadParam;
SIZE_ASSERT(fclCmbRootMaskQuadParam, 96);
OFFSET_ASSERT(fclCmbRootMaskQuadParam, unk0, 0);
OFFSET_ASSERT(fclCmbRootMaskQuadParam, angle, 60);
OFFSET_ASSERT(fclCmbRootMaskQuadParam, unk40, 64);
OFFSET_ASSERT(fclCmbRootMaskQuadParam, posX, 80);
OFFSET_ASSERT(fclCmbRootMaskQuadParam, posY, 84);
OFFSET_ASSERT(fclCmbRootMaskQuadParam, scale, 88);
OFFSET_ASSERT(fclCmbRootMaskQuadParam, unk5c, 92);

/// Size 0x100.
typedef struct fclCmbRootMoverPosInput_tag
{
    s32 index; ///< 0x0
    u8 unk4[148]; ///< 0x4
    f32 pivotX; ///< 0x98
    f32 pivotY; ///< 0x9C
    u8 unka0[24]; ///< 0xA0
    f32 offsetX; ///< 0xB8
    f32 offsetY; ///< 0xBC
    u8 unkc0[24]; ///< 0xC0
    f32 anchorX; ///< 0xD8
    f32 anchorY; ///< 0xDC
    u8 unke0[24]; ///< 0xE0
    f32 cropX; ///< 0xF8
    f32 cropY; ///< 0xFC
} fclCmbRootMoverPosInput;
SIZE_ASSERT(fclCmbRootMoverPosInput, 256);
OFFSET_ASSERT(fclCmbRootMoverPosInput, index, 0);
OFFSET_ASSERT(fclCmbRootMoverPosInput, unk4, 4);
OFFSET_ASSERT(fclCmbRootMoverPosInput, pivotX, 152);
OFFSET_ASSERT(fclCmbRootMoverPosInput, pivotY, 156);
OFFSET_ASSERT(fclCmbRootMoverPosInput, unka0, 160);
OFFSET_ASSERT(fclCmbRootMoverPosInput, offsetX, 184);
OFFSET_ASSERT(fclCmbRootMoverPosInput, offsetY, 188);
OFFSET_ASSERT(fclCmbRootMoverPosInput, unkc0, 192);
OFFSET_ASSERT(fclCmbRootMoverPosInput, anchorX, 216);
OFFSET_ASSERT(fclCmbRootMoverPosInput, anchorY, 220);
OFFSET_ASSERT(fclCmbRootMoverPosInput, unke0, 224);
OFFSET_ASSERT(fclCmbRootMoverPosInput, cropX, 248);
OFFSET_ASSERT(fclCmbRootMoverPosInput, cropY, 252);

/// Size 0x98.
typedef struct fclCmbRootPersonaDrawInfo_tag
{
    u8 personaId[4]; ///< 0x0
    s32 level; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 drawMode; ///< 0xC
    u8 unk10[16]; ///< 0x10
    u8 slotNo; ///< 0x20
    u8 unk22[2]; ///< 0x21
    u8 unk24; ///< 0x23
    s8 isRegistered; ///< 0x24
    s8 isSelected; ///< 0x25
    u8 unk28; ///< 0x26
    u8 unk29[1]; ///< 0x27
    f32 offsetX; ///< 0x28
    f32 offsetY; ///< 0x2C
    sprWork_s *pSprite; ///< 0x30
    s64 scale; ///< 0x38
    f32 posX; ///< 0x40
    f32 posY; ///< 0x44
    f32 rotate; ///< 0x48
    u8 unk4c[2]; ///< 0x4C
    u8 unk50; ///< 0x4E
    u8 unk51[63]; ///< 0x4F
    u8 unk90; ///< 0x8E
    u8 unk91[1]; ///< 0x8F
    f32 alpha; ///< 0x90
    u8 unk94[2]; ///< 0x94
    u8 pad_96[2]; ///< 0x96
} fclCmbRootPersonaDrawInfo;
SIZE_ASSERT(fclCmbRootPersonaDrawInfo, 152);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, personaId, 0);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, level, 4);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, unk8, 8);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, drawMode, 12);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, unk10, 16);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, slotNo, 32);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, unk22, 33);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, unk24, 35);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, isRegistered, 36);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, isSelected, 37);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, unk28, 38);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, unk29, 39);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, offsetX, 40);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, offsetY, 44);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, pSprite, 48);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, scale, 56);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, posX, 64);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, posY, 68);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, rotate, 72);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, unk4c, 76);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, unk50, 78);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, unk51, 79);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, unk90, 142);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, unk91, 143);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, alpha, 144);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo, unk94, 148);

/// Size 0x20.
typedef struct fclCmbRootQuadOffset_tag
{
    f32 baseOffset; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 posZ; ///< 0xC
    f32 scaleX; ///< 0x10
    f32 scaleY; ///< 0x14
    f32 scaleZ; ///< 0x18
    f32 alpha; ///< 0x1C
} fclCmbRootQuadOffset;
SIZE_ASSERT(fclCmbRootQuadOffset, 32);
OFFSET_ASSERT(fclCmbRootQuadOffset, baseOffset, 0);
OFFSET_ASSERT(fclCmbRootQuadOffset, posX, 4);
OFFSET_ASSERT(fclCmbRootQuadOffset, posY, 8);
OFFSET_ASSERT(fclCmbRootQuadOffset, posZ, 12);
OFFSET_ASSERT(fclCmbRootQuadOffset, scaleX, 16);
OFFSET_ASSERT(fclCmbRootQuadOffset, scaleY, 20);
OFFSET_ASSERT(fclCmbRootQuadOffset, scaleZ, 24);
OFFSET_ASSERT(fclCmbRootQuadOffset, alpha, 28);

/// Size 0x60.
typedef struct fclCmbRootSlotDrawParam_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 width; ///< 0x8
    f32 height; ///< 0xC
    f32 originX; ///< 0x10
    f32 originY; ///< 0x14
    s32 brightness; ///< 0x18
    s32 layer; ///< 0x1C
    s64 pSpr; ///< 0x20
    s32 texId; ///< 0x28
    s32 drawFlags; ///< 0x2C
    u8 unk30[24]; ///< 0x30
    f32 angle; ///< 0x48
    u8 unk4c[12]; ///< 0x4C
    s32 blendMode; ///< 0x58
    u8 pad_5c[4]; ///< 0x5C
} fclCmbRootSlotDrawParam;
SIZE_ASSERT(fclCmbRootSlotDrawParam, 96);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, posX, 0);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, posY, 4);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, width, 8);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, height, 12);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, originX, 16);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, originY, 20);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, brightness, 24);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, layer, 28);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, pSpr, 32);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, texId, 40);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, drawFlags, 44);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, unk30, 48);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, angle, 72);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, unk4c, 76);
OFFSET_ASSERT(fclCmbRootSlotDrawParam, blendMode, 88);

/// Size 0x3D8.
typedef struct fclCmbRootSlot_tag
{
    u8 flags; ///< 0x0
    u8 pad_1[3]; ///< 0x1
    s32 slotType; ///< 0x4
    u8 unk8[20]; ///< 0x8
    f32 alpha; ///< 0x1C
    f32 activeBits; ///< 0x20
    u8 isActive; ///< 0x24
    u8 unk25[3]; ///< 0x25
    s32 selectedId; ///< 0x28
    u8 unk2c[100]; ///< 0x2C
    u8 unk90; ///< 0x90
    u8 unk91[335]; ///< 0x91
    s64 unk1e0; ///< 0x1E0
    s64 unk1e8; ///< 0x1E8
    u8 unk1f0[464]; ///< 0x1F0
    s64 pDraw; ///< 0x3C0
    u8 unk3c8[8]; ///< 0x3C8
    f32 blinkTimer; ///< 0x3D0
    f32 pulseTimer; ///< 0x3D4
} fclCmbRootSlot;
SIZE_ASSERT(fclCmbRootSlot, 984);
OFFSET_ASSERT(fclCmbRootSlot, flags, 0);
OFFSET_ASSERT(fclCmbRootSlot, slotType, 4);
OFFSET_ASSERT(fclCmbRootSlot, unk8, 8);
OFFSET_ASSERT(fclCmbRootSlot, alpha, 28);
OFFSET_ASSERT(fclCmbRootSlot, activeBits, 32);
OFFSET_ASSERT(fclCmbRootSlot, isActive, 36);
OFFSET_ASSERT(fclCmbRootSlot, unk25, 37);
OFFSET_ASSERT(fclCmbRootSlot, selectedId, 40);
OFFSET_ASSERT(fclCmbRootSlot, unk2c, 44);
OFFSET_ASSERT(fclCmbRootSlot, unk90, 144);
OFFSET_ASSERT(fclCmbRootSlot, unk91, 145);
OFFSET_ASSERT(fclCmbRootSlot, unk1e0, 480);
OFFSET_ASSERT(fclCmbRootSlot, unk1e8, 488);
OFFSET_ASSERT(fclCmbRootSlot, unk1f0, 496);
OFFSET_ASSERT(fclCmbRootSlot, pDraw, 960);
OFFSET_ASSERT(fclCmbRootSlot, unk3c8, 968);
OFFSET_ASSERT(fclCmbRootSlot, blinkTimer, 976);
OFFSET_ASSERT(fclCmbRootSlot, pulseTimer, 980);

/// Size 0x68.
typedef struct fclCmbSelectWork_tag
{
    u8 unk0[32]; ///< 0x0
    s32 posX; ///< 0x20
    s32 posY; ///< 0x24
    s32 scrollPos; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pItem; ///< 0x30
    s32 itemIdx; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s64 pTarget; ///< 0x40
    s32 targetIdx; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s64 pResult; ///< 0x50
    s32 resultIdx; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s32 mode; ///< 0x60
    u8 pad_64[4]; ///< 0x64
} fclCmbSelectWork;
SIZE_ASSERT(fclCmbSelectWork, 104);
OFFSET_ASSERT(fclCmbSelectWork, unk0, 0);
OFFSET_ASSERT(fclCmbSelectWork, posX, 32);
OFFSET_ASSERT(fclCmbSelectWork, posY, 36);
OFFSET_ASSERT(fclCmbSelectWork, scrollPos, 40);
OFFSET_ASSERT(fclCmbSelectWork, unk2c, 44);
OFFSET_ASSERT(fclCmbSelectWork, pItem, 48);
OFFSET_ASSERT(fclCmbSelectWork, itemIdx, 56);
OFFSET_ASSERT(fclCmbSelectWork, unk3c, 60);
OFFSET_ASSERT(fclCmbSelectWork, pTarget, 64);
OFFSET_ASSERT(fclCmbSelectWork, targetIdx, 72);
OFFSET_ASSERT(fclCmbSelectWork, unk4c, 76);
OFFSET_ASSERT(fclCmbSelectWork, pResult, 80);
OFFSET_ASSERT(fclCmbSelectWork, resultIdx, 88);
OFFSET_ASSERT(fclCmbSelectWork, unk5c, 92);
OFFSET_ASSERT(fclCmbSelectWork, mode, 96);

/// Size 0x18.
typedef struct fclCmbTopListRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pList; ///< 0x10
} fclCmbTopListRef;
SIZE_ASSERT(fclCmbTopListRef, 24);
OFFSET_ASSERT(fclCmbTopListRef, unk0, 0);
OFFSET_ASSERT(fclCmbTopListRef, pList, 16);

#ifdef __cplusplus
/// Size 0x8.
class fclKeyHelpAllocator_tag
{
public:
    virtual ~fclKeyHelpAllocator_tag();
};
SIZE_ASSERT(fclKeyHelpAllocator, 8);
#endif

/// Size 0x20.
typedef struct fclKeyHelpIconList_tag
{
    u16 *pIcons; ///< 0x0
    s64 count; ///< 0x8
    s32 currentIndex; ///< 0x10
    u8 unk14[4]; ///< 0x14
#ifdef __cplusplus
    fclKeyHelpAllocator *pAllocator; ///< 0x18
#else
    void *pAllocator; ///< 0x18
#endif
} fclKeyHelpIconList;
SIZE_ASSERT(fclKeyHelpIconList, 32);
OFFSET_ASSERT(fclKeyHelpIconList, pIcons, 0);
OFFSET_ASSERT(fclKeyHelpIconList, count, 8);
OFFSET_ASSERT(fclKeyHelpIconList, currentIndex, 16);
OFFSET_ASSERT(fclKeyHelpIconList, unk14, 20);
OFFSET_ASSERT(fclKeyHelpIconList, pAllocator, 24);

/// Size 0x2C.
typedef struct fclLowSpreadFrameAnim_tag
{
    s32 startIndex; ///< 0x0
    s32 endIndex; ///< 0x4
    f32 offsetX; ///< 0x8
    f32 offsetY; ///< 0xC
    f32 speedX; ///< 0x10
    f32 speedY; ///< 0x14
    f32 accelX; ///< 0x18
    f32 accelY; ///< 0x1C
    f32 posX; ///< 0x20
    f32 posY; ///< 0x24
    f32 blendRate; ///< 0x28
} fclLowSpreadFrameAnim;
SIZE_ASSERT(fclLowSpreadFrameAnim, 44);
OFFSET_ASSERT(fclLowSpreadFrameAnim, startIndex, 0);
OFFSET_ASSERT(fclLowSpreadFrameAnim, endIndex, 4);
OFFSET_ASSERT(fclLowSpreadFrameAnim, offsetX, 8);
OFFSET_ASSERT(fclLowSpreadFrameAnim, offsetY, 12);
OFFSET_ASSERT(fclLowSpreadFrameAnim, speedX, 16);
OFFSET_ASSERT(fclLowSpreadFrameAnim, speedY, 20);
OFFSET_ASSERT(fclLowSpreadFrameAnim, accelX, 24);
OFFSET_ASSERT(fclLowSpreadFrameAnim, accelY, 28);
OFFSET_ASSERT(fclLowSpreadFrameAnim, posX, 32);
OFFSET_ASSERT(fclLowSpreadFrameAnim, posY, 36);
OFFSET_ASSERT(fclLowSpreadFrameAnim, blendRate, 40);

/// Size 0x14.
typedef struct fclMenuInputSlot_tag
{
    u8 unk0[16]; ///< 0x0
    f32 unk10; ///< 0x10
} fclMenuInputSlot;
SIZE_ASSERT(fclMenuInputSlot, 20);
OFFSET_ASSERT(fclMenuInputSlot, unk0, 0);
OFFSET_ASSERT(fclMenuInputSlot, unk10, 16);

/// Size 0x3D8.
typedef struct fclMenuInputWork_tag
{
    s32 flags; ///< 0x0
    s32 unk4; ///< 0x4
    u8 unk8[20]; ///< 0x8
    f32 unk1c; ///< 0x1C
    s32 unk20; ///< 0x20
    u8 unk24; ///< 0x24
    u8 unk25[3]; ///< 0x25
    s32 selectState; ///< 0x28
    u8 unk2c[916]; ///< 0x2C
    fclMenuInputSlot *pSlots; ///< 0x3C0
    s64 pSlotList; ///< 0x3C8
    u8 unk3d0[8]; ///< 0x3D0
} fclMenuInputWork;
SIZE_ASSERT(fclMenuInputWork, 984);
OFFSET_ASSERT(fclMenuInputWork, flags, 0);
OFFSET_ASSERT(fclMenuInputWork, unk4, 4);
OFFSET_ASSERT(fclMenuInputWork, unk8, 8);
OFFSET_ASSERT(fclMenuInputWork, unk1c, 28);
OFFSET_ASSERT(fclMenuInputWork, unk20, 32);
OFFSET_ASSERT(fclMenuInputWork, unk24, 36);
OFFSET_ASSERT(fclMenuInputWork, unk25, 37);
OFFSET_ASSERT(fclMenuInputWork, selectState, 40);
OFFSET_ASSERT(fclMenuInputWork, unk2c, 44);
OFFSET_ASSERT(fclMenuInputWork, pSlots, 960);
OFFSET_ASSERT(fclMenuInputWork, pSlotList, 968);
OFFSET_ASSERT(fclMenuInputWork, unk3d0, 976);

/// Size 0x20.
typedef struct fclShopItemDrawWork_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 frame; ///< 0x8
    u8 unkc[8]; ///< 0xC
    f32 alpha; ///< 0x14
    f32 fadeOut; ///< 0x18
    f32 fadeIn; ///< 0x1C
} fclShopItemDrawWork;
SIZE_ASSERT(fclShopItemDrawWork, 32);
OFFSET_ASSERT(fclShopItemDrawWork, flags, 0);
OFFSET_ASSERT(fclShopItemDrawWork, unk4, 4);
OFFSET_ASSERT(fclShopItemDrawWork, frame, 8);
OFFSET_ASSERT(fclShopItemDrawWork, unkc, 12);
OFFSET_ASSERT(fclShopItemDrawWork, alpha, 20);
OFFSET_ASSERT(fclShopItemDrawWork, fadeOut, 24);
OFFSET_ASSERT(fclShopItemDrawWork, fadeIn, 28);

/// Size 0x20.
typedef struct fldCmbSprite_tag
{
    s32 flags; ///< 0x0
    s32 mode; ///< 0x4
    s32 step; ///< 0x8
    s32 prevMode; ///< 0xC
    s32 nextMode; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 holdTime; ///< 0x18
    f32 fadeTime; ///< 0x1C
} fldCmbSprite;
SIZE_ASSERT(fldCmbSprite, 32);
OFFSET_ASSERT(fldCmbSprite, flags, 0);
OFFSET_ASSERT(fldCmbSprite, mode, 4);
OFFSET_ASSERT(fldCmbSprite, step, 8);
OFFSET_ASSERT(fldCmbSprite, prevMode, 12);
OFFSET_ASSERT(fldCmbSprite, nextMode, 16);
OFFSET_ASSERT(fldCmbSprite, unk14, 20);
OFFSET_ASSERT(fldCmbSprite, holdTime, 24);
OFFSET_ASSERT(fldCmbSprite, fadeTime, 28);

/// Size 0x38.
typedef struct fldListGroupWork_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pListA; ///< 0x20
    s64 pListB; ///< 0x28
    s64 pListC; ///< 0x30
} fldListGroupWork;
SIZE_ASSERT(fldListGroupWork, 56);
OFFSET_ASSERT(fldListGroupWork, unk0, 0);
OFFSET_ASSERT(fldListGroupWork, pListA, 32);
OFFSET_ASSERT(fldListGroupWork, pListB, 40);
OFFSET_ASSERT(fldListGroupWork, pListC, 48);

/// Size 0x20.
typedef struct fldMinigameCastRecord_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
} fldMinigameCastRecord;
SIZE_ASSERT(fldMinigameCastRecord, 32);
OFFSET_ASSERT(fldMinigameCastRecord, unk0, 0);
OFFSET_ASSERT(fldMinigameCastRecord, unk8, 8);
OFFSET_ASSERT(fldMinigameCastRecord, unk10, 16);
OFFSET_ASSERT(fldMinigameCastRecord, unk18, 24);

/// Size 0x60.
typedef struct fldQuadTableEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
} fldQuadTableEntry;
SIZE_ASSERT(fldQuadTableEntry, 96);
OFFSET_ASSERT(fldQuadTableEntry, unk0, 0);
OFFSET_ASSERT(fldQuadTableEntry, unk8, 8);
OFFSET_ASSERT(fldQuadTableEntry, unk10, 16);
OFFSET_ASSERT(fldQuadTableEntry, unk18, 24);
OFFSET_ASSERT(fldQuadTableEntry, unk20, 32);
OFFSET_ASSERT(fldQuadTableEntry, unk28, 40);
OFFSET_ASSERT(fldQuadTableEntry, unk30, 48);
OFFSET_ASSERT(fldQuadTableEntry, unk38, 56);
OFFSET_ASSERT(fldQuadTableEntry, unk40, 64);
OFFSET_ASSERT(fldQuadTableEntry, unk48, 72);
OFFSET_ASSERT(fldQuadTableEntry, unk50, 80);
OFFSET_ASSERT(fldQuadTableEntry, unk58, 88);

/// Size 0x10.
typedef struct fldRootEquipSlotLayout_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} fldRootEquipSlotLayout;
SIZE_ASSERT(fldRootEquipSlotLayout, 16);
OFFSET_ASSERT(fldRootEquipSlotLayout, unk0, 0);
OFFSET_ASSERT(fldRootEquipSlotLayout, unk8, 8);

/// Size 0x44.
struct sub_93CB40_ret_t
{
    u8 unk0[64]; ///< 0x0
    s32 count; ///< 0x40
};
SIZE_ASSERT(sub_93CB40_ret_t, 68);
OFFSET_ASSERT(sub_93CB40_ret_t, unk0, 0);
OFFSET_ASSERT(sub_93CB40_ret_t, count, 64);

#ifdef __cplusplus
extern "C" {
#endif
void fclCmbRootAddMaskQuad(s64 a0, void *a1, void *a2, s64 a3, s32 a4, fclCmbRootMaskQuadParam *a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, s64 a12, u32 a13);
s64 fclCmbRootMaskQuadAdd(s64 a1, s64 a2, fclCmbMiscSortEntry *a3, s64 a4, s64 a5, s64 a6, s64 a7, f64 a8, f64 a9, f64 a10, f64 a11);
void fclCmbSelectWorkInit(fclCmbSelectWork *pCmbSelectWork, s32 posX, s32 posY);
__n128 fclPersonaNameLength(datPersonaWork *a0);
s32 fclCmbRootGetPersonaColor(s64 a1, s64 a2, s64 a3);
utlListNodeWork_s *fclLayoutInit(void *a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, s64 a8, s32 a9);
void fclCmbLayoutGetSlotPos(void *a0, s32 a1, s32 a2, f32 *a3, f32 *a4, f32 *a5, f32 *a6);
utlListNodeWork_s *fclCmbRootDrawBlendQuad(void *a0, u32 a1, s32 a2, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, s64 a10, s32 a11, fclCmbRootQuadOffset *a12);
s64 fclCmbRootDrawLevelNumber(u32 a1, s32 a2, char a3, char a4, sprWork_s *a5, u32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15);
s64 fclCmbRootNumberDraw(s64 a0, char a1, s32 a2, s32 a3, sprWork_s *a4, sprWork_s *a5, u32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void fclCmbRootDrawPersonaEntry(u32 a0, u32 a1, u32 a2, char a3, s32 a4, fclCmbRootPersonaDrawInfo *a5, sprWork_s *a6, u32 a7, long double a8, long double a9, long double a10, f32 a11, long double a12, long double a13, f32 a14);
void fclCmbRootDrawEquipMarkPacket(s64 a0, fclCmbRootSlotDrawParam *a1) HIDDEN;
void fclCmbRootDrawItemInfo(u32 a0, u32 a1, f32 a2, f32 a3, long double a4, f32 a5, f64 a6, f64 a7, f32 a8, s64 a9, char a10, s64 a11, fclCmbRootItemLabel *a12, sprWork_s *a13, u32 a14);
void fclCmbRootDrawItemIcon(s32 a0, char a1, u32 a2, u32 a3, u32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
s64 fclCmbRootDrawNumber(u32 a0, u32 a1, s32 a2, s32 a3, sprWork_s *a4, u32 a5, f32 a6, f32 a7, f64 a8, f64 a9, f32 a10, f32 a11, f32 a12, f32 a13);
s64 fclCmbRootDrawEmptySlot(u32 a0, s32 a1, sprWork_s *a2, u32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
sub_93CB40_ret_t *fclCmbEffectPoolCreate(void);
void fclCmbListPoolDestroy(u64 *pPool);
void fclUiListResetAll(s64 a0);
void fclCmbCallFuncTable(s64 a1, s64 a2);
s64 fclCmbRootSpreadWipeStart(s64 a1, s64 a2, s64 a3);
void fclCmbRootSpreadRandomize(void *a0, s64 a1, f32 a2);
s64 fclCmbRootSpreadMoversStart(s64 a1, s64 a2, s64 a3, f32 a4);
s32 fclCmbRootMoversIsEmpty(s64 a1);
void fclUiListFinishAnim(s64 a1, s64 a2);
void fclCmbRootMoversWaitIdle(s64 a1);
utlListNodeWork_s *fclUiListStartFade(s64 a1, s64 a2, s32 a3, f32 a4);
void fclCmbRootSetSlotMove(u32 a0, s64 a1, s32 a2, f32 a3, f32 a4);
void fclCmbRootMoverReset(u32 a0, s64 a1);
s32 fclCmbRootGetSlotMoveState(s64 a1, s64 a2);
void fclCmbRootMoverSetPos(s64 a0, s32 a1, fclCmbRootMoverPosInput *a2);
s32 fclCmbRootGetPersonaNameColor(s64 a1, s64 a2, s64 a3);
s64 fclCmbRootGetPersonaLevelColor(s64 a1, s64 a2, s64 a3);
s32 fclCmbRootGetPersonaShadowColor(s64 a1, s64 a2);
void fclCmbRootSlotMaskDraw(u32 a1, u32 a2, s32 a3, s64 a4, fclCmbRootEffectWork *a5, char a6, u32 a7, void *a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void fclCmbRootDrawSlotCursor(u32 a1, s32 a2, s64 a3, fclCmbRootEffectWork *a4, char a5, u32 a6, void *a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);
void fclCmbRootDrawSlotEffect(s32 a1, s32 a2, s32 a3, s64 a4, fclCmbRootEffectWork *a5, char a6, u32 a7, void *a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void fclCmbRootSlotListFrameDraw(s32 a1, s64 a2, fclCmbRootEffectWork *a3, char a4, u32 a5, void *a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void fclCmbRootDrawSlotFrame(s64 result, s32 a1, s64 a3, u32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fclCmbRootDrawPlayerStatus(u32 a0, s32 a1, u32 a2, s64 a3);
void fclUiSetPosFromTable(s64 a0, s32 a1, s32 a2);
void fclCombineLowSpreadDrawFrame(s32 a0, fclLowSpreadFrameAnim *a1, s32 a2, u32 a3, s64 a4, f32 a5, f32 a6, f32 a7);
s64 fclCmbListWorkCreate(void);
void fclCmbTopListRefDestroy(fclCmbTopListRef *pCmbTopListRef);
sprWork_s *fclCombineDrawScrollBar(u32 a0, fclCmbPageCounter *a1, u32 a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
s64 fclCmbFourListWorkCreate(void);
void fclCmbPanelWorkDestroy(fclCmbPanelWork *pCmbPanelWork);
void fclCmbRootLineSetRotation(fclCmbRootLine *a0, u32 *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 fclCmbJumpStub(void);
void fclCmbRootLineDrawSparks(fclCmbRootLine *a0, u32 a1, s32 a2, u32 a3, s64 a4, f32 a5);
s64 fclCmbThreeListWorkCreate(void);
void fclListGroupDestroy(fldListGroupWork *pListGroupWork);
s32 fclCmbRootGetNextEquipPlayer(u32 a0, void *a1, s32 a2);
s32 fclCmbItemGetEquipPlayer(s64 itemId);
void fclCmbRootDrawSlotIcon(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f64 a11);
void fclCmbListGroupSetWipe(fldListGroupWork *a0, s32 a1);
s64 fclCmbRootDrawEquipSlot(s32 a0, char a1, fclCmbRootCursorParam *a2, u32 a3, s64 a4, f32 a5, f32 a6, long double a7);
f32 *fclCmbSpriteSetNo(fldCmbSprite *pCmbSprite, s32 a1, s32 a2);
f32 *sub_9420D0(fldCmbSprite *pCmbSprite);
void fclDrawShopItemEntry(s32 a0, char a1, fclShopItemDrawWork *a2, u32 a3, s64 a4);
s64 fclCmbRootCreate(void);
void fclCmbRootWorkDestroy(fclCmbRootLists *pCmbRootLists);
utlListNodeWork_s *fclCmbHelpMessageSetIndex(utlListNodeWork_s *result, s32 a1, char a3);
f32 *fclCmbRootSlotDraw(fclCmbRootSlot *a0, u32 a1, s64 a2, f32 *a3, f32 a4, f32 a5, f32 a6);
s64 fclMenuUpdateInput(fclMenuInputWork *a0, char a1);
s32 fclKeyHelpBuildIconList(fclKeyHelpIconList *a0, s32 a1);
s64 fclCmbRootWorkCreate(void);
void fclCmbRootListsDestroy(utlListWork_s ***lists);
void fclCmbRootDrawViewWipeStart(fclCmbRootDrawView *a0);
extern fldRootEquipSlotLayout fclCmbRootEquipSlotLayout HIDDEN;
extern f32 fclCmbRootRaceIconOffsets[4] HIDDEN;
extern u32 fclCmbRootSlotCursorColors[4] HIDDEN;
extern fldMinigameCastRecord fclScrollBarParam HIDDEN;
extern char fclCmbRootDigitSpriteIds[10] HIDDEN;
extern s16 fclCmbDigitSpriteIds[24] HIDDEN;
extern u16 fclCmbEquipPlayerIds[10] HIDDEN;
extern f32 fclSlotIconPosTable[30] HIDDEN;
extern char fclSlotIconSpriteIds[8] HIDDEN;
extern fldQuadTableEntry fclCmbRootEquipFrontLayout HIDDEN;
extern fldQuadTableEntry fclCmbRootEquipBackLayout HIDDEN;
extern u32 fclShopItemEntryParams[25] HIDDEN;
extern u32 fclCmbEquipPlayerFlagNos[9] HIDDEN;
extern u32 fclSlotKindTable[10] HIDDEN;
extern u32 fclCmbRootEquipMarkSpriteIds[10] HIDDEN;
extern u32 fclSlotKindIconIndexTable[9] HIDDEN;
extern void(*fclCmbWipeFuncTable[11])(void) HIDDEN;
extern utlListWork_s *fclCmbRootMaskListFront HIDDEN;
extern utlListWork_s *fclCmbRootMaskListBack HIDDEN;
#ifdef __cplusplus
}
#endif
