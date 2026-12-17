#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x68.
class PeriodicJob
{
public:
    u8 m_unk0[40]; ///< 0x0
    s64 m_pCallback; ///< 0x28
    u8 m_unk30[16]; ///< 0x30
    s32 m_state; ///< 0x40
    s32 m_lastResult; ///< 0x44
    u8 m_unk48[28]; ///< 0x48
    s32 m_result; ///< 0x64

    s64 SetDefaultPostExecutionState();
    s64 SkipWaitDelayAtTermination();
};
} }
SIZE_ASSERT(nn::nex::PeriodicJob, 104);
OFFSET_ASSERT(nn::nex::PeriodicJob, m_unk0, 0);
OFFSET_ASSERT(nn::nex::PeriodicJob, m_pCallback, 40);
OFFSET_ASSERT(nn::nex::PeriodicJob, m_unk30, 48);
OFFSET_ASSERT(nn::nex::PeriodicJob, m_state, 64);
OFFSET_ASSERT(nn::nex::PeriodicJob, m_lastResult, 68);
OFFSET_ASSERT(nn::nex::PeriodicJob, m_unk48, 72);
OFFSET_ASSERT(nn::nex::PeriodicJob, m_result, 100);
