#include "include_asm.h"
#include "app/device/nx/net/appNetPeerList.h"
#include "lib/pia/nex/NexCreateSessionSetting.h"
#include "app/device/nx/net/nxNet_2.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 1/2 words differ
bool appNetPeerList::IsEmpty()
{
    return false;
}

#else
bool appNetPeerList::IsEmpty()
{
    return false;
}

#endif

INCLUDE_ASM(netPiaDummyJoinStart);
#ifdef NON_MATCHING
// 1/2 words differ
bool appNetPeerList::Close()
{
    return false;
}

#else
bool appNetPeerList::Close()
{
    return false;
}

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 appNetPeerList::IsBusy()
{
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s64 appNetPeerList::IsBusy()
{
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s64 appNetPeerList::IsBusy()
{
    return 0;
}
#else
INCLUDE_ASM(_ZN14appNetPeerList6IsBusyEv);
#endif

#endif

#endif

INCLUDE_ASM(netPiaIsProtocolReady);
INCLUDE_ASM(netPiaDummyJoinPoll);
s32 nxNetFindSlotIndex(netPiaMemberListSource *a0, s64 a1)
{
    if (a0->slotUsedA && a0->slotPidA == a1)
    {
        return 0;
    }
    if (a0->slotUsedB && a0->slotPidB == a1)
    {
        return 1;
    }
    if (a0->slotUsedC && a0->slotPidC == a1)
    {
        return 2;
    }
    if (a0->slotUsedD && a0->slotPidD == a1)
    {
        return 3;
    }
    if (a0->slotUsedE && a0->slotPidE == a1)
    {
        return 4;
    }
    if (a0->slotUsedF && a0->slotPidF == a1)
    {
        return 5;
    }
    if (a0->slotUsedG && a0->slotPidG == a1)
    {
        return 6;
    }
    if (a0->slotUsedH && a0->slotPidH == a1)
    {
        return 7;
    }
    if (a0->slotUsedI && a0->slotPidI == a1)
    {
        return 8;
    }
    if (a0->slotUsedJ && a0->slotPidJ == a1)
    {
        return 9;
    }
    if (a0->slotUsedK && a0->slotPidK == a1)
    {
        return 10;
    }
    if (a0->slotUsedL && a0->slotPidL == a1)
    {
        return 11;
    }
    if (a0->slotUsedM && a0->slotPidM == a1)
    {
        return 12;
    }
    if (a0->slotUsedN && a0->slotPidN == a1)
    {
        return 13;
    }
    if (a0->slotUsedO && a0->slotPidO == a1)
    {
        return 14;
    }
    if (a0->slotUsedP && a0->slotPidP == a1)
    {
        return 15;
    }
    return -1;
}

INCLUDE_ASM(_ZN14appNetPeerList10SetPendingEv);
s64 appNetPeerList::Poll()
{
    return netSessionUpdate((appNetPeerList_t *)this);
}

s64 appNetPeerList::IsReady()
{
    return 0;
}

INCLUDE_ASM(_ZN14appNetPeerList13GetRandomPeerEPm);
INCLUDE_ASM(_ZN14appNetPeerList16GetStationNumberEv);
INCLUDE_ASM(netPiaDebugPrintMemberIds);
INCLUDE_ASM(nxNetSlotUpdate);
#ifdef NON_MATCHING
// 1/2 words differ
bool appNetPeerList::IsConnected()
{
    return false;
}

#else
bool appNetPeerList::IsConnected()
{
    return false;
}

#endif

void appNetPeerList::Reset()
{
}

s64 nxNetPiaObjectDelete(void *pObject)
{
    nn::pia::nex::NexCreateSessionSetting *pSetting = static_cast<nn::pia::nex::NexCreateSessionSetting *>(pObject);
    pSetting->~NexCreateSessionSetting();
    return j__ZdlPv_got(pObject);
}

s64 netPiaObjectDelete(void *pObject)
{
    nn::pia::nex::NexCreateSessionSetting *pSetting = static_cast<nn::pia::nex::NexCreateSessionSetting *>(pObject);
    pSetting->~NexCreateSessionSetting();
    return j__ZdlPv_got(pObject);
}
