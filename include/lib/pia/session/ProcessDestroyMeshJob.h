#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct ProcessDestroyMeshJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64;
    u8 m_unk65[3];
    s64 Startup();
    s64 SendDestroyResponse();
    s64 CleanupMeshStatus();
    static s64 ClearResponseFlag(unsigned long a0);
};
} } }
SIZE_ASSERT(nn_pia_session_ProcessDestroyMeshJob, 104);
OFFSET_ASSERT(nn_pia_session_ProcessDestroyMeshJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_ProcessDestroyMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_ProcessDestroyMeshJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_ProcessDestroyMeshJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_ProcessDestroyMeshJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_ProcessDestroyMeshJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_ProcessDestroyMeshJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_ProcessDestroyMeshJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_ProcessDestroyMeshJob, m_unk64, 100);
OFFSET_ASSERT(nn_pia_session_ProcessDestroyMeshJob, m_unk65, 101);
