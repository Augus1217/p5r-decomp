#include "include_asm.h"
#include "app/device/nx/net/appNetDevice.h"

INCLUDE_ASM(_ZN12appNetDeviceC1Ev); // void appNetDevice::appNetDevice(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDeviceD1Ev); // void appNetDevice::~appNetDevice(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDeviceD0Ev); // void appNetDevice::~appNetDevice(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice9IsPendingEv); // __int64 appNetDevice::IsPending(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice9ShowErrorEli); // __int64 appNetDevice::ShowError(appNetDevice *this, __int64, int)
s64 appNetDevice::IsDone()
{
    return 1;
}
s64 appNetDevice::IsIdle()
{
    return 1;
}
s64 appNetDevice::IsActive()
{
    return 1;
}
INCLUDE_ASM(_ZN12appNetDevice6UpdateEv); // __int64 appNetDevice::Update(appNetDevice *this)
INCLUDE_ASM(nxNetDispatchSchedulers); // _QWORD *nxNetDispatchSchedulers(appNetSchedulerState *)
INCLUDE_ASM(_ZN12appNetDevice10UpdateLoadEv); // void appNetDevice::UpdateLoad(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice4StopEv); // __int64 appNetDevice::Stop(appNetDevice *this)
INCLUDE_ASM(nxNetInitSocketAndHeaps); // __int64 nxNetInitSocketAndHeaps(appNetInitHandles *)
INCLUDE_ASM(_ZN12appNetDevice9IsStoppedEv); // __int64 appNetDevice::IsStopped(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice11IsSuspendedEv); // __int64 appNetDevice::IsSuspended(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice8SetResetEv); // __int64 appNetDevice::SetReset(appNetDevice *this)
INCLUDE_ASM(netThreadUpdate); // gfdMemAllocCore_ret_t *netThreadUpdate(__int64 a1)
INCLUDE_ASM(nxNetWaitLogin); // _QWORD *nxNetWaitLogin(nxNetLoginWait *)
INCLUDE_ASM(_ZN12appNetDevice8HasErrorEv); // bool appNetDevice::HasError(appNetDevice *this)
INCLUDE_ASM(nxNetFinalizePia); // nn::pia::nex::NexFacade *nxNetFinalizePia(nn::pia::session *a1)
INCLUDE_ASM(_ZN12appNetDevice9IsEnabledEv); // __int64 appNetDevice::IsEnabled(appNetDevice *this)
s64 appNetDevice::IsVisible()
{
    return 1;
}
INCLUDE_ASM(_ZN12appNetDevice8IsLockedEv); // __int64 appNetDevice::IsLocked(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice8IsHiddenEv); // __int64 appNetDevice::IsHidden(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice9IsBlockedEv); // __int64 appNetDevice::IsBlocked(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice8IsPausedEv); // __int64 appNetDevice::IsPaused(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice8IsQueuedEv); // __int64 appNetDevice::IsQueued(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice10IsCanceledEv); // __int64 appNetDevice::IsCanceled(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice11IsConnectedEv); // __int64 appNetDevice::IsConnected(appNetDevice *this)
INCLUDE_ASM(netShutdown); // void netShutdown(appNetWork *)
INCLUDE_ASM(nxNetLogout); // __int64 nxNetLogout(void *, int)
INCLUDE_ASM(_ZN12appNetDevice10SetStartedEv); // __int64 appNetDevice::SetStarted(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice12UpdateWorkerEv); // __int64 appNetDevice::UpdateWorker(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice10GetBackEndEv); // __int64 appNetDevice::GetBackEnd(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice10GetVersionEv); // __int64 appNetDevice::GetVersion(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice12GetKeyStringEv); // const char *appNetDevice::GetKeyString(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice10SetEnabledEc); // __int64 appNetDevice::SetEnabled(appNetDevice *this, char)
INCLUDE_ASM(_ZN12appNetDevice9GetStatusEv); // __int64 appNetDevice::GetStatus(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice12ConsumeErrorEv); // __int64 appNetDevice::ConsumeError(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice10SetWaitingEv); // __int64 appNetDevice::SetWaiting(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice10IsWaitDoneEv); // bool appNetDevice::IsWaitDone(appNetDevice *this)
INCLUDE_ASM(nxNetUpdateLogin); // __int64 nxNetUpdateLogin(nxNetSessionLogin *)
INCLUDE_ASM(nxNetInitNetwork); // __int64 nxNetInitNetwork()
INCLUDE_ASM(nxNetEnsureAccount); // __int64 nxNetEnsureAccount(needleLinkedObject *)
INCLUDE_ASM(nxNetInitPiaSession); // __int64 nxNetInitPiaSession(nxNetSessionPia *)
INCLUDE_ASM(nxNetCreateNgsFacade); // __int64 nxNetCreateNgsFacade(nxNetSessionNgs *)
INCLUDE_ASM(nxNetInitPiaTrace); // __int64 nxNetInitPiaTrace(nxNetSessionTrace *)
INCLUDE_ASM(nxNetEmptyFuncA); // void nxNetEmptyFuncA()
INCLUDE_ASM(nxNetHeapAlloc); // __int64 nxNetHeapAlloc(__int64 a1)
INCLUDE_ASM(nxNetHeapFree); // __int64 nxNetHeapFree(__int64 a1)
INCLUDE_ASM(nxNetLoginNgs); // __int64 nxNetLoginNgs(nxNetSessionNgsLogin *)
INCLUDE_ASM(_ZN12appNetDevice11GetSaveDataEv); // __int64 appNetDevice::GetSaveData(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice13GetSaveBufferEv); // __int64 appNetDevice::GetSaveBuffer(appNetDevice *this)
INCLUDE_ASM(nxNetButtonGuideUpdate); // void nxNetButtonGuideUpdate()
INCLUDE_ASM(_ZN12appNetDevice7IsReadyEv); // __int64 appNetDevice::IsReady(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice12GetErrorCodeEv); // __int64 appNetDevice::GetErrorCode(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice6IsOpenEv); // __int64 appNetDevice::IsOpen(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice8IsClosedEv); // __int64 appNetDevice::IsClosed(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice12StubIsActiveEv); // __int64 appNetDevice::StubIsActive(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice6IsBusyEv); // __int64 appNetDevice::IsBusy(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice5ResetEv); // void appNetDevice::Reset(appNetDevice *this)
s64 appNetDevice::IsValid()
{
    return 1;
}
INCLUDE_ASM(_ZN12appNetDevice10StubUpdateEv); // void appNetDevice::StubUpdate(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice5FlushEv); // void appNetDevice::Flush(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice13StubIsEnabledEv); // __int64 appNetDevice::StubIsEnabled(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice13StubGetStatusEv); // __int64 appNetDevice::StubGetStatus(appNetDevice *this)
INCLUDE_ASM(_ZN12appNetDevice8StubStopEv); // void appNetDevice::StubStop(appNetDevice *this)
s64 appNetDevice::IsOnline()
{
    return 1;
}
