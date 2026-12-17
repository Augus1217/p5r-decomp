#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2.h"

struct fldDngSlotFlag_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldDngSlotFlag_tag, 17);
OFFSET_ASSERT(fldDngSlotFlag_tag, unk0, 0);
OFFSET_ASSERT(fldDngSlotFlag_tag, unk10, 16);

struct fldDngSlotMark_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldDngSlotMark_tag, 17);
OFFSET_ASSERT(fldDngSlotMark_tag, unk0, 0);
OFFSET_ASSERT(fldDngSlotMark_tag, unk10, 16);

struct fldDngSlotState_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldDngSlotState_tag, 17);
OFFSET_ASSERT(fldDngSlotState_tag, unk0, 0);
OFFSET_ASSERT(fldDngSlotState_tag, unk10, 16);

struct fldDngWorkExtra_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldDngWorkExtra_tag, 17);
OFFSET_ASSERT(fldDngWorkExtra_tag, unk0, 0);
OFFSET_ASSERT(fldDngWorkExtra_tag, unk10, 16);

struct fldDngWork_tag
{
    u8 unk0[16];
    s64 pPending;
    s64 pListHead;
    s64 pHeld;
    u8 unk28[16];
    fldDngWorkExtra_tag *pExtra;
    fldDngSlotFlag_tag *pSlotFlag;
    fldDngSlotState_tag *pSlotState;
    fldDngSlotMark_tag *pSlotMark;
};
SIZE_ASSERT(fldDngWork_tag, 88);
OFFSET_ASSERT(fldDngWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngWork_tag, pPending, 16);
OFFSET_ASSERT(fldDngWork_tag, pListHead, 24);
OFFSET_ASSERT(fldDngWork_tag, pHeld, 32);
OFFSET_ASSERT(fldDngWork_tag, unk28, 40);
OFFSET_ASSERT(fldDngWork_tag, pExtra, 56);
OFFSET_ASSERT(fldDngWork_tag, pSlotFlag, 64);
OFFSET_ASSERT(fldDngWork_tag, pSlotState, 72);
OFFSET_ASSERT(fldDngWork_tag, pSlotMark, 80);

struct fldInputHandleAccept_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldInputHandleAccept_tag, 17);
OFFSET_ASSERT(fldInputHandleAccept_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandleAccept_tag, unk10, 16);

struct fldInputHandleBack_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldInputHandleBack_tag, 17);
OFFSET_ASSERT(fldInputHandleBack_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandleBack_tag, unk10, 16);

struct fldInputHandleBind_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldInputHandleBind_tag, 17);
OFFSET_ASSERT(fldInputHandleBind_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandleBind_tag, unk10, 16);

struct fldInputHandleCancel_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldInputHandleCancel_tag, 17);
OFFSET_ASSERT(fldInputHandleCancel_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandleCancel_tag, unk10, 16);

struct fldInputHandleFocus_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldInputHandleFocus_tag, 17);
OFFSET_ASSERT(fldInputHandleFocus_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandleFocus_tag, unk10, 16);

struct fldInputHandleHold_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldInputHandleHold_tag, 17);
OFFSET_ASSERT(fldInputHandleHold_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandleHold_tag, unk10, 16);

struct fldInputHandleRelease_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldInputHandleRelease_tag, 17);
OFFSET_ASSERT(fldInputHandleRelease_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandleRelease_tag, unk10, 16);

struct fldInputHandleRepeat_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldInputHandleRepeat_tag, 17);
OFFSET_ASSERT(fldInputHandleRepeat_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandleRepeat_tag, unk10, 16);

struct fldInputHandleScroll_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldInputHandleScroll_tag, 17);
OFFSET_ASSERT(fldInputHandleScroll_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandleScroll_tag, unk10, 16);

struct fldInputHandleSelect_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldInputHandleSelect_tag, 17);
OFFSET_ASSERT(fldInputHandleSelect_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandleSelect_tag, unk10, 16);

struct fldInputHandleTrigger_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldInputHandleTrigger_tag, 17);
OFFSET_ASSERT(fldInputHandleTrigger_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandleTrigger_tag, unk10, 16);

