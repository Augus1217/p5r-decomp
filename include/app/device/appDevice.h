#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 appDeviceStubReturnFalseA(void);
s64 appDeviceIsEnabled(void);
void appDeviceStubNopA(void);
s64 appDeviceStubReturnFalseB(void);
s64 appDeviceIsOverlayActive(void);
s64 appDeviceStubReturnNone(void);
s64 appDeviceIsInputOverride(void);
void appDeviceOnIdle(void);
s64 appDeviceUpdateGameSequence(void);
void appDeviceNopGameSequence(void);
void appDeviceStubNopB(void);
void appDeviceStubNopC(void);
void appDeviceStubNopD(s64 a0);
s64 appDeviceIsMessageCheckEnabled(void);
s64 appPakIsSlotBusy(void);
s64 appPakFindFreeSlotIdStub(void);
s64 appPakDeviceStartStub(void);
s64 appPakDeviceBeginStub(void);
s64 appPakDeviceEndCheckStub(void);
s64 appContentsCheckTaskAdd(gfdTask_tag *a1);
s64 appPakGetSlotIndex(void);
s64 appPakFindFreeSlotId(void);
void appPakDeviceEndStub(void);
s64 addContentsCheckTask(u64 a0, gfdTask_tag *a1);
s64 appDeviceGetInvalidId(void);
void appDeviceStubNopE(void);
s64 appDeviceFree(s64 a1);
s64 appDeviceStubReturnTrueA(void);
s64 appDeviceStubReturnTrueB(void);
s64 appDeviceStubReturnZeroA(void);
s64 appDeviceStubReturnZeroB(void);
s64 appDeviceStubReturnZeroC(void);
s64 appDeviceStubReturnMinusOneA(void);
s64 appDeviceStubReturnMinusOneB(void);
s64 appDeviceStubReturnMinusOneC(void);
s64 appDeviceStubReturnMinusOneD(void);
s64 appDeviceStubReturnMinusOneE(void);
s64 appDeviceStubReturnZeroD(void);
s64 appDeviceStubReturnArg(s64 a1, s64 a1_);
s64 appDeviceStubReturnMinusOneF(void);
void appEmptyFuncC(s64 a0);
s64 appSystemSendData(s64 a1, s64 a1_);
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
s64 appNetShutdown(void);
s64 appDeviceUpdateNetError(void);
s64 appDeviceIsNetErrorBusy(void);
s64 appSoftKeyboardIsOpenRequested(void);
void appSoftKeyboardCloseStub(void);
s64 appSoftKeyboardIsCloseDone(void);
void appSoftKeyboardFinishStub(void);
void appSoftKeyboardNoop(void);
s64 appDeviceGetNetClient(void);
#ifdef __cplusplus
}
#endif
