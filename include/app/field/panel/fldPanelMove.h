#pragma once

#include "types.h"
#include "forward.h"

struct cmpCollectionTaskWork_tag
{
    u8 unk0[128];
    u8 flags;
    u8 unk81[1];
    s16 viewFlags;
    u8 unk84[37956];
    s64 pSlider;
    u8 unk94d0[536];
    s16 cursorIndex;
    u8 unk96ea[6];
};
SIZE_ASSERT(cmpCollectionTaskWork_tag, 38640);
OFFSET_ASSERT(cmpCollectionTaskWork_tag, unk0, 0);
OFFSET_ASSERT(cmpCollectionTaskWork_tag, flags, 128);
OFFSET_ASSERT(cmpCollectionTaskWork_tag, unk81, 129);
OFFSET_ASSERT(cmpCollectionTaskWork_tag, viewFlags, 130);
OFFSET_ASSERT(cmpCollectionTaskWork_tag, unk84, 132);
OFFSET_ASSERT(cmpCollectionTaskWork_tag, pSlider, 38088);
OFFSET_ASSERT(cmpCollectionTaskWork_tag, unk94d0, 38096);
OFFSET_ASSERT(cmpCollectionTaskWork_tag, cursorIndex, 38632);
OFFSET_ASSERT(cmpCollectionTaskWork_tag, unk96ea, 38634);

struct fldButtonGuideIconTask_tag
{
    u8 unk0[128];
    u8 flags;
};
SIZE_ASSERT(fldButtonGuideIconTask_tag, 129);
OFFSET_ASSERT(fldButtonGuideIconTask_tag, unk0, 0);
OFFSET_ASSERT(fldButtonGuideIconTask_tag, flags, 128);

struct fldPanelCallbackEntry_tag
{
    fldPanelCallbackParam_tag *pParam;
};
SIZE_ASSERT(fldPanelCallbackEntry_tag, 8);
OFFSET_ASSERT(fldPanelCallbackEntry_tag, pParam, 0);

struct fldPanelCallbackOwner_tag
{
    s64 pItems;
    s64 itemNum;
    u8 unk10[8];
    fldPanelCallbackEntry_tag *pEntry;
};
SIZE_ASSERT(fldPanelCallbackOwner_tag, 32);
OFFSET_ASSERT(fldPanelCallbackOwner_tag, pItems, 0);
OFFSET_ASSERT(fldPanelCallbackOwner_tag, itemNum, 8);
OFFSET_ASSERT(fldPanelCallbackOwner_tag, unk10, 16);
OFFSET_ASSERT(fldPanelCallbackOwner_tag, pEntry, 24);

struct fldPanelCallbackParam_tag
{
    u8 unk0[16];
    s64 pValue;
    s64 argValue;
};
SIZE_ASSERT(fldPanelCallbackParam_tag, 32);
OFFSET_ASSERT(fldPanelCallbackParam_tag, unk0, 0);
OFFSET_ASSERT(fldPanelCallbackParam_tag, pValue, 16);
OFFSET_ASSERT(fldPanelCallbackParam_tag, argValue, 24);

struct fldPanelCursorNextRequest_tag
{
    s32 code_;
};
SIZE_ASSERT(fldPanelCursorNextRequest_tag, 4);
OFFSET_ASSERT(fldPanelCursorNextRequest_tag, code_, 0);

struct fldPanelCursorNextWork_tag
{
    u8 unk0[130];
    s16 flags;
    u8 unk84[41212];
    s16 stampCount;
    u8 unka182[2];
    s32 stampIndex;
    s64 pStampTable;
    s64 pSlotTable;
};
SIZE_ASSERT(fldPanelCursorNextWork_tag, 41368);
OFFSET_ASSERT(fldPanelCursorNextWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelCursorNextWork_tag, flags, 130);
OFFSET_ASSERT(fldPanelCursorNextWork_tag, unk84, 132);
OFFSET_ASSERT(fldPanelCursorNextWork_tag, stampCount, 41344);
OFFSET_ASSERT(fldPanelCursorNextWork_tag, unka182, 41346);
OFFSET_ASSERT(fldPanelCursorNextWork_tag, stampIndex, 41348);
OFFSET_ASSERT(fldPanelCursorNextWork_tag, pStampTable, 41352);
OFFSET_ASSERT(fldPanelCursorNextWork_tag, pSlotTable, 41360);

struct fldPanelCursorPrevRequest_tag
{
    s32 code_;
};
SIZE_ASSERT(fldPanelCursorPrevRequest_tag, 4);
OFFSET_ASSERT(fldPanelCursorPrevRequest_tag, code_, 0);

