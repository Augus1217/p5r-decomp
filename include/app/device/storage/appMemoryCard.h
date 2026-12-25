#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 appMemoryCardAllocList(void);
s64 appMemoryCardSetEntries(s64 a1, s64 a2);
gfdTask *appMemoryCardStart(u32 type, u32 flag);
s64 appMemoryCardCalc(gfdTask *id, f32 time) HIDDEN;
s64 appMemoryCardFreeWorkData(gfdTask *a0) HIDDEN;
s32 appMemoryCardGetResultError(gfdTask *a1);
gfdTask *appMemoryCardSetResultRead(gfdTask *result);
s32 appMemoryCardGetResultAndAck(gfdTask *a0);
gfdTaskHandle *appMemoryCardStartCore(s32 a1, s64 a2, s32 a3, s32 a4);
s32 appMemoryCardGetStatus(void);
extern void *appMemoryCardState HIDDEN;
#ifdef __cplusplus
}
#endif
