#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_Gathering
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[3];
    s32 m_unkc;
    s64 m_unk10;
    s64 m_unk18;
    u16 m_unk20;
    u16 m_unk22;
    s32 m_unk24;
    s32 m_unk28;
    s32 m_unk2c;
    s32 m_unk30;
    u8 m_unk34[4];
    ~_DDL_Gathering();
    s64 Clone() const;
    nn_nex_String GetGatheringType() const;
    s64 IsA(nn_nex_String const&a0) const;
    s64 IsAKindOf(nn_nex_String const&a0) const;
    s64 StreamIn(nn_nex_Message*a0) const;
    s64 StreamOut(nn_nex_Message*a0);
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_Gathering const&a1);
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_Gathering*a1);
    void operator=(nn_nex__DDL_Gathering const&a0);
};
} }
SIZE_ASSERT(nn_nex__DDL_Gathering, 56);
OFFSET_ASSERT(nn_nex__DDL_Gathering, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_Gathering, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_Gathering, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_Gathering, m_unkc, 12);
OFFSET_ASSERT(nn_nex__DDL_Gathering, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_Gathering, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_Gathering, m_unk20, 32);
OFFSET_ASSERT(nn_nex__DDL_Gathering, m_unk22, 34);
OFFSET_ASSERT(nn_nex__DDL_Gathering, m_unk24, 36);
OFFSET_ASSERT(nn_nex__DDL_Gathering, m_unk28, 40);
OFFSET_ASSERT(nn_nex__DDL_Gathering, m_unk2c, 44);
OFFSET_ASSERT(nn_nex__DDL_Gathering, m_unk30, 48);
OFFSET_ASSERT(nn_nex__DDL_Gathering, m_unk34, 52);
