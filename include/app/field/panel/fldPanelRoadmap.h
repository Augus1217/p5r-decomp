#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct fldMinigameMessageEntry_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
} fldMinigameMessageEntry;
SIZE_ASSERT(fldMinigameMessageEntry, 40);
OFFSET_ASSERT(fldMinigameMessageEntry, unk0, 0);
OFFSET_ASSERT(fldMinigameMessageEntry, unk8, 8);
OFFSET_ASSERT(fldMinigameMessageEntry, unk10, 16);
OFFSET_ASSERT(fldMinigameMessageEntry, unk18, 24);
OFFSET_ASSERT(fldMinigameMessageEntry, unk20, 32);

/// Size 0x10.
typedef struct fldPanelRoadmapBlinkSlot_tag
{
    u8 unk0[6]; ///< 0x0
    s16 frame; ///< 0x6
    f32 offsetX; ///< 0x8
    f32 offsetY; ///< 0xC
} fldPanelRoadmapBlinkSlot;
SIZE_ASSERT(fldPanelRoadmapBlinkSlot, 16);
OFFSET_ASSERT(fldPanelRoadmapBlinkSlot, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapBlinkSlot, frame, 6);
OFFSET_ASSERT(fldPanelRoadmapBlinkSlot, offsetX, 8);
OFFSET_ASSERT(fldPanelRoadmapBlinkSlot, offsetY, 12);

/// Size 0x38.
typedef struct fldPanelRoadmapBlinkWork_tag
{
    s16 frame; ///< 0x0
    u8 unk2[2]; ///< 0x2
    fldPanelRoadmapBlinkSlot slot[3]; ///< 0x4
    f32 timer; ///< 0x34
} fldPanelRoadmapBlinkWork;
SIZE_ASSERT(fldPanelRoadmapBlinkWork, 56);
OFFSET_ASSERT(fldPanelRoadmapBlinkWork, frame, 0);
OFFSET_ASSERT(fldPanelRoadmapBlinkWork, unk2, 2);
OFFSET_ASSERT(fldPanelRoadmapBlinkWork, slot, 4);
OFFSET_ASSERT(fldPanelRoadmapBlinkWork, timer, 52);

/// Size 0xA0.
typedef struct fldPanelRoadmapDrag_tag
{
    u8 isSelected; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 pCurItem; ///< 0x8
    u8 isHover; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pHoverItem; ///< 0x18
    u8 isPressed; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pPressItem; ///< 0x28
    u8 isEnabled; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 pEnableItem; ///< 0x38
    u8 isVisible; ///< 0x40
    u8 unk41[7]; ///< 0x41
    s64 pVisibleItem; ///< 0x48
    u8 isLocked; ///< 0x50
    u8 unk51[7]; ///< 0x51
    s64 pLockedItem; ///< 0x58
    u8 isChecked; ///< 0x60
    u8 unk61[7]; ///< 0x61
    s64 pCheckedItem; ///< 0x68
    u8 isFocused; ///< 0x70
    u8 unk71[7]; ///< 0x71
    s64 pFocusItem; ///< 0x78
    u8 isHidden; ///< 0x80
    u8 unk81[7]; ///< 0x81
    s64 pHiddenItem; ///< 0x88
    u8 isMoved; ///< 0x90
    u8 unk91[7]; ///< 0x91
    s64 pMovedItem; ///< 0x98
} fldPanelRoadmapDrag;
SIZE_ASSERT(fldPanelRoadmapDrag, 160);
OFFSET_ASSERT(fldPanelRoadmapDrag, isSelected, 0);
OFFSET_ASSERT(fldPanelRoadmapDrag, unk1, 1);
OFFSET_ASSERT(fldPanelRoadmapDrag, pCurItem, 8);
OFFSET_ASSERT(fldPanelRoadmapDrag, isHover, 16);
OFFSET_ASSERT(fldPanelRoadmapDrag, unk11, 17);
OFFSET_ASSERT(fldPanelRoadmapDrag, pHoverItem, 24);
OFFSET_ASSERT(fldPanelRoadmapDrag, isPressed, 32);
OFFSET_ASSERT(fldPanelRoadmapDrag, unk21, 33);
OFFSET_ASSERT(fldPanelRoadmapDrag, pPressItem, 40);
OFFSET_ASSERT(fldPanelRoadmapDrag, isEnabled, 48);
OFFSET_ASSERT(fldPanelRoadmapDrag, unk31, 49);
OFFSET_ASSERT(fldPanelRoadmapDrag, pEnableItem, 56);
OFFSET_ASSERT(fldPanelRoadmapDrag, isVisible, 64);
OFFSET_ASSERT(fldPanelRoadmapDrag, unk41, 65);
OFFSET_ASSERT(fldPanelRoadmapDrag, pVisibleItem, 72);
OFFSET_ASSERT(fldPanelRoadmapDrag, isLocked, 80);
OFFSET_ASSERT(fldPanelRoadmapDrag, unk51, 81);
OFFSET_ASSERT(fldPanelRoadmapDrag, pLockedItem, 88);
OFFSET_ASSERT(fldPanelRoadmapDrag, isChecked, 96);
OFFSET_ASSERT(fldPanelRoadmapDrag, unk61, 97);
OFFSET_ASSERT(fldPanelRoadmapDrag, pCheckedItem, 104);
OFFSET_ASSERT(fldPanelRoadmapDrag, isFocused, 112);
OFFSET_ASSERT(fldPanelRoadmapDrag, unk71, 113);
OFFSET_ASSERT(fldPanelRoadmapDrag, pFocusItem, 120);
OFFSET_ASSERT(fldPanelRoadmapDrag, isHidden, 128);
OFFSET_ASSERT(fldPanelRoadmapDrag, unk81, 129);
OFFSET_ASSERT(fldPanelRoadmapDrag, pHiddenItem, 136);
OFFSET_ASSERT(fldPanelRoadmapDrag, isMoved, 144);
OFFSET_ASSERT(fldPanelRoadmapDrag, unk91, 145);
OFFSET_ASSERT(fldPanelRoadmapDrag, pMovedItem, 152);

