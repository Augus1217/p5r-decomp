#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpUi.h"
#include "app/field/fldEnemyLocal.h"
#include "app/kernel/appInput.h"
#include "app/utility/utlCallback.h"

/// Size 0x96F0.
typedef struct cmpCollectionTaskWork_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 flags; ///< 0x80
    u8 unk81[1]; ///< 0x81
    s16 viewFlags; ///< 0x82
    u8 unk84[272]; ///< 0x84
    cmpParticleParam particleParam; ///< 0x194
    u8 unk250[37496]; ///< 0x250
    s64 pSlider; ///< 0x94C8
    u8 unk94d0[536]; ///< 0x94D0
    s16 cursorIndex; ///< 0x96E8
    u8 unk96ea[6]; ///< 0x96EA
} cmpCollectionTaskWork;
SIZE_ASSERT(cmpCollectionTaskWork, 38640);
OFFSET_ASSERT(cmpCollectionTaskWork, unk0, 0);
OFFSET_ASSERT(cmpCollectionTaskWork, callbackSet, 56);
OFFSET_ASSERT(cmpCollectionTaskWork, flags, 128);
OFFSET_ASSERT(cmpCollectionTaskWork, unk81, 129);
OFFSET_ASSERT(cmpCollectionTaskWork, viewFlags, 130);
OFFSET_ASSERT(cmpCollectionTaskWork, unk84, 132);
OFFSET_ASSERT(cmpCollectionTaskWork, particleParam, 404);
OFFSET_ASSERT(cmpCollectionTaskWork, unk250, 592);
OFFSET_ASSERT(cmpCollectionTaskWork, pSlider, 38088);
OFFSET_ASSERT(cmpCollectionTaskWork, unk94d0, 38096);
OFFSET_ASSERT(cmpCollectionTaskWork, cursorIndex, 38632);
OFFSET_ASSERT(cmpCollectionTaskWork, unk96ea, 38634);

/// Size 0x81.
typedef struct fldButtonGuideIconTask_tag
{
    u8 unk0[128]; ///< 0x0
    u8 flags; ///< 0x80
} fldButtonGuideIconTask;
SIZE_ASSERT(fldButtonGuideIconTask, 129);
OFFSET_ASSERT(fldButtonGuideIconTask, unk0, 0);
OFFSET_ASSERT(fldButtonGuideIconTask, flags, 128);

/// Size 0x8.
typedef struct fldPanelCallbackEntry_tag
{
    fldPanelCallbackParam *pParam; ///< 0x0
} fldPanelCallbackEntry;
SIZE_ASSERT(fldPanelCallbackEntry, 8);
OFFSET_ASSERT(fldPanelCallbackEntry, pParam, 0);

/// Size 0x20.
typedef struct fldPanelCallbackOwner_tag
{
    s64 pItems; ///< 0x0
    s64 itemNum; ///< 0x8
    s64 itemState; ///< 0x10
    fldPanelCallbackEntry *pEntry; ///< 0x18
} fldPanelCallbackOwner;
SIZE_ASSERT(fldPanelCallbackOwner, 32);
OFFSET_ASSERT(fldPanelCallbackOwner, pItems, 0);
OFFSET_ASSERT(fldPanelCallbackOwner, itemNum, 8);
OFFSET_ASSERT(fldPanelCallbackOwner, itemState, 16);
OFFSET_ASSERT(fldPanelCallbackOwner, pEntry, 24);

/// Size 0x20.
typedef struct fldPanelCallbackParam_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pValue; ///< 0x10
    s64 argValue; ///< 0x18
} fldPanelCallbackParam;
SIZE_ASSERT(fldPanelCallbackParam, 32);
OFFSET_ASSERT(fldPanelCallbackParam, unk0, 0);
OFFSET_ASSERT(fldPanelCallbackParam, pValue, 16);
OFFSET_ASSERT(fldPanelCallbackParam, argValue, 24);

/// Size 0x4.
typedef struct fldPanelCursorNextRequest_tag
{
    s32 code_; ///< 0x0
} fldPanelCursorNextRequest;
SIZE_ASSERT(fldPanelCursorNextRequest, 4);
OFFSET_ASSERT(fldPanelCursorNextRequest, code_, 0);

