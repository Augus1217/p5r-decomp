#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x60.
class BrowseMatchmakeJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[80]; ///< 0x8
    s64 m_pAsyncContext; ///< 0x58

    BrowseMatchmakeJob();
    ~BrowseMatchmakeJob();
    s64 SignalSuccess();
    s64 Cleanup();
    void Trace(unsigned long a0) const;
};
} } }
SIZE_ASSERT(nn::pia::session::BrowseMatchmakeJob, 96);
OFFSET_ASSERT(nn::pia::session::BrowseMatchmakeJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::BrowseMatchmakeJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::BrowseMatchmakeJob, m_pAsyncContext, 88);
