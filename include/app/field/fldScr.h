#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x11.
typedef struct fldDngSlotFlag_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldDngSlotFlag;
SIZE_ASSERT(fldDngSlotFlag, 17);
OFFSET_ASSERT(fldDngSlotFlag, unk0, 0);
OFFSET_ASSERT(fldDngSlotFlag, unk10, 16);

/// Size 0x11.
typedef struct fldDngSlotMark_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldDngSlotMark;
SIZE_ASSERT(fldDngSlotMark, 17);
OFFSET_ASSERT(fldDngSlotMark, unk0, 0);
OFFSET_ASSERT(fldDngSlotMark, unk10, 16);

/// Size 0x11.
typedef struct fldDngSlotState_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldDngSlotState;
SIZE_ASSERT(fldDngSlotState, 17);
OFFSET_ASSERT(fldDngSlotState, unk0, 0);
OFFSET_ASSERT(fldDngSlotState, unk10, 16);

/// Size 0x11.
typedef struct fldDngWorkExtra_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldDngWorkExtra;
SIZE_ASSERT(fldDngWorkExtra, 17);
OFFSET_ASSERT(fldDngWorkExtra, unk0, 0);
OFFSET_ASSERT(fldDngWorkExtra, unk10, 16);

/// Size 0x58.
typedef struct fldDngWork_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pPending; ///< 0x10
    s64 pListHead; ///< 0x18
    s64 pHeld; ///< 0x20
    u8 unk28[16]; ///< 0x28
    fldDngWorkExtra *pExtra; ///< 0x38
    fldDngSlotFlag *pSlotFlag; ///< 0x40
    fldDngSlotState *pSlotState; ///< 0x48
    fldDngSlotMark *pSlotMark; ///< 0x50
} fldDngWork;
SIZE_ASSERT(fldDngWork, 88);
OFFSET_ASSERT(fldDngWork, pVtbl, 0);
OFFSET_ASSERT(fldDngWork, unk8, 8);
OFFSET_ASSERT(fldDngWork, pPending, 16);
OFFSET_ASSERT(fldDngWork, pListHead, 24);
OFFSET_ASSERT(fldDngWork, pHeld, 32);
OFFSET_ASSERT(fldDngWork, unk28, 40);
OFFSET_ASSERT(fldDngWork, pExtra, 56);
OFFSET_ASSERT(fldDngWork, pSlotFlag, 64);
OFFSET_ASSERT(fldDngWork, pSlotState, 72);
OFFSET_ASSERT(fldDngWork, pSlotMark, 80);

/// Size 0x11.
typedef struct fldInputHandleAccept_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldInputHandleAccept;
SIZE_ASSERT(fldInputHandleAccept, 17);
OFFSET_ASSERT(fldInputHandleAccept, unk0, 0);
OFFSET_ASSERT(fldInputHandleAccept, unk10, 16);

/// Size 0x11.
typedef struct fldInputHandleBack_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldInputHandleBack;
SIZE_ASSERT(fldInputHandleBack, 17);
OFFSET_ASSERT(fldInputHandleBack, unk0, 0);
OFFSET_ASSERT(fldInputHandleBack, unk10, 16);

/// Size 0x11.
typedef struct fldInputHandleBind_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldInputHandleBind;
SIZE_ASSERT(fldInputHandleBind, 17);
OFFSET_ASSERT(fldInputHandleBind, unk0, 0);
OFFSET_ASSERT(fldInputHandleBind, unk10, 16);

/// Size 0x11.
typedef struct fldInputHandleCancel_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldInputHandleCancel;
SIZE_ASSERT(fldInputHandleCancel, 17);
OFFSET_ASSERT(fldInputHandleCancel, unk0, 0);
OFFSET_ASSERT(fldInputHandleCancel, unk10, 16);

/// Size 0x11.
typedef struct fldInputHandleFocus_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldInputHandleFocus;
SIZE_ASSERT(fldInputHandleFocus, 17);
OFFSET_ASSERT(fldInputHandleFocus, unk0, 0);
OFFSET_ASSERT(fldInputHandleFocus, unk10, 16);

/// Size 0x11.
typedef struct fldInputHandleHold_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldInputHandleHold;
SIZE_ASSERT(fldInputHandleHold, 17);
OFFSET_ASSERT(fldInputHandleHold, unk0, 0);
OFFSET_ASSERT(fldInputHandleHold, unk10, 16);

/// Size 0x11.
typedef struct fldInputHandleRelease_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldInputHandleRelease;
SIZE_ASSERT(fldInputHandleRelease, 17);
OFFSET_ASSERT(fldInputHandleRelease, unk0, 0);
OFFSET_ASSERT(fldInputHandleRelease, unk10, 16);

/// Size 0x11.
typedef struct fldInputHandleRepeat_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldInputHandleRepeat;
SIZE_ASSERT(fldInputHandleRepeat, 17);
OFFSET_ASSERT(fldInputHandleRepeat, unk0, 0);
OFFSET_ASSERT(fldInputHandleRepeat, unk10, 16);

/// Size 0x11.
typedef struct fldInputHandleScroll_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldInputHandleScroll;
SIZE_ASSERT(fldInputHandleScroll, 17);
OFFSET_ASSERT(fldInputHandleScroll, unk0, 0);
OFFSET_ASSERT(fldInputHandleScroll, unk10, 16);

/// Size 0x11.
typedef struct fldInputHandleSelect_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldInputHandleSelect;
SIZE_ASSERT(fldInputHandleSelect, 17);
OFFSET_ASSERT(fldInputHandleSelect, unk0, 0);
OFFSET_ASSERT(fldInputHandleSelect, unk10, 16);

/// Size 0x11.
typedef struct fldInputHandleTrigger_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldInputHandleTrigger;
SIZE_ASSERT(fldInputHandleTrigger, 17);
OFFSET_ASSERT(fldInputHandleTrigger, unk0, 0);
OFFSET_ASSERT(fldInputHandleTrigger, unk10, 16);

