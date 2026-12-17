#pragma once

#include "types.h"
#include "forward.h"

union __n64
{
    u64 n64_u64[1];
    u32 n64_u32[2];
    u16 n64_u16[4];
    u8 n64_u8[8];
    s64 n64_i64[1];
    s32 n64_i32[2];
    s16 n64_i16[4];
    s8 n64_i8[8];
    f32 n64_f32[2];
    f64 n64_f64[1];
};
SIZE_ASSERT(__n64, 8);
OFFSET_ASSERT(__n64, n64_u64, 0);
OFFSET_ASSERT(__n64, n64_u32, 0);
OFFSET_ASSERT(__n64, n64_u16, 0);
OFFSET_ASSERT(__n64, n64_u8, 0);
OFFSET_ASSERT(__n64, n64_i64, 0);
OFFSET_ASSERT(__n64, n64_i32, 0);
OFFSET_ASSERT(__n64, n64_i16, 0);
OFFSET_ASSERT(__n64, n64_i8, 0);
OFFSET_ASSERT(__n64, n64_f32, 0);
OFFSET_ASSERT(__n64, n64_f64, 0);

struct fldPanelRoadmapBlinkWork_tag
{
    s16 frame;
    u8 unk2[2];
    u8 blinkOuter;
    u8 unk5[15];
    u8 blinkMid;
    u8 unk15[15];
    u8 blinkInner;
    u8 unk25[15];
    f32 timer;
};
SIZE_ASSERT(fldPanelRoadmapBlinkWork_tag, 56);
OFFSET_ASSERT(fldPanelRoadmapBlinkWork_tag, frame, 0);
OFFSET_ASSERT(fldPanelRoadmapBlinkWork_tag, unk2, 2);
OFFSET_ASSERT(fldPanelRoadmapBlinkWork_tag, blinkOuter, 4);
OFFSET_ASSERT(fldPanelRoadmapBlinkWork_tag, unk5, 5);
OFFSET_ASSERT(fldPanelRoadmapBlinkWork_tag, blinkMid, 20);
OFFSET_ASSERT(fldPanelRoadmapBlinkWork_tag, unk15, 21);
OFFSET_ASSERT(fldPanelRoadmapBlinkWork_tag, blinkInner, 36);
OFFSET_ASSERT(fldPanelRoadmapBlinkWork_tag, unk25, 37);
OFFSET_ASSERT(fldPanelRoadmapBlinkWork_tag, timer, 52);

struct fldPanelRoadmapDrag_tag
{
    u8 isSelected;
    u8 unk1[7];
    s64 pCurItem;
    u8 isHover;
    u8 unk11[7];
    s64 pHoverItem;
    u8 isPressed;
    u8 unk21[7];
    s64 pPressItem;
    u8 isEnabled;
    u8 unk31[7];
    s64 pEnableItem;
    u8 isVisible;
    u8 unk41[7];
    s64 pVisibleItem;
    u8 isLocked;
    u8 unk51[7];
    s64 pLockedItem;
    u8 isChecked;
    u8 unk61[7];
    s64 pCheckedItem;
    u8 isFocused;
    u8 unk71[7];
    s64 pFocusItem;
    u8 isHidden;
    u8 unk81[7];
    s64 pHiddenItem;
    u8 isMoved;
    u8 unk91[7];
    s64 pMovedItem;
};
SIZE_ASSERT(fldPanelRoadmapDrag_tag, 160);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, isSelected, 0);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, unk1, 1);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, pCurItem, 8);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, isHover, 16);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, unk11, 17);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, pHoverItem, 24);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, isPressed, 32);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, unk21, 33);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, pPressItem, 40);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, isEnabled, 48);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, unk31, 49);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, pEnableItem, 56);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, isVisible, 64);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, unk41, 65);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, pVisibleItem, 72);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, isLocked, 80);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, unk51, 81);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, pLockedItem, 88);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, isChecked, 96);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, unk61, 97);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, pCheckedItem, 104);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, isFocused, 112);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, unk71, 113);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, pFocusItem, 120);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, isHidden, 128);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, unk81, 129);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, pHiddenItem, 136);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, isMoved, 144);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, unk91, 145);
OFFSET_ASSERT(fldPanelRoadmapDrag_tag, pMovedItem, 152);

struct fldPanelRoadmapHandlerSlot_tag
{
    u8 unk0[24];
    s64 update;
};
SIZE_ASSERT(fldPanelRoadmapHandlerSlot_tag, 32);
OFFSET_ASSERT(fldPanelRoadmapHandlerSlot_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapHandlerSlot_tag, update, 24);

