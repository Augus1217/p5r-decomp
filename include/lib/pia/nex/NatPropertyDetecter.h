#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NatPropertyDetecter
{
    s64 m_unk0;
    ~NatPropertyDetecter();
    s64 Cleanup();
    static s64 Retry(nn_pia_nex_NatDetecter*a0);
    void SendInitialProbes();
    s64 IsReceivedAllMessage();
    s64 IsReceivedMandatoryMessage();
    s64 HandleResult();
    s64 CheckRetry();
    s64 GetDetectionTimeout() const;
    s64 Startup(nn_pia_nat_NatProperty*a0, nn_pia_common_InetAddress const&a1, nn_pia_common_InetAddress const&a2);
    nn_pia_Result Startup(nn_pia_common_AsyncContext*a0, nn_pia_common_AsyncContext*a1, nn_pia_nat_NatProperty*a2, nn_pia_common_InetAddress const&a3, nn_pia_common_InetAddress const&a4, nn_pia_common_InetAddress const&a5);
};
} } }
SIZE_ASSERT(nn_pia_nex_NatPropertyDetecter, 8);
OFFSET_ASSERT(nn_pia_nex_NatPropertyDetecter, m_unk0, 0);