/// Size 0x78.
typedef struct fldInputHandles_tag
{
    u8 unk0[24]; ///< 0x0
    fldInputHandleBind *pBind; ///< 0x18
    fldInputHandleRepeat *pRepeat; ///< 0x20
    fldInputHandleFocus *pFocus; ///< 0x28
    fldInputHandleHold *pHold; ///< 0x30
    fldInputHandleTrigger *pTrigger; ///< 0x38
    fldInputHandleRelease *pRelease; ///< 0x40
    fldInputHandleCancel *pCancel; ///< 0x48
    fldInputHandleAccept *pAccept; ///< 0x50
    fldInputHandleScroll *pScroll; ///< 0x58
    fldInputHandleSelect *pSelect; ///< 0x60
    fldInputHandleBack *pBack; ///< 0x68
    s64 pCrowdParts; ///< 0x70
} fldInputHandles;
SIZE_ASSERT(fldInputHandles, 120);
OFFSET_ASSERT(fldInputHandles, unk0, 0);
OFFSET_ASSERT(fldInputHandles, pBind, 24);
OFFSET_ASSERT(fldInputHandles, pRepeat, 32);
OFFSET_ASSERT(fldInputHandles, pFocus, 40);
OFFSET_ASSERT(fldInputHandles, pHold, 48);
OFFSET_ASSERT(fldInputHandles, pTrigger, 56);
OFFSET_ASSERT(fldInputHandles, pRelease, 64);
OFFSET_ASSERT(fldInputHandles, pCancel, 72);
OFFSET_ASSERT(fldInputHandles, pAccept, 80);
OFFSET_ASSERT(fldInputHandles, pScroll, 88);
OFFSET_ASSERT(fldInputHandles, pSelect, 96);
OFFSET_ASSERT(fldInputHandles, pBack, 104);
OFFSET_ASSERT(fldInputHandles, pCrowdParts, 112);

/// Size 0x90.
typedef struct fldInputPair_tag
{
    u8 unk0[120]; ///< 0x0
    utlRefCounted2 *pPartList; ///< 0x78
    utlRefCounted2 *pSubPartList; ///< 0x80
    u8 hasParts; ///< 0x88
    u8 unk89[7]; ///< 0x89
} fldInputPair;
SIZE_ASSERT(fldInputPair, 144);
OFFSET_ASSERT(fldInputPair, unk0, 0);
OFFSET_ASSERT(fldInputPair, pPartList, 120);
OFFSET_ASSERT(fldInputPair, pSubPartList, 128);
OFFSET_ASSERT(fldInputPair, hasParts, 136);
OFFSET_ASSERT(fldInputPair, unk89, 137);

/// Size 0x60.
typedef struct fldInputSlotsShort_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pPartList; ///< 0x38
    s64 pSubPartList; ///< 0x40
    s64 pExtraPartList; ///< 0x48
    s64 pLastPartList; ///< 0x50
    u8 isEnabled; ///< 0x58
    u8 unk59[7]; ///< 0x59
} fldInputSlotsShort;
SIZE_ASSERT(fldInputSlotsShort, 96);
OFFSET_ASSERT(fldInputSlotsShort, unk0, 0);
OFFSET_ASSERT(fldInputSlotsShort, pPartList, 56);
OFFSET_ASSERT(fldInputSlotsShort, pSubPartList, 64);
OFFSET_ASSERT(fldInputSlotsShort, pExtraPartList, 72);
OFFSET_ASSERT(fldInputSlotsShort, pLastPartList, 80);
OFFSET_ASSERT(fldInputSlotsShort, isEnabled, 88);
OFFSET_ASSERT(fldInputSlotsShort, unk59, 89);

/// Size 0xF4.
typedef struct fldLocalTelopAnim_tag
{
    u8 unk0[148]; ///< 0x0
    u8 isActive; ///< 0x94
    u8 unk95[3]; ///< 0x95
    f32 elapsed; ///< 0x98
    f32 duration; ///< 0x9C
    s32 waitTime; ///< 0xA0
    s32 curIdx; ///< 0xA4
    s32 prevIdx; ///< 0xA8
    f32 offsetX; ///< 0xAC
    f32 offsetY; ///< 0xB0
    f32 offsetZ; ///< 0xB4
    f32 scale; ///< 0xB8
    f32 wobbleX; ///< 0xBC
    u8 flipX; ///< 0xC0
    u8 flipY; ///< 0xC1
    u8 unkc2[2]; ///< 0xC2
    u8 isDone; ///< 0xC4
    u8 unkc5[3]; ///< 0xC5
    f32 timer; ///< 0xC8
    f32 limit; ///< 0xCC
    s32 delay; ///< 0xD0
    s32 pickCur; ///< 0xD4
    s32 pickPrev; ///< 0xD8
    f32 red; ///< 0xDC
    f32 green; ///< 0xE0
    f32 blue; ///< 0xE4
    f32 alpha; ///< 0xE8
    f32 wobbleY; ///< 0xEC
    u8 shakeX; ///< 0xF0
    u8 shakeY; ///< 0xF1
    u8 pad_f2[2]; ///< 0xF2
} fldLocalTelopAnim;
SIZE_ASSERT(fldLocalTelopAnim, 244);
OFFSET_ASSERT(fldLocalTelopAnim, unk0, 0);
OFFSET_ASSERT(fldLocalTelopAnim, isActive, 148);
OFFSET_ASSERT(fldLocalTelopAnim, unk95, 149);
OFFSET_ASSERT(fldLocalTelopAnim, elapsed, 152);
OFFSET_ASSERT(fldLocalTelopAnim, duration, 156);
OFFSET_ASSERT(fldLocalTelopAnim, waitTime, 160);
OFFSET_ASSERT(fldLocalTelopAnim, curIdx, 164);
OFFSET_ASSERT(fldLocalTelopAnim, prevIdx, 168);
OFFSET_ASSERT(fldLocalTelopAnim, offsetX, 172);
OFFSET_ASSERT(fldLocalTelopAnim, offsetY, 176);
OFFSET_ASSERT(fldLocalTelopAnim, offsetZ, 180);
OFFSET_ASSERT(fldLocalTelopAnim, scale, 184);
OFFSET_ASSERT(fldLocalTelopAnim, wobbleX, 188);
OFFSET_ASSERT(fldLocalTelopAnim, flipX, 192);
OFFSET_ASSERT(fldLocalTelopAnim, flipY, 193);
OFFSET_ASSERT(fldLocalTelopAnim, unkc2, 194);
OFFSET_ASSERT(fldLocalTelopAnim, isDone, 196);
OFFSET_ASSERT(fldLocalTelopAnim, unkc5, 197);
OFFSET_ASSERT(fldLocalTelopAnim, timer, 200);
OFFSET_ASSERT(fldLocalTelopAnim, limit, 204);
OFFSET_ASSERT(fldLocalTelopAnim, delay, 208);
OFFSET_ASSERT(fldLocalTelopAnim, pickCur, 212);
OFFSET_ASSERT(fldLocalTelopAnim, pickPrev, 216);
OFFSET_ASSERT(fldLocalTelopAnim, red, 220);
OFFSET_ASSERT(fldLocalTelopAnim, green, 224);
OFFSET_ASSERT(fldLocalTelopAnim, blue, 228);
OFFSET_ASSERT(fldLocalTelopAnim, alpha, 232);
OFFSET_ASSERT(fldLocalTelopAnim, wobbleY, 236);
OFFSET_ASSERT(fldLocalTelopAnim, shakeX, 240);
OFFSET_ASSERT(fldLocalTelopAnim, shakeY, 241);

