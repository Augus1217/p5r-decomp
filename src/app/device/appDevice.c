#include "include_asm.h"
#include "lib/nn/gfx/detail.h"
#include "app/device/appDevice.h"
#include "target/core/src/kernel/gfdTask.h"

s32 appDeviceStubReturnFalseA(void)
{
    return 0;
}

s32 appDeviceIsEnabled()
{
    return 1;
}

void appDeviceStubNopA(void)
{
}

s32 appDeviceStubReturnFalseB(void)
{
    return 0;
}

s32 appDeviceIsOverlayActive(void)
{
    return 0;
}

void appDeviceStubReturnNone(void)
{
}

s32 appDeviceIsInputOverride(void)
{
    return 0;
}

void appDeviceOnIdle(void)
{
}

s32 appDeviceUpdateGameSequence(void)
{
    return 0;
}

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

s32 appPakIsSlotBusy(void)
{
    return 0;
}

s32 appPakFindFreeSlotIdStub()
{
    return -1;
}

s32 appPakDeviceStartStub()
{
    return -1;
}

s32 appPakDeviceBeginStub()
{
    return -1;
}

s32 appPakDeviceEndCheckStub(void)
{
    return 0;
}

INCLUDE_ASM(appContentsCheckTaskAdd);
void appPakGetSlotIndex(void)
{
}

s32 appPakFindFreeSlotId()
{
    return -1;
}

void appPakDeviceEndStub(void)
{
}

#ifdef NON_MATCHING
// 13/21 words differ
s64 addContentsCheckTask(u64 a0, gfdTask *pTask)
{
    return (s64)gfdTaskStartCore(pTask, "addContentsCheckTask", 0, 0, 0, 0, (s32 (*)(gfdTask *, f32))appDeviceGetInvalidId, NULL, (void (*)(gfdTask *))appDeviceStubNopE, NULL, NULL);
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

void appDeviceFree(void * p)
{
    j__ZdlPv_got(p);
}

s64 appDeviceStubReturnTrueA()
{
    return 1;
}

s64 appDeviceStubReturnTrueB()
{
    return 1;
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 appDeviceStubReturnZeroA(void)
{
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s32 appDeviceStubReturnZeroA(void)
{
    return 0;
}

#else
s32 appDeviceStubReturnZeroA()
{
    return 0;
}

#endif

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s32 appDeviceStubReturnZeroB(void)
{
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s32 appDeviceStubReturnZeroB(void)
{
    return 0;
}

#else
s32 appDeviceStubReturnZeroB()
{
    return 0;
}

#endif

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s32 appDeviceStubReturnZeroC(void)
{
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s32 appDeviceStubReturnZeroC(void)
{
    return 0;
}

#else
s32 appDeviceStubReturnZeroC()
{
    return 0;
}

#endif

#endif

s32 appDeviceStubReturnMinusOneA()
{
    return -1;
}

s32 appDeviceStubReturnMinusOneB()
{
    return -1;
}

s32 appDeviceStubReturnMinusOneC()
{
    return -1;
}

s32 appDeviceStubReturnMinusOneD()
{
    return -1;
}

s32 appDeviceStubReturnMinusOneE()
{
    return -1;
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 appDeviceStubReturnZeroD(void)
{
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s32 appDeviceStubReturnZeroD(void)
{
    return 0;
}

#else
s32 appDeviceStubReturnZeroD()
{
    return 0;
}

#endif

#endif

INCLUDE_ASM(appDeviceStubReturnArg);
s32 appDeviceStubReturnMinusOneF()
{
    return -1;
}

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
s32 appSoftKeyboardIsOpenRequested()
{
    return 0;
}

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