/// Size 0x50.
typedef struct fldPanelRoadmapEntry_tag
{
    s16 index; ///< 0x0
    u8 unk2[10]; ///< 0x2
    s32 itemId; ///< 0xC
    u8 unk10[56]; ///< 0x10
    s16 count; ///< 0x48
    u8 unk4a[6]; ///< 0x4A
} fldPanelRoadmapEntry;
SIZE_ASSERT(fldPanelRoadmapEntry, 80);
OFFSET_ASSERT(fldPanelRoadmapEntry, index, 0);
OFFSET_ASSERT(fldPanelRoadmapEntry, unk2, 2);
OFFSET_ASSERT(fldPanelRoadmapEntry, itemId, 12);
OFFSET_ASSERT(fldPanelRoadmapEntry, unk10, 16);
OFFSET_ASSERT(fldPanelRoadmapEntry, count, 72);
OFFSET_ASSERT(fldPanelRoadmapEntry, unk4a, 74);

/// Size 0x20.
typedef struct fldPanelRoadmapHandlerSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 update; ///< 0x18
} fldPanelRoadmapHandlerSlot;
SIZE_ASSERT(fldPanelRoadmapHandlerSlot, 32);
OFFSET_ASSERT(fldPanelRoadmapHandlerSlot, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapHandlerSlot, update, 24);

/// Size 0x8.
typedef struct fldPanelRoadmapHandler_tag
{
    fldPanelRoadmapHandlerSlot *pSlot; ///< 0x0
} fldPanelRoadmapHandler;
SIZE_ASSERT(fldPanelRoadmapHandler, 8);
OFFSET_ASSERT(fldPanelRoadmapHandler, pSlot, 0);

/// Size 0x368.
typedef struct fldPanelRoadmapInitWork_tag
{
    u8 unk0[8]; ///< 0x0
    void *pInputRegistry; ///< 0x8
    u8 unk10[88]; ///< 0x10
    s64 pRef; ///< 0x68
    u8 unk70[96]; ///< 0x70
    void *pRefCounted; ///< 0xD0
    s8 isReady; ///< 0xD8
    u8 unkd9[647]; ///< 0xD9
    u8 unk360; ///< 0x360
    u8 unk361[7]; ///< 0x361
} fldPanelRoadmapInitWork;
SIZE_ASSERT(fldPanelRoadmapInitWork, 872);
OFFSET_ASSERT(fldPanelRoadmapInitWork, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapInitWork, pInputRegistry, 8);
OFFSET_ASSERT(fldPanelRoadmapInitWork, unk10, 16);
OFFSET_ASSERT(fldPanelRoadmapInitWork, pRef, 104);
OFFSET_ASSERT(fldPanelRoadmapInitWork, unk70, 112);
OFFSET_ASSERT(fldPanelRoadmapInitWork, pRefCounted, 208);
OFFSET_ASSERT(fldPanelRoadmapInitWork, isReady, 216);
OFFSET_ASSERT(fldPanelRoadmapInitWork, unkd9, 217);
OFFSET_ASSERT(fldPanelRoadmapInitWork, unk360, 864);
OFFSET_ASSERT(fldPanelRoadmapInitWork, unk361, 865);

/// Size 0xE0.
typedef struct fldPanelRoadmapInput_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSource; ///< 0x8
    u8 unk10[192]; ///< 0x10
    s64 pRef; ///< 0xD0
    u8 unkd8[1]; ///< 0xD8
    u8 pad_d9[7]; ///< 0xD9
} fldPanelRoadmapInput;
SIZE_ASSERT(fldPanelRoadmapInput, 224);
OFFSET_ASSERT(fldPanelRoadmapInput, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapInput, pSource, 8);
OFFSET_ASSERT(fldPanelRoadmapInput, unk10, 16);
OFFSET_ASSERT(fldPanelRoadmapInput, pRef, 208);
OFFSET_ASSERT(fldPanelRoadmapInput, unkd8, 216);

/// Size 0x80.
typedef struct fldPanelRoadmapItemData_tag
{
    s64 pBuf; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 state; ///< 0x10
    s64 flags; ///< 0x18
    u8 unk20[16]; ///< 0x20
    fldPanelRoadmapEntry *pEntry; ///< 0x30
    s64 pSub; ///< 0x38
    s64 pOwner; ///< 0x40
    s64 pChild; ///< 0x48
    s64 pNext; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s32 total; ///< 0x60
    s32 step; ///< 0x64
    u32 key; ///< 0x68
    s32 id; ///< 0x6C
    s16 slot; ///< 0x70
    u8 unk72[2]; ///< 0x72
    s32 selIdx; ///< 0x74
    fldPanelRoadmapItemList *pList; ///< 0x78
} fldPanelRoadmapItemData;
SIZE_ASSERT(fldPanelRoadmapItemData, 128);
OFFSET_ASSERT(fldPanelRoadmapItemData, pBuf, 0);
OFFSET_ASSERT(fldPanelRoadmapItemData, pPrev, 8);
OFFSET_ASSERT(fldPanelRoadmapItemData, state, 16);
OFFSET_ASSERT(fldPanelRoadmapItemData, flags, 24);
OFFSET_ASSERT(fldPanelRoadmapItemData, unk20, 32);
OFFSET_ASSERT(fldPanelRoadmapItemData, pEntry, 48);
OFFSET_ASSERT(fldPanelRoadmapItemData, pSub, 56);
OFFSET_ASSERT(fldPanelRoadmapItemData, pOwner, 64);
OFFSET_ASSERT(fldPanelRoadmapItemData, pChild, 72);
OFFSET_ASSERT(fldPanelRoadmapItemData, pNext, 80);
OFFSET_ASSERT(fldPanelRoadmapItemData, unk58, 88);
OFFSET_ASSERT(fldPanelRoadmapItemData, total, 96);
OFFSET_ASSERT(fldPanelRoadmapItemData, step, 100);
OFFSET_ASSERT(fldPanelRoadmapItemData, key, 104);
OFFSET_ASSERT(fldPanelRoadmapItemData, id, 108);
OFFSET_ASSERT(fldPanelRoadmapItemData, slot, 112);
OFFSET_ASSERT(fldPanelRoadmapItemData, unk72, 114);
OFFSET_ASSERT(fldPanelRoadmapItemData, selIdx, 116);
OFFSET_ASSERT(fldPanelRoadmapItemData, pList, 120);

/// Size 0xA.
typedef struct fldPanelRoadmapItemList_tag
{
    u8 unk0[8]; ///< 0x0
    s16 count; ///< 0x8
} fldPanelRoadmapItemList;
SIZE_ASSERT(fldPanelRoadmapItemList, 10);
OFFSET_ASSERT(fldPanelRoadmapItemList, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapItemList, count, 8);