/// Size 0x11.
typedef struct fldPasscodeButton_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldPasscodeButton;
SIZE_ASSERT(fldPasscodeButton, 17);
OFFSET_ASSERT(fldPasscodeButton, unk0, 0);
OFFSET_ASSERT(fldPasscodeButton, unk10, 16);

/// Size 0x11.
typedef struct fldPasscodeCursor_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldPasscodeCursor;
SIZE_ASSERT(fldPasscodeCursor, 17);
OFFSET_ASSERT(fldPasscodeCursor, unk0, 0);
OFFSET_ASSERT(fldPasscodeCursor, unk10, 16);

/// Size 0x11.
typedef struct fldPasscodeDigit_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldPasscodeDigit;
SIZE_ASSERT(fldPasscodeDigit, 17);
OFFSET_ASSERT(fldPasscodeDigit, unk0, 0);
OFFSET_ASSERT(fldPasscodeDigit, unk10, 16);

/// Size 0x11.
typedef struct fldPasscodeEffect_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldPasscodeEffect;
SIZE_ASSERT(fldPasscodeEffect, 17);
OFFSET_ASSERT(fldPasscodeEffect, unk0, 0);
OFFSET_ASSERT(fldPasscodeEffect, unk10, 16);

/// Size 0x11.
typedef struct fldPasscodeFrame_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldPasscodeFrame;
SIZE_ASSERT(fldPasscodeFrame, 17);
OFFSET_ASSERT(fldPasscodeFrame, unk0, 0);
OFFSET_ASSERT(fldPasscodeFrame, unk10, 16);

/// Size 0x11.
typedef struct fldPasscodeIcon_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldPasscodeIcon;
SIZE_ASSERT(fldPasscodeIcon, 17);
OFFSET_ASSERT(fldPasscodeIcon, unk0, 0);
OFFSET_ASSERT(fldPasscodeIcon, unk10, 16);

/// Size 0x11.
typedef struct fldPasscodeInputBuffer_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldPasscodeInputBuffer;
SIZE_ASSERT(fldPasscodeInputBuffer, 17);
OFFSET_ASSERT(fldPasscodeInputBuffer, unk0, 0);
OFFSET_ASSERT(fldPasscodeInputBuffer, unk10, 16);

/// Size 0x8.
typedef struct fldPasscodeKeyPair_tag
{
    s32 cancelMask; ///< 0x0
    s32 keyCode; ///< 0x4
} fldPasscodeKeyPair;
SIZE_ASSERT(fldPasscodeKeyPair, 8);
OFFSET_ASSERT(fldPasscodeKeyPair, cancelMask, 0);
OFFSET_ASSERT(fldPasscodeKeyPair, keyCode, 4);

/// Size 0x11.
typedef struct fldPasscodeLabel_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldPasscodeLabel;
SIZE_ASSERT(fldPasscodeLabel, 17);
OFFSET_ASSERT(fldPasscodeLabel, unk0, 0);
OFFSET_ASSERT(fldPasscodeLabel, unk10, 16);

/// Size 0x11.
typedef struct fldPasscodeMarker_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldPasscodeMarker;
SIZE_ASSERT(fldPasscodeMarker, 17);
OFFSET_ASSERT(fldPasscodeMarker, unk0, 0);
OFFSET_ASSERT(fldPasscodeMarker, unk10, 16);

/// Size 0x11.
typedef struct fldPasscodeResult_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldPasscodeResult;
SIZE_ASSERT(fldPasscodeResult, 17);
OFFSET_ASSERT(fldPasscodeResult, unk0, 0);
OFFSET_ASSERT(fldPasscodeResult, unk10, 16);

/// Size 0x11.
typedef struct fldPasscodeSprite_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldPasscodeSprite;
SIZE_ASSERT(fldPasscodeSprite, 17);
OFFSET_ASSERT(fldPasscodeSprite, unk0, 0);
OFFSET_ASSERT(fldPasscodeSprite, unk10, 16);

