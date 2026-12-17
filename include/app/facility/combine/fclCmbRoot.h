#pragma once

#include "types.h"
#include "forward.h"

struct fclCmbMiscSortEntry_tag
{
    s32 sortKey;
    u8 unk4[4];
};
SIZE_ASSERT(fclCmbMiscSortEntry_tag, 8);
OFFSET_ASSERT(fclCmbMiscSortEntry_tag, sortKey, 0);
OFFSET_ASSERT(fclCmbMiscSortEntry_tag, unk4, 4);

struct fclCmbPageCounter_tag
{
    u8 unk0[4];
    s32 pageIndex;
    s32 pageTotal;
    u8 unkc[4];
};
SIZE_ASSERT(fclCmbPageCounter_tag, 16);
OFFSET_ASSERT(fclCmbPageCounter_tag, unk0, 0);
OFFSET_ASSERT(fclCmbPageCounter_tag, pageIndex, 4);
OFFSET_ASSERT(fclCmbPageCounter_tag, pageTotal, 8);
OFFSET_ASSERT(fclCmbPageCounter_tag, unkc, 12);

struct fclCmbPanelWork_tag
{
    u8 unk0[24];
    s64 pListA;
    s64 pListB;
    u8 unk28[24];
    s64 pListC;
    s64 pListD;
};
SIZE_ASSERT(fclCmbPanelWork_tag, 80);
OFFSET_ASSERT(fclCmbPanelWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbPanelWork_tag, pListA, 24);
OFFSET_ASSERT(fclCmbPanelWork_tag, pListB, 32);
OFFSET_ASSERT(fclCmbPanelWork_tag, unk28, 40);
OFFSET_ASSERT(fclCmbPanelWork_tag, pListC, 64);
OFFSET_ASSERT(fclCmbPanelWork_tag, pListD, 72);

struct fclCmbRootCursorFadePair_tag
{
    u8 unk0[32];
    f32 fadeScale;
};
SIZE_ASSERT(fclCmbRootCursorFadePair_tag, 36);
OFFSET_ASSERT(fclCmbRootCursorFadePair_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootCursorFadePair_tag, fadeScale, 32);

struct fclCmbRootCursorParam_tag
{
    s32 index;
    s32 lastIndex;
    u8 unk8[16];
    s32 enabled;
    u8 unk1c[4];
    fclCmbRootCursorFadePair_tag *pFadePair;
    s64 pFadeRef;
    s64 pFadeRefSub;
};
SIZE_ASSERT(fclCmbRootCursorParam_tag, 56);
OFFSET_ASSERT(fclCmbRootCursorParam_tag, index, 0);
OFFSET_ASSERT(fclCmbRootCursorParam_tag, lastIndex, 4);
OFFSET_ASSERT(fclCmbRootCursorParam_tag, unk8, 8);
OFFSET_ASSERT(fclCmbRootCursorParam_tag, enabled, 24);
OFFSET_ASSERT(fclCmbRootCursorParam_tag, unk1c, 28);
OFFSET_ASSERT(fclCmbRootCursorParam_tag, pFadePair, 32);
OFFSET_ASSERT(fclCmbRootCursorParam_tag, pFadeRef, 40);
OFFSET_ASSERT(fclCmbRootCursorParam_tag, pFadeRefSub, 48);

union fclCmbRootEffectNarrow_tag
{
    u8 b[12];
    s32 w[3];
    f32 f[3];
};
SIZE_ASSERT(fclCmbRootEffectNarrow_tag, 12);
OFFSET_ASSERT(fclCmbRootEffectNarrow_tag, b, 0);
OFFSET_ASSERT(fclCmbRootEffectNarrow_tag, w, 0);
OFFSET_ASSERT(fclCmbRootEffectNarrow_tag, f, 0);