/// Size 0x50.
typedef struct fldPanelRoadmapItem_tag
{
    u8 unk0[72]; ///< 0x0
    fldPanelRoadmapItemData *pData; ///< 0x48
} fldPanelRoadmapItem;
SIZE_ASSERT(fldPanelRoadmapItem, 80);
OFFSET_ASSERT(fldPanelRoadmapItem, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapItem, pData, 72);

/// Size 0xD.
typedef struct fldPanelRoadmapLayerInfo_tag
{
    u8 unk0[12]; ///< 0x0
    u8 flags; ///< 0xC
} fldPanelRoadmapLayerInfo;
SIZE_ASSERT(fldPanelRoadmapLayerInfo, 13);
OFFSET_ASSERT(fldPanelRoadmapLayerInfo, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapLayerInfo, flags, 12);

/// Size 0x10.
typedef struct fldPanelRoadmapMouse_tag
{
    u8 enabled; ///< 0x0
    u8 unk1[7]; ///< 0x1
    fldPanelRoadmapRefFlags *pRefFlags; ///< 0x8
} fldPanelRoadmapMouse;
SIZE_ASSERT(fldPanelRoadmapMouse, 16);
OFFSET_ASSERT(fldPanelRoadmapMouse, enabled, 0);
OFFSET_ASSERT(fldPanelRoadmapMouse, unk1, 1);
OFFSET_ASSERT(fldPanelRoadmapMouse, pRefFlags, 8);

/// Size 0xA0.
typedef struct fldPanelRoadmapRefs_tag
{
    u8 unk0[8]; ///< 0x0
    utlRefCounted2 *pBase; ///< 0x8
    u8 unk10[8]; ///< 0x10
    utlRefCounted2 *pMain; ///< 0x18
    u8 unk20[8]; ///< 0x20
    utlRefCounted2 *pSide; ///< 0x28
    u8 unk30[8]; ///< 0x30
    utlRefCounted2 *pTop; ///< 0x38
    u8 unk40[8]; ///< 0x40
    utlRefCounted2 *pBottom; ///< 0x48
    u8 unk50[8]; ///< 0x50
    utlRefCounted2 *pLeft; ///< 0x58
    u8 unk60[8]; ///< 0x60
    utlRefCounted2 *pRight; ///< 0x68
    u8 unk70[8]; ///< 0x70
    utlRefCounted2 *pCore; ///< 0x78
    u8 unk80[8]; ///< 0x80
    utlRefCounted2 *pAux; ///< 0x88
    u8 unk90[8]; ///< 0x90
    utlRefCounted2 *pTail; ///< 0x98
} fldPanelRoadmapRefs;
SIZE_ASSERT(fldPanelRoadmapRefs, 160);
OFFSET_ASSERT(fldPanelRoadmapRefs, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapRefs, pBase, 8);
OFFSET_ASSERT(fldPanelRoadmapRefs, unk10, 16);
OFFSET_ASSERT(fldPanelRoadmapRefs, pMain, 24);
OFFSET_ASSERT(fldPanelRoadmapRefs, unk20, 32);
OFFSET_ASSERT(fldPanelRoadmapRefs, pSide, 40);
OFFSET_ASSERT(fldPanelRoadmapRefs, unk30, 48);
OFFSET_ASSERT(fldPanelRoadmapRefs, pTop, 56);
OFFSET_ASSERT(fldPanelRoadmapRefs, unk40, 64);
OFFSET_ASSERT(fldPanelRoadmapRefs, pBottom, 72);
OFFSET_ASSERT(fldPanelRoadmapRefs, unk50, 80);
OFFSET_ASSERT(fldPanelRoadmapRefs, pLeft, 88);
OFFSET_ASSERT(fldPanelRoadmapRefs, unk60, 96);
OFFSET_ASSERT(fldPanelRoadmapRefs, pRight, 104);
OFFSET_ASSERT(fldPanelRoadmapRefs, unk70, 112);
OFFSET_ASSERT(fldPanelRoadmapRefs, pCore, 120);
OFFSET_ASSERT(fldPanelRoadmapRefs, unk80, 128);
OFFSET_ASSERT(fldPanelRoadmapRefs, pAux, 136);
OFFSET_ASSERT(fldPanelRoadmapRefs, unk90, 144);
OFFSET_ASSERT(fldPanelRoadmapRefs, pTail, 152);

/// Size 0xD8.
typedef struct fldPanelRoadmapObject_tag
{
    s64 pData; ///< 0x0
    fldPanelRoadmapUpdater *pUpdater; ///< 0x8
    s64 pChildren; ///< 0x10
    s64 childCount; ///< 0x18
    s32 flags; ///< 0x20
    u8 unk24[4]; ///< 0x24
    fldPanelRoadmapHandler *pHandler; ///< 0x28
    fldPanelRoadmapRefs refs; ///< 0x30
    s64 pRef; ///< 0xD0
} fldPanelRoadmapObject;
SIZE_ASSERT(fldPanelRoadmapObject, 216);
OFFSET_ASSERT(fldPanelRoadmapObject, pData, 0);
OFFSET_ASSERT(fldPanelRoadmapObject, pUpdater, 8);
OFFSET_ASSERT(fldPanelRoadmapObject, pChildren, 16);
OFFSET_ASSERT(fldPanelRoadmapObject, childCount, 24);
OFFSET_ASSERT(fldPanelRoadmapObject, flags, 32);
OFFSET_ASSERT(fldPanelRoadmapObject, unk24, 36);
OFFSET_ASSERT(fldPanelRoadmapObject, pHandler, 40);
OFFSET_ASSERT(fldPanelRoadmapObject, refs, 48);
OFFSET_ASSERT(fldPanelRoadmapObject, pRef, 208);

/// Size 0x10.
typedef struct fldPanelRoadmapPartKey_tag
{
    s16 sortKey; ///< 0x0
    u8 kind; ///< 0x2
    u8 layer; ///< 0x3
    u8 unk4[4]; ///< 0x4
    s16 partId; ///< 0x8
    u8 unka[2]; ///< 0xA
    s32 flags; ///< 0xC
} fldPanelRoadmapPartKey;
SIZE_ASSERT(fldPanelRoadmapPartKey, 16);
OFFSET_ASSERT(fldPanelRoadmapPartKey, sortKey, 0);
OFFSET_ASSERT(fldPanelRoadmapPartKey, kind, 2);
OFFSET_ASSERT(fldPanelRoadmapPartKey, layer, 3);
OFFSET_ASSERT(fldPanelRoadmapPartKey, unk4, 4);
OFFSET_ASSERT(fldPanelRoadmapPartKey, partId, 8);
OFFSET_ASSERT(fldPanelRoadmapPartKey, unka, 10);
OFFSET_ASSERT(fldPanelRoadmapPartKey, flags, 12);