struct fldPanelRoadmapHandler_tag
{
    fldPanelRoadmapHandlerSlot_tag *pSlot;
};
SIZE_ASSERT(fldPanelRoadmapHandler_tag, 8);
OFFSET_ASSERT(fldPanelRoadmapHandler_tag, pSlot, 0);

struct fldPanelRoadmapInitWork_tag
{
    u8 unk0[104];
    s64 pRef;
    u8 unk70[752];
    u8 unk360;
    u8 unk361[7];
};
SIZE_ASSERT(fldPanelRoadmapInitWork_tag, 872);
OFFSET_ASSERT(fldPanelRoadmapInitWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapInitWork_tag, pRef, 104);
OFFSET_ASSERT(fldPanelRoadmapInitWork_tag, unk70, 112);
OFFSET_ASSERT(fldPanelRoadmapInitWork_tag, unk360, 864);
OFFSET_ASSERT(fldPanelRoadmapInitWork_tag, unk361, 865);

struct fldPanelRoadmapInput_tag
{
    u8 unk0[8];
    s64 pSource;
    u8 unk10[192];
    s64 pRef;
    u8 unkd8[1];
    u8 pad_d9[7];
};
SIZE_ASSERT(fldPanelRoadmapInput_tag, 224);
OFFSET_ASSERT(fldPanelRoadmapInput_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapInput_tag, pSource, 8);
OFFSET_ASSERT(fldPanelRoadmapInput_tag, unk10, 16);
OFFSET_ASSERT(fldPanelRoadmapInput_tag, pRef, 208);
OFFSET_ASSERT(fldPanelRoadmapInput_tag, unkd8, 216);

struct fldPanelRoadmapItemData_tag
{
    u8 unk0[24];
    s64 flags;
    u8 unk20[88];
    fldPanelRoadmapItemList_tag *pList;
};
SIZE_ASSERT(fldPanelRoadmapItemData_tag, 128);
OFFSET_ASSERT(fldPanelRoadmapItemData_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapItemData_tag, flags, 24);
OFFSET_ASSERT(fldPanelRoadmapItemData_tag, unk20, 32);
OFFSET_ASSERT(fldPanelRoadmapItemData_tag, pList, 120);

struct fldPanelRoadmapItemList_tag
{
    u8 unk0[8];
    s16 count;
};
SIZE_ASSERT(fldPanelRoadmapItemList_tag, 10);
OFFSET_ASSERT(fldPanelRoadmapItemList_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapItemList_tag, count, 8);

struct fldPanelRoadmapItem_tag
{
    u8 unk0[72];
    fldPanelRoadmapItemData_tag *pData;
};
SIZE_ASSERT(fldPanelRoadmapItem_tag, 80);
OFFSET_ASSERT(fldPanelRoadmapItem_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapItem_tag, pData, 72);

struct fldPanelRoadmapLayerInfo_tag
{
    u8 unk0[12];
    u8 flags;
};
SIZE_ASSERT(fldPanelRoadmapLayerInfo_tag, 13);
OFFSET_ASSERT(fldPanelRoadmapLayerInfo_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapLayerInfo_tag, flags, 12);

struct fldPanelRoadmapMouse_tag
{
    u8 enabled;
    u8 unk1[7];
    fldPanelRoadmapRefFlags_tag *pRefFlags;
};
SIZE_ASSERT(fldPanelRoadmapMouse_tag, 16);
OFFSET_ASSERT(fldPanelRoadmapMouse_tag, enabled, 0);
OFFSET_ASSERT(fldPanelRoadmapMouse_tag, unk1, 1);
OFFSET_ASSERT(fldPanelRoadmapMouse_tag, pRefFlags, 8);

struct fldPanelRoadmapObject_tag
{
    s64 pData;
    fldPanelRoadmapUpdater_tag *pUpdater;
    s64 pChildren;
    s64 childCount;
    u8 unk20[8];
    fldPanelRoadmapHandler_tag *pHandler;
    u8 unk30[160];
    s64 pRef;
};
SIZE_ASSERT(fldPanelRoadmapObject_tag, 216);
OFFSET_ASSERT(fldPanelRoadmapObject_tag, pData, 0);
OFFSET_ASSERT(fldPanelRoadmapObject_tag, pUpdater, 8);
OFFSET_ASSERT(fldPanelRoadmapObject_tag, pChildren, 16);
OFFSET_ASSERT(fldPanelRoadmapObject_tag, childCount, 24);
OFFSET_ASSERT(fldPanelRoadmapObject_tag, unk20, 32);
OFFSET_ASSERT(fldPanelRoadmapObject_tag, pHandler, 40);
OFFSET_ASSERT(fldPanelRoadmapObject_tag, unk30, 48);
OFFSET_ASSERT(fldPanelRoadmapObject_tag, pRef, 208);