/// Size 0x11.
typedef struct fldPasscodeState_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldPasscodeState;
SIZE_ASSERT(fldPasscodeState, 17);
OFFSET_ASSERT(fldPasscodeState, unk0, 0);
OFFSET_ASSERT(fldPasscodeState, unk10, 16);

/// Size 0x11.
typedef struct fldPasscodeTimer_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldPasscodeTimer;
SIZE_ASSERT(fldPasscodeTimer, 17);
OFFSET_ASSERT(fldPasscodeTimer, unk0, 0);
OFFSET_ASSERT(fldPasscodeTimer, unk10, 16);

/// Size 0x88.
typedef struct fldRefWorkSlotTable_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pSlotStore; ///< 0x10
    s64 pPartList; ///< 0x18
    fldPasscodeDigit *pDigit; ///< 0x20
    fldPasscodeInputBuffer *pInputBuffer; ///< 0x28
    fldPasscodeCursor *pCursor; ///< 0x30
    fldPasscodeButton *pButton; ///< 0x38
    fldPasscodeLabel *pLabel; ///< 0x40
    fldPasscodeFrame *pFrame; ///< 0x48
    fldPasscodeIcon *pIcon; ///< 0x50
    fldPasscodeSprite *pSprite; ///< 0x58
    fldPasscodeEffect *pEffect; ///< 0x60
    fldPasscodeTimer *pTimer; ///< 0x68
    fldPasscodeState *pState; ///< 0x70
    fldPasscodeResult *pResult; ///< 0x78
    fldPasscodeMarker *pMarker; ///< 0x80
} fldRefWorkSlotTable;
SIZE_ASSERT(fldRefWorkSlotTable, 136);
OFFSET_ASSERT(fldRefWorkSlotTable, pVtbl, 0);
OFFSET_ASSERT(fldRefWorkSlotTable, unk8, 8);
OFFSET_ASSERT(fldRefWorkSlotTable, pSlotStore, 16);
OFFSET_ASSERT(fldRefWorkSlotTable, pPartList, 24);
OFFSET_ASSERT(fldRefWorkSlotTable, pDigit, 32);
OFFSET_ASSERT(fldRefWorkSlotTable, pInputBuffer, 40);
OFFSET_ASSERT(fldRefWorkSlotTable, pCursor, 48);
OFFSET_ASSERT(fldRefWorkSlotTable, pButton, 56);
OFFSET_ASSERT(fldRefWorkSlotTable, pLabel, 64);
OFFSET_ASSERT(fldRefWorkSlotTable, pFrame, 72);
OFFSET_ASSERT(fldRefWorkSlotTable, pIcon, 80);
OFFSET_ASSERT(fldRefWorkSlotTable, pSprite, 88);
OFFSET_ASSERT(fldRefWorkSlotTable, pEffect, 96);
OFFSET_ASSERT(fldRefWorkSlotTable, pTimer, 104);
OFFSET_ASSERT(fldRefWorkSlotTable, pState, 112);
OFFSET_ASSERT(fldRefWorkSlotTable, pResult, 120);
OFFSET_ASSERT(fldRefWorkSlotTable, pMarker, 128);

/// Size 0x11.
typedef struct fldScrKeyHelpCancel_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} fldScrKeyHelpCancel;
SIZE_ASSERT(fldScrKeyHelpCancel, 17);
OFFSET_ASSERT(fldScrKeyHelpCancel, unk0, 0);
OFFSET_ASSERT(fldScrKeyHelpCancel, enabled, 16);

/// Size 0x10.
typedef struct fldScrKeyHelpCode_tag
{
    s32 keyMask; ///< 0x0
    s32 altMask; ///< 0x4
    s32 holdMask; ///< 0x8
    s32 holdCode; ///< 0xC
} fldScrKeyHelpCode;
SIZE_ASSERT(fldScrKeyHelpCode, 16);
OFFSET_ASSERT(fldScrKeyHelpCode, keyMask, 0);
OFFSET_ASSERT(fldScrKeyHelpCode, altMask, 4);
OFFSET_ASSERT(fldScrKeyHelpCode, holdMask, 8);
OFFSET_ASSERT(fldScrKeyHelpCode, holdCode, 12);

/// Size 0x11.
typedef struct fldScrKeyHelpDecide_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} fldScrKeyHelpDecide;
SIZE_ASSERT(fldScrKeyHelpDecide, 17);
OFFSET_ASSERT(fldScrKeyHelpDecide, unk0, 0);
OFFSET_ASSERT(fldScrKeyHelpDecide, enabled, 16);

/// Size 0x11.
typedef struct fldScrKeyHelpLRot_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} fldScrKeyHelpLRot;
SIZE_ASSERT(fldScrKeyHelpLRot, 17);
OFFSET_ASSERT(fldScrKeyHelpLRot, unk0, 0);
OFFSET_ASSERT(fldScrKeyHelpLRot, enabled, 16);

/// Size 0x11.
typedef struct fldScrKeyHelpRRot_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} fldScrKeyHelpRRot;
SIZE_ASSERT(fldScrKeyHelpRRot, 17);
OFFSET_ASSERT(fldScrKeyHelpRRot, unk0, 0);
OFFSET_ASSERT(fldScrKeyHelpRRot, enabled, 16);

/// Size 0x8.
typedef struct fldScrPasscodeHeap_tag
{
    fldScrPasscodeNode *pNode; ///< 0x0
} fldScrPasscodeHeap;
SIZE_ASSERT(fldScrPasscodeHeap, 8);
OFFSET_ASSERT(fldScrPasscodeHeap, pNode, 0);

/// Size 0x11.
typedef struct fldScrPasscodeKeyCancel_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} fldScrPasscodeKeyCancel;
SIZE_ASSERT(fldScrPasscodeKeyCancel, 17);
OFFSET_ASSERT(fldScrPasscodeKeyCancel, unk0, 0);
OFFSET_ASSERT(fldScrPasscodeKeyCancel, enabled, 16);