/// Size 0x48.
typedef struct fldPanelRoadmapParts_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 pNext; ///< 0x10
    s64 pParent; ///< 0x18
    s64 pChild; ///< 0x20
    s64 pOwner; ///< 0x28
    s64 pHead; ///< 0x30
    s64 pTail; ///< 0x38
    s64 pWork; ///< 0x40
} fldPanelRoadmapParts_t;
SIZE_ASSERT(fldPanelRoadmapParts_t, 72);
OFFSET_ASSERT(fldPanelRoadmapParts_t, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapParts_t, pPrev, 8);
OFFSET_ASSERT(fldPanelRoadmapParts_t, pNext, 16);
OFFSET_ASSERT(fldPanelRoadmapParts_t, pParent, 24);
OFFSET_ASSERT(fldPanelRoadmapParts_t, pChild, 32);
OFFSET_ASSERT(fldPanelRoadmapParts_t, pOwner, 40);
OFFSET_ASSERT(fldPanelRoadmapParts_t, pHead, 48);
OFFSET_ASSERT(fldPanelRoadmapParts_t, pTail, 56);
OFFSET_ASSERT(fldPanelRoadmapParts_t, pWork, 64);

/// Size 0x8.
typedef struct fldPanelRoadmapPivot_tag
{
    f32 posX; ///< 0x0
    u8 posY[4]; ///< 0x4
} fldPanelRoadmapPivot;
SIZE_ASSERT(fldPanelRoadmapPivot, 8);
OFFSET_ASSERT(fldPanelRoadmapPivot, posX, 0);
OFFSET_ASSERT(fldPanelRoadmapPivot, posY, 4);

/// Size 0x10.
typedef struct fldPanelRoadmapQuickDrawArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
} fldPanelRoadmapQuickDrawArg;
SIZE_ASSERT(fldPanelRoadmapQuickDrawArg, 16);
OFFSET_ASSERT(fldPanelRoadmapQuickDrawArg, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapQuickDrawArg, pTexture, 8);

/// Size 0x11.
typedef struct fldPanelRoadmapRefFlags_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isVisible; ///< 0x10
} fldPanelRoadmapRefFlags;
SIZE_ASSERT(fldPanelRoadmapRefFlags, 17);
OFFSET_ASSERT(fldPanelRoadmapRefFlags, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapRefFlags, isVisible, 16);

/// Size 0x638.
typedef struct fldPanelRoadmapRefreshData_tag
{
    u8 unk0[256]; ///< 0x0
    s64 pCameraTask; ///< 0x100
    u8 unk108[1320]; ///< 0x108
    s64 pSpriteTask; ///< 0x630
} fldPanelRoadmapRefreshData;
SIZE_ASSERT(fldPanelRoadmapRefreshData, 1592);
OFFSET_ASSERT(fldPanelRoadmapRefreshData, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapRefreshData, pCameraTask, 256);
OFFSET_ASSERT(fldPanelRoadmapRefreshData, unk108, 264);
OFFSET_ASSERT(fldPanelRoadmapRefreshData, pSpriteTask, 1584);

/// Size 0x50.
typedef struct fldPanelRoadmapRefreshHeader_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pInfo; ///< 0x48
} fldPanelRoadmapRefreshHeader;
SIZE_ASSERT(fldPanelRoadmapRefreshHeader, 80);
OFFSET_ASSERT(fldPanelRoadmapRefreshHeader, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapRefreshHeader, pInfo, 72);

/// Size 0xE00.
typedef struct fldPanelRoadmapRefreshView_tag
{
    u8 isActive; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 angle; ///< 0xC
    s32 step; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s8 flags; ///< 0x18
    u8 unk19[1]; ///< 0x19
    u8 drawFlags; ///< 0x1A
    u8 unk1b[1]; ///< 0x1B
    u8 stateFlags; ///< 0x1C
    u8 unk1d[91]; ///< 0x1D
    fldPanelRoadmapLayerInfo *pLayer; ///< 0x78
    fldPanelRoadmapViewInfo *pViewInfo; ///< 0x80
    s64 pCursor; ///< 0x88
    s64 pNode; ///< 0x90
    u8 unk98[24]; ///< 0x98
    s64 pVertC; ///< 0xB0
    s64 unkb8; ///< 0xB8
    s64 pCache; ///< 0xC0
    u8 unkc8[32]; ///< 0xC8
    s32 frame; ///< 0xE8
    s32 prevFrame; ///< 0xEC
    s64 pTexture; ///< 0xF0
    f32 scaleX; ///< 0xF8
    f32 scaleY; ///< 0xFC
    f32 fadeTime; ///< 0x100
    u8 unk104[8]; ///< 0x104
    f32 fadeRate; ///< 0x10C
    u8 unk110[12]; ///< 0x110
    f32 alpha; ///< 0x11C
    f32 baseW; ///< 0x120
    f32 baseH; ///< 0x124
    u8 unk128[8]; ///< 0x128
    f32 scroll; ///< 0x130
    u8 unk134[4]; ///< 0x134
    f32 unk138; ///< 0x138
    u8 unk13c[4]; ///< 0x13C
    f32 pivotX; ///< 0x140
    f32 pivotY; ///< 0x144
    u8 unk148[168]; ///< 0x148
    f32 depth; ///< 0x1F0
    s32 unk1f4; ///< 0x1F4
    f32 originX; ///< 0x1F8
    f32 originY; ///< 0x1FC
    u8 unk200[8]; ///< 0x200
    f32 dayPosX; ///< 0x208
    f32 dayBaseY; ///< 0x20C
    u8 unk210[8]; ///< 0x210
    f32 clipX; ///< 0x218
    f32 clipY; ///< 0x21C
    f32 clipWidth; ///< 0x220
    f32 clipHeight; ///< 0x224
    f32 scale; ///< 0x228
    u8 unk22c[4]; ///< 0x22C
    f32 dayWidth; ///< 0x230
    f32 dayOffsetY; ///< 0x234
    u8 unk238[8]; ///< 0x238
    s32 style; ///< 0x240
    u8 unk244[124]; ///< 0x244
    f32 anchorX; ///< 0x2C0
    f32 anchorY; ///< 0x2C4
    f32 radius; ///< 0x2C8
    u8 unk2cc[20]; ///< 0x2CC
    fldPanelRoadmapRefreshData *pData; ///< 0x2E0
    u8 unk2e8[120]; ///< 0x2E8
    f32 scrollStep; ///< 0x360
    f32 unk364; ///< 0x364
    fldPanelRoadmapRefreshHeader *pHeader; ///< 0x368
    u8 unk370[2701]; ///< 0x370
    u8 unkdfd; ///< 0xDFD
    u8 pad_dfe[2]; ///< 0xDFE
} fldPanelRoadmapRefreshView;
SIZE_ASSERT(fldPanelRoadmapRefreshView, 3584);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, isActive, 0);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk1, 1);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, posX, 4);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, posY, 8);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, angle, 12);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, step, 16);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk14, 20);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, flags, 24);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk19, 25);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, drawFlags, 26);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk1b, 27);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, stateFlags, 28);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk1d, 29);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, pLayer, 120);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, pViewInfo, 128);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, pCursor, 136);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, pNode, 144);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk98, 152);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, pVertC, 176);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unkb8, 184);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, pCache, 192);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unkc8, 200);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, frame, 232);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, prevFrame, 236);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, pTexture, 240);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, scaleX, 248);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, scaleY, 252);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, fadeTime, 256);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk104, 260);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, fadeRate, 268);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk110, 272);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, alpha, 284);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, baseW, 288);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, baseH, 292);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk128, 296);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, scroll, 304);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk134, 308);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk138, 312);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk13c, 316);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, pivotX, 320);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, pivotY, 324);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk148, 328);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, depth, 496);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk1f4, 500);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, originX, 504);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, originY, 508);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk200, 512);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, dayPosX, 520);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, dayBaseY, 524);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk210, 528);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, clipX, 536);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, clipY, 540);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, clipWidth, 544);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, clipHeight, 548);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, scale, 552);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk22c, 556);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, dayWidth, 560);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, dayOffsetY, 564);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk238, 568);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, style, 576);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk244, 580);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, anchorX, 704);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, anchorY, 708);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, radius, 712);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk2cc, 716);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, pData, 736);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk2e8, 744);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, scrollStep, 864);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk364, 868);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, pHeader, 872);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unk370, 880);
OFFSET_ASSERT(fldPanelRoadmapRefreshView, unkdfd, 3581);