union fclCmbRootEffectWide_tag
{
    u8 b[44];
    s32 w[11];
    f32 f[11];
};
SIZE_ASSERT(fclCmbRootEffectWide_tag, 44);
OFFSET_ASSERT(fclCmbRootEffectWide_tag, b, 0);
OFFSET_ASSERT(fclCmbRootEffectWide_tag, w, 0);
OFFSET_ASSERT(fclCmbRootEffectWide_tag, f, 0);

struct fclCmbRootEffectWork_tag
{
    s32 colorIdx;
    u8 unk4[12];
    s64 pFadeA;
    s64 pFadeB;
    s32 targetMode;
    fclCmbRootEffectWide_tag wideParam;
    f32 posX;
    f32 posY;
    f32 posZ;
    fclCmbRootEffectNarrow_tag narrowParam;
    f32 alpha;
    u8 unk6c[44];
    f32 pointAX;
    f32 pointAY;
    u8 unka0[24];
    f32 pointBX;
    f32 pointBY;
    u8 unkc0[24];
    f32 pointCX;
    f32 pointCY;
    u8 unke0[24];
    f32 pointDX;
    f32 pointDY;
    u8 unk100[48];
};
SIZE_ASSERT(fclCmbRootEffectWork_tag, 304);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, colorIdx, 0);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, unk4, 4);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, pFadeA, 16);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, pFadeB, 24);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, targetMode, 32);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, wideParam, 36);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, posX, 80);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, posY, 84);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, posZ, 88);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, narrowParam, 92);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, alpha, 104);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, unk6c, 108);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, pointAX, 152);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, pointAY, 156);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, unka0, 160);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, pointBX, 184);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, pointBY, 188);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, unkc0, 192);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, pointCX, 216);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, pointCY, 220);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, unke0, 224);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, pointDX, 248);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, pointDY, 252);
OFFSET_ASSERT(fclCmbRootEffectWork_tag, unk100, 256);

struct fclCmbRootItemLabel_tag
{
    s32 itemId;
    u8 unk4[4];
    u8 showAlt;
    u8 unk9[28];
    u8 isActive;
    u8 unk26[2];
};
SIZE_ASSERT(fclCmbRootItemLabel_tag, 40);
OFFSET_ASSERT(fclCmbRootItemLabel_tag, itemId, 0);
OFFSET_ASSERT(fclCmbRootItemLabel_tag, unk4, 4);
OFFSET_ASSERT(fclCmbRootItemLabel_tag, showAlt, 8);
OFFSET_ASSERT(fclCmbRootItemLabel_tag, unk9, 9);
OFFSET_ASSERT(fclCmbRootItemLabel_tag, isActive, 37);
OFFSET_ASSERT(fclCmbRootItemLabel_tag, unk26, 38);

struct fclCmbRootLine_tag
{
    s32 flags;
    f32 startX;
    f32 startY;
    f32 angle;
    u8 unk10[24];
    s32 endFlags;
    f32 endX;
    f32 endY;
    f32 endAngle;
    u8 unk38[24];
    s32 level;
};
SIZE_ASSERT(fclCmbRootLine_tag, 84);
OFFSET_ASSERT(fclCmbRootLine_tag, flags, 0);
OFFSET_ASSERT(fclCmbRootLine_tag, startX, 4);
OFFSET_ASSERT(fclCmbRootLine_tag, startY, 8);
OFFSET_ASSERT(fclCmbRootLine_tag, angle, 12);
OFFSET_ASSERT(fclCmbRootLine_tag, unk10, 16);
OFFSET_ASSERT(fclCmbRootLine_tag, endFlags, 40);
OFFSET_ASSERT(fclCmbRootLine_tag, endX, 44);
OFFSET_ASSERT(fclCmbRootLine_tag, endY, 48);
OFFSET_ASSERT(fclCmbRootLine_tag, endAngle, 52);
OFFSET_ASSERT(fclCmbRootLine_tag, unk38, 56);
OFFSET_ASSERT(fclCmbRootLine_tag, level, 80);