/// Size 0xA198.
typedef struct fldPanelCursorNextWork_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[2]; ///< 0x80
    s16 flags; ///< 0x82
    u8 unk84[41212]; ///< 0x84
    s16 stampCount; ///< 0xA180
    u8 unka182[2]; ///< 0xA182
    s32 stampIndex; ///< 0xA184
    s64 pStampTable; ///< 0xA188
    s64 pSlotTable; ///< 0xA190
} fldPanelCursorNextWork;
SIZE_ASSERT(fldPanelCursorNextWork, 41368);
OFFSET_ASSERT(fldPanelCursorNextWork, unk0, 0);
OFFSET_ASSERT(fldPanelCursorNextWork, callbackSet, 56);
OFFSET_ASSERT(fldPanelCursorNextWork, unk80, 128);
OFFSET_ASSERT(fldPanelCursorNextWork, flags, 130);
OFFSET_ASSERT(fldPanelCursorNextWork, unk84, 132);
OFFSET_ASSERT(fldPanelCursorNextWork, stampCount, 41344);
OFFSET_ASSERT(fldPanelCursorNextWork, unka182, 41346);
OFFSET_ASSERT(fldPanelCursorNextWork, stampIndex, 41348);
OFFSET_ASSERT(fldPanelCursorNextWork, pStampTable, 41352);
OFFSET_ASSERT(fldPanelCursorNextWork, pSlotTable, 41360);

/// Size 0x4.
typedef struct fldPanelCursorPrevRequest_tag
{
    s32 code_; ///< 0x0
} fldPanelCursorPrevRequest;
SIZE_ASSERT(fldPanelCursorPrevRequest, 4);
OFFSET_ASSERT(fldPanelCursorPrevRequest, code_, 0);

/// Size 0xA198.
typedef struct fldPanelCursorPrevWork_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[2]; ///< 0x80
    s16 flags; ///< 0x82
    u8 unk84[38700]; ///< 0x84
    s16 slotCount; ///< 0x97B0
    u8 unk97b2[2506]; ///< 0x97B2
    s32 slotLink; ///< 0xA17C
    u8 unka180[4]; ///< 0xA180
    s32 stampIndex; ///< 0xA184
    s64 pStampTable; ///< 0xA188
    s64 pSlotTable; ///< 0xA190
} fldPanelCursorPrevWork;
SIZE_ASSERT(fldPanelCursorPrevWork, 41368);
OFFSET_ASSERT(fldPanelCursorPrevWork, unk0, 0);
OFFSET_ASSERT(fldPanelCursorPrevWork, callbackSet, 56);
OFFSET_ASSERT(fldPanelCursorPrevWork, unk80, 128);
OFFSET_ASSERT(fldPanelCursorPrevWork, flags, 130);
OFFSET_ASSERT(fldPanelCursorPrevWork, unk84, 132);
OFFSET_ASSERT(fldPanelCursorPrevWork, slotCount, 38832);
OFFSET_ASSERT(fldPanelCursorPrevWork, unk97b2, 38834);
OFFSET_ASSERT(fldPanelCursorPrevWork, slotLink, 41340);
OFFSET_ASSERT(fldPanelCursorPrevWork, unka180, 41344);
OFFSET_ASSERT(fldPanelCursorPrevWork, stampIndex, 41348);
OFFSET_ASSERT(fldPanelCursorPrevWork, pStampTable, 41352);
OFFSET_ASSERT(fldPanelCursorPrevWork, pSlotTable, 41360);

/// Size 0x4.
typedef struct fldPanelPagePrevRequest_tag
{
    s32 status; ///< 0x0
} fldPanelPagePrevRequest;
SIZE_ASSERT(fldPanelPagePrevRequest, 4);
OFFSET_ASSERT(fldPanelPagePrevRequest, status, 0);

