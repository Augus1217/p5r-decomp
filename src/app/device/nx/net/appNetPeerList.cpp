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
s32 nxNetFindSlotIndex(netPiaMemberListSource *pNetPiaMemberListSource, s64 pid)
{
    if (pNetPiaMemberListSource->slotUsedA && pNetPiaMemberListSource->slotPidA == pid)
    {
        return 0;
    }
    if (pNetPiaMemberListSource->slotUsedB && pNetPiaMemberListSource->slotPidB == pid)
    {
        return 1;
    }
    if (pNetPiaMemberListSource->slotUsedC && pNetPiaMemberListSource->slotPidC == pid)
    {
        return 2;
    }
    if (pNetPiaMemberListSource->slotUsedD && pNetPiaMemberListSource->slotPidD == pid)
    {
        return 3;
    }
    if (pNetPiaMemberListSource->slotUsedE && pNetPiaMemberListSource->slotPidE == pid)
    {
        return 4;
    }
    if (pNetPiaMemberListSource->slotUsedF && pNetPiaMemberListSource->slotPidF == pid)
    {
        return 5;
    }
    if (pNetPiaMemberListSource->slotUsedG && pNetPiaMemberListSource->slotPidG == pid)
    {
        return 6;
    }
    if (pNetPiaMemberListSource->slotUsedH && pNetPiaMemberListSource->slotPidH == pid)
    {
        return 7;
    }
    if (pNetPiaMemberListSource->slotUsedI && pNetPiaMemberListSource->slotPidI == pid)
    {
        return 8;
    }
    if (pNetPiaMemberListSource->slotUsedJ && pNetPiaMemberListSource->slotPidJ == pid)
    {
        return 9;
    }
    if (pNetPiaMemberListSource->slotUsedK && pNetPiaMemberListSource->slotPidK == pid)
    {
        return 10;
    }
    if (pNetPiaMemberListSource->slotUsedL && pNetPiaMemberListSource->slotPidL == pid)
    {
        return 11;
    }
    if (pNetPiaMemberListSource->slotUsedM && pNetPiaMemberListSource->slotPidM == pid)
    {
        return 12;
    }
    if (pNetPiaMemberListSource->slotUsedN && pNetPiaMemberListSource->slotPidN == pid)
    {
        return 13;
    }
    if (pNetPiaMemberListSource->slotUsedO && pNetPiaMemberListSource->slotPidO == pid)
    {
        return 14;
    }
    if (pNetPiaMemberListSource->slotUsedP && pNetPiaMemberListSource->slotPidP == pid)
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