struct fldPanelRoadmapPartKey_tag
{
    u8 unk0[2];
    u8 kind;
    u8 layer;
    u8 unk4[4];
    s16 partId;
    u8 unka[2];
    s32 flags;
};
SIZE_ASSERT(fldPanelRoadmapPartKey_tag, 16);
OFFSET_ASSERT(fldPanelRoadmapPartKey_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapPartKey_tag, kind, 2);
OFFSET_ASSERT(fldPanelRoadmapPartKey_tag, layer, 3);
OFFSET_ASSERT(fldPanelRoadmapPartKey_tag, unk4, 4);
OFFSET_ASSERT(fldPanelRoadmapPartKey_tag, partId, 8);
OFFSET_ASSERT(fldPanelRoadmapPartKey_tag, unka, 10);
OFFSET_ASSERT(fldPanelRoadmapPartKey_tag, flags, 12);

struct fldPanelRoadmapParts_tag
{
    u8 unk0[8];
    s64 pPrev;
    s64 pNext;
    s64 pParent;
    s64 pChild;
    s64 pOwner;
    s64 pHead;
    s64 pTail;
    s64 pWork;
};
SIZE_ASSERT(fldPanelRoadmapParts_tag, 72);
OFFSET_ASSERT(fldPanelRoadmapParts_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapParts_tag, pPrev, 8);
OFFSET_ASSERT(fldPanelRoadmapParts_tag, pNext, 16);
OFFSET_ASSERT(fldPanelRoadmapParts_tag, pParent, 24);
OFFSET_ASSERT(fldPanelRoadmapParts_tag, pChild, 32);
OFFSET_ASSERT(fldPanelRoadmapParts_tag, pOwner, 40);
OFFSET_ASSERT(fldPanelRoadmapParts_tag, pHead, 48);
OFFSET_ASSERT(fldPanelRoadmapParts_tag, pTail, 56);
OFFSET_ASSERT(fldPanelRoadmapParts_tag, pWork, 64);

struct fldPanelRoadmapPivot_tag
{
    f32 posX;
    u8 posY[4];
};
SIZE_ASSERT(fldPanelRoadmapPivot_tag, 8);
OFFSET_ASSERT(fldPanelRoadmapPivot_tag, posX, 0);
OFFSET_ASSERT(fldPanelRoadmapPivot_tag, posY, 4);

struct fldPanelRoadmapQuickDrawArg_tag
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(fldPanelRoadmapQuickDrawArg_tag, 16);
OFFSET_ASSERT(fldPanelRoadmapQuickDrawArg_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapQuickDrawArg_tag, pTexture, 8);

struct fldPanelRoadmapRefFlags_tag
{
    u8 unk0[16];
    u8 isVisible;
};
SIZE_ASSERT(fldPanelRoadmapRefFlags_tag, 17);
OFFSET_ASSERT(fldPanelRoadmapRefFlags_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapRefFlags_tag, isVisible, 16);

struct fldPanelRoadmapRefreshData_tag
{
    u8 unk0[256];
    s64 pCameraTask;
    u8 unk108[1320];
    s64 pSpriteTask;
};
SIZE_ASSERT(fldPanelRoadmapRefreshData_tag, 1592);
OFFSET_ASSERT(fldPanelRoadmapRefreshData_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapRefreshData_tag, pCameraTask, 256);
OFFSET_ASSERT(fldPanelRoadmapRefreshData_tag, unk108, 264);
OFFSET_ASSERT(fldPanelRoadmapRefreshData_tag, pSpriteTask, 1584);

struct fldPanelRoadmapRefreshHeader_tag
{
    u8 unk0[72];
    s64 pInfo;
};
SIZE_ASSERT(fldPanelRoadmapRefreshHeader_tag, 80);
OFFSET_ASSERT(fldPanelRoadmapRefreshHeader_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapRefreshHeader_tag, pInfo, 72);