/// Size 0x11.
typedef struct fldScrPasscodeKeyDecide_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} fldScrPasscodeKeyDecide;
SIZE_ASSERT(fldScrPasscodeKeyDecide, 17);
OFFSET_ASSERT(fldScrPasscodeKeyDecide, unk0, 0);
OFFSET_ASSERT(fldScrPasscodeKeyDecide, enabled, 16);

/// Size 0x18.
typedef struct fldScrPasscodeNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTable; ///< 0x10
} fldScrPasscodeNode;
SIZE_ASSERT(fldScrPasscodeNode, 24);
OFFSET_ASSERT(fldScrPasscodeNode, unk0, 0);
OFFSET_ASSERT(fldScrPasscodeNode, pTable, 16);

/// Size 0x8.
class fldScrPasscodeObject
{
public:
    virtual ~fldScrPasscodeObject();
    virtual s64 RefObjGetTypeKey();
};
SIZE_ASSERT(fldScrPasscodeObject, 8);

/// Size 0x90.
typedef struct fldScrPasscodeTask_tag
{
    u8 unk0[8]; ///< 0x0
    fldScrPasscodeHeap *pHeap; ///< 0x8
    s64 pRefObj; ///< 0x10
    utlRefCounted2 *refObjs[12]; ///< 0x18
    fldScrPasscodeKeyCancel *pKeyCancel; ///< 0x78
    fldScrPasscodeKeyDecide *pKeyDecide; ///< 0x80
    u8 isDone; ///< 0x88
    u8 pad_89[7]; ///< 0x89
} fldScrPasscodeTask;
SIZE_ASSERT(fldScrPasscodeTask, 144);
OFFSET_ASSERT(fldScrPasscodeTask, unk0, 0);
OFFSET_ASSERT(fldScrPasscodeTask, pHeap, 8);
OFFSET_ASSERT(fldScrPasscodeTask, pRefObj, 16);
OFFSET_ASSERT(fldScrPasscodeTask, refObjs, 24);
OFFSET_ASSERT(fldScrPasscodeTask, pKeyCancel, 120);
OFFSET_ASSERT(fldScrPasscodeTask, pKeyDecide, 128);
OFFSET_ASSERT(fldScrPasscodeTask, isDone, 136);

/// Size 0x20.
typedef struct fldScrPuzzleAllocExtra_tag
{
    u8 unk0[16]; ///< 0x0
    s64 allocFn; ///< 0x10
    s64 releaseFn; ///< 0x18
} fldScrPuzzleAllocExtra;
SIZE_ASSERT(fldScrPuzzleAllocExtra, 32);
OFFSET_ASSERT(fldScrPuzzleAllocExtra, unk0, 0);
OFFSET_ASSERT(fldScrPuzzleAllocExtra, allocFn, 16);
OFFSET_ASSERT(fldScrPuzzleAllocExtra, releaseFn, 24);

/// Size 0x8.
typedef struct fldScrPuzzleAllocator_tag
{
    fldScrPuzzleAllocExtra *pExtra; ///< 0x0
} fldScrPuzzleAllocator;
SIZE_ASSERT(fldScrPuzzleAllocator, 8);
OFFSET_ASSERT(fldScrPuzzleAllocator, pExtra, 0);

/// Size 0x18.
typedef struct fldScrPuzzleHeapExtra_tag
{
    u8 unk0[16]; ///< 0x0
    s64 allocFn; ///< 0x10
} fldScrPuzzleHeapExtra;
SIZE_ASSERT(fldScrPuzzleHeapExtra, 24);
OFFSET_ASSERT(fldScrPuzzleHeapExtra, unk0, 0);
OFFSET_ASSERT(fldScrPuzzleHeapExtra, allocFn, 16);

/// Size 0x8.
typedef struct fldScrPuzzleHeap_tag
{
    fldScrPuzzleHeapExtra *pExtra; ///< 0x0
} fldScrPuzzleHeap;
SIZE_ASSERT(fldScrPuzzleHeap, 8);
OFFSET_ASSERT(fldScrPuzzleHeap, pExtra, 0);

/// Size 0x20.
typedef struct fldScrPuzzlePanelList_tag
{
    s64 pHead; ///< 0x0
    s64 pPanelRef; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pTail; ///< 0x18
} fldScrPuzzlePanelList;
SIZE_ASSERT(fldScrPuzzlePanelList, 32);
OFFSET_ASSERT(fldScrPuzzlePanelList, pHead, 0);
OFFSET_ASSERT(fldScrPuzzlePanelList, pPanelRef, 8);
OFFSET_ASSERT(fldScrPuzzlePanelList, unk10, 16);
OFFSET_ASSERT(fldScrPuzzlePanelList, pTail, 24);

/// Size 0x60.
typedef struct fldScrPuzzleTask_tag
{
    s64 pSlot; ///< 0x0
    fldScrPuzzleHeap *pHeap; ///< 0x8
    s64 pRefObj; ///< 0x10
    fldScrPuzzlePanelList *pPanelList; ///< 0x18
    s64 flags; ///< 0x20
    s64 syncState; ///< 0x28
    fldScrPuzzleAllocator *pAllocator; ///< 0x30
    fldScrKeyHelpLRot *pKeyHelpLRot; ///< 0x38
    fldScrKeyHelpRRot *pKeyHelpRRot; ///< 0x40
    fldScrKeyHelpCancel *pKeyHelpCancel; ///< 0x48
    fldScrKeyHelpDecide *pKeyHelpDecide; ///< 0x50
    u8 isActive; ///< 0x58
    u8 unk59[3]; ///< 0x59
    s32 state; ///< 0x5C
} fldScrPuzzleTask;
SIZE_ASSERT(fldScrPuzzleTask, 96);
OFFSET_ASSERT(fldScrPuzzleTask, pSlot, 0);
OFFSET_ASSERT(fldScrPuzzleTask, pHeap, 8);
OFFSET_ASSERT(fldScrPuzzleTask, pRefObj, 16);
OFFSET_ASSERT(fldScrPuzzleTask, pPanelList, 24);
OFFSET_ASSERT(fldScrPuzzleTask, flags, 32);
OFFSET_ASSERT(fldScrPuzzleTask, syncState, 40);
OFFSET_ASSERT(fldScrPuzzleTask, pAllocator, 48);
OFFSET_ASSERT(fldScrPuzzleTask, pKeyHelpLRot, 56);
OFFSET_ASSERT(fldScrPuzzleTask, pKeyHelpRRot, 64);
OFFSET_ASSERT(fldScrPuzzleTask, pKeyHelpCancel, 72);
OFFSET_ASSERT(fldScrPuzzleTask, pKeyHelpDecide, 80);
OFFSET_ASSERT(fldScrPuzzleTask, isActive, 88);
OFFSET_ASSERT(fldScrPuzzleTask, unk59, 89);
OFFSET_ASSERT(fldScrPuzzleTask, state, 92);

