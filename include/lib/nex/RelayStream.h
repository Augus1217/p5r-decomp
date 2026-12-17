#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct RelayStream
{
    u8 m_unk0[8];
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
    u8 m_unk18[24];
    u8 m_unk30;
    u8 m_unk31[31];
    s64 m_unk50;
    ~RelayStream();
    s64 ReceiveIncomingPacket(unsigned short a0, unsigned char a1, nn_nex_Packet*a2);
    s64 DoWork(nn_nex_Time const*a0);
    s64 BuildRelayPacket(nn_nex_Buffer*a0, nn_nex_RelayType a1);
};
} }
SIZE_ASSERT(nn_nex_RelayStream, 88);
OFFSET_ASSERT(nn_nex_RelayStream, m_unk0, 0);
OFFSET_ASSERT(nn_nex_RelayStream, m_unk8, 8);
OFFSET_ASSERT(nn_nex_RelayStream, m_unkc, 12);
OFFSET_ASSERT(nn_nex_RelayStream, m_unk10, 16);
OFFSET_ASSERT(nn_nex_RelayStream, m_unk18, 24);
OFFSET_ASSERT(nn_nex_RelayStream, m_unk30, 48);
OFFSET_ASSERT(nn_nex_RelayStream, m_unk31, 49);
OFFSET_ASSERT(nn_nex_RelayStream, m_unk50, 80);