/// Size 0xE0.
typedef struct fldPanelRoadmapReleaseWork_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    fldPanelRoadmapDrag drag; ///< 0x30
    s64 pRef; ///< 0xD0
    u8 hasRef; ///< 0xD8
    u8 pad_d9[7]; ///< 0xD9
} fldPanelRoadmapReleaseWork;
SIZE_ASSERT(fldPanelRoadmapReleaseWork, 224);
OFFSET_ASSERT(fldPanelRoadmapReleaseWork, pVtbl, 0);
OFFSET_ASSERT(fldPanelRoadmapReleaseWork, unk8, 8);
OFFSET_ASSERT(fldPanelRoadmapReleaseWork, drag, 48);
OFFSET_ASSERT(fldPanelRoadmapReleaseWork, pRef, 208);
OFFSET_ASSERT(fldPanelRoadmapReleaseWork, hasRef, 216);

/// Size 0xE00.
typedef struct fldPanelRoadmapRenderWork_tag
{
    u8 partNum; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 angle; ///< 0xC
    u8 unk10[8]; ///< 0x10
    u8 flags; ///< 0x18
    u8 unk19[95]; ///< 0x19
    s64 pPart; ///< 0x78
    s64 pHeader; ///< 0x80
    u8 unk88[56]; ///< 0x88
    s64 pEntries; ///< 0xC0
    u8 unkc8[40]; ///< 0xC8
    s64 pTexture; ///< 0xF0
    u8 unkf8[8]; ///< 0xF8
    f32 fadeTime; ///< 0x100
    u8 unk104[24]; ///< 0x104
    f32 alpha; ///< 0x11C
    u8 unk120[212]; ///< 0x120
    s32 mode; ///< 0x1F4
    u8 unk1f8[48]; ///< 0x1F8
    f32 depth; ///< 0x228
    u8 unk22c[40]; ///< 0x22C
    u8 partFlags[140]; ///< 0x254
    s64 pOwner; ///< 0x2E0
    u8 unk2e8[2837]; ///< 0x2E8
    u8 isReady; ///< 0xDFD
    u8 unkdfe[2]; ///< 0xDFE
} fldPanelRoadmapRenderWork;
SIZE_ASSERT(fldPanelRoadmapRenderWork, 3584);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, partNum, 0);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, unk1, 1);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, posX, 4);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, posY, 8);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, angle, 12);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, unk10, 16);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, flags, 24);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, unk19, 25);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, pPart, 120);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, pHeader, 128);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, unk88, 136);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, pEntries, 192);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, unkc8, 200);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, pTexture, 240);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, unkf8, 248);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, fadeTime, 256);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, unk104, 260);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, alpha, 284);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, unk120, 288);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, mode, 500);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, unk1f8, 504);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, depth, 552);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, unk22c, 556);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, partFlags, 596);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, pOwner, 736);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, unk2e8, 744);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, isReady, 3581);
OFFSET_ASSERT(fldPanelRoadmapRenderWork, unkdfe, 3582);

/// Size 0x38.
typedef struct fldPanelRoadmapScatterWork_tag
{
    s16 state; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s8 isInit; ///< 0x4
    u8 unk5[3]; ///< 0x5
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s8 flags; ///< 0x14
    u8 unk15[3]; ///< 0x15
    f32 velX; ///< 0x18
    f32 velY; ///< 0x1C
    u8 unk20[20]; ///< 0x20
    s32 frame; ///< 0x34
} fldPanelRoadmapScatterWork;
SIZE_ASSERT(fldPanelRoadmapScatterWork, 56);
OFFSET_ASSERT(fldPanelRoadmapScatterWork, state, 0);
OFFSET_ASSERT(fldPanelRoadmapScatterWork, unk2, 2);
OFFSET_ASSERT(fldPanelRoadmapScatterWork, isInit, 4);
OFFSET_ASSERT(fldPanelRoadmapScatterWork, unk5, 5);
OFFSET_ASSERT(fldPanelRoadmapScatterWork, posX, 8);
OFFSET_ASSERT(fldPanelRoadmapScatterWork, posY, 12);
OFFSET_ASSERT(fldPanelRoadmapScatterWork, unk10, 16);
OFFSET_ASSERT(fldPanelRoadmapScatterWork, flags, 20);
OFFSET_ASSERT(fldPanelRoadmapScatterWork, unk15, 21);
OFFSET_ASSERT(fldPanelRoadmapScatterWork, velX, 24);
OFFSET_ASSERT(fldPanelRoadmapScatterWork, velY, 28);
OFFSET_ASSERT(fldPanelRoadmapScatterWork, unk20, 32);
OFFSET_ASSERT(fldPanelRoadmapScatterWork, frame, 52);

