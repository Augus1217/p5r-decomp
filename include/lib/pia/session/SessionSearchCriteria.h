#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct SessionSearchCriteria
{
    u8 m_unk0[8];
    s32 m_unk8;
    s32 m_unkc;
    ~SessionSearchCriteria();
    nn_pia_Result SetResultRange(unsigned int a0, unsigned int a1);
    void Reset();
    void Trace(unsigned long a0) const;
    nn_pia_Result SetRange(int a3, unsigned int a4);
    static void NoOp();
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    SessionSearchCriteria();
    void Copy(nn_pia_session_SessionSearchCriteria const&a0);
    s64 GetKeyType() const;
    s64 GetResultRangeOffset() const;
    s64 GetResultRangeSize() const;
};
} } }
SIZE_ASSERT(nn_pia_session_SessionSearchCriteria, 16);
OFFSET_ASSERT(nn_pia_session_SessionSearchCriteria, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_SessionSearchCriteria, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_SessionSearchCriteria, m_unkc, 12);
