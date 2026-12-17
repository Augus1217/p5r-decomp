#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_Data
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_Data const&a1);
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_Data*a1);
    s64 Clone() const;
    nn_nex_String GetDataType() const;
    s64 IsA(nn_nex_String const&a0) const;
    s64 StreamIn(nn_nex_Message*a0) const;
    void StreamOut(nn_nex_Message*a0);
    s64 IsAKindOf(nn_nex_String const&a0) const;
};
} }
SIZE_ASSERT(nn_nex__DDL_Data, 16);
OFFSET_ASSERT(nn_nex__DDL_Data, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_Data, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_Data, m_unk9, 9);