struct fldInputHandles_tag
{
    u8 unk0[24];
    fldInputHandleBind_tag *pBind;
    fldInputHandleRepeat_tag *pRepeat;
    fldInputHandleFocus_tag *pFocus;
    fldInputHandleHold_tag *pHold;
    fldInputHandleTrigger_tag *pTrigger;
    fldInputHandleRelease_tag *pRelease;
    fldInputHandleCancel_tag *pCancel;
    fldInputHandleAccept_tag *pAccept;
    fldInputHandleScroll_tag *pScroll;
    fldInputHandleSelect_tag *pSelect;
    fldInputHandleBack_tag *pBack;
    s64 pCrowdParts;
};
SIZE_ASSERT(fldInputHandles_tag, 120);
OFFSET_ASSERT(fldInputHandles_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandles_tag, pBind, 24);
OFFSET_ASSERT(fldInputHandles_tag, pRepeat, 32);
OFFSET_ASSERT(fldInputHandles_tag, pFocus, 40);
OFFSET_ASSERT(fldInputHandles_tag, pHold, 48);
OFFSET_ASSERT(fldInputHandles_tag, pTrigger, 56);
OFFSET_ASSERT(fldInputHandles_tag, pRelease, 64);
OFFSET_ASSERT(fldInputHandles_tag, pCancel, 72);
OFFSET_ASSERT(fldInputHandles_tag, pAccept, 80);
OFFSET_ASSERT(fldInputHandles_tag, pScroll, 88);
OFFSET_ASSERT(fldInputHandles_tag, pSelect, 96);
OFFSET_ASSERT(fldInputHandles_tag, pBack, 104);
OFFSET_ASSERT(fldInputHandles_tag, pCrowdParts, 112);

struct fldInputPair_tag
{
    u8 unk0[120];
    s64 pPartList;
    s64 pSubPartList;
    u8 hasParts;
    u8 unk89[7];
};
SIZE_ASSERT(fldInputPair_tag, 144);
OFFSET_ASSERT(fldInputPair_tag, unk0, 0);
OFFSET_ASSERT(fldInputPair_tag, pPartList, 120);
OFFSET_ASSERT(fldInputPair_tag, pSubPartList, 128);
OFFSET_ASSERT(fldInputPair_tag, hasParts, 136);
OFFSET_ASSERT(fldInputPair_tag, unk89, 137);

struct fldInputSlotsShort_tag
{
    u8 unk0[56];
    s64 pPartList;
    s64 pSubPartList;
    s64 pExtraPartList;
    s64 pLastPartList;
    u8 isEnabled;
    u8 unk59[7];
};
SIZE_ASSERT(fldInputSlotsShort_tag, 96);
OFFSET_ASSERT(fldInputSlotsShort_tag, unk0, 0);
OFFSET_ASSERT(fldInputSlotsShort_tag, pPartList, 56);
OFFSET_ASSERT(fldInputSlotsShort_tag, pSubPartList, 64);
OFFSET_ASSERT(fldInputSlotsShort_tag, pExtraPartList, 72);
OFFSET_ASSERT(fldInputSlotsShort_tag, pLastPartList, 80);
OFFSET_ASSERT(fldInputSlotsShort_tag, isEnabled, 88);
OFFSET_ASSERT(fldInputSlotsShort_tag, unk59, 89);

