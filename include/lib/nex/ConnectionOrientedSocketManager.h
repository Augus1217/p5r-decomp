#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ClosedSocketInfo
{
    u8 m_unk0[8];
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    ~ClosedSocketInfo();
    s64 operator=(nn_nex_ClosedSocketInfo&&a0);
};
} }
SIZE_ASSERT(nn_nex_ClosedSocketInfo, 56);
OFFSET_ASSERT(nn_nex_ClosedSocketInfo, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ClosedSocketInfo, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ClosedSocketInfo, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ClosedSocketInfo, m_unk18, 24);
OFFSET_ASSERT(nn_nex_ClosedSocketInfo, m_unk20, 32);
OFFSET_ASSERT(nn_nex_ClosedSocketInfo, m_unk28, 40);
OFFSET_ASSERT(nn_nex_ClosedSocketInfo, m_unk30, 48);

namespace nn { namespace nex { 
struct ReceivingInfo
{
    u8 m_unk0[8];
    s64 m_unk8;
    u8 m_unk10[128];
    s32 m_unk90;
    u8 m_unk94[4];
    s64 m_unk98;
    s64 m_unka0;
    u8 m_unka8;
    u8 m_unka9[7];
    ReceivingInfo(nn_nex_InetAddress const&a0, bool a1);
};
} }
SIZE_ASSERT(nn_nex_ReceivingInfo, 176);
OFFSET_ASSERT(nn_nex_ReceivingInfo, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ReceivingInfo, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ReceivingInfo, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ReceivingInfo, m_unk90, 144);
OFFSET_ASSERT(nn_nex_ReceivingInfo, m_unk94, 148);
OFFSET_ASSERT(nn_nex_ReceivingInfo, m_unk98, 152);
OFFSET_ASSERT(nn_nex_ReceivingInfo, m_unka0, 160);
OFFSET_ASSERT(nn_nex_ReceivingInfo, m_unka8, 168);
OFFSET_ASSERT(nn_nex_ReceivingInfo, m_unka9, 169);

namespace nn { namespace nex { 
template <class T0>
struct SharedPtr
{
    s64 m_unk0;
    s64 m_unk8;
};
} }
SIZE_ASSERT(nn_nex_SharedPtr, 16);
OFFSET_ASSERT(nn_nex_SharedPtr, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SharedPtr, m_unk8, 8);

namespace std { namespace __1 { 
template <class T0, class T1>
struct list
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
};
} }
SIZE_ASSERT(std___1_list, 24);
OFFSET_ASSERT(std___1_list, m_unk0, 0);
OFFSET_ASSERT(std___1_list, m_unk8, 8);
OFFSET_ASSERT(std___1_list, m_unk10, 16);
