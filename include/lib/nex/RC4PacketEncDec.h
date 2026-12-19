#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"
#include "lib/nex/Key.h"

namespace nn { namespace nex { 
/// Size 0x108.
class RC4PacketEncDec
{
public:
    s64 m_vptr; ///< 0x0
    s64 m_pBegin; ///< 0x8
    s64 m_pEnd; ///< 0x10
    s64 m_pEndCap; ///< 0x18
    s64 m_pItemsBegin; ///< 0x20
    s64 m_pItemsEnd; ///< 0x28
    s64 m_pItemsEndCap; ///< 0x30
    s64 m_pCipher; ///< 0x38
    nn::nex::Key m_currentKey; ///< 0x40
    nn::nex::Key m_sendKey; ///< 0x68
    nn::nex::Key m_recvKey; ///< 0x90
    s64 m_criticalSection; ///< 0xB8
    u8 m_unkc0[64]; ///< 0xC0
    u8 m_isStarted; ///< 0x100
    u8 m_unk101[1]; ///< 0x101
    u16 m_flags; ///< 0x102
    u8 m_unk104[4]; ///< 0x104

    RC4PacketEncDec();
    ~RC4PacketEncDec();
    s64 Encode(nn::nex::Packet *a0, nn::nex::Stream::Type a1, bool a2);
    s64 Decode(nn::nex::Packet *a0);
    s64 Encode(s64 a0, u32 a1, char a2);
    s64 SetEncryptionKey(s64 a0);
    s64 GetEncryptionKey();
    s64 GenerateKey(nn::nex::Key const&a0, u8 const*a1, u8 const*a2, nn::nex::Key *a3);
    s64 SetEncryptionKey(nn::nex::Key const&a0);
    s64 SetUnreliableEncryptionKey(nn::nex::Key const&a0);
    s64 DecideMaxUserReliableSubStreams(u16 a0);
    s64 ReinitUserReliableSubStreams();
    s64 SetReliableEncryptionKey(nn::nex::Key const&a0, u8 a1, u8 a2);
};
} }
SIZE_ASSERT(nn::nex::RC4PacketEncDec, 264);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_vptr, 0);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_pBegin, 8);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_pEnd, 16);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_pEndCap, 24);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_pItemsBegin, 32);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_pItemsEnd, 40);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_pItemsEndCap, 48);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_pCipher, 56);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_currentKey, 64);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_sendKey, 104);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_recvKey, 144);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_criticalSection, 184);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_unkc0, 192);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_isStarted, 256);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_unk101, 257);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_flags, 258);
OFFSET_ASSERT(nn::nex::RC4PacketEncDec, m_unk104, 260);
