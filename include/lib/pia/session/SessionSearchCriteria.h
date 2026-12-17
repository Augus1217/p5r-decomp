#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x10.
class SessionSearchCriteria
{
public:
    u8 m_unk0[8]; ///< 0x0
    s32 m_resultOffset; ///< 0x8
    s32 m_maxResults; ///< 0xC

    nn::pia::Result SetRange(int a3, unsigned int a4);
    static void NoOp();
    void Trace(nn::pia::common::TraceFlag const&a0) const;
    SessionSearchCriteria();
    ~SessionSearchCriteria();
    void Copy(nn::pia::session::SessionSearchCriteria const&a0);
    void Reset();
    nn::pia::Result SetResultRange(unsigned int a0, unsigned int a1);
    s64 GetKeyType() const;
    s64 GetResultRangeOffset() const;
    s64 GetResultRangeSize() const;
    void Trace(unsigned long a0) const;
};
} } }
SIZE_ASSERT(nn::pia::session::SessionSearchCriteria, 16);
OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, m_unk0, 0);
OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, m_resultOffset, 8);
OFFSET_ASSERT(nn::pia::session::SessionSearchCriteria, m_maxResults, 12);
