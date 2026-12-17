#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class DataStoreRateObjectParam
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_isEnabled; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_rate; ///< 0xC
    s64 m_objectId; ///< 0x10
};
} }
SIZE_ASSERT(nn::nex::DataStoreRateObjectParam, 24);
OFFSET_ASSERT(nn::nex::DataStoreRateObjectParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::DataStoreRateObjectParam, m_isEnabled, 8);
OFFSET_ASSERT(nn::nex::DataStoreRateObjectParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::DataStoreRateObjectParam, m_rate, 12);
OFFSET_ASSERT(nn::nex::DataStoreRateObjectParam, m_objectId, 16);