struct fclCmbRootLists_tag
{
    u8 unk0[960];
    s64 pListMain;
    s64 pListSub;
};
SIZE_ASSERT(fclCmbRootLists_tag, 976);
OFFSET_ASSERT(fclCmbRootLists_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootLists_tag, pListMain, 960);
OFFSET_ASSERT(fclCmbRootLists_tag, pListSub, 968);

struct fclCmbRootMaskQuadParam_tag
{
    u8 unk0[80];
    f32 posX;
    f32 posY;
    f32 scale;
    u8 unk5c[4];
};
SIZE_ASSERT(fclCmbRootMaskQuadParam_tag, 96);
OFFSET_ASSERT(fclCmbRootMaskQuadParam_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootMaskQuadParam_tag, posX, 80);
OFFSET_ASSERT(fclCmbRootMaskQuadParam_tag, posY, 84);
OFFSET_ASSERT(fclCmbRootMaskQuadParam_tag, scale, 88);
OFFSET_ASSERT(fclCmbRootMaskQuadParam_tag, unk5c, 92);

struct fclCmbRootMoverPosInput_tag
{
    s32 index;
    u8 unk4[148];
    f32 pivotX;
    f32 pivotY;
    u8 unka0[24];
    f32 offsetX;
    f32 offsetY;
    u8 unkc0[24];
    f32 anchorX;
    f32 anchorY;
    u8 unke0[24];
    f32 cropX;
    f32 cropY;
};
SIZE_ASSERT(fclCmbRootMoverPosInput_tag, 256);
OFFSET_ASSERT(fclCmbRootMoverPosInput_tag, index, 0);
OFFSET_ASSERT(fclCmbRootMoverPosInput_tag, unk4, 4);
OFFSET_ASSERT(fclCmbRootMoverPosInput_tag, pivotX, 152);
OFFSET_ASSERT(fclCmbRootMoverPosInput_tag, pivotY, 156);
OFFSET_ASSERT(fclCmbRootMoverPosInput_tag, unka0, 160);
OFFSET_ASSERT(fclCmbRootMoverPosInput_tag, offsetX, 184);
OFFSET_ASSERT(fclCmbRootMoverPosInput_tag, offsetY, 188);
OFFSET_ASSERT(fclCmbRootMoverPosInput_tag, unkc0, 192);
OFFSET_ASSERT(fclCmbRootMoverPosInput_tag, anchorX, 216);
OFFSET_ASSERT(fclCmbRootMoverPosInput_tag, anchorY, 220);
OFFSET_ASSERT(fclCmbRootMoverPosInput_tag, unke0, 224);
OFFSET_ASSERT(fclCmbRootMoverPosInput_tag, cropX, 248);
OFFSET_ASSERT(fclCmbRootMoverPosInput_tag, cropY, 252);

struct fclCmbRootPersonaDrawInfo_tag
{
    u8 personaId[4];
    s32 level;
    u8 unk8[4];
    s32 drawMode;
    u8 unk10[16];
    u8 slotNo;
    u8 unk22[2];
    u8 unk24;
    u8 unk26[2];
    u8 unk28;
    u8 unk29[39];
    u8 unk50;
    u8 unk51[63];
    u8 unk90;
    u8 unk91[7];
    u8 pad_96[2];
};
SIZE_ASSERT(fclCmbRootPersonaDrawInfo_tag, 152);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, personaId, 0);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, level, 4);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, unk8, 8);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, drawMode, 12);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, unk10, 16);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, slotNo, 32);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, unk22, 33);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, unk24, 35);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, unk26, 36);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, unk28, 38);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, unk29, 39);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, unk50, 78);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, unk51, 79);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, unk90, 142);
OFFSET_ASSERT(fclCmbRootPersonaDrawInfo_tag, unk91, 143);

