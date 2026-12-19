#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x78.
class NexConnectStationJob
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[24]; ///< 0x8
    s64 m_deadlineTick; ///< 0x20
    s32 m_asyncState; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C
    s64 m_pStep; ///< 0x30
    s64 m_pCallContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[12]; ///< 0x48
    s32 m_retryCount; ///< 0x54
    u8 m_unk58[16]; ///< 0x58
    nn::pia::common::AsyncContext *m_pAsyncContext; ///< 0x68
    s64 m_pStation; ///< 0x70

    void *Delete(void *a0);
    static s64 Create(nn::pia::common::HeapManager *heap);
    NexConnectStationJob();
    ~NexConnectStationJob();
    nn::pia::Result StartupImpl(nn::pia::common::AsyncContext *a0, s64 a1, nn::pia::transport::StationLocation *a2);
    s64 TestCurrentAddress();
    s64 PrepareNatTraversal();
    s64 UpdateNatTraversal();
    s64 ResolveCurrentAddress();
    s64 WaitForNatTraversalCompleted();
    s64 PrepareNatTraversalByRelay();
    s64 WaitForNatTraversalStartedByRelay();
    s64 WaitForNatTraversalCompletedByRelay();
    s64 TryCurrentAddress();
    s64 CleanupImpl();
    s64 CheckErrorOccurredImpl();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexConnectStationJob, 120);
OFFSET_ASSERT(nn::pia::nex::NexConnectStationJob, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NexConnectStationJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexConnectStationJob, m_deadlineTick, 32);
OFFSET_ASSERT(nn::pia::nex::NexConnectStationJob, m_asyncState, 40);
OFFSET_ASSERT(nn::pia::nex::NexConnectStationJob, m_unk2c, 44);
OFFSET_ASSERT(nn::pia::nex::NexConnectStationJob, m_pStep, 48);
OFFSET_ASSERT(nn::pia::nex::NexConnectStationJob, m_pCallContext, 56);
OFFSET_ASSERT(nn::pia::nex::NexConnectStationJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::nex::NexConnectStationJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexConnectStationJob, m_retryCount, 84);
OFFSET_ASSERT(nn::pia::nex::NexConnectStationJob, m_unk58, 88);
OFFSET_ASSERT(nn::pia::nex::NexConnectStationJob, m_pAsyncContext, 104);
OFFSET_ASSERT(nn::pia::nex::NexConnectStationJob, m_pStation, 112);
