#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x80.
class LeaveMeshJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pMeshData; ///< 0x30
    s64 m_pContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_deadline; ///< 0x58
    s32 m_retryCount; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    s64 m_pAsyncContext; ///< 0x68
    s64 m_pRequest; ///< 0x70
    s32 m_resultCode; ///< 0x78
    s8 m_isLeaving; ///< 0x7C
    u8 m_unk7d[3]; ///< 0x7D

    s64 RegisterExtraCallback(nn::pia::common::AsyncContext *a0);
    s64 Startup(nn::pia::common::CallContext *a0);
    s64 SendLeaveRequest();
    s64 WaitLeaveResponse();
    s64 StartDisconnectStations();
    s64 Finish();
    static s64 SignalContexts(unsigned long a0);
};
} } }
SIZE_ASSERT(nn::pia::session::LeaveMeshJob, 128);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_pMeshData, 48);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_pContext, 56);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_deadline, 88);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_retryCount, 96);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_pAsyncContext, 104);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_pRequest, 112);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_resultCode, 120);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_isLeaving, 124);
OFFSET_ASSERT(nn::pia::session::LeaveMeshJob, m_unk7d, 125);