struct fclCmbRootQuadOffset_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 alpha;
};
SIZE_ASSERT(fclCmbRootQuadOffset_tag, 32);
OFFSET_ASSERT(fclCmbRootQuadOffset_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootQuadOffset_tag, posX, 4);
OFFSET_ASSERT(fclCmbRootQuadOffset_tag, posY, 8);
OFFSET_ASSERT(fclCmbRootQuadOffset_tag, posZ, 12);
OFFSET_ASSERT(fclCmbRootQuadOffset_tag, scaleX, 16);
OFFSET_ASSERT(fclCmbRootQuadOffset_tag, scaleY, 20);
OFFSET_ASSERT(fclCmbRootQuadOffset_tag, scaleZ, 24);
OFFSET_ASSERT(fclCmbRootQuadOffset_tag, alpha, 28);

struct fclCmbRootSlotDrawParam_tag
{
    f32 posX;
    f32 posY;
    f32 width;
    f32 height;
    f32 originX;
    f32 originY;
    s32 brightness;
    s32 layer;
    s64 pSpr;
    s32 texId;
    s32 drawFlags;
    u8 unk30[24];
    f32 angle;
    u8 unk4c[12];
    s32 blendMode;
    u8 pad_5c[4];
};
SIZE_ASSERT(fclCmbRootSlotDrawParam_tag, 96);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, posX, 0);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, posY, 4);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, width, 8);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, height, 12);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, originX, 16);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, originY, 20);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, brightness, 24);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, layer, 28);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, pSpr, 32);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, texId, 40);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, drawFlags, 44);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, unk30, 48);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, angle, 72);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, unk4c, 76);
OFFSET_ASSERT(fclCmbRootSlotDrawParam_tag, blendMode, 88);

struct fclCmbRootSlot_tag
{
    u8 flags;
    u8 pad_1[3];
    s32 slotType;
    u8 unk8[20];
    f32 alpha;
    f32 activeBits;
    u8 unk24[4];
    s32 selectedId;
    u8 unk2c[100];
    u8 unk90;
    u8 unk91[335];
    s64 unk1e0;
    s64 unk1e8;
    u8 unk1f0[480];
    f32 blinkTimer;
    f32 pulseTimer;
};
SIZE_ASSERT(fclCmbRootSlot_tag, 984);
OFFSET_ASSERT(fclCmbRootSlot_tag, flags, 0);
OFFSET_ASSERT(fclCmbRootSlot_tag, slotType, 4);
OFFSET_ASSERT(fclCmbRootSlot_tag, unk8, 8);
OFFSET_ASSERT(fclCmbRootSlot_tag, alpha, 28);
OFFSET_ASSERT(fclCmbRootSlot_tag, activeBits, 32);
OFFSET_ASSERT(fclCmbRootSlot_tag, unk24, 36);
OFFSET_ASSERT(fclCmbRootSlot_tag, selectedId, 40);
OFFSET_ASSERT(fclCmbRootSlot_tag, unk2c, 44);
OFFSET_ASSERT(fclCmbRootSlot_tag, unk90, 144);
OFFSET_ASSERT(fclCmbRootSlot_tag, unk91, 145);
OFFSET_ASSERT(fclCmbRootSlot_tag, unk1e0, 480);
OFFSET_ASSERT(fclCmbRootSlot_tag, unk1e8, 488);
OFFSET_ASSERT(fclCmbRootSlot_tag, unk1f0, 496);
OFFSET_ASSERT(fclCmbRootSlot_tag, blinkTimer, 976);
OFFSET_ASSERT(fclCmbRootSlot_tag, pulseTimer, 980);

