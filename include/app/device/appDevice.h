#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 appDeviceStubReturnFalseA(void);
s32 appDeviceIsEnabled(void);
void appDeviceStubNopA(void);
s32 appDeviceStubReturnFalseB(void);
s32 appDeviceIsOverlayActive(void);
void appDeviceStubReturnNone(void);
s32 appDeviceIsInputOverride(void);
void appDeviceOnIdle(void);
s32 appDeviceUpdateGameSequence(void);
void appDeviceNopGameSequence(void);
void appDeviceStubNopB(void);
void appDeviceStubNopC(void);
void appDeviceStubNopD(s64 a0);
s32 appDeviceIsMessageCheckEnabled(void);
s32 appPakIsSlotBusy(void);
s32 appPakFindFreeSlotIdStub(void);
s32 appPakDeviceStartStub(void);
s32 appPakDeviceBeginStub(void);
s32 appPakDeviceEndCheckStub(void);
s64 appContentsCheckTaskAdd(gfdTask *a1);
void appPakGetSlotIndex(void);
s32 appPakFindFreeSlotId(void);
void appPakDeviceEndStub(void);
s64 addContentsCheckTask(u64 a0, gfdTask *pTask);
s64 appDeviceGetInvalidId(void) HIDDEN;
void appDeviceStubNopE(void) HIDDEN;
void appDeviceFree(void *p);
s64 appDeviceStubReturnTrueA(void);
s64 appDeviceStubReturnTrueB(void);
s32 appDeviceStubReturnZeroA(void);
s32 appDeviceStubReturnZeroB(void);
s32 appDeviceStubReturnZeroC(void);
s32 appDeviceStubReturnMinusOneA(void);
s32 appDeviceStubReturnMinusOneB(void);
s32 appDeviceStubReturnMinusOneC(void);
s32 appDeviceStubReturnMinusOneD(void);
s32 appDeviceStubReturnMinusOneE(void);
s32 appDeviceStubReturnZeroD(void);
s64 appDeviceStubReturnArg(s64 a1, s64 a2);
s32 appDeviceStubReturnMinusOneF(void);
void appEmptyFuncC(s64 a0);
s64 appSystemSendData(s64 a1, s64 a2);
s64 appSystemIsBusy(void);
s64 appSystemIdleUpdate(void);
s64 appSystemIdleEnd(void);
s64 appSystemInit(void);
s64 appSystemTitleStart(void);
s64 appSystemIsNetReady(void);
s64 appGameDataUpdate(void);
s64 appGameDataGetState(void);
s64 appDeviceGetNetStatus(void);
s64 appDeviceIsNetIdle(void);
s64 appSoftKeyboardGetStatus(void);
void appNetShutdown(void);
s64 appDeviceUpdateNetError(void);
s64 appDeviceIsNetErrorBusy(void);
s32 appSoftKeyboardIsOpenRequested(void);
void appSoftKeyboardCloseStub(void);
s32 appSoftKeyboardIsCloseDone(void);
void appSoftKeyboardFinishStub(void);
void appSoftKeyboardNoop(void);
s64 appDeviceGetNetClient(void);
#ifdef __cplusplus
extern appNetDevice appSystemInstance HIDDEN;
#endif
#ifdef __cplusplus
}
#endif
