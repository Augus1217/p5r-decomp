#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class qResult
{
public:
    s64 m_result; ///< 0x0
    s64 m_pFile; ///< 0x8
    s64 m_line; ///< 0x10

    s64 GetFacility() const;
    qResult();
    qResult(int const&a0);
    qResult(bool const&a0);
    s64 Equals(int const&a0) const;
    s64 Equals(bool const&a0) const;
    void operator=(bool const&a0);
    void operator=(int const&a0);
    s64 operator=(nn::nex::qResult const&a0);
    s64 GetNnResult() const;
};
} }
SIZE_ASSERT(nn::nex::qResult, 24);
OFFSET_ASSERT(nn::nex::qResult, m_result, 0);
OFFSET_ASSERT(nn::nex::qResult, m_pFile, 8);
OFFSET_ASSERT(nn::nex::qResult, m_line, 16);