/// Size 0x30.
typedef struct fldPanelRoadmapSlots_tag
{
    s16 slotId; ///< 0x0
    s16 slotA; ///< 0x2
    s16 slotB; ///< 0x4
    s16 slotC; ///< 0x6
    s16 slotD; ///< 0x8
    s16 slotE; ///< 0xA
    s16 slotF; ///< 0xC
    s16 slotG; ///< 0xE
    s16 slotH; ///< 0x10
    s16 slotI; ///< 0x12
    s16 slotJ; ///< 0x14
    s16 slotK; ///< 0x16
    s16 slotL; ///< 0x18
    s16 slotM; ///< 0x1A
    s16 slotN; ///< 0x1C
    s16 slotO; ///< 0x1E
    s16 slotP; ///< 0x20
    s16 slotQ; ///< 0x22
    s16 slotR; ///< 0x24
    s16 slotS; ///< 0x26
    s16 slotT; ///< 0x28
    s16 slotU; ///< 0x2A
    s16 slotV; ///< 0x2C
    s16 slotW; ///< 0x2E
} fldPanelRoadmapSlots;
SIZE_ASSERT(fldPanelRoadmapSlots, 48);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotId, 0);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotA, 2);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotB, 4);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotC, 6);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotD, 8);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotE, 10);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotF, 12);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotG, 14);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotH, 16);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotI, 18);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotJ, 20);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotK, 22);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotL, 24);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotM, 26);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotN, 28);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotO, 30);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotP, 32);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotQ, 34);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotR, 36);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotS, 38);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotT, 40);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotU, 42);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotV, 44);
OFFSET_ASSERT(fldPanelRoadmapSlots, slotW, 46);

/// Size 0x160.
typedef struct fldPanelRoadmapState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 flags; ///< 0x18
    fldMainWork_t *pMainWork; ///< 0x20
    void *pParts; ///< 0x28
    u8 unk30[144]; ///< 0x30
    void *pCond; ///< 0xC0
    u8 unkc8[56]; ///< 0xC8
    s32 scale; ///< 0x100
    u8 unk104[88]; ///< 0x104
    s32 alpha; ///< 0x15C
} fldPanelRoadmapState;
SIZE_ASSERT(fldPanelRoadmapState, 352);
OFFSET_ASSERT(fldPanelRoadmapState, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapState, flags, 24);
OFFSET_ASSERT(fldPanelRoadmapState, pMainWork, 32);
OFFSET_ASSERT(fldPanelRoadmapState, pParts, 40);
OFFSET_ASSERT(fldPanelRoadmapState, unk30, 48);
OFFSET_ASSERT(fldPanelRoadmapState, pCond, 192);
OFFSET_ASSERT(fldPanelRoadmapState, unkc8, 200);
OFFSET_ASSERT(fldPanelRoadmapState, scale, 256);
OFFSET_ASSERT(fldPanelRoadmapState, unk104, 260);
OFFSET_ASSERT(fldPanelRoadmapState, alpha, 348);

/// Size 0x108.
typedef struct fldPanelRoadmapSymbolWork_tag
{
    u8 unk0[24]; ///< 0x0
    u8 flags; ///< 0x18
    u8 unk19[167]; ///< 0x19
    s64 pIconData; ///< 0xC0
    u8 unkc8[56]; ///< 0xC8
    f32 fade; ///< 0x100
    u8 unk104[4]; ///< 0x104
} fldPanelRoadmapSymbolWork;
SIZE_ASSERT(fldPanelRoadmapSymbolWork, 264);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork, flags, 24);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork, unk19, 25);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork, pIconData, 192);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork, unkc8, 200);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork, fade, 256);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork, unk104, 260);

/// Size 0x50.
typedef struct fldPanelRoadmapSyncedView_tag
{
    u8 unk0[72]; ///< 0x0
    fldPanelRoadmapViewState *pView; ///< 0x48
} fldPanelRoadmapSyncedView;
SIZE_ASSERT(fldPanelRoadmapSyncedView, 80);
OFFSET_ASSERT(fldPanelRoadmapSyncedView, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapSyncedView, pView, 72);

/// Size 0x10.
typedef struct fldPanelRoadmapTexDrawArg_tag
{
    u8 unk0[8]; ///< 0x0
    fldPanelRoadmapTexRef *pTexRef; ///< 0x8
} fldPanelRoadmapTexDrawArg;
SIZE_ASSERT(fldPanelRoadmapTexDrawArg, 16);
OFFSET_ASSERT(fldPanelRoadmapTexDrawArg, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapTexDrawArg, pTexRef, 8);

/// Size 0x10.
typedef struct fldPanelRoadmapTexRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
} fldPanelRoadmapTexRef;
SIZE_ASSERT(fldPanelRoadmapTexRef, 16);
OFFSET_ASSERT(fldPanelRoadmapTexRef, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapTexRef, pTexture, 8);

/// Size 0x20.
typedef struct fldPanelRoadmapUpdaterSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pUpdate; ///< 0x18
} fldPanelRoadmapUpdaterSlot;
SIZE_ASSERT(fldPanelRoadmapUpdaterSlot, 32);
OFFSET_ASSERT(fldPanelRoadmapUpdaterSlot, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapUpdaterSlot, pUpdate, 24);

/// Size 0x8.
typedef struct fldPanelRoadmapUpdater_tag
{
    fldPanelRoadmapUpdaterSlot *pSlot; ///< 0x0
} fldPanelRoadmapUpdater;
SIZE_ASSERT(fldPanelRoadmapUpdater, 8);
OFFSET_ASSERT(fldPanelRoadmapUpdater, pSlot, 0);

