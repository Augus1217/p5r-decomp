#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
struct NexConnectStationJob
{
    u8 m_unk0[48];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[40];
    s64 m_unk70;
    ~NexConnectStationJob();
    nn_pia_Result StartupImpl(nn_pia_common_AsyncContext*a0, long a1, nn_pia_transport_StationLocation*a2);
    s64 CleanupImpl();
    s64 CheckErrorOccurredImpl();
    void *Delete(void*a0);
    static s64 Create(nn_pia_common_HeapManager*heap);
    NexConnectStationJob();
    s64 TestCurrentAddress();
    s64 PrepareNatTraversal();
    s64 UpdateNatTraversal();
    s64 ResolveCurrentAddress();
    s64 WaitForNatTraversalCompleted();
    s64 PrepareNatTraversalByRelay();
    s64 WaitForNatTraversalStartedByRelay();
    s64 WaitForNatTraversalCompletedByRelay();
    s64 TryCurrentAddress();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexConnectStationJob, 120);
OFFSET_ASSERT(nn_pia_nex_NexConnectStationJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexConnectStationJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexConnectStationJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexConnectStationJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NexConnectStationJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_nex_NexConnectStationJob, m_unk70, 112);