struct fclCmbSelectWork_tag
{
    u8 unk0[32];
    s32 posX;
    s32 posY;
    s32 scrollPos;
    u8 unk2c[4];
    s64 pItem;
    s32 itemIdx;
    u8 unk3c[4];
    s64 pTarget;
    s32 targetIdx;
    u8 unk4c[4];
    s64 pResult;
    s32 resultIdx;
    u8 unk5c[4];
    s32 mode;
    u8 pad_64[4];
};
SIZE_ASSERT(fclCmbSelectWork_tag, 104);
OFFSET_ASSERT(fclCmbSelectWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbSelectWork_tag, posX, 32);
OFFSET_ASSERT(fclCmbSelectWork_tag, posY, 36);
OFFSET_ASSERT(fclCmbSelectWork_tag, scrollPos, 40);
OFFSET_ASSERT(fclCmbSelectWork_tag, unk2c, 44);
OFFSET_ASSERT(fclCmbSelectWork_tag, pItem, 48);
OFFSET_ASSERT(fclCmbSelectWork_tag, itemIdx, 56);
OFFSET_ASSERT(fclCmbSelectWork_tag, unk3c, 60);
OFFSET_ASSERT(fclCmbSelectWork_tag, pTarget, 64);
OFFSET_ASSERT(fclCmbSelectWork_tag, targetIdx, 72);
OFFSET_ASSERT(fclCmbSelectWork_tag, unk4c, 76);
OFFSET_ASSERT(fclCmbSelectWork_tag, pResult, 80);
OFFSET_ASSERT(fclCmbSelectWork_tag, resultIdx, 88);
OFFSET_ASSERT(fclCmbSelectWork_tag, unk5c, 92);
OFFSET_ASSERT(fclCmbSelectWork_tag, mode, 96);

struct fclCmbTopListRef_tag
{
    u8 unk0[16];
    s64 pList;
};
SIZE_ASSERT(fclCmbTopListRef_tag, 24);
OFFSET_ASSERT(fclCmbTopListRef_tag, unk0, 0);
OFFSET_ASSERT(fclCmbTopListRef_tag, pList, 16);

struct fclKeyHelpIconList_tag
{
    s64 pIcons;
    s64 count;
    u8 unk10[8];
    s64 pAllocator;
};
SIZE_ASSERT(fclKeyHelpIconList_tag, 32);
OFFSET_ASSERT(fclKeyHelpIconList_tag, pIcons, 0);
OFFSET_ASSERT(fclKeyHelpIconList_tag, count, 8);
OFFSET_ASSERT(fclKeyHelpIconList_tag, unk10, 16);
OFFSET_ASSERT(fclKeyHelpIconList_tag, pAllocator, 24);

struct fclLowSpreadFrameAnim_tag
{
    s32 startIndex;
    s32 endIndex;
    f32 offsetX;
    f32 offsetY;
    f32 speedX;
    f32 speedY;
    f32 accelX;
    f32 accelY;
    f32 posX;
    f32 posY;
    f32 blendRate;
};
SIZE_ASSERT(fclLowSpreadFrameAnim_tag, 44);
OFFSET_ASSERT(fclLowSpreadFrameAnim_tag, startIndex, 0);
OFFSET_ASSERT(fclLowSpreadFrameAnim_tag, endIndex, 4);
OFFSET_ASSERT(fclLowSpreadFrameAnim_tag, offsetX, 8);
OFFSET_ASSERT(fclLowSpreadFrameAnim_tag, offsetY, 12);
OFFSET_ASSERT(fclLowSpreadFrameAnim_tag, speedX, 16);
OFFSET_ASSERT(fclLowSpreadFrameAnim_tag, speedY, 20);
OFFSET_ASSERT(fclLowSpreadFrameAnim_tag, accelX, 24);
OFFSET_ASSERT(fclLowSpreadFrameAnim_tag, accelY, 28);
OFFSET_ASSERT(fclLowSpreadFrameAnim_tag, posX, 32);
OFFSET_ASSERT(fclLowSpreadFrameAnim_tag, posY, 36);
OFFSET_ASSERT(fclLowSpreadFrameAnim_tag, blendRate, 40);

struct fclMenuInputSlot_tag
{
    u8 unk0[16];
    f32 unk10;
};
SIZE_ASSERT(fclMenuInputSlot_tag, 20);
OFFSET_ASSERT(fclMenuInputSlot_tag, unk0, 0);
OFFSET_ASSERT(fclMenuInputSlot_tag, unk10, 16);