/// Size 0x128.
typedef struct fldTelopDraw_tag
{
    u8 unk0[16]; ///< 0x0
    s32 drawMode; ///< 0x10
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x14
    s64 pSprite; ///< 0x18
    u8 unk20[8]; ///< 0x20
    f32 alpha; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    f32 brightness; ///< 0x38
    u8 unk3c[12]; ///< 0x3C
    s32 messageNo; ///< 0x48
    s32 telopNo; ///< 0x4C
    s32 posIndex; ///< 0x50
    s32 lineIndex; ///< 0x54
    f32 progress; ///< 0x58
    f32 offsetX; ///< 0x5C
    f32 offsetY; ///< 0x60
    f32 offsetZ; ///< 0x64
    f32 posX; ///< 0x68
    f32 posY; ///< 0x6C
    u8 unk70[8]; ///< 0x70
    f32 rotate; ///< 0x78
    f32 colorScale; ///< 0x7C
    f32 sizeX; ///< 0x80
    f32 spacing; ///< 0x84
    u8 unk88[12]; ///< 0x88
    u8 isVisible; ///< 0x94
    u8 unk95[15]; ///< 0x95
    s32 strIndex; ///< 0xA4
    u8 unka8[4]; ///< 0xA8
    f32 shiftX; ///< 0xAC
    f32 shiftY; ///< 0xB0
    f32 delay; ///< 0xB4
    f32 colorR; ///< 0xB8
    f32 colorG; ///< 0xBC
    u8 strKind; ///< 0xC0
    u8 strAlign; ///< 0xC1
    u8 unkc2[2]; ///< 0xC2
    u8 isEnabled; ///< 0xC4
    u8 unkc5[15]; ///< 0xC5
    s32 labelIdx; ///< 0xD4
    u8 unkd8[4]; ///< 0xD8
    f32 labelX; ///< 0xDC
    f32 labelY; ///< 0xE0
    f32 fadeIn; ///< 0xE4
    f32 colorB; ///< 0xE8
    f32 colorA; ///< 0xEC
    u8 strWeight; ///< 0xF0
    u8 strMode; ///< 0xF1
    u8 unkf2[6]; ///< 0xF2
    s64 pTexture; ///< 0xF8
    s64 pTextureAlt; ///< 0x100
    u8 unk108[8]; ///< 0x108
    f32 scale; ///< 0x110
    f32 speed; ///< 0x114
    f32 scaleX; ///< 0x118
    f32 scaleY; ///< 0x11C
    f32 sizeY; ///< 0x120
    f32 duration; ///< 0x124
} fldTelopDraw_t;
SIZE_ASSERT(fldTelopDraw_t, 296);
OFFSET_ASSERT(fldTelopDraw_t, unk0, 0);
OFFSET_ASSERT(fldTelopDraw_t, drawMode, 16);
OFFSET_ASSERT(fldTelopDraw_t, flags, 20);
OFFSET_ASSERT(fldTelopDraw_t, pSprite, 24);
OFFSET_ASSERT(fldTelopDraw_t, unk20, 32);
OFFSET_ASSERT(fldTelopDraw_t, alpha, 40);
OFFSET_ASSERT(fldTelopDraw_t, unk2c, 44);
OFFSET_ASSERT(fldTelopDraw_t, brightness, 56);
OFFSET_ASSERT(fldTelopDraw_t, unk3c, 60);
OFFSET_ASSERT(fldTelopDraw_t, messageNo, 72);
OFFSET_ASSERT(fldTelopDraw_t, telopNo, 76);
OFFSET_ASSERT(fldTelopDraw_t, posIndex, 80);
OFFSET_ASSERT(fldTelopDraw_t, lineIndex, 84);
OFFSET_ASSERT(fldTelopDraw_t, progress, 88);
OFFSET_ASSERT(fldTelopDraw_t, offsetX, 92);
OFFSET_ASSERT(fldTelopDraw_t, offsetY, 96);
OFFSET_ASSERT(fldTelopDraw_t, offsetZ, 100);
OFFSET_ASSERT(fldTelopDraw_t, posX, 104);
OFFSET_ASSERT(fldTelopDraw_t, posY, 108);
OFFSET_ASSERT(fldTelopDraw_t, unk70, 112);
OFFSET_ASSERT(fldTelopDraw_t, rotate, 120);
OFFSET_ASSERT(fldTelopDraw_t, colorScale, 124);
OFFSET_ASSERT(fldTelopDraw_t, sizeX, 128);
OFFSET_ASSERT(fldTelopDraw_t, spacing, 132);
OFFSET_ASSERT(fldTelopDraw_t, unk88, 136);
OFFSET_ASSERT(fldTelopDraw_t, isVisible, 148);
OFFSET_ASSERT(fldTelopDraw_t, unk95, 149);
OFFSET_ASSERT(fldTelopDraw_t, strIndex, 164);
OFFSET_ASSERT(fldTelopDraw_t, unka8, 168);
OFFSET_ASSERT(fldTelopDraw_t, shiftX, 172);
OFFSET_ASSERT(fldTelopDraw_t, shiftY, 176);
OFFSET_ASSERT(fldTelopDraw_t, delay, 180);
OFFSET_ASSERT(fldTelopDraw_t, colorR, 184);
OFFSET_ASSERT(fldTelopDraw_t, colorG, 188);
OFFSET_ASSERT(fldTelopDraw_t, strKind, 192);
OFFSET_ASSERT(fldTelopDraw_t, strAlign, 193);
OFFSET_ASSERT(fldTelopDraw_t, unkc2, 194);
OFFSET_ASSERT(fldTelopDraw_t, isEnabled, 196);
OFFSET_ASSERT(fldTelopDraw_t, unkc5, 197);
OFFSET_ASSERT(fldTelopDraw_t, labelIdx, 212);
OFFSET_ASSERT(fldTelopDraw_t, unkd8, 216);
OFFSET_ASSERT(fldTelopDraw_t, labelX, 220);
OFFSET_ASSERT(fldTelopDraw_t, labelY, 224);
OFFSET_ASSERT(fldTelopDraw_t, fadeIn, 228);
OFFSET_ASSERT(fldTelopDraw_t, colorB, 232);
OFFSET_ASSERT(fldTelopDraw_t, colorA, 236);
OFFSET_ASSERT(fldTelopDraw_t, strWeight, 240);
OFFSET_ASSERT(fldTelopDraw_t, strMode, 241);
OFFSET_ASSERT(fldTelopDraw_t, unkf2, 242);
OFFSET_ASSERT(fldTelopDraw_t, pTexture, 248);
OFFSET_ASSERT(fldTelopDraw_t, pTextureAlt, 256);
OFFSET_ASSERT(fldTelopDraw_t, unk108, 264);
OFFSET_ASSERT(fldTelopDraw_t, scale, 272);
OFFSET_ASSERT(fldTelopDraw_t, speed, 276);
OFFSET_ASSERT(fldTelopDraw_t, scaleX, 280);
OFFSET_ASSERT(fldTelopDraw_t, scaleY, 284);
OFFSET_ASSERT(fldTelopDraw_t, sizeY, 288);
OFFSET_ASSERT(fldTelopDraw_t, duration, 292);

