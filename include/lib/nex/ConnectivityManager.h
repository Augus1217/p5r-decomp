#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x38.
class ConnectivityManager
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[32]; ///< 0x8
    s32 m_state; ///< 0x28
    u8 m_unk2c[8]; ///< 0x2C
    u8 m_isRunning; ///< 0x34
    u8 m_unk35[3]; ///< 0x35

    static s64 GetReservedPort();
    ~ConnectivityManager();
};
} }
SIZE_ASSERT(nn::nex::ConnectivityManager, 56);
OFFSET_ASSERT(nn::nex::ConnectivityManager, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ConnectivityManager, m_unk8, 8);
OFFSET_ASSERT(nn::nex::ConnectivityManager, m_state, 40);
OFFSET_ASSERT(nn::nex::ConnectivityManager, m_unk2c, 44);
OFFSET_ASSERT(nn::nex::ConnectivityManager, m_isRunning, 52);
OFFSET_ASSERT(nn::nex::ConnectivityManager, m_unk35, 53);
