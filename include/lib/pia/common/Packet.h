#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct Packet
{
    struct Header;
    typedef Header nn_pia_common_Packet_Header;
    struct Header
    {
        u8 m_unk0[8];
        s32 m_unk8;
        u8 m_unkc;
        u8 m_unkd[3];
        s32 m_unk10;
        s32 m_unk14;
        u16 m_unk18;
        u8 m_unk1a;
        u8 m_unk1b;
        u8 m_unk1c;
        u8 m_unk1d;
        u8 m_unk1e;
        u8 m_unk1f;
        u8 m_unk20;
        u8 m_unk21;
        u8 m_unk22;
        u8 m_unk23;
        u8 m_unk24;
        u8 m_unk25;
        u8 m_unk26;
        u8 m_unk27;
        u8 m_unk28;
        u8 m_unk29;
        u8 m_unk2a;
        u8 m_unk2b[5];
        ~Header();
        nn_pia_Result Serialize(unsigned char*a0, unsigned int*a1, unsigned int a2) const;
        nn_pia_Result Deserialize(unsigned char const*a0, unsigned int a1);
        s64 GetSerializedSize() const;
        nn_pia_Result Serialize(unsigned char*buffer, unsigned int*size, unsigned int capacity);
        Header();
        void *Copy(nn_pia_common_Packet_Header*src);
    };
    static s64 GetAlignedSize(nn_pia_common_Packet_Header*header, int mode);
    s64 Serialize();
    s64 DeserializeHeader();
    s64 GetPayload(unsigned int a0);
    Packet();
    s64 Initialize();
    ~Packet();
    bool IsValid();
    s64 SetLength(unsigned int const*a0);
    s64 Reserve(int a0);
    void Assign(nn_pia_common_Packet const*a0);
    nn_pia_Result Encrypt(unsigned int*a0);
    nn_pia_Result Decrypt(unsigned int*a0);
    s64 ReserveCleared(long a0, unsigned int a1);
};
} } }
typedef nn::pia::common::Packet::Header nn_pia_common_Packet_Header;
SIZE_ASSERT(nn_pia_common_Packet_Header, 48);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk8, 8);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unkc, 12);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unkd, 13);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk10, 16);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk14, 20);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk18, 24);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk1a, 26);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk1b, 27);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk1c, 28);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk1d, 29);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk1e, 30);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk1f, 31);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk20, 32);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk21, 33);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk22, 34);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk23, 35);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk24, 36);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk25, 37);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk26, 38);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk27, 39);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk28, 40);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk29, 41);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk2a, 42);
OFFSET_ASSERT(nn_pia_common_Packet_Header, m_unk2b, 43);