struct fldPanelRoadmapRefreshView_tag
{
    u8 isActive;
    u8 unk1[3];
    f32 posX;
    f32 posY;
    f32 angle;
    s32 step;
    u8 unk14[6];
    u8 drawFlags;
    u8 unk1b[1];
    u8 stateFlags;
    u8 unk1d[91];
    fldPanelRoadmapLayerInfo_tag *pLayer;
    fldPanelRoadmapViewInfo_tag *pViewInfo;
    s64 pCursor;
    s64 pNode;
    u8 unk98[24];
    s64 pVertC;
    s64 unkb8;
    s64 pCache;
    u8 unkc8[32];
    s32 frame;
    s32 prevFrame;
    s64 pTexture;
    f32 scaleX;
    f32 scaleY;
    f32 fadeTime;
    u8 unk104[8];
    f32 fadeRate;
    u8 unk110[12];
    f32 alpha;
    f32 baseW;
    f32 baseH;
    u8 unk128[8];
    f32 scroll;
    u8 unk134[4];
    f32 unk138;
    u8 unk13c[4];
    f32 pivotX;
    f32 pivotY;
    u8 unk148[168];
    f32 depth;
    s32 unk1f4;
    f32 originX;
    f32 originY;
    u8 unk200[8];
    f32 dayPosX;
    f32 dayBaseY;
    u8 unk210[8];
    f32 clipX;
    f32 clipY;
    f32 clipWidth;
    f32 clipHeight;
    f32 scale;
    u8 unk22c[4];
    f32 dayWidth;
    f32 dayOffsetY;
    u8 unk238[8];
    s32 style;
    u8 unk244[124];
    f32 anchorX;
    f32 anchorY;
    f32 radius;
    u8 unk2cc[20];
    fldPanelRoadmapRefreshData_tag *pData;
    u8 unk2e8[120];
    f32 scrollStep;
    f32 unk364;
    fldPanelRoadmapRefreshHeader_tag *pHeader;
    u8 unk370[2701];
    u8 unkdfd;
    u8 pad_dfe[2];
};
SIZE_ASSERT(fldPanelRoadmapRefreshView_tag, 3584);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, isActive, 0);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk1, 1);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, posX, 4);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, posY, 8);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, angle, 12);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, step, 16);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk14, 20);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, drawFlags, 26);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk1b, 27);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, stateFlags, 28);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk1d, 29);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, pLayer, 120);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, pViewInfo, 128);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, pCursor, 136);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, pNode, 144);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk98, 152);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, pVertC, 176);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unkb8, 184);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, pCache, 192);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unkc8, 200);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, frame, 232);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, prevFrame, 236);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, pTexture, 240);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, scaleX, 248);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, scaleY, 252);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, fadeTime, 256);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk104, 260);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, fadeRate, 268);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk110, 272);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, alpha, 284);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, baseW, 288);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, baseH, 292);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk128, 296);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, scroll, 304);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk134, 308);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk138, 312);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk13c, 316);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, pivotX, 320);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, pivotY, 324);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk148, 328);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, depth, 496);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk1f4, 500);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, originX, 504);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, originY, 508);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk200, 512);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, dayPosX, 520);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, dayBaseY, 524);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk210, 528);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, clipX, 536);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, clipY, 540);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, clipWidth, 544);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, clipHeight, 548);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, scale, 552);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk22c, 556);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, dayWidth, 560);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, dayOffsetY, 564);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk238, 568);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, style, 576);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk244, 580);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, anchorX, 704);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, anchorY, 708);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, radius, 712);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk2cc, 716);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, pData, 736);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk2e8, 744);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, scrollStep, 864);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk364, 868);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, pHeader, 872);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unk370, 880);
OFFSET_ASSERT(fldPanelRoadmapRefreshView_tag, unkdfd, 3581);

struct fldPanelRoadmapRefs_tag
{
    u8 unk0[8];
    s64 pBase;
    u8 unk10[8];
    s64 pMain;
    u8 unk20[8];
    s64 pSide;
    u8 unk30[8];
    s64 pTop;
    u8 unk40[8];
    s64 pBottom;
    u8 unk50[8];
    s64 pLeft;
    u8 unk60[8];
    s64 pRight;
    u8 unk70[8];
    s64 pCore;
    u8 unk80[8];
    s64 pAux;
    u8 unk90[8];
    s64 pTail;
};
SIZE_ASSERT(fldPanelRoadmapRefs_tag, 160);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, pBase, 8);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, unk10, 16);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, pMain, 24);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, unk20, 32);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, pSide, 40);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, unk30, 48);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, pTop, 56);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, unk40, 64);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, pBottom, 72);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, unk50, 80);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, pLeft, 88);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, unk60, 96);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, pRight, 104);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, unk70, 112);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, pCore, 120);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, unk80, 128);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, pAux, 136);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, unk90, 144);
OFFSET_ASSERT(fldPanelRoadmapRefs_tag, pTail, 152);