/// Size 0xA198.
typedef struct fldPanelPagePrevWork_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[2]; ///< 0x80
    s16 flags; ///< 0x82
    u8 unk84[38700]; ///< 0x84
    s16 active; ///< 0x97B0
    u8 unk97b2[2502]; ///< 0x97B2
    s16 bindingId; ///< 0xA178
    u8 unka17a[10]; ///< 0xA17A
    s32 inputIndex; ///< 0xA184
    s64 pTable; ///< 0xA188
    s64 pAux; ///< 0xA190
} fldPanelPagePrevWork;
SIZE_ASSERT(fldPanelPagePrevWork, 41368);
OFFSET_ASSERT(fldPanelPagePrevWork, unk0, 0);
OFFSET_ASSERT(fldPanelPagePrevWork, callbackSet, 56);
OFFSET_ASSERT(fldPanelPagePrevWork, unk80, 128);
OFFSET_ASSERT(fldPanelPagePrevWork, flags, 130);
OFFSET_ASSERT(fldPanelPagePrevWork, unk84, 132);
OFFSET_ASSERT(fldPanelPagePrevWork, active, 38832);
OFFSET_ASSERT(fldPanelPagePrevWork, unk97b2, 38834);
OFFSET_ASSERT(fldPanelPagePrevWork, bindingId, 41336);
OFFSET_ASSERT(fldPanelPagePrevWork, unka17a, 41338);
OFFSET_ASSERT(fldPanelPagePrevWork, inputIndex, 41348);
OFFSET_ASSERT(fldPanelPagePrevWork, pTable, 41352);
OFFSET_ASSERT(fldPanelPagePrevWork, pAux, 41360);

/// Size 0x94E0.
typedef struct fldPanelSlotSelectContext_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[2]; ///< 0x80
    s16 stateFlags; ///< 0x82
    u8 unk84[588]; ///< 0x84
    s16 slotIdx; ///< 0x2D0
    u8 unk2d2[422]; ///< 0x2D2
    void *pEntries; ///< 0x478
    s64 entryIdx; ///< 0x480
    u8 unk488[2076]; ///< 0x488
    u32 entryId; ///< 0xCA4
    u8 unkca8[8]; ///< 0xCA8
    s64 listNum; ///< 0xCB0
    fldListLocalNode listNode; ///< 0xCB8
    u64 *pObj; ///< 0xCC0
    u8 unkcc8[34784]; ///< 0xCC8
    fldPersonaStatusPanelState *pPersonaStatus; ///< 0x94A8
    u8 unk94b0[40]; ///< 0x94B0
    u8 stateBase; ///< 0x94D8
    u8 unk94d9[7]; ///< 0x94D9
} fldPanelSlotSelectContext;
SIZE_ASSERT(fldPanelSlotSelectContext, 38112);
OFFSET_ASSERT(fldPanelSlotSelectContext, unk0, 0);
OFFSET_ASSERT(fldPanelSlotSelectContext, callbackSet, 56);
OFFSET_ASSERT(fldPanelSlotSelectContext, unk80, 128);
OFFSET_ASSERT(fldPanelSlotSelectContext, stateFlags, 130);
OFFSET_ASSERT(fldPanelSlotSelectContext, unk84, 132);
OFFSET_ASSERT(fldPanelSlotSelectContext, slotIdx, 720);
OFFSET_ASSERT(fldPanelSlotSelectContext, unk2d2, 722);
OFFSET_ASSERT(fldPanelSlotSelectContext, pEntries, 1144);
OFFSET_ASSERT(fldPanelSlotSelectContext, entryIdx, 1152);
OFFSET_ASSERT(fldPanelSlotSelectContext, unk488, 1160);
OFFSET_ASSERT(fldPanelSlotSelectContext, entryId, 3236);
OFFSET_ASSERT(fldPanelSlotSelectContext, unkca8, 3240);
OFFSET_ASSERT(fldPanelSlotSelectContext, listNum, 3248);
OFFSET_ASSERT(fldPanelSlotSelectContext, listNode, 3256);
OFFSET_ASSERT(fldPanelSlotSelectContext, pObj, 3264);
OFFSET_ASSERT(fldPanelSlotSelectContext, unkcc8, 3272);
OFFSET_ASSERT(fldPanelSlotSelectContext, pPersonaStatus, 38056);
OFFSET_ASSERT(fldPanelSlotSelectContext, unk94b0, 38064);
OFFSET_ASSERT(fldPanelSlotSelectContext, stateBase, 38104);
OFFSET_ASSERT(fldPanelSlotSelectContext, unk94d9, 38105);

/// Size 0x4.
typedef struct fldPanelStampResetRequest_tag
{
    s32 mode; ///< 0x0
} fldPanelStampResetRequest;
SIZE_ASSERT(fldPanelStampResetRequest, 4);
OFFSET_ASSERT(fldPanelStampResetRequest, mode, 0);