struct fclMenuInputWork_tag
{
    u8 unk0[4];
    s32 unk4;
    u8 unk8[20];
    f32 unk1c;
    s32 unk20;
    u8 unk24;
    u8 unk25[3];
    s32 selectState;
    u8 unk2c[916];
    fclMenuInputSlot_tag *pSlots;
    s64 pSlotList;
    u8 unk3d0[8];
};
SIZE_ASSERT(fclMenuInputWork_tag, 984);
OFFSET_ASSERT(fclMenuInputWork_tag, unk0, 0);
OFFSET_ASSERT(fclMenuInputWork_tag, unk4, 4);
OFFSET_ASSERT(fclMenuInputWork_tag, unk8, 8);
OFFSET_ASSERT(fclMenuInputWork_tag, unk1c, 28);
OFFSET_ASSERT(fclMenuInputWork_tag, unk20, 32);
OFFSET_ASSERT(fclMenuInputWork_tag, unk24, 36);
OFFSET_ASSERT(fclMenuInputWork_tag, unk25, 37);
OFFSET_ASSERT(fclMenuInputWork_tag, selectState, 40);
OFFSET_ASSERT(fclMenuInputWork_tag, unk2c, 44);
OFFSET_ASSERT(fclMenuInputWork_tag, pSlots, 960);
OFFSET_ASSERT(fclMenuInputWork_tag, pSlotList, 968);
OFFSET_ASSERT(fclMenuInputWork_tag, unk3d0, 976);

struct fclShopItemDrawWork_tag
{
    u8 unk0[8];
    s32 frame;
    u8 unkc[8];
    f32 alpha;
    f32 fadeOut;
    f32 fadeIn;
};
SIZE_ASSERT(fclShopItemDrawWork_tag, 32);
OFFSET_ASSERT(fclShopItemDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopItemDrawWork_tag, frame, 8);
OFFSET_ASSERT(fclShopItemDrawWork_tag, unkc, 12);
OFFSET_ASSERT(fclShopItemDrawWork_tag, alpha, 20);
OFFSET_ASSERT(fclShopItemDrawWork_tag, fadeOut, 24);
OFFSET_ASSERT(fclShopItemDrawWork_tag, fadeIn, 28);

struct fldCmbSprite_tag
{
    s32 flags;
    s32 mode;
    s32 step;
    s32 prevMode;
    s32 nextMode;
    u8 unk14[4];
    f32 holdTime;
    f32 fadeTime;
};
SIZE_ASSERT(fldCmbSprite_tag, 32);
OFFSET_ASSERT(fldCmbSprite_tag, flags, 0);
OFFSET_ASSERT(fldCmbSprite_tag, mode, 4);
OFFSET_ASSERT(fldCmbSprite_tag, step, 8);
OFFSET_ASSERT(fldCmbSprite_tag, prevMode, 12);
OFFSET_ASSERT(fldCmbSprite_tag, nextMode, 16);
OFFSET_ASSERT(fldCmbSprite_tag, unk14, 20);
OFFSET_ASSERT(fldCmbSprite_tag, holdTime, 24);
OFFSET_ASSERT(fldCmbSprite_tag, fadeTime, 28);

struct fldListGroupWork_tag
{
    u8 unk0[32];
    s64 pListA;
    s64 pListB;
    s64 pListC;
};
SIZE_ASSERT(fldListGroupWork_tag, 56);
OFFSET_ASSERT(fldListGroupWork_tag, unk0, 0);
OFFSET_ASSERT(fldListGroupWork_tag, pListA, 32);
OFFSET_ASSERT(fldListGroupWork_tag, pListB, 40);
OFFSET_ASSERT(fldListGroupWork_tag, pListC, 48);

struct sub_93CB40_ret_t
{
    u8 unk0[64];
    s32 count;
};
SIZE_ASSERT(sub_93CB40_ret_t, 68);
OFFSET_ASSERT(sub_93CB40_ret_t, unk0, 0);
OFFSET_ASSERT(sub_93CB40_ret_t, count, 64);

