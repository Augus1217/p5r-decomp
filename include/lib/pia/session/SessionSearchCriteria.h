#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x10.
class SessionSearchCriteria
{
public:
    u32 m_resultFlags; ///< 0x0
    u8 m_unk4[4]; ///< 0x4
    s32 m_resultOffset; ///< 0x8
    s32 m_maxResults; ///< 0xC

    nn::pia::Result SetRange(s32 a3, u32 a4);
    static void NoOp();
    void Trace(nn::pia::common::TraceFlag const&a0) const;
    SessionSearchCriteria();
    ~SessionSearchCriteria();
    void Copy(nn::pia::session::SessionSearchCriteria const&a0);
    void Reset();
    nn::pia::Result SetResultRange(u32 a0, u32 a1);
    s32 GetKeyType() const;
    s32 GetResultRangeOffset() const;
    s64 GetResultRangeSize() const;
    void Trace(u64 a0) const;
};
} } }
SIZE_ASSERT(nn::pia::session::SessionSearchCriteria, 16);
OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, m_resultFlags, 0);
OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, m_unk4, 4);
OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, m_resultOffset, 8);
OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, m_maxResults, 12);