struct fldLocalTelopAnim_tag
{
    u8 unk0[148];
    u8 isActive;
    u8 unk95[3];
    f32 elapsed;
    f32 duration;
    s32 waitTime;
    s32 curIdx;
    s32 prevIdx;
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    f32 scale;
    f32 wobbleX;
    u8 flipX;
    u8 flipY;
    u8 unkc2[2];
    u8 isDone;
    u8 unkc5[3];
    f32 timer;
    f32 limit;
    s32 delay;
    s32 pickCur;
    s32 pickPrev;
    f32 red;
    f32 green;
    f32 blue;
    f32 alpha;
    f32 wobbleY;
    u8 shakeX;
    u8 shakeY;
    u8 pad_f2[2];
};
SIZE_ASSERT(fldLocalTelopAnim_tag, 244);
OFFSET_ASSERT(fldLocalTelopAnim_tag, unk0, 0);
OFFSET_ASSERT(fldLocalTelopAnim_tag, isActive, 148);
OFFSET_ASSERT(fldLocalTelopAnim_tag, unk95, 149);
OFFSET_ASSERT(fldLocalTelopAnim_tag, elapsed, 152);
OFFSET_ASSERT(fldLocalTelopAnim_tag, duration, 156);
OFFSET_ASSERT(fldLocalTelopAnim_tag, waitTime, 160);
OFFSET_ASSERT(fldLocalTelopAnim_tag, curIdx, 164);
OFFSET_ASSERT(fldLocalTelopAnim_tag, prevIdx, 168);
OFFSET_ASSERT(fldLocalTelopAnim_tag, offsetX, 172);
OFFSET_ASSERT(fldLocalTelopAnim_tag, offsetY, 176);
OFFSET_ASSERT(fldLocalTelopAnim_tag, offsetZ, 180);
OFFSET_ASSERT(fldLocalTelopAnim_tag, scale, 184);
OFFSET_ASSERT(fldLocalTelopAnim_tag, wobbleX, 188);
OFFSET_ASSERT(fldLocalTelopAnim_tag, flipX, 192);
OFFSET_ASSERT(fldLocalTelopAnim_tag, flipY, 193);
OFFSET_ASSERT(fldLocalTelopAnim_tag, unkc2, 194);
OFFSET_ASSERT(fldLocalTelopAnim_tag, isDone, 196);
OFFSET_ASSERT(fldLocalTelopAnim_tag, unkc5, 197);
OFFSET_ASSERT(fldLocalTelopAnim_tag, timer, 200);
OFFSET_ASSERT(fldLocalTelopAnim_tag, limit, 204);
OFFSET_ASSERT(fldLocalTelopAnim_tag, delay, 208);
OFFSET_ASSERT(fldLocalTelopAnim_tag, pickCur, 212);
OFFSET_ASSERT(fldLocalTelopAnim_tag, pickPrev, 216);
OFFSET_ASSERT(fldLocalTelopAnim_tag, red, 220);
OFFSET_ASSERT(fldLocalTelopAnim_tag, green, 224);
OFFSET_ASSERT(fldLocalTelopAnim_tag, blue, 228);
OFFSET_ASSERT(fldLocalTelopAnim_tag, alpha, 232);
OFFSET_ASSERT(fldLocalTelopAnim_tag, wobbleY, 236);
OFFSET_ASSERT(fldLocalTelopAnim_tag, shakeX, 240);
OFFSET_ASSERT(fldLocalTelopAnim_tag, shakeY, 241);

struct fldPasscodeButton_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPasscodeButton_tag, 17);
OFFSET_ASSERT(fldPasscodeButton_tag, unk0, 0);
OFFSET_ASSERT(fldPasscodeButton_tag, unk10, 16);

struct fldPasscodeCursor_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPasscodeCursor_tag, 17);
OFFSET_ASSERT(fldPasscodeCursor_tag, unk0, 0);
OFFSET_ASSERT(fldPasscodeCursor_tag, unk10, 16);

struct fldPasscodeDigit_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPasscodeDigit_tag, 17);
OFFSET_ASSERT(fldPasscodeDigit_tag, unk0, 0);
OFFSET_ASSERT(fldPasscodeDigit_tag, unk10, 16);

struct fldPasscodeEffect_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPasscodeEffect_tag, 17);
OFFSET_ASSERT(fldPasscodeEffect_tag, unk0, 0);
OFFSET_ASSERT(fldPasscodeEffect_tag, unk10, 16);

struct fldPasscodeFrame_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPasscodeFrame_tag, 17);
OFFSET_ASSERT(fldPasscodeFrame_tag, unk0, 0);
OFFSET_ASSERT(fldPasscodeFrame_tag, unk10, 16);

struct fldPasscodeIcon_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPasscodeIcon_tag, 17);
OFFSET_ASSERT(fldPasscodeIcon_tag, unk0, 0);
OFFSET_ASSERT(fldPasscodeIcon_tag, unk10, 16);

struct fldPasscodeInputBuffer_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPasscodeInputBuffer_tag, 17);
OFFSET_ASSERT(fldPasscodeInputBuffer_tag, unk0, 0);
OFFSET_ASSERT(fldPasscodeInputBuffer_tag, unk10, 16);

struct fldPasscodeLabel_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPasscodeLabel_tag, 17);
OFFSET_ASSERT(fldPasscodeLabel_tag, unk0, 0);
OFFSET_ASSERT(fldPasscodeLabel_tag, unk10, 16);

struct fldPasscodeMarker_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPasscodeMarker_tag, 17);
OFFSET_ASSERT(fldPasscodeMarker_tag, unk0, 0);
OFFSET_ASSERT(fldPasscodeMarker_tag, unk10, 16);

struct fldPasscodeResult_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPasscodeResult_tag, 17);
OFFSET_ASSERT(fldPasscodeResult_tag, unk0, 0);
OFFSET_ASSERT(fldPasscodeResult_tag, unk10, 16);

struct fldPasscodeSprite_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPasscodeSprite_tag, 17);
OFFSET_ASSERT(fldPasscodeSprite_tag, unk0, 0);
OFFSET_ASSERT(fldPasscodeSprite_tag, unk10, 16);

