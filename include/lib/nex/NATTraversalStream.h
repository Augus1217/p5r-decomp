#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
/// Size 0x58.
class NATTraversalStream
{
public:
    s64 m_pVtable; ///< 0x0
    s32 m_streamId; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pManager; ///< 0x10
    u8 m_streamType; ///< 0x18
    u8 m_unk19[15]; ///< 0x19
    s64 m_pSession; ///< 0x28
    u8 m_unk30[24]; ///< 0x30
    s32 m_refCount; ///< 0x48
    u8 m_unk4c[4]; ///< 0x4C
    s64 m_pOwner; ///< 0x50

    ~NATTraversalStream();
    s64 DoWork(nn::nex::Time const*a0);
    s64 ReceiveIncomingMsg(nn::nex::InetAddress const&a0, nn::nex::Stream::Type a1, unsigned char a2, nn::nex::Buffer *a3, nn::nex::Time a4, unsigned short a5);
};
} }
SIZE_ASSERT(nn::nex::NATTraversalStream, 88);
OFFSET_ASSERT(nn::nex::NATTraversalStream, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::NATTraversalStream, m_streamId, 8);
OFFSET_ASSERT(nn::nex::NATTraversalStream, m_unkc, 12);
OFFSET_ASSERT(nn::nex::NATTraversalStream, m_pManager, 16);
OFFSET_ASSERT(nn::nex::NATTraversalStream, m_streamType, 24);
OFFSET_ASSERT(nn::nex::NATTraversalStream, m_unk19, 25);
OFFSET_ASSERT(nn::nex::NATTraversalStream, m_pSession, 40);
OFFSET_ASSERT(nn::nex::NATTraversalStream, m_unk30, 48);
OFFSET_ASSERT(nn::nex::NATTraversalStream, m_refCount, 72);
OFFSET_ASSERT(nn::nex::NATTraversalStream, m_unk4c, 76);
OFFSET_ASSERT(nn::nex::NATTraversalStream, m_pOwner, 80);