/// Size 0x96F0.
typedef struct fldPanelStampResetWork_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[2]; ///< 0x80
    s16 flags; ///< 0x82
    u8 unk84[12804]; ///< 0x84
#ifdef __cplusplus
    gameSlotPool slotPool; ///< 0x3288
#else
    u8 slotPool[8]; ///< 0x3288
#endif
    u8 unk3290[25688]; ///< 0x3290
    s16 state; ///< 0x96E8
    u8 unk96ea[6]; ///< 0x96EA
} fldPanelStampResetWork;
SIZE_ASSERT(fldPanelStampResetWork, 38640);
OFFSET_ASSERT(fldPanelStampResetWork, unk0, 0);
OFFSET_ASSERT(fldPanelStampResetWork, callbackSet, 56);
OFFSET_ASSERT(fldPanelStampResetWork, unk80, 128);
OFFSET_ASSERT(fldPanelStampResetWork, flags, 130);
OFFSET_ASSERT(fldPanelStampResetWork, unk84, 132);
OFFSET_ASSERT(fldPanelStampResetWork, slotPool, 12936);
OFFSET_ASSERT(fldPanelStampResetWork, unk3290, 12944);
OFFSET_ASSERT(fldPanelStampResetWork, state, 38632);
OFFSET_ASSERT(fldPanelStampResetWork, unk96ea, 38634);

/// Size 0x4.
typedef struct fldPanelStateARequest_tag
{
    s32 reqCode; ///< 0x0
} fldPanelStateARequest;
SIZE_ASSERT(fldPanelStateARequest, 4);
OFFSET_ASSERT(fldPanelStateARequest, reqCode, 0);

/// Size 0x94E8.
typedef struct fldPanelStateAWork_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[2]; ///< 0x80
    s16 flags; ///< 0x82
    u8 unk84[12804]; ///< 0x84
#ifdef __cplusplus
    gameSlotPool slotPool; ///< 0x3288
#else
    u8 slotPool[8]; ///< 0x3288
#endif
    u8 unk3290[25168]; ///< 0x3290
    s64 pEntry; ///< 0x94E0
} fldPanelStateAWork;
SIZE_ASSERT(fldPanelStateAWork, 38120);
OFFSET_ASSERT(fldPanelStateAWork, unk0, 0);
OFFSET_ASSERT(fldPanelStateAWork, callbackSet, 56);
OFFSET_ASSERT(fldPanelStateAWork, unk80, 128);
OFFSET_ASSERT(fldPanelStateAWork, flags, 130);
OFFSET_ASSERT(fldPanelStateAWork, unk84, 132);
OFFSET_ASSERT(fldPanelStateAWork, slotPool, 12936);
OFFSET_ASSERT(fldPanelStateAWork, unk3290, 12944);
OFFSET_ASSERT(fldPanelStateAWork, pEntry, 38112);

/// Size 0x4.
typedef struct fldPanelStateBRequest_tag
{
    s32 reqCode; ///< 0x0
} fldPanelStateBRequest;
SIZE_ASSERT(fldPanelStateBRequest, 4);
OFFSET_ASSERT(fldPanelStateBRequest, reqCode, 0);

/// Size 0x94F0.
typedef struct fldPanelStateBWork_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[2]; ///< 0x80
    s16 flags; ///< 0x82
    u8 unk84[37988]; ///< 0x84
    s64 pEntry; ///< 0x94E8
} fldPanelStateBWork;
SIZE_ASSERT(fldPanelStateBWork, 38128);
OFFSET_ASSERT(fldPanelStateBWork, unk0, 0);
OFFSET_ASSERT(fldPanelStateBWork, callbackSet, 56);
OFFSET_ASSERT(fldPanelStateBWork, unk80, 128);
OFFSET_ASSERT(fldPanelStateBWork, flags, 130);
OFFSET_ASSERT(fldPanelStateBWork, unk84, 132);
OFFSET_ASSERT(fldPanelStateBWork, pEntry, 38120);

/// Size 0x4.
typedef struct fldPanelStateCRequest_tag
{
    s32 reqCode; ///< 0x0
} fldPanelStateCRequest;
SIZE_ASSERT(fldPanelStateCRequest, 4);
OFFSET_ASSERT(fldPanelStateCRequest, reqCode, 0);