struct fldPanelCursorPrevWork_tag
{
    u8 unk0[130];
    s16 flags;
    u8 unk84[38700];
    s16 slotCount;
    u8 unk97b2[2506];
    s32 slotLink;
    u8 unka180[4];
    s32 stampIndex;
    s64 pStampTable;
    s64 pSlotTable;
};
SIZE_ASSERT(fldPanelCursorPrevWork_tag, 41368);
OFFSET_ASSERT(fldPanelCursorPrevWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelCursorPrevWork_tag, flags, 130);
OFFSET_ASSERT(fldPanelCursorPrevWork_tag, unk84, 132);
OFFSET_ASSERT(fldPanelCursorPrevWork_tag, slotCount, 38832);
OFFSET_ASSERT(fldPanelCursorPrevWork_tag, unk97b2, 38834);
OFFSET_ASSERT(fldPanelCursorPrevWork_tag, slotLink, 41340);
OFFSET_ASSERT(fldPanelCursorPrevWork_tag, unka180, 41344);
OFFSET_ASSERT(fldPanelCursorPrevWork_tag, stampIndex, 41348);
OFFSET_ASSERT(fldPanelCursorPrevWork_tag, pStampTable, 41352);
OFFSET_ASSERT(fldPanelCursorPrevWork_tag, pSlotTable, 41360);

struct fldPanelPagePrevRequest_tag
{
    s32 status;
};
SIZE_ASSERT(fldPanelPagePrevRequest_tag, 4);
OFFSET_ASSERT(fldPanelPagePrevRequest_tag, status, 0);

struct fldPanelPagePrevWork_tag
{
    u8 unk0[130];
    s16 flags;
    u8 unk84[38700];
    s16 active;
    u8 unk97b2[2502];
    s16 bindingId;
    u8 unka17a[10];
    s32 inputIndex;
    s64 pTable;
    s64 pAux;
};
SIZE_ASSERT(fldPanelPagePrevWork_tag, 41368);
OFFSET_ASSERT(fldPanelPagePrevWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelPagePrevWork_tag, flags, 130);
OFFSET_ASSERT(fldPanelPagePrevWork_tag, unk84, 132);
OFFSET_ASSERT(fldPanelPagePrevWork_tag, active, 38832);
OFFSET_ASSERT(fldPanelPagePrevWork_tag, unk97b2, 38834);
OFFSET_ASSERT(fldPanelPagePrevWork_tag, bindingId, 41336);
OFFSET_ASSERT(fldPanelPagePrevWork_tag, unka17a, 41338);
OFFSET_ASSERT(fldPanelPagePrevWork_tag, inputIndex, 41348);
OFFSET_ASSERT(fldPanelPagePrevWork_tag, pTable, 41352);
OFFSET_ASSERT(fldPanelPagePrevWork_tag, pAux, 41360);

struct fldPanelSlotSelectContext_tag
{
    u8 unk0[130];
    s16 stateFlags;
    u8 unk84[37972];
    u8 stateBase;
    u8 unk94d9[7];
};
SIZE_ASSERT(fldPanelSlotSelectContext_tag, 38112);
OFFSET_ASSERT(fldPanelSlotSelectContext_tag, unk0, 0);
OFFSET_ASSERT(fldPanelSlotSelectContext_tag, stateFlags, 130);
OFFSET_ASSERT(fldPanelSlotSelectContext_tag, unk84, 132);
OFFSET_ASSERT(fldPanelSlotSelectContext_tag, stateBase, 38104);
OFFSET_ASSERT(fldPanelSlotSelectContext_tag, unk94d9, 38105);

struct fldPanelStampResetRequest_tag
{
    s32 mode;
};
SIZE_ASSERT(fldPanelStampResetRequest_tag, 4);
OFFSET_ASSERT(fldPanelStampResetRequest_tag, mode, 0);

struct fldPanelStampResetWork_tag
{
    u8 unk0[130];
    s16 flags;
    u8 unk84[38500];
    s16 state;
    u8 unk96ea[6];
};
SIZE_ASSERT(fldPanelStampResetWork_tag, 38640);
OFFSET_ASSERT(fldPanelStampResetWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelStampResetWork_tag, flags, 130);
OFFSET_ASSERT(fldPanelStampResetWork_tag, unk84, 132);
OFFSET_ASSERT(fldPanelStampResetWork_tag, state, 38632);
OFFSET_ASSERT(fldPanelStampResetWork_tag, unk96ea, 38634);

