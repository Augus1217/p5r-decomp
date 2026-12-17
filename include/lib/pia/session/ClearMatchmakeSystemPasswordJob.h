#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x70.
class ClearMatchmakeSystemPasswordJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[80]; ///< 0x8
    s32 m_errorCode; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s64 m_pAsyncContext; ///< 0x60
    s32 m_asyncContext; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C

    s64 Delete();
    ~ClearMatchmakeSystemPasswordJob();
    s64 SignalSuccess();
    s64 Cleanup();
    void Trace(unsigned long a0) const;
};
} } }
SIZE_ASSERT(nn::pia::session::ClearMatchmakeSystemPasswordJob, 112);
OFFSET_ASSERT(nn::pia::session::ClearMatchmakeSystemPasswordJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::ClearMatchmakeSystemPasswordJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::ClearMatchmakeSystemPasswordJob, m_errorCode, 88);
OFFSET_ASSERT(nn::pia::session::ClearMatchmakeSystemPasswordJob, m_unk5c, 92);
OFFSET_ASSERT(nn::pia::session::ClearMatchmakeSystemPasswordJob, m_pAsyncContext, 96);
OFFSET_ASSERT(nn::pia::session::ClearMatchmakeSystemPasswordJob, m_asyncContext, 104);
OFFSET_ASSERT(nn::pia::session::ClearMatchmakeSystemPasswordJob, m_unk6c, 108);
