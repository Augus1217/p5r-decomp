#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x8.
class NatPropertyDetecter
{
public:
    s64 m_vptr; ///< 0x0

    ~NatPropertyDetecter();
    s64 Startup(nn::pia::nat::NatProperty *a0, nn::pia::common::InetAddress const&a1, nn::pia::common::InetAddress const&a2);
    nn::pia::Result Startup(nn::pia::common::AsyncContext *a0, nn::pia::common::AsyncContext *a1, nn::pia::nat::NatProperty *a2, nn::pia::common::InetAddress const&a3, nn::pia::common::InetAddress const&a4, nn::pia::common::InetAddress const&a5);
    s64 Cleanup();
    static s64 Retry(nn::pia::nex::NatDetecter *a0);
    s64 GetDetectionTimeout() const;
    void SendInitialProbes();
    s64 IsReceivedAllMessage();
    s64 IsReceivedMandatoryMessage();
    s64 CheckRetry();
    s64 HandleResult();
};
} } }
SIZE_ASSERT(nn::pia::nex::NatPropertyDetecter, 8);
OFFSET_ASSERT(nn::pia::nex::NatPropertyDetecter, m_vptr, 0);
