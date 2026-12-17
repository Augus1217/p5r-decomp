#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x70.
class GenerateMatchmakeSystemPasswordJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[80]; ///< 0x8
    s32 m_errorCode; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s64 m_pAsyncContext; ///< 0x60
    s32 m_asyncContext; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C

    void Destroy();
    GenerateMatchmakeSystemPasswordJob();
    ~GenerateMatchmakeSystemPasswordJob();
    s64 SignalSuccess();
    s64 Cleanup();
    void Trace(unsigned long a0) const;
};
} } }
SIZE_ASSERT(nn::pia::session::GenerateMatchmakeSystemPasswordJob, 112);
OFFSET_ASSERT(nn::pia::session::GenerateMatchmakeSystemPasswordJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::GenerateMatchmakeSystemPasswordJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::GenerateMatchmakeSystemPasswordJob, m_errorCode, 88);
OFFSET_ASSERT(nn::pia::session::GenerateMatchmakeSystemPasswordJob, m_unk5c, 92);
OFFSET_ASSERT(nn::pia::session::GenerateMatchmakeSystemPasswordJob, m_pAsyncContext, 96);
OFFSET_ASSERT(nn::pia::session::GenerateMatchmakeSystemPasswordJob, m_asyncContext, 104);
OFFSET_ASSERT(nn::pia::session::GenerateMatchmakeSystemPasswordJob, m_unk6c, 108);
