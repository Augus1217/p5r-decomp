#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_NullData
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9;
    u8 m_unka[6];
    s64 Clone() const;
    nn_nex_String GetDataType() const;
    s64 IsA(nn_nex_String const&a0) const;
    s64 StreamIn(nn_nex_Message*a0) const;
    s64 StreamOut(nn_nex_Message*a0);
    s64 IsAKindOf(nn_nex_String const&a0) const;
};
} }
SIZE_ASSERT(nn_nex__DDL_NullData, 16);
OFFSET_ASSERT(nn_nex__DDL_NullData, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_NullData, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_NullData, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_NullData, m_unka, 10);