#ifdef __cplusplus
extern "C" {
#endif
void fclCmbRootAddMaskQuad(s64 a0, void *a1, void *a2, s64 a3, s32 a4, fclCmbRootMaskQuadParam_tag *a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, s64 a12, u32 a13);
s64 fclCmbRootMaskQuadAdd(s64 a1, s64 a1_, fclCmbMiscSortEntry_tag *a2, s64 a4, s64 a5, s64 a6, s64 a7, f64 a8, f64 a9, f64 a10, f64 a11);
void fclCmbSelectWorkInit(fclCmbSelectWork_tag *a0, s32 a1, s32 a2);
__n128 fclPersonaNameLength(datPersonaWork_tag *a0);
s64 fclCmbRootGetPersonaColor(s64 a1, s64 a1_, s64 a3);
utlListNodeWork_s *fclLayoutInit(void *a1, s32 a1_, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, s64 a8, s32 a9);
void fclCmbLayoutGetSlotPos(void *a0, s32 a1, s32 a2, f32 *a3, f32 *a4, f32 *a5, f32 *a6);
utlListNodeWork_s *fclCmbRootDrawBlendQuad(void *a0, u32 a1, s32 a2, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, s64 a10, s32 a11, fclCmbRootQuadOffset_tag *a12);
s64 fclCmbRootDrawLevelNumber(u32 a1, s32 a1_, char a3, char a4, sprWork_s *a5, u32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15);
s64 fclCmbRootNumberDraw(s64 a0, char a1, s32 a2, s32 a3, sprWork_s *a4, sprWork_s *a5, u32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void fclCmbRootDrawPersonaEntry(u32 a0, u32 a1, u32 a2, char a3, s32 a4, fclCmbRootPersonaDrawInfo_tag *a5, sprWork_s *a6, u32 a7, long double a8, long double a9, long double a10, f32 a11, long double a12, long double a13, f32 a14);
void fclCmbRootDrawEquipMarkPacket(s64 a0, fclCmbRootSlotDrawParam_tag *a1);
void fclCmbRootDrawItemInfo(u32 a0, u32 a1, f32 a2, f32 a3, long double a4, f32 a5, f64 a6, f64 a7, f32 a8, s64 a9, char a10, s64 a11, fclCmbRootItemLabel_tag *a12, sprWork_s *a13, u32 a14);
void fclCmbRootDrawItemIcon(s32 a0, char a1, u32 a2, u32 a3, u32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
s64 fclCmbRootDrawNumber(u32 a0, u32 a1, s32 a2, s32 a3, sprWork_s *a4, u32 a5, f32 a6, f32 a7, f64 a8, f64 a9, f32 a10, f32 a11, f32 a12, f32 a13);
s64 fclCmbRootDrawEmptySlot(u32 a0, s32 a1, sprWork_s *a2, u32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
sub_93CB40_ret_t *fclCmbEffectPoolCreate(void);
void fclCmbListPoolDestroy(u64 *a1);
void fclUiListResetAll(s64 a0);
void fclCmbCallFuncTable(s64 a1, s64 a1_);
s64 fclCmbRootSpreadWipeStart(s64 a1, s64 a1_, s64 a3, long double a4);
void fclCmbRootSpreadRandomize(void *a0, s64 a1, f32 a2);
s64 fclCmbRootSpreadMoversStart(s64 a1, s64 a1_, s64 a3, f32 a4);
s64 fclCmbRootMoversIsEmpty(s64 a1);
void fclUiListFinishAnim(s64 a1, s64 a1_);
void fclCmbRootMoversWaitIdle(s64 a1);
utlListNodeWork_s *fclUiListStartFade(s64 a1, s64 a1_, s32 a3, f32 a4);
void fclCmbRootSetSlotMove(u32 a0, s64 a1, s32 a2, f32 a3, f32 a4);
void fclCmbRootMoverReset(u32 a0, s64 a1);
s64 fclCmbRootGetSlotMoveState(s64 a1, s64 a1_);
void fclCmbRootMoverSetPos(s64 a0, s32 a1, fclCmbRootMoverPosInput_tag *a2);
s64 fclCmbRootGetPersonaNameColor(s64 a1, s64 a1_, s64 a3);
s64 fclCmbRootGetPersonaLevelColor(s64 a1, s64 a1_, s64 a3);
s64 fclCmbRootGetPersonaShadowColor(s64 a1, s64 a1_);
void fclCmbRootSlotMaskDraw(u32 a1, u32 a1_, s32 a3, s64 a4, fclCmbRootEffectWork_tag *a5, char a6, u32 a7, void *a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void fclCmbRootDrawSlotCursor(u32 a1, s32 a1_, s64 a3, fclCmbRootEffectWork_tag *a4, char a5, u32 a6, void *a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);
void fclCmbRootDrawSlotEffect(s32 a1, s32 a1_, s32 a3, s64 a4, fclCmbRootEffectWork_tag *a5, char a6, u32 a7, void *a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void fclCmbRootSlotListFrameDraw(s32 a1, s64 a1_, fclCmbRootEffectWork_tag *a3, char a4, u32 a5, void *a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void fclCmbRootDrawSlotFrame(s64 result, s32 a1, s64 a3, u32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fclCmbRootDrawPlayerStatus(u32 a0, s32 a1, u32 a2, s64 a3);
void fclUiSetPosFromTable(s64 a0, s32 a1, s32 a2);
void fclCombineLowSpreadDrawFrame(s32 a0, fclLowSpreadFrameAnim_tag *a1, s32 a2, u32 a3, s64 a4, f32 a5, f32 a6, f32 a7);
s64 fclCmbListWorkCreate(void);
void fclCmbTopListRefDestroy(fclCmbTopListRef_tag *a0);
sprWork_s *fclCombineDrawScrollBar(u32 a0, fclCmbPageCounter_tag *a1, u32 a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
s64 fclCmbFourListWorkCreate(void);
void fclCmbPanelWorkDestroy(fclCmbPanelWork_tag *a0);
void fclCmbRootLineSetRotation(fclCmbRootLine_tag *a0, u32 *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 fclCmbJumpStub(void);
void fclCmbRootLineDrawSparks(fclCmbRootLine_tag *a0, u32 a1, s32 a2, u32 a3, s64 a4, f32 a5);
s64 fclCmbThreeListWorkCreate(void);
void fclListGroupDestroy(fldListGroupWork_tag *a0);
s64 fclCmbRootGetNextEquipPlayer(u32 a0, void *a1, s32 a2);
s64 fclCmbItemGetEquipPlayer(s64 itemId);
void fclCmbRootDrawSlotIcon(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f64 a11);
void fclCmbListGroupSetWipe(fldListGroupWork_tag *a0, s32 a1);
s64 fclCmbRootDrawEquipSlot(s32 a0, char a1, fclCmbRootCursorParam_tag *a2, u32 a3, s64 a4, f32 a5, f32 a6, long double a7);
f32 *fclCmbSpriteSetNo(fldCmbSprite_tag *a0, s32 a1, s32 a2);
void fclDrawShopItemEntry(s32 a0, char a1, fclShopItemDrawWork_tag *a2, u32 a3, s64 a4);
s64 fclCmbRootCreate(void);
void fclCmbRootWorkDestroy(fclCmbRootLists_tag *a0);
utlListNodeWork_s *fclCmbHelpMessageSetIndex(utlListNodeWork_s *result, s32 a1, char a3);
f32 *fclCmbRootSlotDraw(fclCmbRootSlot_tag *a0, u32 a1, s64 a2, f32 *a3, f32 a4, f32 a5, f32 a6);
s64 fclMenuUpdateInput(fclMenuInputWork_tag *a0, char a1);
s64 fclKeyHelpBuildIconList(fclKeyHelpIconList_tag *a0, s32 a1);
s64 fclCmbRootWorkCreate(void);
void fclCmbRootListsDestroy(utlListWork_s ***lists);
void fclCmbRootDrawViewWipeStart(fclCmbRootDrawView_tag *a0);
#ifdef __cplusplus
}
#endif
