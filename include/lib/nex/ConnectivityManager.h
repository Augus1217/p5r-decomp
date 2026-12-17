#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ConnectivityManager
{
    s64 m_unk0;
    u8 m_unk8[32];
    s32 m_unk28;
    u8 m_unk2c[8];
    u8 m_unk34;
    u8 m_unk35[3];
    ~ConnectivityManager();
    static s64 GetReservedPort();
};
} }
SIZE_ASSERT(nn_nex_ConnectivityManager, 56);
OFFSET_ASSERT(nn_nex_ConnectivityManager, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ConnectivityManager, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ConnectivityManager, m_unk28, 40);
OFFSET_ASSERT(nn_nex_ConnectivityManager, m_unk2c, 44);
OFFSET_ASSERT(nn_nex_ConnectivityManager, m_unk34, 52);
OFFSET_ASSERT(nn_nex_ConnectivityManager, m_unk35, 53);
