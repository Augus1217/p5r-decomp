#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x68.
class CommunityManagementJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[80]; ///< 0x8
    s64 m_pAsyncContext; ///< 0x58
    s32 m_asyncContext; ///< 0x60
    u8 m_unk64[4]; ///< 0x64

    void Destroy();
    CommunityManagementJob();
    ~CommunityManagementJob();
    s64 Cleanup();
    void Trace(unsigned long a0) const;
};
} } }
SIZE_ASSERT(nn::pia::session::CommunityManagementJob, 104);
OFFSET_ASSERT(nn::pia::session::CommunityManagementJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::CommunityManagementJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::CommunityManagementJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::session::CommunityManagementJob, m_asyncContext, 96);
OFFSET_ASSERT(nn::pia::session::CommunityManagementJob, m_unk64, 100);
