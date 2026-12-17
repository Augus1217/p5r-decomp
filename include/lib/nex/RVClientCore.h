#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x50.
class RVClientCore
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_pOwner; ///< 0x10
    u8 m_unk18[32]; ///< 0x18
    s64 m_pCore; ///< 0x38
    u8 m_unk40[8]; ///< 0x40
    s64 m_pContext; ///< 0x48

    s64 AcquireInstance();
    s64 ReleaseInstance();
    s64 GetServerProtocol(unsigned short a0);
    s64 Initialize();
    ~RVClientCore();
};
} }
SIZE_ASSERT(nn::nex::RVClientCore, 80);
OFFSET_ASSERT(nn::nex::RVClientCore, m_vptr, 0);
OFFSET_ASSERT(nn::nex::RVClientCore, m_unk8, 8);
OFFSET_ASSERT(nn::nex::RVClientCore, m_pOwner, 16);
OFFSET_ASSERT(nn::nex::RVClientCore, m_unk18, 24);
OFFSET_ASSERT(nn::nex::RVClientCore, m_pCore, 56);
OFFSET_ASSERT(nn::nex::RVClientCore, m_unk40, 64);
OFFSET_ASSERT(nn::nex::RVClientCore, m_pContext, 72);