struct fldPasscodeState_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPasscodeState_tag, 17);
OFFSET_ASSERT(fldPasscodeState_tag, unk0, 0);
OFFSET_ASSERT(fldPasscodeState_tag, unk10, 16);

struct fldPasscodeTimer_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldPasscodeTimer_tag, 17);
OFFSET_ASSERT(fldPasscodeTimer_tag, unk0, 0);
OFFSET_ASSERT(fldPasscodeTimer_tag, unk10, 16);

struct fldRefWorkSlotTable_tag
{
    u8 unk0[16];
    s64 pSlotStore;
    s64 pPartList;
    fldPasscodeDigit_tag *pDigit;
    fldPasscodeInputBuffer_tag *pInputBuffer;
    fldPasscodeCursor_tag *pCursor;
    fldPasscodeButton_tag *pButton;
    fldPasscodeLabel_tag *pLabel;
    fldPasscodeFrame_tag *pFrame;
    fldPasscodeIcon_tag *pIcon;
    fldPasscodeSprite_tag *pSprite;
    fldPasscodeEffect_tag *pEffect;
    fldPasscodeTimer_tag *pTimer;
    fldPasscodeState_tag *pState;
    fldPasscodeResult_tag *pResult;
    fldPasscodeMarker_tag *pMarker;
};
SIZE_ASSERT(fldRefWorkSlotTable_tag, 136);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, unk0, 0);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pSlotStore, 16);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pPartList, 24);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pDigit, 32);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pInputBuffer, 40);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pCursor, 48);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pButton, 56);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pLabel, 64);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pFrame, 72);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pIcon, 80);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pSprite, 88);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pEffect, 96);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pTimer, 104);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pState, 112);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pResult, 120);
OFFSET_ASSERT(fldRefWorkSlotTable_tag, pMarker, 128);

struct fldScrKeyHelpCancel_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(fldScrKeyHelpCancel_tag, 17);
OFFSET_ASSERT(fldScrKeyHelpCancel_tag, unk0, 0);
OFFSET_ASSERT(fldScrKeyHelpCancel_tag, enabled, 16);

struct fldScrKeyHelpDecide_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(fldScrKeyHelpDecide_tag, 17);
OFFSET_ASSERT(fldScrKeyHelpDecide_tag, unk0, 0);
OFFSET_ASSERT(fldScrKeyHelpDecide_tag, enabled, 16);

struct fldScrKeyHelpLRot_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(fldScrKeyHelpLRot_tag, 17);
OFFSET_ASSERT(fldScrKeyHelpLRot_tag, unk0, 0);
OFFSET_ASSERT(fldScrKeyHelpLRot_tag, enabled, 16);

struct fldScrKeyHelpRRot_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(fldScrKeyHelpRRot_tag, 17);
OFFSET_ASSERT(fldScrKeyHelpRRot_tag, unk0, 0);
OFFSET_ASSERT(fldScrKeyHelpRRot_tag, enabled, 16);

struct fldScrPasscodeHeap_tag
{
    fldScrPasscodeNode_tag *pNode;
};
SIZE_ASSERT(fldScrPasscodeHeap_tag, 8);
OFFSET_ASSERT(fldScrPasscodeHeap_tag, pNode, 0);

struct fldScrPasscodeKeyCancel_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(fldScrPasscodeKeyCancel_tag, 17);
OFFSET_ASSERT(fldScrPasscodeKeyCancel_tag, unk0, 0);
OFFSET_ASSERT(fldScrPasscodeKeyCancel_tag, enabled, 16);

struct fldScrPasscodeKeyDecide_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(fldScrPasscodeKeyDecide_tag, 17);
OFFSET_ASSERT(fldScrPasscodeKeyDecide_tag, unk0, 0);
OFFSET_ASSERT(fldScrPasscodeKeyDecide_tag, enabled, 16);

struct fldScrPasscodeNode_tag
{
    u8 unk0[16];
    s64 pTable;
};
SIZE_ASSERT(fldScrPasscodeNode_tag, 24);
OFFSET_ASSERT(fldScrPasscodeNode_tag, unk0, 0);
OFFSET_ASSERT(fldScrPasscodeNode_tag, pTable, 16);

#ifdef __cplusplus
struct fldScrPasscodeObject
{
    virtual ~fldScrPasscodeObject();
};
#else
struct fldScrPasscodeObject
{
    fldScrPasscodeObject_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fldScrPasscodeObject, 8);

