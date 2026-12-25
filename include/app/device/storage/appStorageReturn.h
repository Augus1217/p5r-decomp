#pragma once

#include "types.h"
#include "forward.h"

extern "C" {
s64 appStorageSlotSaveStart(s64 a1, s64 a2, s64 a3, s64 a4);
s32 appStorageSlotSavePoll(appStorageDevice_s *pDevice);
s64 appStorageSlotEraseStart(s64 a1, s64 a2, s64 a3);
s32 appStorageSlotErasePoll(appStorageDevice_s *pDevice);
s32 appStorageSlotEraseGetResult(appStorageDevice_s *pDevice, u32 index);
s64 appStorageMountBegin(void);
s32 appStorageMountPoll(void);
s64 appStorageStartupBegin(void);
s32 appStorageStartupPoll(void);
bool appStubReturnFalse(void) HIDDEN;
s64 appStubReturnTrue(void) HIDDEN;
s32 gameStubReturnZero(void) HIDDEN;
s32 gameStubReturnNull(void) HIDDEN;
s64 gameStubReturnOne(void) HIDDEN;
s32 gameStubReturnNone(void) HIDDEN;
void appClearDeviceFlag(void);
extern u8 appDeviceFlag HIDDEN;
}
