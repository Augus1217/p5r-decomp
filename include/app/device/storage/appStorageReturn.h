#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 appStorageSlotSaveStart(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 appStorageSlotSavePoll(s64 a1);
s64 appStorageSlotEraseStart(s64 a1, s64 a1_, s64 a3);
s64 appStorageSlotErasePoll(s64 a1);
s64 appStorageSlotEraseGetResult(s64 a1, s64 a1_);
s64 appStorageMountBegin(void);
s64 appStorageMountPoll(void);
s64 appStorageStartupBegin(void);
s64 appStorageStartupPoll(void);
s64 appStubReturnFalse(void);
s64 appStubReturnTrue(void);
s64 gameStubReturnZero(void);
s64 gameStubReturnNull(void);
s64 gameStubReturnOne(void);
s64 gameStubReturnNone(void);
void appClearDeviceFlag(void);
#ifdef __cplusplus
}
#endif
