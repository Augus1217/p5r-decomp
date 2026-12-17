#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct StreamBundling
{
    u8 m_unk0[12];
    s32 m_unkc;
    s64 m_unk10;
    ~StreamBundling();
    s64 UpdateFlushTime();
};
} }
SIZE_ASSERT(nn_nex_StreamBundling, 24);
OFFSET_ASSERT(nn_nex_StreamBundling, m_unk0, 0);
OFFSET_ASSERT(nn_nex_StreamBundling, m_unkc, 12);
OFFSET_ASSERT(nn_nex_StreamBundling, m_unk10, 16);
