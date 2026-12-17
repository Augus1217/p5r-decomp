#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
struct NATTraversalStream
{
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
    u8 m_unk18;
    u8 m_unk19[15];
    s64 m_unk28;
    u8 m_unk30[24];
    s32 m_unk48;
    u8 m_unk4c[4];
    s64 m_unk50;
    ~NATTraversalStream();
    s64 DoWork(nn_nex_Time const*a0);
    s64 ReceiveIncomingMsg(nn_nex_InetAddress const&a0, nn_nex_Stream_Type a1, unsigned char a2, nn_nex_Buffer*a3, nn_nex_Time a4, unsigned short a5);
};
} }
SIZE_ASSERT(nn_nex_NATTraversalStream, 88);
OFFSET_ASSERT(nn_nex_NATTraversalStream, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NATTraversalStream, m_unk8, 8);
OFFSET_ASSERT(nn_nex_NATTraversalStream, m_unkc, 12);
OFFSET_ASSERT(nn_nex_NATTraversalStream, m_unk10, 16);
OFFSET_ASSERT(nn_nex_NATTraversalStream, m_unk18, 24);
OFFSET_ASSERT(nn_nex_NATTraversalStream, m_unk19, 25);
OFFSET_ASSERT(nn_nex_NATTraversalStream, m_unk28, 40);
OFFSET_ASSERT(nn_nex_NATTraversalStream, m_unk30, 48);
OFFSET_ASSERT(nn_nex_NATTraversalStream, m_unk48, 72);
OFFSET_ASSERT(nn_nex_NATTraversalStream, m_unk4c, 76);
OFFSET_ASSERT(nn_nex_NATTraversalStream, m_unk50, 80);
