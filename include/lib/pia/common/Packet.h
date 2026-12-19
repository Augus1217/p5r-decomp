#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class Packet
{
public:
    class Header;
    /// Size 0x30.
    class Header
    {
    public:
        s32 m_magic; ///< 0x0
        u16 m_version; ///< 0x4
        u8 m_priority; ///< 0x6
        u8 m_channel; ///< 0x7
        s32 m_sourceStationId; ///< 0x8
        u8 m_packetType; ///< 0xC
        u8 m_packetFlags; ///< 0xD
        u8 m_packetOption; ///< 0xE
        u8 m_packetRound; ///< 0xF
        s32 m_destinationId; ///< 0x10
        s32 m_sequenceId; ///< 0x14
        u16 m_payloadSize; ///< 0x18
        u8 m_authNonce; ///< 0x1A
        u8 m_authSalt; ///< 0x1B
        u8 m_authTag; ///< 0x1C
        u8 m_authKeyId; ///< 0x1D
        u8 m_authFlags; ///< 0x1E
        u8 m_authVersion; ///< 0x1F
        u8 m_authChecksum; ///< 0x20
        u8 m_authMode; ///< 0x21
        u8 m_authAlgo; ///< 0x22
        u8 m_authRound; ///< 0x23
        u8 m_authSeed; ///< 0x24
        u8 m_authKeyLen; ///< 0x25
        u8 m_authCount; ///< 0x26
        u8 m_authIndex; ///< 0x27
        u8 m_authSlot; ///< 0x28
        u8 m_authLevel; ///< 0x29
        u8 m_authStatus; ///< 0x2A
        u8 m_unk2b[5]; ///< 0x2B

        nn::pia::Result Serialize(u8 *buffer, u32 *size, u32 capacity);
        nn::pia::Result Serialize(u8 *a0, u32 *a1, u32 a2) const;
        nn::pia::Result Deserialize(u8 const*a0, u32 a1);
        ~Header();
        s64 GetSerializedSize() const;
        Header();
        void *Copy(nn::pia::common::Packet::Header *src);
    };
    static s32 GetAlignedSize(nn::pia::common::Packet::Header *header, s32 mode);
    s64 Serialize();
    s64 DeserializeHeader();
    s64 GetPayload(u32 a0);
    Packet();
    s64 Initialize();
    ~Packet();
    bool IsValid();
    s64 SetLength(u32 const*a0);
    s64 Reserve(s32 a0);
    void Assign(nn::pia::common::Packet const*a0);
    nn::pia::Result Encrypt(u32 *a0);
    nn::pia::Result Decrypt(u32 *a0);
    s64 ReserveCleared(s64 a0, u32 a1);
};
} } }
SIZE_ASSERT(nn::pia::common::Packet::Header, 48);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_magic, 0);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_version, 4);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_priority, 6);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_channel, 7);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_sourceStationId, 8);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_packetType, 12);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_packetFlags, 13);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_packetOption, 14);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_packetRound, 15);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_destinationId, 16);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_sequenceId, 20);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_payloadSize, 24);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authNonce, 26);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authSalt, 27);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authTag, 28);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authKeyId, 29);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authFlags, 30);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authVersion, 31);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authChecksum, 32);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authMode, 33);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authAlgo, 34);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authRound, 35);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authSeed, 36);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authKeyLen, 37);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authCount, 38);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authIndex, 39);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authSlot, 40);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authLevel, 41);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_authStatus, 42);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_unk2b, 43);
