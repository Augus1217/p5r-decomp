#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x68.
class OpenParticipationJob
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[80]; ///< 0x8
    s64 m_pContext; ///< 0x58
    s32 m_contextState; ///< 0x60
    u8 m_unk64[4]; ///< 0x64

    ~OpenParticipationJob();
    s64 Cleanup();
    void Trace(unsigned long a0) const;
    OpenParticipationJob();
};
} } }
SIZE_ASSERT(nn::pia::session::OpenParticipationJob, 104);
OFFSET_ASSERT(nn::pia::session::OpenParticipationJob, m_vptr, 0);
OFFSET_ASSERT(nn::pia::session::OpenParticipationJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::OpenParticipationJob, m_pContext, 88);
OFFSET_ASSERT(nn::pia::session::OpenParticipationJob, m_contextState, 96);
OFFSET_ASSERT(nn::pia::session::OpenParticipationJob, m_unk64, 100);