struct fldPanelRoadmapReleaseWork_tag
{
    u8 unk0[208];
    s64 pRef;
    u8 hasRef;
    u8 pad_d9[7];
};
SIZE_ASSERT(fldPanelRoadmapReleaseWork_tag, 224);
OFFSET_ASSERT(fldPanelRoadmapReleaseWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapReleaseWork_tag, pRef, 208);
OFFSET_ASSERT(fldPanelRoadmapReleaseWork_tag, hasRef, 216);

struct fldPanelRoadmapRenderWork_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
    f32 angle;
    u8 unk10[8];
    u8 flags;
    u8 unk19[95];
    s64 pPart;
    s64 pHeader;
    u8 unk88[56];
    s64 pEntries;
    u8 unkc8[40];
    s64 pTexture;
    u8 unkf8[8];
    f32 fadeTime;
    u8 unk104[24];
    f32 alpha;
    u8 unk120[212];
    s32 mode;
    u8 unk1f8[48];
    f32 depth;
    u8 unk22c[180];
    s64 pOwner;
    u8 unk2e8[2837];
    u8 isReady;
    u8 unkdfe[2];
};
SIZE_ASSERT(fldPanelRoadmapRenderWork_tag, 3584);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, posX, 4);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, posY, 8);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, angle, 12);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, unk10, 16);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, flags, 24);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, unk19, 25);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, pPart, 120);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, pHeader, 128);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, unk88, 136);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, pEntries, 192);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, unkc8, 200);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, pTexture, 240);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, unkf8, 248);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, fadeTime, 256);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, unk104, 260);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, alpha, 284);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, unk120, 288);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, mode, 500);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, unk1f8, 504);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, depth, 552);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, unk22c, 556);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, pOwner, 736);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, unk2e8, 744);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, isReady, 3581);
OFFSET_ASSERT(fldPanelRoadmapRenderWork_tag, unkdfe, 3582);

struct fldPanelRoadmapScatterWork_tag
{
    s16 state;
    u8 unk2[6];
    f32 posX;
    f32 posY;
    u8 unk10[8];
    f32 velX;
    f32 velY;
    u8 unk20[20];
    s32 frame;
};
SIZE_ASSERT(fldPanelRoadmapScatterWork_tag, 56);
OFFSET_ASSERT(fldPanelRoadmapScatterWork_tag, state, 0);
OFFSET_ASSERT(fldPanelRoadmapScatterWork_tag, unk2, 2);
OFFSET_ASSERT(fldPanelRoadmapScatterWork_tag, posX, 8);
OFFSET_ASSERT(fldPanelRoadmapScatterWork_tag, posY, 12);
OFFSET_ASSERT(fldPanelRoadmapScatterWork_tag, unk10, 16);
OFFSET_ASSERT(fldPanelRoadmapScatterWork_tag, velX, 24);
OFFSET_ASSERT(fldPanelRoadmapScatterWork_tag, velY, 28);
OFFSET_ASSERT(fldPanelRoadmapScatterWork_tag, unk20, 32);
OFFSET_ASSERT(fldPanelRoadmapScatterWork_tag, frame, 52);

struct fldPanelRoadmapSlots_tag
{
    u8 unk0[2];
    s16 slotA;
    s16 slotB;
    s16 slotC;
    s16 slotD;
    s16 slotE;
    s16 slotF;
    s16 slotG;
    s16 slotH;
    s16 slotI;
    s16 slotJ;
    s16 slotK;
    s16 slotL;
    s16 slotM;
    s16 slotN;
    s16 slotO;
    s16 slotP;
    s16 slotQ;
    s16 slotR;
    s16 slotS;
    s16 slotT;
    s16 slotU;
    s16 slotV;
    s16 slotW;
};
SIZE_ASSERT(fldPanelRoadmapSlots_tag, 48);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotA, 2);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotB, 4);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotC, 6);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotD, 8);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotE, 10);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotF, 12);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotG, 14);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotH, 16);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotI, 18);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotJ, 20);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotK, 22);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotL, 24);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotM, 26);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotN, 28);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotO, 30);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotP, 32);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotQ, 34);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotR, 36);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotS, 38);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotT, 40);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotU, 42);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotV, 44);
OFFSET_ASSERT(fldPanelRoadmapSlots_tag, slotW, 46);