struct fldScrPasscodeObject_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*RefObjGetTypeKey)(void);
};
SIZE_ASSERT(fldScrPasscodeObject_vtbl, 24);
OFFSET_ASSERT(fldScrPasscodeObject_vtbl, dtor, 0);
OFFSET_ASSERT(fldScrPasscodeObject_vtbl, dtor_del, 8);
OFFSET_ASSERT(fldScrPasscodeObject_vtbl, RefObjGetTypeKey, 16);

struct fldScrPasscodeTask_tag
{
    u8 unk0[8];
    fldScrPasscodeHeap_tag *pHeap;
    s64 pRefObj;
    u8 unk18[96];
    fldScrPasscodeKeyCancel_tag *pKeyCancel;
    fldScrPasscodeKeyDecide_tag *pKeyDecide;
    u8 isDone;
    u8 pad_89[7];
};
SIZE_ASSERT(fldScrPasscodeTask_tag, 144);
OFFSET_ASSERT(fldScrPasscodeTask_tag, unk0, 0);
OFFSET_ASSERT(fldScrPasscodeTask_tag, pHeap, 8);
OFFSET_ASSERT(fldScrPasscodeTask_tag, pRefObj, 16);
OFFSET_ASSERT(fldScrPasscodeTask_tag, unk18, 24);
OFFSET_ASSERT(fldScrPasscodeTask_tag, pKeyCancel, 120);
OFFSET_ASSERT(fldScrPasscodeTask_tag, pKeyDecide, 128);
OFFSET_ASSERT(fldScrPasscodeTask_tag, isDone, 136);

struct fldScrPuzzleAllocExtra_tag
{
    u8 unk0[16];
    s64 allocFn;
    s64 releaseFn;
};
SIZE_ASSERT(fldScrPuzzleAllocExtra_tag, 32);
OFFSET_ASSERT(fldScrPuzzleAllocExtra_tag, unk0, 0);
OFFSET_ASSERT(fldScrPuzzleAllocExtra_tag, allocFn, 16);
OFFSET_ASSERT(fldScrPuzzleAllocExtra_tag, releaseFn, 24);

struct fldScrPuzzleAllocator_tag
{
    fldScrPuzzleAllocExtra_tag *pExtra;
};
SIZE_ASSERT(fldScrPuzzleAllocator_tag, 8);
OFFSET_ASSERT(fldScrPuzzleAllocator_tag, pExtra, 0);

struct fldScrPuzzleHeapExtra_tag
{
    u8 unk0[16];
    s64 allocFn;
};
SIZE_ASSERT(fldScrPuzzleHeapExtra_tag, 24);
OFFSET_ASSERT(fldScrPuzzleHeapExtra_tag, unk0, 0);
OFFSET_ASSERT(fldScrPuzzleHeapExtra_tag, allocFn, 16);

struct fldScrPuzzleHeap_tag
{
    fldScrPuzzleHeapExtra_tag *pExtra;
};
SIZE_ASSERT(fldScrPuzzleHeap_tag, 8);
OFFSET_ASSERT(fldScrPuzzleHeap_tag, pExtra, 0);

struct fldScrPuzzlePanelList_tag
{
    s64 pHead;
    s64 pPanelRef;
    u8 unk10[8];
    s64 pTail;
};
SIZE_ASSERT(fldScrPuzzlePanelList_tag, 32);
OFFSET_ASSERT(fldScrPuzzlePanelList_tag, pHead, 0);
OFFSET_ASSERT(fldScrPuzzlePanelList_tag, pPanelRef, 8);
OFFSET_ASSERT(fldScrPuzzlePanelList_tag, unk10, 16);
OFFSET_ASSERT(fldScrPuzzlePanelList_tag, pTail, 24);

