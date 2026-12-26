#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
typedef struct fclRefCountedHandle_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isLinked; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 handleId; ///< 0x14
    u8 unk18[28]; ///< 0x18
    s32 refCount; ///< 0x34
} fclRefCountedHandle;
SIZE_ASSERT(fclRefCountedHandle, 56);
OFFSET_ASSERT(fclRefCountedHandle, unk0, 0);
OFFSET_ASSERT(fclRefCountedHandle, isLinked, 16);
OFFSET_ASSERT(fclRefCountedHandle, unk11, 17);
OFFSET_ASSERT(fclRefCountedHandle, handleId, 20);
OFFSET_ASSERT(fclRefCountedHandle, unk18, 24);
OFFSET_ASSERT(fclRefCountedHandle, refCount, 52);

/// Size 0x18.
typedef struct fldButtonQueryState_tag
{
    fclRefCountedHandle *pHandle; ///< 0x0
    s64 pSrc; ///< 0x8
    f32 level; ///< 0x10
    f32 unk14; ///< 0x14
} fldButtonQueryState;
SIZE_ASSERT(fldButtonQueryState, 24);
OFFSET_ASSERT(fldButtonQueryState, pHandle, 0);
OFFSET_ASSERT(fldButtonQueryState, pSrc, 8);
OFFSET_ASSERT(fldButtonQueryState, level, 16);
OFFSET_ASSERT(fldButtonQueryState, unk14, 20);

/// Size 0x18.
typedef struct fldPanelMapPosition_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posRatio; ///< 0x10
    f32 unk14; ///< 0x14
} fldPanelMapPosition;
SIZE_ASSERT(fldPanelMapPosition, 24);
OFFSET_ASSERT(fldPanelMapPosition, unk0, 0);
OFFSET_ASSERT(fldPanelMapPosition, posRatio, 16);
OFFSET_ASSERT(fldPanelMapPosition, unk14, 20);

/// Size 0x20.
typedef struct utlKeyHelpSlotRef_tag
{
    f32 left; ///< 0x0
    f32 top; ///< 0x4
    f32 right; ///< 0x8
    f32 bottom; ///< 0xC
    f32 dispLeft; ///< 0x10
    f32 dispTop; ///< 0x14
    f32 dispRight; ///< 0x18
    f32 dispBottom; ///< 0x1C
} utlKeyHelpSlotRef;
SIZE_ASSERT(utlKeyHelpSlotRef, 32);
OFFSET_ASSERT(utlKeyHelpSlotRef, left, 0);
OFFSET_ASSERT(utlKeyHelpSlotRef, top, 4);
OFFSET_ASSERT(utlKeyHelpSlotRef, right, 8);
OFFSET_ASSERT(utlKeyHelpSlotRef, bottom, 12);
OFFSET_ASSERT(utlKeyHelpSlotRef, dispLeft, 16);
OFFSET_ASSERT(utlKeyHelpSlotRef, dispTop, 20);
OFFSET_ASSERT(utlKeyHelpSlotRef, dispRight, 24);
OFFSET_ASSERT(utlKeyHelpSlotRef, dispBottom, 28);

