#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
typedef struct fldMenuCallbackSet_tag
{
    void *pCallback; ///< 0x0
    s64 context; ///< 0x8
    s64 pDispatch; ///< 0x10
    u8 state; ///< 0x18
    u8 unk19[7]; ///< 0x19
    void *taskResult; ///< 0x20
    s64 link; ///< 0x28
    s64 pTable; ///< 0x30
    u8 pending; ///< 0x38
    u8 unk39[7]; ///< 0x39
    u8 retain; ///< 0x40
    u8 pad_41[7]; ///< 0x41
} fldMenuCallbackSet;
SIZE_ASSERT(fldMenuCallbackSet, 72);
OFFSET_ASSERT(fldMenuCallbackSet, pCallback, 0);
OFFSET_ASSERT(fldMenuCallbackSet, context, 8);
OFFSET_ASSERT(fldMenuCallbackSet, pDispatch, 16);
OFFSET_ASSERT(fldMenuCallbackSet, state, 24);
OFFSET_ASSERT(fldMenuCallbackSet, unk19, 25);
OFFSET_ASSERT(fldMenuCallbackSet, taskResult, 32);
OFFSET_ASSERT(fldMenuCallbackSet, link, 40);
OFFSET_ASSERT(fldMenuCallbackSet, pTable, 48);
OFFSET_ASSERT(fldMenuCallbackSet, pending, 56);
OFFSET_ASSERT(fldMenuCallbackSet, unk39, 57);
OFFSET_ASSERT(fldMenuCallbackSet, retain, 64);

/// Size 0x20.
typedef struct utlCallRecord_tag
{
    u8 pFunc; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 minTime; ///< 0x4
    s64 uvOffset; ///< 0x8
    s64 callback; ///< 0x10
    u8 isEnabled; ///< 0x18
    u8 unk19[3]; ///< 0x19
    f32 maxTime; ///< 0x1C
} utlCallRecord;
SIZE_ASSERT(utlCallRecord, 32);
OFFSET_ASSERT(utlCallRecord, pFunc, 0);
OFFSET_ASSERT(utlCallRecord, unk1, 1);
OFFSET_ASSERT(utlCallRecord, minTime, 4);
OFFSET_ASSERT(utlCallRecord, uvOffset, 8);
OFFSET_ASSERT(utlCallRecord, callback, 16);
OFFSET_ASSERT(utlCallRecord, isEnabled, 24);
OFFSET_ASSERT(utlCallRecord, unk19, 25);
OFFSET_ASSERT(utlCallRecord, maxTime, 28);

/// Size 0x20.
typedef struct utlCallbackCompareRecord_tag
{
    s64 key; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[8]; ///< 0x10
    u8 isActive; ///< 0x18
    u8 pad_19[7]; ///< 0x19
} utlCallbackCompareRecord;
SIZE_ASSERT(utlCallbackCompareRecord, 32);
OFFSET_ASSERT(utlCallbackCompareRecord, key, 0);
OFFSET_ASSERT(utlCallbackCompareRecord, unk8, 8);
OFFSET_ASSERT(utlCallbackCompareRecord, unk10, 16);
OFFSET_ASSERT(utlCallbackCompareRecord, isActive, 24);

/// Size 0x20.
typedef struct utlCallbackSlotCompare_tag
{
    s64 key; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[8]; ///< 0x10
    u8 isActive; ///< 0x18
    u8 pad_19[7]; ///< 0x19
} utlCallbackSlotCompare;
SIZE_ASSERT(utlCallbackSlotCompare, 32);
OFFSET_ASSERT(utlCallbackSlotCompare, key, 0);
OFFSET_ASSERT(utlCallbackSlotCompare, unk8, 8);
OFFSET_ASSERT(utlCallbackSlotCompare, unk10, 16);
OFFSET_ASSERT(utlCallbackSlotCompare, isActive, 24);

/// Size 0x19.
typedef struct utlCallbackSlotState_tag
{
    u8 unk0[24]; ///< 0x0
    u8 isActive; ///< 0x18
} utlCallbackSlotState;
SIZE_ASSERT(utlCallbackSlotState, 25);
OFFSET_ASSERT(utlCallbackSlotState, unk0, 0);
OFFSET_ASSERT(utlCallbackSlotState, isActive, 24);

/// Size 0x20.
typedef struct utlCallbackSlot_tag
{
    void *handle; ///< 0x0
    s64 userData; ///< 0x8
    s64 pOwner; ///< 0x10
    u8 isUsed; ///< 0x18
    u8 pad_19[7]; ///< 0x19
} utlCallbackSlot;
SIZE_ASSERT(utlCallbackSlot, 32);
OFFSET_ASSERT(utlCallbackSlot, handle, 0);
OFFSET_ASSERT(utlCallbackSlot, userData, 8);
OFFSET_ASSERT(utlCallbackSlot, pOwner, 16);
OFFSET_ASSERT(utlCallbackSlot, isUsed, 24);

/// Size 0x20.
typedef struct utlTaskResult_tag
{
    s64 resultCode; ///< 0x0
    s64 resultData; ///< 0x8
    s64 resultSize; ///< 0x10
    u8 state; ///< 0x18
    u8 unk19[7]; ///< 0x19
} utlTaskResult;
SIZE_ASSERT(utlTaskResult, 32);
OFFSET_ASSERT(utlTaskResult, resultCode, 0);
OFFSET_ASSERT(utlTaskResult, resultData, 8);
OFFSET_ASSERT(utlTaskResult, resultSize, 16);
OFFSET_ASSERT(utlTaskResult, state, 24);
OFFSET_ASSERT(utlTaskResult, unk19, 25);

#ifdef __cplusplus
extern "C" {
#endif
void utlCallbackSetInit(fldMenuCallbackSet *a0, s64 a1, fldMenuCallbackSet *a2, char a3);
bool utlCallbackSetDrain(fldMenuCallbackSet *a0, s64 a1);
void utlCallbackSetDestroy(fldMenuCallbackSet *a0, s64 a1);
void utlCallbackSetRun(fldMenuCallbackSet *pSet, void *pArg, utlCallRecord *pRecord);
s64 utlCallbackSetAssign(fldMenuCallbackSet *a0, void *a1, utlCallRecord *a2);
void utlCallbackSetCopyTo(fldMenuCallbackSet *a1, utlCallbackSlot *a2);
void utlMenuCallbackClear(fldMenuCallbackSet *pSet);
void utlCallbackSetCopy(utlCallbackSlot *pSlot, fldMenuCallbackSet *pSet);
utlTaskResult utlTaskResultInitContinue(void);
utlTaskResult utlTaskResultInitFinish(void);
s64 utlCallbackSetInvoke(fldMenuCallbackSet *pSet, void *a1, s64 a2);
bool utlCallbackSetIsValid(utlCallbackSlotState *pSlot);
bool utlCallbackSetIsDone(fldMenuCallbackSet *pSet);
bool utlCallbackSetIsPending(fldMenuCallbackSet *pSet);
bool utlCallbackSetIsEqual(fldMenuCallbackSet *pSet, utlCallbackCompareRecord *pRecord);
bool utlCallbackSetIsNotEqual(utlCallbackSlotCompare *pSlot, fldMenuCallbackSet *pSet);
#ifdef __cplusplus
}
#endif