struct fldPanelStateARequest_tag
{
    s32 reqCode;
};
SIZE_ASSERT(fldPanelStateARequest_tag, 4);
OFFSET_ASSERT(fldPanelStateARequest_tag, reqCode, 0);

struct fldPanelStateAWork_tag
{
    u8 unk0[130];
    s16 flags;
    u8 unk84[37980];
    s64 pEntry;
};
SIZE_ASSERT(fldPanelStateAWork_tag, 38120);
OFFSET_ASSERT(fldPanelStateAWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelStateAWork_tag, flags, 130);
OFFSET_ASSERT(fldPanelStateAWork_tag, unk84, 132);
OFFSET_ASSERT(fldPanelStateAWork_tag, pEntry, 38112);

struct fldPanelStateBRequest_tag
{
    s32 reqCode;
};
SIZE_ASSERT(fldPanelStateBRequest_tag, 4);
OFFSET_ASSERT(fldPanelStateBRequest_tag, reqCode, 0);

struct fldPanelStateBWork_tag
{
    u8 unk0[130];
    s16 flags;
    u8 unk84[37988];
    s64 pEntry;
};
SIZE_ASSERT(fldPanelStateBWork_tag, 38128);
OFFSET_ASSERT(fldPanelStateBWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelStateBWork_tag, flags, 130);
OFFSET_ASSERT(fldPanelStateBWork_tag, unk84, 132);
OFFSET_ASSERT(fldPanelStateBWork_tag, pEntry, 38120);

struct fldPanelStateCRequest_tag
{
    s32 reqCode;
};
SIZE_ASSERT(fldPanelStateCRequest_tag, 4);
OFFSET_ASSERT(fldPanelStateCRequest_tag, reqCode, 0);

struct fldPanelStateCWork_tag
{
    u8 unk0[130];
    s16 flags;
    u8 unk84[37916];
    s64 pState;
};
SIZE_ASSERT(fldPanelStateCWork_tag, 38056);
OFFSET_ASSERT(fldPanelStateCWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelStateCWork_tag, flags, 130);
OFFSET_ASSERT(fldPanelStateCWork_tag, unk84, 132);
OFFSET_ASSERT(fldPanelStateCWork_tag, pState, 38048);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelJumpTableDispatchA(s64 a0, fldPanelCallbackOwner_tag *a1, s32 a2);
void fldPanelJumpTableDispatchB(s64 a0, fldPanelCallbackOwner_tag *a1, s32 a2);
s64 cmpCollectionTaskEvent(cmpCollectionTaskWork_tag *a1, fldTaskEvent_tag *a1_, s64 a3);
void fldPanelStateSetC(fldPanelStateCWork_tag *a0, fldPanelStateCRequest_tag *a1, s64 a2);
void fldPanelStateSetA(fldPanelStateAWork_tag *a0, fldPanelStateARequest_tag *a1, s64 a2);
void fldButtonGuideIconLoadStep(fldButtonGuideIconTask_tag *a0, s32 *a1, s64 a2);
void fldPanelStampTableReset(fldPanelStampResetWork_tag *a0, fldPanelStampResetRequest_tag *a1, s64 a2);
void fldPanelSlotSelect(s32 *a1, fldPanelSlotSelectContext_tag *a1_, s64 a3);
void fldPanelSlotSelectB(s32 *a1, fldPanelSlotSelectContext_tag *a1_, s64 a3);
void fldPanelSlotSelectC(s32 *a1, fldPanelSlotSelectContext_tag *a1_, s64 a3);
void fldPanelCursorMovePrev(fldPanelCursorPrevWork_tag *a0, fldPanelCursorPrevRequest_tag *a1, s64 a2);
void fldPanelCursorMoveNext(fldPanelCursorNextWork_tag *a0, fldPanelCursorNextRequest_tag *a1, s64 a2);
void fldPanelPageMovePrev(fldPanelPagePrevWork_tag *a0, fldPanelPagePrevRequest_tag *a1, s64 a2);
void fldPanelStateSetB(fldPanelStateBWork_tag *a0, fldPanelStateBRequest_tag *a1, s64 a2);
void evtAutoSaveStepRun(s32 *a1, s64 *a1_, s64 a3);
s64 utlMemberFuncInvoke(s64 a0, char **a1, void *a2);
s64 cmpTaskRunWork(gfdTask_tag *a1);
s64 *cmpTaskResetWork(gfdTask_tag *a0);
s64 cmpCrossFadeTaskRun(fldCrossFadeTask_tag *a0);
#ifdef __cplusplus
}
#endif