/// Size 0x90.
typedef struct utlScrollBarObject_tag
{
    s64 pBuf; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 isEnabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 refCount; ///< 0x14
    s64 scrollPos; ///< 0x18
    s64 scrollMin; ///< 0x20
    s64 scrollMax; ///< 0x28
    s64 scrollSize; ///< 0x30
    s64 dragPos; ///< 0x38
    s64 dragMin; ///< 0x40
    s64 dragVel; ///< 0x48
    s64 dragLimit; ///< 0x50
    s64 dragRange; ///< 0x58
    s64 dragOfs; ///< 0x60
    s64 scale; ///< 0x68
    s64 offset; ///< 0x70
    s32 length; ///< 0x78
    u8 unk7c[16]; ///< 0x7C
    s32 state; ///< 0x8C
} utlScrollBarObject;
SIZE_ASSERT(utlScrollBarObject, 144);
OFFSET_ASSERT(utlScrollBarObject, pBuf, 0);
OFFSET_ASSERT(utlScrollBarObject, unk8, 8);
OFFSET_ASSERT(utlScrollBarObject, isEnabled, 16);
OFFSET_ASSERT(utlScrollBarObject, unk11, 17);
OFFSET_ASSERT(utlScrollBarObject, refCount, 20);
OFFSET_ASSERT(utlScrollBarObject, scrollPos, 24);
OFFSET_ASSERT(utlScrollBarObject, scrollMin, 32);
OFFSET_ASSERT(utlScrollBarObject, scrollMax, 40);
OFFSET_ASSERT(utlScrollBarObject, scrollSize, 48);
OFFSET_ASSERT(utlScrollBarObject, dragPos, 56);
OFFSET_ASSERT(utlScrollBarObject, dragMin, 64);
OFFSET_ASSERT(utlScrollBarObject, dragVel, 72);
OFFSET_ASSERT(utlScrollBarObject, dragLimit, 80);
OFFSET_ASSERT(utlScrollBarObject, dragRange, 88);
OFFSET_ASSERT(utlScrollBarObject, dragOfs, 96);
OFFSET_ASSERT(utlScrollBarObject, scale, 104);
OFFSET_ASSERT(utlScrollBarObject, offset, 112);
OFFSET_ASSERT(utlScrollBarObject, length, 120);
OFFSET_ASSERT(utlScrollBarObject, unk7c, 124);
OFFSET_ASSERT(utlScrollBarObject, state, 140);

/// Size 0x28.
typedef struct utlSwitchQuery_tag
{
    s64 pName; ///< 0x0
    s32 kind; ///< 0x8
    s32 index; ///< 0xC
    s32 isEnabled; ///< 0x10
    s32 buttonMask; ///< 0x14
    s64 pSlotRectFn; ///< 0x18
    s64 maxNum; ///< 0x20
} utlSwitchQuery;
SIZE_ASSERT(utlSwitchQuery, 40);
OFFSET_ASSERT(utlSwitchQuery, pName, 0);
OFFSET_ASSERT(utlSwitchQuery, kind, 8);
OFFSET_ASSERT(utlSwitchQuery, index, 12);
OFFSET_ASSERT(utlSwitchQuery, isEnabled, 16);
OFFSET_ASSERT(utlSwitchQuery, buttonMask, 20);
OFFSET_ASSERT(utlSwitchQuery, pSlotRectFn, 24);
OFFSET_ASSERT(utlSwitchQuery, maxNum, 32);

#ifdef __cplusplus
extern "C" {
#endif
f32 *utlScrollBarCreate(const char ***a1, utlScrollBarObject **a2, s64 a3);
f32 utlKeyHelpCalcSlotRect(utlKeyHelpSlotRef *pRect, s64 *ppSprite, f32 offsetX);
f32 fldSpriteQuadPosAppend(fldPanelCallbackOwner *a0, s64 *a1, f32 a2);
f32 fldButtonQueryGetAxisScaled(fldButtonQueryState *pState);
f32 fldPanelMapGetPosRatio(fldPanelMapPosition *a0);
f32 fldButtonStateGetAnalog(fldButtonQueryState *a0);
void utlKeyHelpSetSwitchQuery(utlSwitchQuery *pQuery, s64 *ppSprite, s32 kind, s32 index, s32 bEnabled);
f32 *fldSelectRectSetFromSprite(void **ppSelect, void **ppSprite, s32 a3);
#ifdef __cplusplus
f32 *fldSelectRectSetFromList(s64 *a0, gameRainTexture_t *a1);
#else
f32 *fldSelectRectSetFromList(s64 *a0, void *a1);
#endif
f32 *sprMainSetCornerPositions(void **ppSelect, void **ppSprite);
s64 utlListCtrlUpdateInput(void **ppStatus, utlListCtrlWork_s *pList);
extern f32 utlKeyHelpSlotRect[8] HIDDEN;
#ifdef __cplusplus
}
#endif