struct fldScrPuzzleTask_tag
{
    u8 unk0[8];
    fldScrPuzzleHeap_tag *pHeap;
    s64 pRefObj;
    fldScrPuzzlePanelList_tag *pPanelList;
    s64 flags;
    u8 unk28[8];
    fldScrPuzzleAllocator_tag *pAllocator;
    fldScrKeyHelpLRot_tag *pKeyHelpLRot;
    fldScrKeyHelpRRot_tag *pKeyHelpRRot;
    fldScrKeyHelpCancel_tag *pKeyHelpCancel;
    fldScrKeyHelpDecide_tag *pKeyHelpDecide;
    u8 isActive;
    u8 unk59[3];
    s32 state;
};
SIZE_ASSERT(fldScrPuzzleTask_tag, 96);
OFFSET_ASSERT(fldScrPuzzleTask_tag, unk0, 0);
OFFSET_ASSERT(fldScrPuzzleTask_tag, pHeap, 8);
OFFSET_ASSERT(fldScrPuzzleTask_tag, pRefObj, 16);
OFFSET_ASSERT(fldScrPuzzleTask_tag, pPanelList, 24);
OFFSET_ASSERT(fldScrPuzzleTask_tag, flags, 32);
OFFSET_ASSERT(fldScrPuzzleTask_tag, unk28, 40);
OFFSET_ASSERT(fldScrPuzzleTask_tag, pAllocator, 48);
OFFSET_ASSERT(fldScrPuzzleTask_tag, pKeyHelpLRot, 56);
OFFSET_ASSERT(fldScrPuzzleTask_tag, pKeyHelpRRot, 64);
OFFSET_ASSERT(fldScrPuzzleTask_tag, pKeyHelpCancel, 72);
OFFSET_ASSERT(fldScrPuzzleTask_tag, pKeyHelpDecide, 80);
OFFSET_ASSERT(fldScrPuzzleTask_tag, isActive, 88);
OFFSET_ASSERT(fldScrPuzzleTask_tag, unk59, 89);
OFFSET_ASSERT(fldScrPuzzleTask_tag, state, 92);

struct fldTelopDraw_tag
{
    u8 unk0[16];
    s32 drawMode;
    _B6733AC314D88DA0C444A622E59D68DE flags;
    s64 pSprite;
    u8 unk20[8];
    f32 alpha;
    u8 unk2c[12];
    f32 brightness;
    u8 unk3c[12];
    s32 messageNo;
    s32 telopNo;
    s32 posIndex;
    s32 lineIndex;
    f32 progress;
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    f32 posX;
    f32 posY;
    u8 unk70[8];
    f32 rotate;
    f32 colorScale;
    f32 sizeX;
    f32 spacing;
    u8 unk88[12];
    u8 isVisible;
    u8 unk95[15];
    s32 strIndex;
    u8 unka8[4];
    f32 shiftX;
    f32 shiftY;
    f32 delay;
    f32 colorR;
    f32 colorG;
    u8 strKind;
    u8 strAlign;
    u8 unkc2[2];
    u8 isEnabled;
    u8 unkc5[15];
    s32 labelIdx;
    u8 unkd8[4];
    f32 labelX;
    f32 labelY;
    f32 fadeIn;
    f32 colorB;
    f32 colorA;
    u8 strWeight;
    u8 strMode;
    u8 unkf2[6];
    s64 pTexture;
    s64 pTextureAlt;
    u8 unk108[8];
    f32 scale;
    f32 speed;
    f32 scaleX;
    f32 scaleY;
    f32 sizeY;
    f32 duration;
};
SIZE_ASSERT(fldTelopDraw_tag, 296);
OFFSET_ASSERT(fldTelopDraw_tag, unk0, 0);
OFFSET_ASSERT(fldTelopDraw_tag, drawMode, 16);
OFFSET_ASSERT(fldTelopDraw_tag, flags, 20);
OFFSET_ASSERT(fldTelopDraw_tag, pSprite, 24);
OFFSET_ASSERT(fldTelopDraw_tag, unk20, 32);
OFFSET_ASSERT(fldTelopDraw_tag, alpha, 40);
OFFSET_ASSERT(fldTelopDraw_tag, unk2c, 44);
OFFSET_ASSERT(fldTelopDraw_tag, brightness, 56);
OFFSET_ASSERT(fldTelopDraw_tag, unk3c, 60);
OFFSET_ASSERT(fldTelopDraw_tag, messageNo, 72);
OFFSET_ASSERT(fldTelopDraw_tag, telopNo, 76);
OFFSET_ASSERT(fldTelopDraw_tag, posIndex, 80);
OFFSET_ASSERT(fldTelopDraw_tag, lineIndex, 84);
OFFSET_ASSERT(fldTelopDraw_tag, progress, 88);
OFFSET_ASSERT(fldTelopDraw_tag, offsetX, 92);
OFFSET_ASSERT(fldTelopDraw_tag, offsetY, 96);
OFFSET_ASSERT(fldTelopDraw_tag, offsetZ, 100);
OFFSET_ASSERT(fldTelopDraw_tag, posX, 104);
OFFSET_ASSERT(fldTelopDraw_tag, posY, 108);
OFFSET_ASSERT(fldTelopDraw_tag, unk70, 112);
OFFSET_ASSERT(fldTelopDraw_tag, rotate, 120);
OFFSET_ASSERT(fldTelopDraw_tag, colorScale, 124);
OFFSET_ASSERT(fldTelopDraw_tag, sizeX, 128);
OFFSET_ASSERT(fldTelopDraw_tag, spacing, 132);
OFFSET_ASSERT(fldTelopDraw_tag, unk88, 136);
OFFSET_ASSERT(fldTelopDraw_tag, isVisible, 148);
OFFSET_ASSERT(fldTelopDraw_tag, unk95, 149);
OFFSET_ASSERT(fldTelopDraw_tag, strIndex, 164);
OFFSET_ASSERT(fldTelopDraw_tag, unka8, 168);
OFFSET_ASSERT(fldTelopDraw_tag, shiftX, 172);
OFFSET_ASSERT(fldTelopDraw_tag, shiftY, 176);
OFFSET_ASSERT(fldTelopDraw_tag, delay, 180);
OFFSET_ASSERT(fldTelopDraw_tag, colorR, 184);
OFFSET_ASSERT(fldTelopDraw_tag, colorG, 188);
OFFSET_ASSERT(fldTelopDraw_tag, strKind, 192);
OFFSET_ASSERT(fldTelopDraw_tag, strAlign, 193);
OFFSET_ASSERT(fldTelopDraw_tag, unkc2, 194);
OFFSET_ASSERT(fldTelopDraw_tag, isEnabled, 196);
OFFSET_ASSERT(fldTelopDraw_tag, unkc5, 197);
OFFSET_ASSERT(fldTelopDraw_tag, labelIdx, 212);
OFFSET_ASSERT(fldTelopDraw_tag, unkd8, 216);
OFFSET_ASSERT(fldTelopDraw_tag, labelX, 220);
OFFSET_ASSERT(fldTelopDraw_tag, labelY, 224);
OFFSET_ASSERT(fldTelopDraw_tag, fadeIn, 228);
OFFSET_ASSERT(fldTelopDraw_tag, colorB, 232);
OFFSET_ASSERT(fldTelopDraw_tag, colorA, 236);
OFFSET_ASSERT(fldTelopDraw_tag, strWeight, 240);
OFFSET_ASSERT(fldTelopDraw_tag, strMode, 241);
OFFSET_ASSERT(fldTelopDraw_tag, unkf2, 242);
OFFSET_ASSERT(fldTelopDraw_tag, pTexture, 248);
OFFSET_ASSERT(fldTelopDraw_tag, pTextureAlt, 256);
OFFSET_ASSERT(fldTelopDraw_tag, unk108, 264);
OFFSET_ASSERT(fldTelopDraw_tag, scale, 272);
OFFSET_ASSERT(fldTelopDraw_tag, speed, 276);
OFFSET_ASSERT(fldTelopDraw_tag, scaleX, 280);
OFFSET_ASSERT(fldTelopDraw_tag, scaleY, 284);
OFFSET_ASSERT(fldTelopDraw_tag, sizeY, 288);
OFFSET_ASSERT(fldTelopDraw_tag, duration, 292);