/// Size 0x48.
typedef struct fldPanelRoadmapViewInfo_tag
{
    u8 unk0[48]; ///< 0x0
    s32 flagId; ///< 0x30
    u8 unk34[16]; ///< 0x34
    f32 alpha; ///< 0x44
} fldPanelRoadmapViewInfo;
SIZE_ASSERT(fldPanelRoadmapViewInfo, 72);
OFFSET_ASSERT(fldPanelRoadmapViewInfo, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapViewInfo, flagId, 48);
OFFSET_ASSERT(fldPanelRoadmapViewInfo, unk34, 52);
OFFSET_ASSERT(fldPanelRoadmapViewInfo, alpha, 68);

/// Size 0x10.
typedef struct fldPanelRoadmapViewItem_tag
{
    u8 unk0[12]; ///< 0x0
    s32 count; ///< 0xC
} fldPanelRoadmapViewItem;
SIZE_ASSERT(fldPanelRoadmapViewItem, 16);
OFFSET_ASSERT(fldPanelRoadmapViewItem, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapViewItem, count, 12);

/// Size 0x80.
typedef struct fldPanelRoadmapViewState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 flags; ///< 0x18
    u8 unk20[88]; ///< 0x20
    fldPanelRoadmapViewItem *pItem; ///< 0x78
} fldPanelRoadmapViewState;
SIZE_ASSERT(fldPanelRoadmapViewState, 128);
OFFSET_ASSERT(fldPanelRoadmapViewState, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapViewState, flags, 24);
OFFSET_ASSERT(fldPanelRoadmapViewState, unk20, 32);
OFFSET_ASSERT(fldPanelRoadmapViewState, pItem, 120);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldPanelRoadmapGetIndependentHndl(void);
gfdTask *fldPanelRoadmapGetTask(void);
gfdTask *fldPanelRoadmapFindActive(void);
void fldPanelRoadmapInit(fldPanelRoadmapInitWork *a0);
u32 *fldPanelRoadmapRelease(fldPanelRoadmapReleaseWork *pWork);
u32 *fldPanelRoadmapPollInput(fldPanelRoadmapInput *a0);
fldPanelRoadmapParts_t *fldPanelRoadmapGetPartsWork(fldPanelRoadmapObject *pObj);
u32 *fldPanelRoadmapRefAssign(fldPanelRoadmapDrag *a0, fldPanelRoadmapMouse *a1);
gfdTask *fldPanelRoadmapCreate(gfdTask *pParent);
gfdTask *fldPanelRoadmapCustomCreate(gfdTask *a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);
s64 roadmapUpdate(gfdTask *id, long double deltaTime) HIDDEN;
void roadmapShutdown(gfdTask *id) HIDDEN;
void fldPanelRoadmapDestroy(gfdTask *id);
bool fldPanelRoadmapIsSyncDone(gfdTask *pTask);
s32 fldPanelRoadmapSyncSetupAll(gfdTask *pTask);
s32 fldPanelRoadmapIsReady(fldPanelMap *pMap);
s32 sub_C2F160(u64 a0);
s64 fldPanelRoadmapRequestEntry(gfdTask *result);
s64 fldPanelRoadmapRequestEntryRapid(gfdTask *a0);
s64 fldPanelRoadmapRequestExit(gfdTask *a0);
s64 fldPanelRoadmapRequestExitRapid(gfdTask *a0);
bool fldPanelRoadmapIsAnimDone(gfdTask *pTask);
void fldPanelRoadmapRequestWhole(gfdTask *id, u32 prio);
bool fldPanelRoadmapIsSynced(fldPanelRoadmapSyncedView *pSynced);
s64 fldPanelRoadmapWholeSet(gfdTask *a0, u64 a1);
s64 fldPanelRoadmapScaleSet(gfdTask *a0, u64 a1);
s64 fldPanelRoadmapCheckClose(gfdTask *a0);
s64 fldPanelRoadmapSetArea(gfdTask *result, u16 a1, u16 a3, u16 a4);
void fldPanelRoadmapSyncParts(fldPanelRoadmapState *state, fldPanelRoadmapPartKey *arg);
s64 fldPanelRoadmapSelectSet(gfdTask *a0, u32 a1);
void fldPanelRoadmapStart(u16 a1, u16 a2, u16 a3);
void fldPanelRoadmapSetLocation(u16 a1, u16 a2, u16 a3);
s64 fldPanelRoadmapGetLayerNum(gfdTask *a1);
gfdTask *fldPanelRoadMapSetLayerNum(gfdTask *result, s32 layerNum);
void fldPanelRoadMapMask(gfdTask *id, char visible);
gfdTask *fldPanelRoadmapMaskSetClipRadius(gfdTask *pTask, f32 radius);
gfdTask *fldPanelRoadmapMaskSetClipCenter(gfdTask *result, u32 *pClipCenter);
s64 removerUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void fldPanelRoadmapShutdown(gfdTask *a0) HIDDEN;
gfdTask *fldPanelQuickRoadmapGetTaskHandle(void);
s64 fldPanelRoadmapLoadTable(void);
s64 fldPanelRoadmapFreeBuffers(void);
bool fldPanelRoadmapAllocBuffers(void);
gfdTask *fldPanelRoadmapGetTask_0(void);
gfdTask *fldPanelQuickRoadmapCreate(gfdTask *pParent, s32 no);
s64 quickRoadmapUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void quickRoadmapShutdown(gfdTask *id) HIDDEN;
gfdTask *fldPanelTextureDrawCreate(gfdTask *pParent, s32 no);
s64 texdispUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void fldPanelRoadmapDebugShutdown(gfdTask *a0) HIDDEN;
void texRemover(void);
gfdTask *fldPanelRoadmapClearTarget(void);
u32 *fldPanelRoadmapObjectDestroy(fldPanelRoadmapObject *a0);
s64 fldPanelRoadmapDelete(fldPanelRoadmapObject *a0);
s64 fldPanelRoadmapGetData(void);
void fldPanelRoadmapSetScatterVelocity(fldPanelRoadmapScatterWork *pWork, f32 ratio);
s64 fldPanelRoadmapGetPlaceName(fldPanelRoadmap_t *a0, s32 a1);
s32 fldPanelRoadmapGetSlotIndex(fldPanelRoadmapSlots *slots, s32 id);
s64 fldPanelRoadmapUpdateCursor(fldPanelRoadmapItem *a0);
void fldPanelRoadmapRefresh(s64 a0, fldPanelRoadmapRefreshView *a1) HIDDEN;
void fldPanelRoadmapDrawDayLight(fldPanelRoadmapRefreshView *a0);
s64 fldPanelRoadmapSetRenderState(void);
void fldPanelRoadmapSortParts(fldPanelRoadmapParts_t *first, fldPanelRoadmapParts_t *last, s64 keyCtx, u64 count, fldPanelRoadmapParts_t *scratch, s64 scratchCount);
void fldPanelRoadmapMergeCopy(char *a0, char *a1, s64 a2, u64 a3, char *a4);
fldPanelRoadmapParts_t *fldPanelRoadmapMergeInPlace(fldPanelRoadmapParts_t *first, fldPanelRoadmapParts_t *middle, fldPanelRoadmapParts_t *last, s64 keyCtx, s64 leftCount, s64 rightCount, char *scratch, s64 scratchCount);
void fldPanelRoadmapRender(s64 a0, fldPanelRoadmapRefreshView *a1) HIDDEN;
void fldPanelRoadmapUpdatePlayerPos(fldPanelRoadmapRefreshView *a0, char a1);
void fldPanelRoadmapDrawRectParts(void *a0);
void fldPanelRoadmapDrawTexParts(fldPanelRoadmapRefreshView *a0, u8 a1, u8 a2, u8 a3, u8 a4);
void fldPanelRoadmapDrawMaskRects(void *a0);
void fldPanelRoadmapDrawLayerParts(fldPanelRoadmapRefreshView *a0, u8 a1, u8 a2, u8 a3, u8 a4);
void fldPanelRoadmapDrawAnimIconParts(u8 *a0);
void fldPanelRoadmapDrawIconParts(fldPanelRoadmapRenderWork *a0);
s64 fldPanelRoadmapDrawBreadCrumbs(fldPanelRoadmapRefreshView *a0);
void fldPanelRoadmapDrawEnemies(fldPanelRoadmapRefreshView *a0);
void fldPanelRoadmapDrawIcons(fldPanelRoadmapRefreshView *a0);
_VmathVector3 *fldPanelRoadmapDrawPlayerSymbol(_VmathVector3 *a0);
s64 fldPanelRoadmapDrawSymbols(fldPanelRoadmapSymbolWork *a0);
s64 fldPanelRoadmapDrawRotSprite(gfdRGBA *a0, gfdRect *a1, gfdRect *a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void fldPanelRoadmapDrawIcon(u8 a0, char a1, char a2, u16 a3, sprWork_s *a4, long double a5, long double a6, long double a7, long double a8, long double a9, s64 a10, s64 a11, s64 a12);
s64 fldPanelRoadmapDrawSprite(sprWork_s *a0, s32 a1, u32 a2, char a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, long double a10, f32 a11, s64 a12, s64 a13, s64 a14, fldPanelRoadmapPivot *a15);
s32 fldPanelRoadmapClipPart(f32 *a0, f32 *a1, fldPanelRoadmapRefreshView *a2, f32 *a3);
void fldPanelRoadmapUpdateBlink(fldPanelRoadmapBlinkWork *pWork, f32 ratio);
bool fldPanelRoadmapCheckPoint(fldPanelRoadmapRefreshView *a0, f32 a1, f32 a2);
void mapPartsDrawOT_callback(void *data, void *userdata) HIDDEN;
void quick_primitiveDrawOT_callback(void *data, fldPanelRoadmapQuickDrawArg *pArg) HIDDEN;
void texdisp_primitiveDrawOT_callback(s64 a0, fldPanelRoadmapTexDrawArg *a1) HIDDEN;
u32 *fldPanelRoadmapReleaseRefs(fldPanelRoadmapRefs *refs);
extern u16 fldPanelRoadmapBlinkFrames[4] HIDDEN;
extern u8 fldPanelRoadmapColorTable[12] HIDDEN;
extern fldMinigameMessageEntry MAP_PARTS_FLAG_TABLE HIDDEN;
extern u32 MAP_PARTS_SPRITE_ID_TABLE[10] HIDDEN;
extern const char *fldPanelRoadmapString;
extern gfdRGBA fldPanelRoadmapQuickColor HIDDEN;
extern gfdRGBA fldPanelRoadmapTexColor HIDDEN;
extern gfdRect fldPanelRoadmapQuickRect HIDDEN;
extern gfdRect fldPanelRoadmapTexRect HIDDEN;
extern soundWidgetPakFile *fldPanelRoadmapPakFile HIDDEN;
extern void *fldPanelRoadmapShibuyaData[6] HIDDEN;
extern gfdTask *pRoadmapTask HIDDEN;
extern gfdTask *pTexDispTask__fldPanelRoadmap HIDDEN;
extern s32 fldPanelRoadmapSwitchEntries[0] HIDDEN;
extern gfdTask *pRoadmapIndependent HIDDEN;
extern gfdTask *fldPanelRoadmapTask HIDDEN;
extern sprWork_s *fldPanelDefaultSprite HIDDEN;
extern plgHandle_t *fldPanelDefaultPlg HIDDEN;
extern void *fldPanelRoadmapLabelL1 HIDDEN;
extern void *fldPanelRoadmapL1Target HIDDEN;
extern void *fldPanelRoadmapLabelR1 HIDDEN;
extern void *fldPanelRoadmapR1Target HIDDEN;
extern void *fldPanelRoadmapLabelChange HIDDEN;
extern void *fldPanelRoadmapChangeTarget HIDDEN;
extern void *fldPanelRoadmapLabelStamp HIDDEN;
extern void *fldPanelRoadmapStampTarget HIDDEN;
extern void *fldPanelRoadmapLabelScale HIDDEN;
extern void *fldPanelRoadmapScaleTarget HIDDEN;
extern void *fldPanelRoadmapLabelClose HIDDEN;
extern void *fldPanelRoadmapCloseTarget HIDDEN;
extern void *fldPanelRoadmapLabelOk HIDDEN;
extern void *fldPanelRoadmapOkTarget HIDDEN;
extern void *fldPanelRoadmapLabelRosen HIDDEN;
extern void *fldPanelRoadmapRosenTarget HIDDEN;
extern void *fldPanelRoadmapLabelScroll HIDDEN;
extern void *fldPanelRoadmapScrollTarget HIDDEN;
extern void *fldPanelRoadmapLabelColorInfo HIDDEN;
extern void *fldPanelRoadmapColorInfoTarget HIDDEN;
#ifdef __cplusplus
}
#endif
