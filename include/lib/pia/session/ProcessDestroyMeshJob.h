#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x68.
class ProcessDestroyMeshJob
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pState; ///< 0x30
    s64 m_resultCode; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_deadlineTick; ///< 0x58
    s32 m_timeoutMs; ///< 0x60
    u8 m_isSent; ///< 0x64
    u8 m_unk65[3]; ///< 0x65

    s64 Startup();
    s64 SendDestroyResponse();
    s64 CleanupMeshStatus();
    static s64 ClearResponseFlag(unsigned long a0);
};
} } }
SIZE_ASSERT(nn::pia::session::ProcessDestroyMeshJob, 104);
OFFSET_ASSERT(nn::pia::session::ProcessDestroyMeshJob, m_vptr, 0);
OFFSET_ASSERT(nn::pia::session::ProcessDestroyMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::ProcessDestroyMeshJob, m_pState, 48);
OFFSET_ASSERT(nn::pia::session::ProcessDestroyMeshJob, m_resultCode, 56);
OFFSET_ASSERT(nn::pia::session::ProcessDestroyMeshJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::session::ProcessDestroyMeshJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::ProcessDestroyMeshJob, m_deadlineTick, 88);
OFFSET_ASSERT(nn::pia::session::ProcessDestroyMeshJob, m_timeoutMs, 96);
OFFSET_ASSERT(nn::pia::session::ProcessDestroyMeshJob, m_isSent, 100);
OFFSET_ASSERT(nn::pia::session::ProcessDestroyMeshJob, m_unk65, 101);