struct fldPanelRoadmapState_tag
{
    u8 unk0[24];
    s64 flags;
    u8 unk20[224];
    s32 scale;
    u8 unk104[88];
    s32 alpha;
};
SIZE_ASSERT(fldPanelRoadmapState_tag, 352);
OFFSET_ASSERT(fldPanelRoadmapState_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapState_tag, flags, 24);
OFFSET_ASSERT(fldPanelRoadmapState_tag, unk20, 32);
OFFSET_ASSERT(fldPanelRoadmapState_tag, scale, 256);
OFFSET_ASSERT(fldPanelRoadmapState_tag, unk104, 260);
OFFSET_ASSERT(fldPanelRoadmapState_tag, alpha, 348);

struct fldPanelRoadmapSymbolWork_tag
{
    u8 unk0[24];
    u8 flags;
    u8 unk19[167];
    s64 pIconData;
    u8 unkc8[56];
    f32 fade;
    u8 unk104[4];
};
SIZE_ASSERT(fldPanelRoadmapSymbolWork_tag, 264);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork_tag, flags, 24);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork_tag, unk19, 25);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork_tag, pIconData, 192);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork_tag, unkc8, 200);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork_tag, fade, 256);
OFFSET_ASSERT(fldPanelRoadmapSymbolWork_tag, unk104, 260);

struct fldPanelRoadmapSyncedView_tag
{
    u8 unk0[72];
    fldPanelRoadmapViewState_tag *pView;
};
SIZE_ASSERT(fldPanelRoadmapSyncedView_tag, 80);
OFFSET_ASSERT(fldPanelRoadmapSyncedView_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapSyncedView_tag, pView, 72);

struct fldPanelRoadmapTexDrawArg_tag
{
    u8 unk0[8];
    fldPanelRoadmapTexRef_tag *pTexRef;
};
SIZE_ASSERT(fldPanelRoadmapTexDrawArg_tag, 16);
OFFSET_ASSERT(fldPanelRoadmapTexDrawArg_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapTexDrawArg_tag, pTexRef, 8);

struct fldPanelRoadmapTexRef_tag
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(fldPanelRoadmapTexRef_tag, 16);
OFFSET_ASSERT(fldPanelRoadmapTexRef_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapTexRef_tag, pTexture, 8);

struct fldPanelRoadmapUpdaterSlot_tag
{
    u8 unk0[24];
    s64 pUpdate;
};
SIZE_ASSERT(fldPanelRoadmapUpdaterSlot_tag, 32);
OFFSET_ASSERT(fldPanelRoadmapUpdaterSlot_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapUpdaterSlot_tag, pUpdate, 24);

struct fldPanelRoadmapUpdater_tag
{
    fldPanelRoadmapUpdaterSlot_tag *pSlot;
};
SIZE_ASSERT(fldPanelRoadmapUpdater_tag, 8);
OFFSET_ASSERT(fldPanelRoadmapUpdater_tag, pSlot, 0);

struct fldPanelRoadmapViewInfo_tag
{
    u8 unk0[48];
    s32 flagId;
    u8 unk34[16];
    f32 alpha;
};
SIZE_ASSERT(fldPanelRoadmapViewInfo_tag, 72);
OFFSET_ASSERT(fldPanelRoadmapViewInfo_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapViewInfo_tag, flagId, 48);
OFFSET_ASSERT(fldPanelRoadmapViewInfo_tag, unk34, 52);
OFFSET_ASSERT(fldPanelRoadmapViewInfo_tag, alpha, 68);

struct fldPanelRoadmapViewItem_tag
{
    u8 unk0[12];
    s32 count;
};
SIZE_ASSERT(fldPanelRoadmapViewItem_tag, 16);
OFFSET_ASSERT(fldPanelRoadmapViewItem_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapViewItem_tag, count, 12);

struct fldPanelRoadmapViewState_tag
{
    u8 unk0[24];
    s64 flags;
    u8 unk20[88];
    fldPanelRoadmapViewItem_tag *pItem;
};
SIZE_ASSERT(fldPanelRoadmapViewState_tag, 128);
OFFSET_ASSERT(fldPanelRoadmapViewState_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapViewState_tag, flags, 24);
OFFSET_ASSERT(fldPanelRoadmapViewState_tag, unk20, 32);
OFFSET_ASSERT(fldPanelRoadmapViewState_tag, pItem, 120);

struct fldPanelRoadmap_C2B5A0_ret_t
{
    fldPanelRoadmap_C2B5A0_ret_t_0_t *pState;
};
SIZE_ASSERT(fldPanelRoadmap_C2B5A0_ret_t, 8);
OFFSET_ASSERT(fldPanelRoadmap_C2B5A0_ret_t, pState, 0);

