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
        u8 m_unk0[8]; ///< 0x0
        s32 m_sourceStationId; ///< 0x8
        u8 m_packetType; ///< 0xC
        u8 m_unkd[3]; ///< 0xD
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

        nn::pia::Result Serialize(unsigned char *buffer, unsigned int *size, unsigned int capacity);
        nn::pia::Result Serialize(unsigned char *a0, unsigned int *a1, unsigned int a2) const;
        nn::pia::Result Deserialize(unsigned char const*a0, unsigned int a1);
        ~Header();
        s64 GetSerializedSize() const;
        Header();
        void *Copy(nn::pia::common::Packet::Header *src);
    };
    static s64 GetAlignedSize(nn::pia::common::Packet::Header *header, int mode);
    s64 Serialize();
    s64 DeserializeHeader();
    s64 GetPayload(unsigned int a0);
    Packet();
    s64 Initialize();
    ~Packet();
    bool IsValid();
    s64 SetLength(unsigned int const*a0);
    s64 Reserve(int a0);
    void Assign(nn::pia::common::Packet const*a0);
    nn::pia::Result Encrypt(unsigned int *a0);
    nn::pia::Result Decrypt(unsigned int *a0);
    s64 ReserveCleared(long a0, unsigned int a1);
};
} } }
SIZE_ASSERT(nn::pia::common::Packet::Header, 48);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_unk0, 0);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_sourceStationId, 8);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_packetType, 12);
OFFSET_ASSERT(nn::pia::common::Packet::Header, m_unkd, 13);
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
