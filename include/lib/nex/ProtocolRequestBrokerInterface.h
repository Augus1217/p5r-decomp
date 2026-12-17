#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ProtocolRequestBrokerInterface
{
    // layout unknown: no IDB struct
    ProtocolRequestBrokerInterface();
    ~ProtocolRequestBrokerInterface();
};
} }

namespace nn { namespace nex { 
struct _DDL_ResultRange
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[3];
    s32 m_unkc;
    s32 m_unk10;
    u8 m_unk14[4];
    s64 operator=(nn_nex__DDL_ResultRange const&a0);
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_ResultRange const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_ResultRange, 24);
OFFSET_ASSERT(nn_nex__DDL_ResultRange, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_ResultRange, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_ResultRange, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_ResultRange, m_unkc, 12);
OFFSET_ASSERT(nn_nex__DDL_ResultRange, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_ResultRange, m_unk14, 20);