/// Size 0x8.
typedef struct fldTelopSavedVis_tag
{
    u8 wasVisible; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u8 wasDrawReady; ///< 0x4
    u8 unk5[3]; ///< 0x5
} fldTelopSavedVis_t;
SIZE_ASSERT(fldTelopSavedVis_t, 8);
OFFSET_ASSERT(fldTelopSavedVis_t, wasVisible, 0);
OFFSET_ASSERT(fldTelopSavedVis_t, unk1, 1);
OFFSET_ASSERT(fldTelopSavedVis_t, wasDrawReady, 4);
OFFSET_ASSERT(fldTelopSavedVis_t, unk5, 5);

/// Size 0x130.
typedef struct fldTelop_tag
{
    s64 stateTime; ///< 0x0
    s64 elapsed; ///< 0x8
    s64 pPrev; ///< 0x10
    s64 pNext; ///< 0x18
    s64 posX; ///< 0x20
    s64 posY; ///< 0x28
    s64 posZ; ///< 0x30
    s64 scale; ///< 0x38
    s64 alpha; ///< 0x40
    s64 flagMask; ///< 0x48
    s32 state; ///< 0x50
    u8 unk54[4]; ///< 0x54
    s64 mode; ///< 0x58
    s64 counter; ///< 0x60
    s64 pTex; ///< 0x68
    s64 pAnim; ///< 0x70
    s64 pCallback; ///< 0x78
    s64 pUser; ///< 0x80
    s32 loopNum; ///< 0x88
    s32 alphaSpd; ///< 0x8C
    s32 alphaMin; ///< 0x90
    u8 isActive; ///< 0x94
    u8 unk95[7]; ///< 0x95
    s32 lifeTime; ///< 0x9C
    f32 rotZ; ///< 0xA0
    u8 pad_a4[4]; ///< 0xA4
    s64 unka4; ///< 0xA8
    u8 unkac[20]; ///< 0xB0
    s8 isFinished; ///< 0xC4
    u8 unkc5_[3]; ///< 0xC5
    u8 unkc4; ///< 0xC8
    u8 unkc5[3]; ///< 0xC9
    s32 startScale; ///< 0xCC
    s32 velX; ///< 0xD0
    f32 velY; ///< 0xD4
    s64 unkd4; ///< 0xD8
    u8 unkdc[40]; ///< 0xE0
    f32 fadeAlpha; ///< 0x108
    u8 pad_10c[4]; ///< 0x10C
    s64 fadeInTime; ///< 0x110
    s64 size; ///< 0x118
    s32 pivot; ///< 0x120
    s32 unk11c; ///< 0x124
    s64 unk120; ///< 0x128
} fldTelop;
SIZE_ASSERT(fldTelop, 304);
OFFSET_ASSERT(fldTelop, stateTime, 0);
OFFSET_ASSERT(fldTelop, elapsed, 8);
OFFSET_ASSERT(fldTelop, pPrev, 16);
OFFSET_ASSERT(fldTelop, pNext, 24);
OFFSET_ASSERT(fldTelop, posX, 32);
OFFSET_ASSERT(fldTelop, posY, 40);
OFFSET_ASSERT(fldTelop, posZ, 48);
OFFSET_ASSERT(fldTelop, scale, 56);
OFFSET_ASSERT(fldTelop, alpha, 64);
OFFSET_ASSERT(fldTelop, flagMask, 72);
OFFSET_ASSERT(fldTelop, state, 80);
OFFSET_ASSERT(fldTelop, unk54, 84);
OFFSET_ASSERT(fldTelop, mode, 88);
OFFSET_ASSERT(fldTelop, counter, 96);
OFFSET_ASSERT(fldTelop, pTex, 104);
OFFSET_ASSERT(fldTelop, pAnim, 112);
OFFSET_ASSERT(fldTelop, pCallback, 120);
OFFSET_ASSERT(fldTelop, pUser, 128);
OFFSET_ASSERT(fldTelop, loopNum, 136);
OFFSET_ASSERT(fldTelop, alphaSpd, 140);
OFFSET_ASSERT(fldTelop, alphaMin, 144);
OFFSET_ASSERT(fldTelop, isActive, 148);
OFFSET_ASSERT(fldTelop, unk95, 149);
OFFSET_ASSERT(fldTelop, lifeTime, 156);
OFFSET_ASSERT(fldTelop, rotZ, 160);
OFFSET_ASSERT(fldTelop, unka4, 168);
OFFSET_ASSERT(fldTelop, unkac, 176);
OFFSET_ASSERT(fldTelop, isFinished, 196);
OFFSET_ASSERT(fldTelop, unkc5_, 197);
OFFSET_ASSERT(fldTelop, unkc4, 200);
OFFSET_ASSERT(fldTelop, unkc5, 201);
OFFSET_ASSERT(fldTelop, startScale, 204);
OFFSET_ASSERT(fldTelop, velX, 208);
OFFSET_ASSERT(fldTelop, velY, 212);
OFFSET_ASSERT(fldTelop, unkd4, 216);
OFFSET_ASSERT(fldTelop, unkdc, 224);
OFFSET_ASSERT(fldTelop, fadeAlpha, 264);
OFFSET_ASSERT(fldTelop, fadeInTime, 272);
OFFSET_ASSERT(fldTelop, size, 280);
OFFSET_ASSERT(fldTelop, pivot, 288);
OFFSET_ASSERT(fldTelop, unk11c, 292);
OFFSET_ASSERT(fldTelop, unk120, 296);