struct fldTelop_tag
{
    s64 stateTime;
    s64 elapsed;
    s64 pPrev;
    s64 pNext;
    s64 posX;
    s64 posY;
    s64 posZ;
    s64 scale;
    s64 alpha;
    s64 flagMask;
    s32 state;
    u8 unk54[4];
    s64 mode;
    s64 counter;
    s64 pTex;
    s64 pAnim;
    s64 pCallback;
    s64 pUser;
    s32 loopNum;
    s32 alphaSpd;
    s32 alphaMin;
    u8 isActive;
    u8 unk95[7];
    s32 lifeTime;
    f32 rotZ;
    u8 pad_a4[4];
    s64 unka4;
    u8 unkac[24];
    u8 unkc4;
    u8 unkc5[7];
    s32 velX;
    f32 velY;
    s64 unkd4;
    u8 unkdc[44];
    u8 pad_10c[4];
    s64 fadeInTime;
    s64 size;
    s32 pivot;
    s32 unk11c;
    s64 unk120;
};
SIZE_ASSERT(fldTelop_tag, 304);
OFFSET_ASSERT(fldTelop_tag, stateTime, 0);
OFFSET_ASSERT(fldTelop_tag, elapsed, 8);
OFFSET_ASSERT(fldTelop_tag, pPrev, 16);
OFFSET_ASSERT(fldTelop_tag, pNext, 24);
OFFSET_ASSERT(fldTelop_tag, posX, 32);
OFFSET_ASSERT(fldTelop_tag, posY, 40);
OFFSET_ASSERT(fldTelop_tag, posZ, 48);
OFFSET_ASSERT(fldTelop_tag, scale, 56);
OFFSET_ASSERT(fldTelop_tag, alpha, 64);
OFFSET_ASSERT(fldTelop_tag, flagMask, 72);
OFFSET_ASSERT(fldTelop_tag, state, 80);
OFFSET_ASSERT(fldTelop_tag, unk54, 84);
OFFSET_ASSERT(fldTelop_tag, mode, 88);
OFFSET_ASSERT(fldTelop_tag, counter, 96);
OFFSET_ASSERT(fldTelop_tag, pTex, 104);
OFFSET_ASSERT(fldTelop_tag, pAnim, 112);
OFFSET_ASSERT(fldTelop_tag, pCallback, 120);
OFFSET_ASSERT(fldTelop_tag, pUser, 128);
OFFSET_ASSERT(fldTelop_tag, loopNum, 136);
OFFSET_ASSERT(fldTelop_tag, alphaSpd, 140);
OFFSET_ASSERT(fldTelop_tag, alphaMin, 144);
OFFSET_ASSERT(fldTelop_tag, isActive, 148);
OFFSET_ASSERT(fldTelop_tag, unk95, 149);
OFFSET_ASSERT(fldTelop_tag, lifeTime, 156);
OFFSET_ASSERT(fldTelop_tag, rotZ, 160);
OFFSET_ASSERT(fldTelop_tag, unka4, 168);
OFFSET_ASSERT(fldTelop_tag, unkac, 176);
OFFSET_ASSERT(fldTelop_tag, unkc4, 200);
OFFSET_ASSERT(fldTelop_tag, unkc5, 201);
OFFSET_ASSERT(fldTelop_tag, velX, 208);
OFFSET_ASSERT(fldTelop_tag, velY, 212);
OFFSET_ASSERT(fldTelop_tag, unkd4, 216);
OFFSET_ASSERT(fldTelop_tag, unkdc, 224);
OFFSET_ASSERT(fldTelop_tag, fadeInTime, 272);
OFFSET_ASSERT(fldTelop_tag, size, 280);
OFFSET_ASSERT(fldTelop_tag, pivot, 288);
OFFSET_ASSERT(fldTelop_tag, unk11c, 292);
OFFSET_ASSERT(fldTelop_tag, unk120, 296);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fldScrPuzzleSetCount(fldScrPuzzleTask_tag *a0, s32 a1);
u32 *fldDngWorkRelease(fldDngWork_tag *work);
s64 fldInputUpdateSlotsShort(fldInputSlotsShort_tag *pInput);
void fldInputSetAllEnable(u32 *a0, char a1);
s64 fldScrPuzzleTaskStart(s64 a1, s64 a1_);
s64 fldUpdate(gfdTask_tag *a1, f32 a1_);
gfdTask_tag *fldScrPuzzleTaskFind(void);
s64 fldScrPuzzleParamCmd(s32 cmd, s32 arg, s32 index, s32 value, s32 *pResult);
s64 fldObjGetTypeKey(void);
void fldGameStateCapture(void);
u32 *fldRefsRelease(u32 **a1);
u32 *fldScrPasscodeSetLayout(fldScrPasscodeTask_tag *a0, s32 a1);
u32 *fldRefWorkRelease(fldRefWorkSlotTable_tag *a0);
s64 fldInputUpdatePair(fldInputPair_tag *pInput);
void fldInputSetPairEnable(u32 *a0, char a1);
u32 *fldInputHandlesRelease(fldInputHandles_tag *handles, char enable);
s64 fldScrPasscodeTaskStart(s64 a1, s64 a1_, s64 a3);
s64 fldPasscodeUpdate(gfdTask_tag *a1);
s64 fldPasscodeFree(gfdTask_tag *a0);
s64 fldScrPasscodeGetResult(void);
gfdTask_tag *fldScrPasscodeSetDone(void);
s64 fldTenkeyCtrl(s32 mode, s32 op, u32 index);
s64 fldRefObjGetTypeKey(void);
void fldGameStateCaptureLite(void);
void fldFloatMotionUpdate(fldLocalTelopAnim_tag *a0, f32 a1);
s64 fldTelopInit(fldTelop_tag *a0);
s64 fldLocalTelopUpdate(gfdTask_tag *result, long double a1);
s64 fldLoadFreeWork(gfdTask_tag *a0);
s64 fldTelopStart(s64 msgNo);
s64 fldScript_FLD_START_TELOP(void);
void fldTelopDraw(long double a0, f64 a1, f64 a2, long double a3, s64 a4, fldTelopDraw_tag *a5);
s64 fldQuadDrawRotated(f32 x, f32 y, f32 angle, f32 alpha);
#ifdef __cplusplus
}
#endif