struct fldPanelRoadmap_C2B5A0_ret_t_0_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPanelRoadmap_C2B5A0_ret_t_0_t, 17);
OFFSET_ASSERT(fldPanelRoadmap_C2B5A0_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmap_C2B5A0_ret_t_0_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fldPanelRoadmapGetIndependentHndl(void);
gfdTask_tag *fldPanelRoadmapGetTask(void);
gfdTask_tag *fldPanelRoadmapFindActive(void);
void fldPanelRoadmapInit(fldPanelRoadmapInitWork_tag *a0);
u32 *fldPanelRoadmapRelease(fldPanelRoadmapReleaseWork_tag *a0);
u32 *fldPanelRoadmapPollInput(fldPanelRoadmapInput_tag *a0);
fldPanelRoadmap_C2B5A0_ret_t *fldPanelRoadmapGetPartsWork(s64 a1);
u32 *fldPanelRoadmapRefAssign(fldPanelRoadmapDrag_tag *a0, fldPanelRoadmapMouse_tag *a1);
gfdTask_tag *fldPanelRoadmapCreate(gfdTask_tag *pParent);
gfdTask_tag *fldPanelRoadmapCustomCreate(gfdTask_tag *a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);
s64 roadmapUpdate(gfdTask_tag *id, long double deltaTime);
void roadmapShutdown(gfdTask_tag *id);
void fldPanelRoadmapDestroy(gfdTask_tag *id);
bool fldPanelRoadmapIsSyncDone(gfdTask_tag *a1);
s64 fldPanelRoadmapSyncSetupAll(gfdTask_tag *a0);
bool fldPanelRoadmapIsReady(fldPanelMap_tag *a0);
s64 fldPanelRoadmapRequestEntry(gfdTask_tag *result);
s64 fldPanelRoadmapRequestEntryRapid(gfdTask_tag *a0);
s64 fldPanelRoadmapRequestExit(gfdTask_tag *a0);
s64 fldPanelRoadmapRequestExitRapid(gfdTask_tag *a0);
bool fldPanelRoadmapIsAnimDone(gfdTask_tag *a1);
void fldPanelRoadmapRequestWhole(gfdTask_tag *id, u32 prio);
bool fldPanelRoadmapIsSynced(fldPanelRoadmapSyncedView_tag *a0);
s64 fldPanelRoadmapWholeSet(gfdTask_tag *a0, u64 a1);
s64 fldPanelRoadmapScaleSet(gfdTask_tag *a0, u64 a1);
s64 fldPanelRoadmapCheckClose(gfdTask_tag *a0);
s64 fldPanelRoadmapSetArea(gfdTask_tag *result, u16 a1, u16 a3, u16 a4);
void fldPanelRoadmapSyncParts(fldPanelRoadmapState_tag *state, fldPanelRoadmapPartKey_tag *arg);
s64 fldPanelRoadmapSelectSet(gfdTask_tag *a0, u32 a1);
void fldPanelRoadmapStart(u16 a1, u16 a1_, u16 a3);
void fldPanelRoadmapSetLocation(u16 a1, u16 a1_, u16 a3);
s64 fldPanelRoadmapGetLayerNum(gfdTask_tag *a1);
gfdTask_tag *fldPanelRoadMapSetLayerNum(gfdTask_tag *result, s32 a1);
void fldPanelRoadMapMask(gfdTask_tag *id, char visible);
gfdTask_tag *fldPanelRoadmapMaskSetClipRadius(gfdTask_tag *result, f32 a1);
gfdTask_tag *fldPanelRoadmapMaskSetClipCenter(gfdTask_tag *result, u32 *a1);
s64 removerUpdate(gfdTask_tag *id, f32 deltaTime);
void fldPanelRoadmapShutdown(gfdTask_tag *a0);
s64 fldPanelQuickRoadmapGetTaskHandle(void);
s64 fldPanelRoadmapLoadTable(void);
s64 fldPanelRoadmapFreeBuffers(void);
s64 fldPanelRoadmapAllocBuffers(void);
s64 fldPanelRoadmapGetTask_0(void);
gfdTask_tag *fldPanelQuickRoadmapCreate(gfdTask_tag *pParent, s32 no);
s64 quickRoadmapUpdate(gfdTask_tag *id, f32 deltaTime);
void quickRoadmapShutdown(gfdTask_tag *id);
gfdTask_tag *fldPanelTextureDrawCreate(gfdTask_tag *pParent, s32 no);
s64 texdispUpdate(gfdTask_tag *id, f32 deltaTime);
void fldPanelRoadmapDebugShutdown(gfdTask_tag *a0);
void texRemover(void);
gfdTask_tag *fldPanelRoadmapClearTarget(void);
u32 *fldPanelRoadmapObjectDestroy(fldPanelRoadmapObject_tag *a0);
s64 fldPanelRoadmapDelete(fldPanelRoadmapObject_tag *a0);
s64 fldPanelRoadmapGetData(void);
void fldPanelRoadmapSetScatterVelocity(fldPanelRoadmapScatterWork_tag *a0, f32 a1);
s64 fldPanelRoadmapGetPlaceName(fldPanelRoadmap_tag *a0, s32 a1);
s64 fldPanelRoadmapGetSlotIndex(fldPanelRoadmapSlots_tag *slots, s32 id);
s64 fldPanelRoadmapUpdateCursor(fldPanelRoadmapItem_tag *a0);
void fldPanelRoadmapRefresh(s64 a0, fldPanelRoadmapRefreshView_tag *a1);
void fldPanelRoadmapDrawDayLight(fldPanelRoadmapRefreshView_tag *a0);
s64 fldPanelRoadmapSetRenderState(void);
void fldPanelRoadmapSortParts(fldPanelRoadmapParts_tag *first, fldPanelRoadmapParts_tag *last, s64 keyCtx, u64 count, fldPanelRoadmapParts_tag *scratch, s64 scratchCount);
void fldPanelRoadmapMergeCopy(char *a0, char *a1, s64 a2, u64 a3, char *a4);
fldPanelRoadmapParts_tag *fldPanelRoadmapMergeInPlace(fldPanelRoadmapParts_tag *first, fldPanelRoadmapParts_tag *middle, fldPanelRoadmapParts_tag *last, s64 keyCtx, s64 leftCount, s64 rightCount, char *scratch, s64 scratchCount);
void fldPanelRoadmapRender(s64 a0, fldPanelRoadmapRefreshView_tag *a1);
void fldPanelRoadmapUpdatePlayerPos(fldPanelRoadmapRefreshView_tag *a0, char a1, int16x4_t a2);
void fldPanelRoadmapDrawRectParts(void *a0);
void fldPanelRoadmapDrawTexParts(fldPanelRoadmapRefreshView_tag *a0, u8 a1, u8 a2, u8 a3, u8 a4);
void fldPanelRoadmapDrawMaskRects(void *a0);
void fldPanelRoadmapDrawLayerParts(fldPanelRoadmapRefreshView_tag *a0, u8 a1, u8 a2, u8 a3, u8 a4);
void fldPanelRoadmapDrawAnimIconParts(u8 *a0);
void fldPanelRoadmapDrawIconParts(fldPanelRoadmapRenderWork_tag *a0);
s64 fldPanelRoadmapDrawBreadCrumbs(fldPanelRoadmapRefreshView_tag *a0);
void fldPanelRoadmapDrawEnemies(fldPanelRoadmapRefreshView_tag *a0);
void fldPanelRoadmapDrawIcons(fldPanelRoadmapRefreshView_tag *a0);
_VmathVector3 *fldPanelRoadmapDrawPlayerSymbol(_VmathVector3 *a0);
s64 fldPanelRoadmapDrawSymbols(fldPanelRoadmapSymbolWork_tag *a0);
s64 fldPanelRoadmapDrawRotSprite(gfdRGBA_tag *a0, gfdRect_tag *a1, gfdRect_tag *a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void fldPanelRoadmapDrawIcon(u8 a0, char a1, char a2, u16 a3, sprWork_s *a4, long double a5, long double a6, long double a7, long double a8, long double a9, s64 a10, s64 a11, s64 a12);
s64 fldPanelRoadmapDrawSprite(sprWork_s *a0, s32 a1, u32 a2, char a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, long double a10, f32 a11, s64 a12, s64 a13, s64 a14, fldPanelRoadmapPivot_tag *a15);
s64 fldPanelRoadmapClipPart(f32 *a0, f32 *a1, fldPanelRoadmapRefreshView_tag *a2, f32 *a3);
void fldPanelRoadmapUpdateBlink(fldPanelRoadmapBlinkWork_tag *a0, f32 a1);
bool fldPanelRoadmapCheckPoint(fldPanelRoadmapRefreshView_tag *a0, f32 a1, f32 a2);
void mapPartsDrawOT_callback(void *data, void *userdata);
void quick_primitiveDrawOT_callback(void *data, fldPanelRoadmapQuickDrawArg_tag *a1);
void texdisp_primitiveDrawOT_callback(s64 a0, fldPanelRoadmapTexDrawArg_tag *a1);
u32 *fldPanelRoadmapReleaseRefs(fldPanelRoadmapRefs_tag *refs);
#ifdef __cplusplus
}
#endif
