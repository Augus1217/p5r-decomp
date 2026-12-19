#include "include_asm.h"
#include "app/device/nx/net/appNetDevice.h"

INCLUDE_ASM(_ZN12appNetDeviceC1Ev);
INCLUDE_ASM(_ZN12appNetDeviceD1Ev);
INCLUDE_ASM(_ZN12appNetDeviceD0Ev);
INCLUDE_ASM(_ZN12appNetDevice9IsPendingEv);
INCLUDE_ASM(_ZN12appNetDevice9ShowErrorEli);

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

INCLUDE_ASM(_ZN12appNetDevice6UpdateEv);
INCLUDE_ASM(nxNetDispatchSchedulers);
INCLUDE_ASM(_ZN12appNetDevice10UpdateLoadEv);
INCLUDE_ASM(_ZN12appNetDevice4StopEv);
INCLUDE_ASM(nxNetInitSocketAndHeaps);
INCLUDE_ASM(_ZN12appNetDevice9IsStoppedEv);
INCLUDE_ASM(_ZN12appNetDevice11IsSuspendedEv);
INCLUDE_ASM(_ZN12appNetDevice8SetResetEv);
INCLUDE_ASM(netThreadUpdate);
INCLUDE_ASM(nxNetWaitLogin);
INCLUDE_ASM(_ZN12appNetDevice8HasErrorEv);
INCLUDE_ASM(nxNetFinalizePia);
INCLUDE_ASM(_ZN12appNetDevice9IsEnabledEv);

s64 appNetDevice::IsVisible()
{
    return 1;
}

INCLUDE_ASM(_ZN12appNetDevice8IsLockedEv);
INCLUDE_ASM(_ZN12appNetDevice8IsHiddenEv);
INCLUDE_ASM(_ZN12appNetDevice9IsBlockedEv);
INCLUDE_ASM(_ZN12appNetDevice8IsPausedEv);
INCLUDE_ASM(_ZN12appNetDevice8IsQueuedEv);
INCLUDE_ASM(_ZN12appNetDevice10IsCanceledEv);
INCLUDE_ASM(_ZN12appNetDevice11IsConnectedEv);
INCLUDE_ASM(netShutdown);
INCLUDE_ASM(nxNetLogout);
s64 appNetDevice::SetStarted()
{
    if (!m_bWorkerStarted)
        m_bWorkerStarted = 1;
    return (s64)this;
}

INCLUDE_ASM(_ZN12appNetDevice12UpdateWorkerEv);
s64 appNetDevice::GetBackEnd()
{
    return m_pBackEnd;
}

s64 appNetDevice::GetVersion()
{
    return 0x2AE5A100;
}

#ifdef NON_MATCHING
// 2/3 words differ
const char *appNetDevice::GetKeyString()
{
    return "daedd80e";
}

#else
INCLUDE_ASM(_ZN12appNetDevice12GetKeyStringEv);
#endif

INCLUDE_ASM(_ZN12appNetDevice10SetEnabledEc);
INCLUDE_ASM(_ZN12appNetDevice9GetStatusEv);
INCLUDE_ASM(_ZN12appNetDevice12ConsumeErrorEv);
INCLUDE_ASM(_ZN12appNetDevice10SetWaitingEv);
INCLUDE_ASM(_ZN12appNetDevice10IsWaitDoneEv);
INCLUDE_ASM(nxNetUpdateLogin);
INCLUDE_ASM(nxNetInitNetwork);
INCLUDE_ASM(nxNetEnsureAccount);
INCLUDE_ASM(nxNetInitPiaSession);
INCLUDE_ASM(nxNetCreateNgsFacade);
INCLUDE_ASM(nxNetInitPiaTrace);
INCLUDE_ASM(nxNetEmptyFuncA);
INCLUDE_ASM(nxNetHeapAlloc);
INCLUDE_ASM(nxNetHeapFree);
INCLUDE_ASM(nxNetLoginNgs);
s64 appNetDevice::GetSaveData()
{
    return (s64)&m_unk8[48];
}

s64 appNetDevice::GetSaveBuffer()
{
    return (s64)&m_unk8[56];
}

INCLUDE_ASM(nxNetButtonGuideUpdate);
INCLUDE_ASM(_ZN12appNetDevice7IsReadyEv);
INCLUDE_ASM(_ZN12appNetDevice12GetErrorCodeEv);
INCLUDE_ASM(_ZN12appNetDevice6IsOpenEv);
INCLUDE_ASM(_ZN12appNetDevice8IsClosedEv);
INCLUDE_ASM(_ZN12appNetDevice12StubIsActiveEv);
INCLUDE_ASM(_ZN12appNetDevice6IsBusyEv);
INCLUDE_ASM(_ZN12appNetDevice5ResetEv);

s64 appNetDevice::IsValid()
{
    return 1;
}

INCLUDE_ASM(_ZN12appNetDevice10StubUpdateEv);
INCLUDE_ASM(_ZN12appNetDevice5FlushEv);
INCLUDE_ASM(_ZN12appNetDevice13StubIsEnabledEv);
INCLUDE_ASM(_ZN12appNetDevice13StubGetStatusEv);
INCLUDE_ASM(_ZN12appNetDevice8StubStopEv);

s64 appNetDevice::IsOnline()
{
    return 1;
}
