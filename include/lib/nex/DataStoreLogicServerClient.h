#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct DataStoreRateObjectParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[3];
    s32 m_unkc;
    s64 m_unk10;
};
} }
SIZE_ASSERT(nn_nex_DataStoreRateObjectParam, 24);
OFFSET_ASSERT(nn_nex_DataStoreRateObjectParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex_DataStoreRateObjectParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex_DataStoreRateObjectParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex_DataStoreRateObjectParam, m_unkc, 12);
OFFSET_ASSERT(nn_nex_DataStoreRateObjectParam, m_unk10, 16);
