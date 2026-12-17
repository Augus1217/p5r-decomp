#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 appMemoryCardAllocList(void);
s64 appMemoryCardSetEntries(s64 a1, s64 a1_);
gfdTask *appMemoryCardStart(u32 type, u32 flag);
s64 appMemoryCardCalc(gfdTask *id, f32 time);
s64 appMemoryCardFreeWorkData(gfdTask *a0);
s64 appMemoryCardGetResultError(gfdTask *a1);
gfdTask *appMemoryCardSetResultRead(gfdTask *result);
s64 appMemoryCardGetResultAndAck(gfdTask *a0);
gfdTaskHandle *appMemoryCardStartCore(s32 a1, s64 a1_, s32 a3, s32 a4);
s64 appMemoryCardGetStatus(void);
#ifdef __cplusplus
}
#endif
