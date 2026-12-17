#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct DynamicGathering
{
    u8 m_unk0[184];
    s64 m_unkb8;
    ~DynamicGathering();
    nn_nex_String GetGatheringType() const;
};
} }
SIZE_ASSERT(nn_nex_DynamicGathering, 192);
OFFSET_ASSERT(nn_nex_DynamicGathering, m_unk0, 0);
OFFSET_ASSERT(nn_nex_DynamicGathering, m_unkb8, 184);

namespace nn { namespace nex { 
struct GameSession
{
    // layout unknown: no IDB struct
    ~GameSession();
};
} }
