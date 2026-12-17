#pragma once

#include "types.h"
#include "forward.h"

struct fldMenuCallbackSet_tag
{
    void *pCallback;
    s64 context;
    s64 pDispatch;
    u8 state;
    u8 unk19[7];
    void *taskResult;
    s64 link;
    s64 pTable;
    u8 pending;
    u8 unk39[7];
    u8 retain;
    u8 pad_41[7];
};
SIZE_ASSERT(fldMenuCallbackSet_tag, 72);
OFFSET_ASSERT(fldMenuCallbackSet_tag, pCallback, 0);
OFFSET_ASSERT(fldMenuCallbackSet_tag, context, 8);
OFFSET_ASSERT(fldMenuCallbackSet_tag, pDispatch, 16);
OFFSET_ASSERT(fldMenuCallbackSet_tag, state, 24);
OFFSET_ASSERT(fldMenuCallbackSet_tag, unk19, 25);
OFFSET_ASSERT(fldMenuCallbackSet_tag, taskResult, 32);
OFFSET_ASSERT(fldMenuCallbackSet_tag, link, 40);
OFFSET_ASSERT(fldMenuCallbackSet_tag, pTable, 48);
OFFSET_ASSERT(fldMenuCallbackSet_tag, pending, 56);
OFFSET_ASSERT(fldMenuCallbackSet_tag, unk39, 57);
OFFSET_ASSERT(fldMenuCallbackSet_tag, retain, 64);

struct utlCallRecord_tag
{
    u8 unk0[8];
    s64 uvOffset;
    s64 callback;
    u8 isEnabled;
    u8 unk19[7];
};
SIZE_ASSERT(utlCallRecord_tag, 32);
OFFSET_ASSERT(utlCallRecord_tag, unk0, 0);
OFFSET_ASSERT(utlCallRecord_tag, uvOffset, 8);
OFFSET_ASSERT(utlCallRecord_tag, callback, 16);
OFFSET_ASSERT(utlCallRecord_tag, isEnabled, 24);
OFFSET_ASSERT(utlCallRecord_tag, unk19, 25);

struct utlCallbackCompareRecord_tag
{
    s64 key;
    s64 unk8;
    u8 unk10[8];
    u8 isActive;
    u8 pad_19[7];
};
SIZE_ASSERT(utlCallbackCompareRecord_tag, 32);
OFFSET_ASSERT(utlCallbackCompareRecord_tag, key, 0);
OFFSET_ASSERT(utlCallbackCompareRecord_tag, unk8, 8);
OFFSET_ASSERT(utlCallbackCompareRecord_tag, unk10, 16);
OFFSET_ASSERT(utlCallbackCompareRecord_tag, isActive, 24);

struct utlCallbackSlotCompare_tag
{
    s64 key;
    s64 unk8;
    u8 unk10[8];
    u8 isActive;
    u8 pad_19[7];
};
SIZE_ASSERT(utlCallbackSlotCompare_tag, 32);
OFFSET_ASSERT(utlCallbackSlotCompare_tag, key, 0);
OFFSET_ASSERT(utlCallbackSlotCompare_tag, unk8, 8);
OFFSET_ASSERT(utlCallbackSlotCompare_tag, unk10, 16);
OFFSET_ASSERT(utlCallbackSlotCompare_tag, isActive, 24);

struct utlCallbackSlotState_tag
{
    u8 unk0[24];
    u8 isActive;
};
SIZE_ASSERT(utlCallbackSlotState_tag, 25);
OFFSET_ASSERT(utlCallbackSlotState_tag, unk0, 0);
OFFSET_ASSERT(utlCallbackSlotState_tag, isActive, 24);

struct utlCallbackSlot_tag
{
    s64 handle;
    s64 userData;
    s64 pOwner;
    u8 isUsed;
    u8 pad_19[7];
};
SIZE_ASSERT(utlCallbackSlot_tag, 32);
OFFSET_ASSERT(utlCallbackSlot_tag, handle, 0);
OFFSET_ASSERT(utlCallbackSlot_tag, userData, 8);
OFFSET_ASSERT(utlCallbackSlot_tag, pOwner, 16);
OFFSET_ASSERT(utlCallbackSlot_tag, isUsed, 24);

struct utlTaskResult_tag
{
    s64 resultCode;
    s64 resultData;
    s64 resultSize;
    u8 state;
    u8 unk19[7];
};
SIZE_ASSERT(utlTaskResult_tag, 32);
OFFSET_ASSERT(utlTaskResult_tag, resultCode, 0);
OFFSET_ASSERT(utlTaskResult_tag, resultData, 8);
OFFSET_ASSERT(utlTaskResult_tag, resultSize, 16);
OFFSET_ASSERT(utlTaskResult_tag, state, 24);
OFFSET_ASSERT(utlTaskResult_tag, unk19, 25);

#ifdef __cplusplus
extern "C" {
#endif
void utlCallbackSetInit(fldMenuCallbackSet_tag *a0, s64 a1, fldMenuCallbackSet_tag *a2, char a3);
bool utlCallbackSetDrain(fldMenuCallbackSet_tag *a0, s64 a1);
void utlCallbackSetDestroy(fldMenuCallbackSet_tag *a0, s64 a1);
void utlCallbackSetRun(fldMenuCallbackSet_tag *a0, s64 a1);
s64 utlCallbackSetAssign(fldMenuCallbackSet_tag *a0, void *a1, utlCallRecord_tag *a2);
void utlCallbackSetCopyTo(fldMenuCallbackSet_tag *a1, utlCallbackSlot_tag *a1_);
void utlMenuCallbackClear(fldMenuCallbackSet_tag *a0);
void utlCallbackSetCopy(utlCallbackSlot_tag *a0, fldMenuCallbackSet_tag *a1);
void utlTaskResultInitContinue(utlTaskResult_tag *a1);
void utlTaskResultInitFinish(utlTaskResult_tag *a1);
s64 utlCallbackSetInvoke(fldMenuCallbackSet_tag *a0, void *a1, s64 a2);
bool utlCallbackSetIsValid(utlCallbackSlotState_tag *a0);
bool utlCallbackSetIsDone(fldMenuCallbackSet_tag *a0);
bool utlCallbackSetIsPending(fldMenuCallbackSet_tag *a0);
bool utlCallbackSetIsEqual(fldMenuCallbackSet_tag *a0, utlCallbackCompareRecord_tag *a1);
bool utlCallbackSetIsNotEqual(utlCallbackSlotCompare_tag *a0, fldMenuCallbackSet_tag *a1);
#ifdef __cplusplus
}
#endif
