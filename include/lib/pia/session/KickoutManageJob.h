#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x1A0.
class KickoutManageJob
{
public:
    enum KickoutReason : u32
    {
    };
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pSessionData; ///< 0x30
    s64 m_pContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[272]; ///< 0x48
    s32 m_state; ///< 0x158
    u8 m_unk15c[4]; ///< 0x15C
    s32 m_asyncContext; ///< 0x160
    u8 m_unk164[52]; ///< 0x164
    u8 m_isActive; ///< 0x198
    u8 m_unk199[7]; ///< 0x199

    s32 StartupClient(nn::pia::session::KickoutManageJob::KickoutReason a0);
    s64 ClientFinalize();
    s64 ClientStartLeaveMesh();
};
} } }
SIZE_ASSERT(nn::pia::session::KickoutManageJob, 416);
OFFSET_ASSERT(nn::pia::session::KickoutManageJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::KickoutManageJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::KickoutManageJob, m_pSessionData, 48);
OFFSET_ASSERT(nn::pia::session::KickoutManageJob, m_pContext, 56);
OFFSET_ASSERT(nn::pia::session::KickoutManageJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::session::KickoutManageJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::KickoutManageJob, m_state, 344);
OFFSET_ASSERT(nn::pia::session::KickoutManageJob, m_unk15c, 348);
OFFSET_ASSERT(nn::pia::session::KickoutManageJob, m_asyncContext, 352);
OFFSET_ASSERT(nn::pia::session::KickoutManageJob, m_unk164, 356);
OFFSET_ASSERT(nn::pia::session::KickoutManageJob, m_isActive, 408);
OFFSET_ASSERT(nn::pia::session::KickoutManageJob, m_unk199, 409);
