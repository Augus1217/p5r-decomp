#include "include_asm.h"
#include "app/device/appDevice.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(appDeviceStubReturnFalseA);

s32 appDeviceIsEnabled()
{
    return 1;
}

void appDeviceStubNopA(void)
{
}

INCLUDE_ASM(appDeviceStubReturnFalseB);
INCLUDE_ASM(appDeviceIsOverlayActive);
void appDeviceStubReturnNone(void)
{
}

INCLUDE_ASM(appDeviceIsInputOverride);
void appDeviceOnIdle(void)
{
}

INCLUDE_ASM(appDeviceUpdateGameSequence);
void appDeviceNopGameSequence(void)
{
}

void appDeviceStubNopB(void)
{
}

void appDeviceStubNopC(void)
{
}

void appDeviceStubNopD(s64 arg)
{
}

s32 appDeviceIsMessageCheckEnabled()
{
    return 1;
}

INCLUDE_ASM(appPakIsSlotBusy);
INCLUDE_ASM(appPakFindFreeSlotIdStub);
INCLUDE_ASM(appPakDeviceStartStub);
INCLUDE_ASM(appPakDeviceBeginStub);
INCLUDE_ASM(appPakDeviceEndCheckStub);
INCLUDE_ASM(appContentsCheckTaskAdd);
void appPakGetSlotIndex(void)
{
}

INCLUDE_ASM(appPakFindFreeSlotId);
void appPakDeviceEndStub(void)
{
}

#ifdef NON_MATCHING
// 13/21 words differ
s64 addContentsCheckTask(u64 a0, gfdTask *a1)
{
    return (s64)gfdTaskStartCore((gfdTaskParent *)a1, (s64)"addContentsCheckTask", 0, 0, 0, 0, (s64)appDeviceGetInvalidId, 0, (s64)appDeviceStubNopE, 0, 0);
}

#else
INCLUDE_ASM(addContentsCheckTask);
#endif

s64 appDeviceGetInvalidId()
{
    return -1;
}

void appDeviceStubNopE(void)
{
}

INCLUDE_ASM(appDeviceFree);

s64 appDeviceStubReturnTrueA()
{
    return 1;
}

s64 appDeviceStubReturnTrueB()
{
    return 1;
}

INCLUDE_ASM(appDeviceStubReturnZeroA);
INCLUDE_ASM(appDeviceStubReturnZeroB);
INCLUDE_ASM(appDeviceStubReturnZeroC);
INCLUDE_ASM(appDeviceStubReturnMinusOneA);
INCLUDE_ASM(appDeviceStubReturnMinusOneB);
INCLUDE_ASM(appDeviceStubReturnMinusOneC);
INCLUDE_ASM(appDeviceStubReturnMinusOneD);
INCLUDE_ASM(appDeviceStubReturnMinusOneE);
INCLUDE_ASM(appDeviceStubReturnZeroD);
INCLUDE_ASM(appDeviceStubReturnArg);
INCLUDE_ASM(appDeviceStubReturnMinusOneF);

void appEmptyFuncC(s64 arg)
{
}

INCLUDE_ASM(appSystemSendData);
INCLUDE_ASM(appSystemIsBusy);
INCLUDE_ASM(appSystemIdleUpdate);
INCLUDE_ASM(appSystemIdleEnd);
INCLUDE_ASM(appSystemInit);
INCLUDE_ASM(appSystemTitleStart);
INCLUDE_ASM(appSystemIsNetReady);
INCLUDE_ASM(appGameDataUpdate);
INCLUDE_ASM(appGameDataGetState);
INCLUDE_ASM(appDeviceGetNetStatus);
INCLUDE_ASM(appDeviceIsNetIdle);
INCLUDE_ASM(appSoftKeyboardGetStatus);
INCLUDE_ASM(appNetShutdown);
INCLUDE_ASM(appDeviceUpdateNetError);
INCLUDE_ASM(appDeviceIsNetErrorBusy);
INCLUDE_ASM(appSoftKeyboardIsOpenRequested);
void appSoftKeyboardCloseStub(void)
{
}

s32 appSoftKeyboardIsCloseDone()
{
    return 1;
}

void appSoftKeyboardFinishStub(void)
{
}

void appSoftKeyboardNoop(void)
{
}

INCLUDE_ASM(appDeviceGetNetClient);
