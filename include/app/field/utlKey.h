#pragma once

#include "types.h"
#include "forward.h"

struct fclRefCountedHandle_tag
{
    u8 unk0[52];
    s32 refCount;
};
SIZE_ASSERT(fclRefCountedHandle_tag, 56);
OFFSET_ASSERT(fclRefCountedHandle_tag, unk0, 0);
OFFSET_ASSERT(fclRefCountedHandle_tag, refCount, 52);

struct fldButtonQueryState_tag
{
    fclRefCountedHandle_tag *pHandle;
    u8 unk8[8];
    f32 level;
    f32 unk14;
};
SIZE_ASSERT(fldButtonQueryState_tag, 24);
OFFSET_ASSERT(fldButtonQueryState_tag, pHandle, 0);
OFFSET_ASSERT(fldButtonQueryState_tag, unk8, 8);
OFFSET_ASSERT(fldButtonQueryState_tag, level, 16);
OFFSET_ASSERT(fldButtonQueryState_tag, unk14, 20);

struct fldPanelMapPosition_tag
{
    u8 unk0[16];
    f32 posRatio;
    f32 unk14;
};
SIZE_ASSERT(fldPanelMapPosition_tag, 24);
OFFSET_ASSERT(fldPanelMapPosition_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMapPosition_tag, posRatio, 16);
OFFSET_ASSERT(fldPanelMapPosition_tag, unk14, 20);

struct utlKeyHelpSlotRef_tag
{
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    f32 dispLeft;
    f32 dispTop;
    f32 dispRight;
    f32 dispBottom;
};
SIZE_ASSERT(utlKeyHelpSlotRef_tag, 32);
OFFSET_ASSERT(utlKeyHelpSlotRef_tag, left, 0);
OFFSET_ASSERT(utlKeyHelpSlotRef_tag, top, 4);
OFFSET_ASSERT(utlKeyHelpSlotRef_tag, right, 8);
OFFSET_ASSERT(utlKeyHelpSlotRef_tag, bottom, 12);
OFFSET_ASSERT(utlKeyHelpSlotRef_tag, dispLeft, 16);
OFFSET_ASSERT(utlKeyHelpSlotRef_tag, dispTop, 20);
OFFSET_ASSERT(utlKeyHelpSlotRef_tag, dispRight, 24);
OFFSET_ASSERT(utlKeyHelpSlotRef_tag, dispBottom, 28);

struct utlScrollBarObject_tag
{
    s64 pBuf;
    u8 unk8[8];
    u8 isEnabled;
    u8 unk11[7];
    s64 scrollPos;
    s64 scrollMin;
    s64 scrollMax;
    s64 scrollSize;
    s64 dragPos;
    s64 dragMin;
    s64 dragVel;
    s64 dragLimit;
    s64 dragRange;
    s64 dragOfs;
    s64 scale;
    s64 offset;
    s32 length;
    u8 unk7c[16];
    s32 state;
};
SIZE_ASSERT(utlScrollBarObject_tag, 144);
OFFSET_ASSERT(utlScrollBarObject_tag, pBuf, 0);
OFFSET_ASSERT(utlScrollBarObject_tag, unk8, 8);
OFFSET_ASSERT(utlScrollBarObject_tag, isEnabled, 16);
OFFSET_ASSERT(utlScrollBarObject_tag, unk11, 17);
OFFSET_ASSERT(utlScrollBarObject_tag, scrollPos, 24);
OFFSET_ASSERT(utlScrollBarObject_tag, scrollMin, 32);
OFFSET_ASSERT(utlScrollBarObject_tag, scrollMax, 40);
OFFSET_ASSERT(utlScrollBarObject_tag, scrollSize, 48);
OFFSET_ASSERT(utlScrollBarObject_tag, dragPos, 56);
OFFSET_ASSERT(utlScrollBarObject_tag, dragMin, 64);
OFFSET_ASSERT(utlScrollBarObject_tag, dragVel, 72);
OFFSET_ASSERT(utlScrollBarObject_tag, dragLimit, 80);
OFFSET_ASSERT(utlScrollBarObject_tag, dragRange, 88);
OFFSET_ASSERT(utlScrollBarObject_tag, dragOfs, 96);
OFFSET_ASSERT(utlScrollBarObject_tag, scale, 104);
OFFSET_ASSERT(utlScrollBarObject_tag, offset, 112);
OFFSET_ASSERT(utlScrollBarObject_tag, length, 120);
OFFSET_ASSERT(utlScrollBarObject_tag, unk7c, 124);
OFFSET_ASSERT(utlScrollBarObject_tag, state, 140);

struct utlSwitchQuery_tag
{
    s64 pName;
    s32 kind;
    s32 index;
    s32 isEnabled;
    u8 unk14[4];
    s64 pSlotRectFn;
    s64 maxNum;
};
SIZE_ASSERT(utlSwitchQuery_tag, 40);
OFFSET_ASSERT(utlSwitchQuery_tag, pName, 0);
OFFSET_ASSERT(utlSwitchQuery_tag, kind, 8);
OFFSET_ASSERT(utlSwitchQuery_tag, index, 12);
OFFSET_ASSERT(utlSwitchQuery_tag, isEnabled, 16);
OFFSET_ASSERT(utlSwitchQuery_tag, unk14, 20);
OFFSET_ASSERT(utlSwitchQuery_tag, pSlotRectFn, 24);
OFFSET_ASSERT(utlSwitchQuery_tag, maxNum, 32);

#ifdef __cplusplus
extern "C" {
#endif
f32 *utlScrollBarCreate(const char ***a1, utlScrollBarObject_tag **a1_, s64 a3);
f32 utlKeyHelpCalcSlotRect(utlKeyHelpSlotRef_tag *a0, s64 *a1, f32 a2);
f32 fldSpriteQuadPosAppend(fldPanelCallbackOwner_tag *a0, s64 *a1, f32 a2);
f32 fldButtonQueryGetAxisScaled(fldButtonQueryState_tag *a0);
f32 fldPanelMapGetPosRatio(fldPanelMapPosition_tag *a0);
f32 fldButtonStateGetAnalog(fldButtonQueryState_tag *a0);
void utlKeyHelpSetSwitchQuery(utlSwitchQuery_tag *a0, s64 *a1, s32 a2, s32 a3, s32 a4);
f32 *fldSelectRectSetFromSprite(void **a1, void **a1_);
f32 *fldSelectRectSetFromList(s64 *a0, gameRainTexture_tag *a1);
f32 *sprMainSetCornerPositions(void **a1, void **a1_);
s64 utlListCtrlUpdateInput(void **a1, utlListCtrlWork_s *a1_);
#ifdef __cplusplus
}
#endif
