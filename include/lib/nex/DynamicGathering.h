#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0xC0.
class DynamicGathering
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[48]; ///< 0x8
    s64 m_hostName; ///< 0x38
    u8 m_unk40[96]; ///< 0x40
    s64 m_description; ///< 0xA0
    u8 m_unka8[16]; ///< 0xA8
    s64 m_name; ///< 0xB8

    ~DynamicGathering();
    nn::nex::String GetGatheringType() const;
};
} }
SIZE_ASSERT(nn::nex::DynamicGathering, 192);
OFFSET_ASSERT(nn::nex::DynamicGathering, m_vptr, 0);
OFFSET_ASSERT(nn::nex::DynamicGathering, m_unk8, 8);
OFFSET_ASSERT(nn::nex::DynamicGathering, m_hostName, 56);
OFFSET_ASSERT(nn::nex::DynamicGathering, m_unk40, 64);
OFFSET_ASSERT(nn::nex::DynamicGathering, m_description, 160);
OFFSET_ASSERT(nn::nex::DynamicGathering, m_unka8, 168);
OFFSET_ASSERT(nn::nex::DynamicGathering, m_name, 184);

namespace nn { namespace nex { 
class GameSession
{
public:
    // layout unknown: no IDB struct
    ~GameSession();
};
} }
