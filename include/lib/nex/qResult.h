#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct qResult
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 GetFacility() const;
    qResult();
    qResult(int const&a0);
    qResult(bool const&a0);
    s64 Equals(int const&a0) const;
    s64 Equals(bool const&a0) const;
    void operator=(bool const&a0);
    void operator=(int const&a0);
    s64 operator=(nn_nex_qResult const&a0);
    s64 GetNnResult() const;
};
} }
SIZE_ASSERT(nn_nex_qResult, 24);
OFFSET_ASSERT(nn_nex_qResult, m_unk0, 0);
OFFSET_ASSERT(nn_nex_qResult, m_unk8, 8);
OFFSET_ASSERT(nn_nex_qResult, m_unk10, 16);
