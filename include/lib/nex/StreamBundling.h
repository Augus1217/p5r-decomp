#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class StreamBundling
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    s32 m_interval; ///< 0xC
    s64 m_lastTick; ///< 0x10

    ~StreamBundling();
    s64 UpdateFlushTime();
};
} }
SIZE_ASSERT(nn::nex::StreamBundling, 24);
OFFSET_ASSERT(nn::nex::StreamBundling, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::StreamBundling, m_unk8, 8);
OFFSET_ASSERT(nn::nex::StreamBundling, m_interval, 12);
OFFSET_ASSERT(nn::nex::StreamBundling, m_lastTick, 16);