/// Size 0x18.
typedef struct utlRefCounted2_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 isAttached; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 refCount; ///< 0x14
} utlRefCounted2;
SIZE_ASSERT(utlRefCounted2, 24);
OFFSET_ASSERT(utlRefCounted2, pVtbl, 0);
OFFSET_ASSERT(utlRefCounted2, unk8, 8);
OFFSET_ASSERT(utlRefCounted2, isAttached, 16);
OFFSET_ASSERT(utlRefCounted2, unk11, 17);
OFFSET_ASSERT(utlRefCounted2, refCount, 20);

extern "C" {
u32 *fldScrPuzzleSetCount(fldScrPuzzleTask *a0, s32 a1);
u32 *fldDngWorkRelease(fldDngWork *work);
s64 fldInputUpdateSlotsShort(fldInputSlotsShort *pInput);
void fldInputSetAllEnable(u32 *a0, bool a1);
s64 fldScrPuzzleTaskStart(s64 a1, s64 a2);
s64 fldUpdate(gfdTask *a1, f32 a2) HIDDEN;
gfdTask *fldScrPuzzleTaskFind(void);
s64 fldScrPuzzleParamCmd(s32 cmd, s32 arg, s32 index, s32 value, s32 *pResult);
void *fldObjGetTypeKey(void);
void fldGameStateCapture(void);
s64 fldRefsRelease(utlRefCounted2 **pRefs);
u32 *fldScrPasscodeSetLayout(fldScrPasscodeTask *a0, s32 a1);
u32 *fldRefWorkRelease(fldRefWorkSlotTable *a0);
s64 fldInputUpdatePair(fldInputPair *pInput);
void fldInputSetPairEnable(u32 *a0, bool bEnable);
u32 *fldInputHandlesRelease(fldInputHandles *handles, char enable);
s64 fldScrPasscodeTaskStart(s64 a1, s64 a2, s64 a3);
s64 fldPasscodeUpdate(gfdTask *a1) HIDDEN;
s64 fldPasscodeFree(gfdTask *a0) HIDDEN;
s32 fldScrPasscodeGetResult(void);
gfdTask *fldScrPasscodeSetDone(void);
s64 fldTenkeyCtrl(s32 mode, s32 op, u32 index);
s64 fldRefObjGetTypeKey(void);
void fldGameStateCaptureLite(void);
void fldFloatMotionUpdate(fldLocalTelopAnim *a0, f32 a1);
s64 fldTelopInit(fldTelop *a0);
s64 fldLocalTelopUpdate(gfdTask *result, long double a1) HIDDEN;
s64 fldLoadFreeWork(gfdTask *a0) HIDDEN;
s64 fldTelopStart(s64 msgNo);
s64 fldScript_FLD_START_TELOP(void);
void fldTelopDraw(long double a0, f64 a1, f64 a2, long double a3, s64 a4, fldTelopDraw_t *a5) HIDDEN;
s64 fldQuadDrawRotated(f32 x, f32 y, f32 angle, f32 alpha);
extern u64 FLDSCR_PUZZLE_PANEL_COUNTS[3] HIDDEN;
extern u64 FLDSCR_PUZZLE_INPUT_ARGS[3] HIDDEN;
extern u32 fldUpdateInitVec[3] HIDDEN;
extern f32 fldTelopCharOffsets[16] HIDDEN;
extern const char *fldObjVtbl;
extern const char *fldScrPuzzleLabel;
extern const char *fldRefObjVtbl;
extern void *fldRefObjTypeKey HIDDEN;
extern fldScrKeyHelpCode fldScrKeyHelpCodes HIDDEN;
extern fldPasscodeKeyPair fldScrPasscodeKeyCodes HIDDEN;
extern fldTelopSavedVis_t fldTelopSavedVis HIDDEN;
extern void *fldTelopTask HIDDEN;
}