/// Size 0x94A8.
typedef struct fldPanelStateCWork_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[2]; ///< 0x80
    s16 flags; ///< 0x82
    u8 unk84[37916]; ///< 0x84
    s64 pState; ///< 0x94A0
} fldPanelStateCWork;
SIZE_ASSERT(fldPanelStateCWork, 38056);
OFFSET_ASSERT(fldPanelStateCWork, unk0, 0);
OFFSET_ASSERT(fldPanelStateCWork, callbackSet, 56);
OFFSET_ASSERT(fldPanelStateCWork, unk80, 128);
OFFSET_ASSERT(fldPanelStateCWork, flags, 130);
OFFSET_ASSERT(fldPanelStateCWork, unk84, 132);
OFFSET_ASSERT(fldPanelStateCWork, pState, 38048);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelJumpTableDispatchA(s64 a0, fldPanelCallbackOwner *a1, s32 a2);
void fldPanelJumpTableDispatchB(s64 a0, fldPanelCallbackOwner *a1, s32 a2);
s64 cmpCollectionTaskEvent(cmpCollectionTaskWork *a1, fldTaskEvent *a2, s64 a3);
void fldPanelStateSetC(fldPanelStateCWork *a0, fldPanelStateCRequest *a1, s64 a2);
void fldPanelStateSetA(fldPanelStateAWork *a0, fldPanelStateARequest *a1, s64 a2);
void fldButtonGuideIconLoadStep(fldButtonGuideIconTask *a0, s32 *a1, s64 a2);
void fldPanelStampTableReset(fldPanelStampResetWork *a0, fldPanelStampResetRequest *a1, s64 a2);
void fldPanelSlotSelect(s32 *a1, fldPanelSlotSelectContext *a2, s64 a3);
void fldPanelSlotSelectB(s32 *a1, fldPanelSlotSelectContext *a2, s64 a3);
void fldPanelSlotSelectC(s32 *a1, fldPanelSlotSelectContext *a2, s64 a3);
void fldPanelCursorMovePrev(fldPanelCursorPrevWork *a0, fldPanelCursorPrevRequest *a1, s64 a2);
void fldPanelCursorMoveNext(fldPanelCursorNextWork *a0, fldPanelCursorNextRequest *a1, s64 a2);
void fldPanelPageMovePrev(fldPanelPagePrevWork *a0, fldPanelPagePrevRequest *a1, s64 a2);
void fldPanelStateSetB(fldPanelStateBWork *a0, fldPanelStateBRequest *a1, s64 a2);
void evtAutoSaveStepRun(s32 *a1, s64 *a2, s64 a3);
s64 utlMemberFuncInvoke(s64 a0, char **a1, void *a2);
s64 cmpTaskRunWork(gfdTask *a1);
void *cmpTaskResetWork(gfdTask *pTask);
s64 cmpCrossFadeTaskRun(fldCrossFadeTask *a0);
extern u32 cmpDetailPageColorTable[4] HIDDEN;
extern u8 cmpCollectionTaskEventJumpTable HIDDEN;
extern s64 CMP_KEYED_ENTRY_TABLE[0] HIDDEN;
extern s64(*royalInitConfigDispatch)(s64, char **, void *) HIDDEN;
extern void(*royalInitConfigNext)(void) HIDDEN;
extern void(*cmpCollectionEventBack)(void) HIDDEN;
extern void(*cmpCollectionEventOpen)(void) HIDDEN;
extern void(*gameCallbackSlotA)(void) HIDDEN;
extern void(*cmpCollectionEventNext)(void) HIDDEN;
extern void(*gameCallbackSlotB)(void) HIDDEN;
extern void(*gameCallbackSlotC)(void) HIDDEN;
extern void(*gameCallbackSlotD)(void) HIDDEN;
extern void(*gameCallbackSlotE)(void) HIDDEN;
extern void(*gameCallbackSlotF)(void) HIDDEN;
extern void(*gameCallbackSlotG)(void) HIDDEN;
extern void(*gameCallbackSlotH)(void) HIDDEN;
extern void(*gameCallbackSlotI)(void) HIDDEN;
#ifdef __cplusplus
}
#endif
