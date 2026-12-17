#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_DynamicGathering
{
    u8 m_unk0[96];
    u8 m_unk60;
    u8 m_unk61[7];
    ~_DDL_DynamicGathering();
    s64 Clone() const;
    nn_nex_String GetGatheringType() const;
    s64 IsA(nn_nex_String const&a0) const;
    s64 IsAKindOf(nn_nex_String const&a0) const;
    s64 StreamIn(nn_nex_Message*a0) const;
    s64 StreamOut(nn_nex_Message*a0);
};
} }
SIZE_ASSERT(nn_nex__DDL_DynamicGathering, 104);
OFFSET_ASSERT(nn_nex__DDL_DynamicGathering, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DynamicGathering, m_unk60, 96);
OFFSET_ASSERT(nn_nex__DDL_DynamicGathering, m_unk61, 97);
