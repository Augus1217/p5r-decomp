#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x58.
class RelayStream
{
public:
    s64 m_vptr; ///< 0x0
    s32 m_streamId; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pContext; ///< 0x10
    u8 m_unk18[16]; ///< 0x18
    void *m_pData; ///< 0x28
    u8 m_flags; ///< 0x30
    u8 m_unk31[31]; ///< 0x31
    s64 m_pSendHandler; ///< 0x50

    s64 BuildRelayPacket(nn::nex::Buffer *a0, nn::nex::RelayType a1);
    s64 ReceiveIncomingPacket(unsigned short a0, unsigned char a1, nn::nex::Packet *a2);
    s64 DoWork(nn::nex::Time const*a0);
    ~RelayStream();
};
} }
SIZE_ASSERT(nn::nex::RelayStream, 88);
OFFSET_ASSERT(nn::nex::RelayStream, m_vptr, 0);
OFFSET_ASSERT(nn::nex::RelayStream, m_streamId, 8);
OFFSET_ASSERT(nn::nex::RelayStream, m_unkc, 12);
OFFSET_ASSERT(nn::nex::RelayStream, m_pContext, 16);
OFFSET_ASSERT(nn::nex::RelayStream, m_unk18, 24);
OFFSET_ASSERT(nn::nex::RelayStream, m_pData, 40);
OFFSET_ASSERT(nn::nex::RelayStream, m_flags, 48);
OFFSET_ASSERT(nn::nex::RelayStream, m_unk31, 49);
OFFSET_ASSERT(nn::nex::RelayStream, m_pSendHandler, 80);
