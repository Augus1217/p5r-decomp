#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/DateTime.h"
#include "lib/nex/Key.h"

namespace nn { namespace nex { 
/// Size 0xB8.
class Ticket
{
public:
    s32 m_pVtable; ///< 0x0
    u8 m_unk4[4]; ///< 0x4
    u8 m_isValid; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_listNode; ///< 0x10
    s64 m_pValid; ///< 0x18
    s64 m_keySize; ///< 0x20
    s8 m_isOwned; ///< 0x28
    u8 m_unk29[7]; ///< 0x29
    u8 m_isReady; ///< 0x30
    u8 m_unk31[23]; ///< 0x31
    s64 m_principalId; ///< 0x48
    s64 m_sessionKey; ///< 0x50
    nn::nex::Key m_key; ///< 0x58
    nn::nex::DateTime m_expireTime; ///< 0x80
    s32 m_sequenceId; ///< 0x88
    s32 m_sessionId; ///< 0x8C
    s64 m_text; ///< 0x90
    u8 m_localBuffer; ///< 0x98
    u8 m_localBufferSecond; ///< 0x99
    u8 m_localBufferThird; ///< 0x9A
    u8 m_localBufferFourth; ///< 0x9B
    u8 m_localBufferFifth; ///< 0x9C
    u8 m_localBufferSixth; ///< 0x9D
    u8 m_localBufferSeventh; ///< 0x9E
    u8 m_localBufferEighth; ///< 0x9F
    u8 m_localBufferNinth; ///< 0xA0
    u8 m_localBufferTenth; ///< 0xA1
    u8 m_localBufferEleventh; ///< 0xA2
    u8 m_localBufferTwelfth; ///< 0xA3
    u8 m_localBufferThirteenth; ///< 0xA4
    u8 m_localBufferFourteenth; ///< 0xA5
    u8 m_localBufferFifteenth; ///< 0xA6
    u8 m_localBufferLast; ///< 0xA7
    s64 m_pBuffer; ///< 0xA8
    s64 m_bufferSize; ///< 0xB0

    Ticket(nn::nex::Buffer const&a0, u64 a1);
    Ticket(nn::nex::Buffer *a0, s64 a3, s64 a4, s64 a5, nn::nex::DateTime *a6, s32 a7, s32 a8, s64 a9);
    ~Ticket();
    s64 Decrypt(nn::nex::KerberosEncryption *a0, nn::nex::Key const&a1);
    s32 IsValid() const;
};
} }
SIZE_ASSERT(nn::nex::Ticket, 184);
OFFSET_ASSERT(nn::nex::Ticket, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::Ticket, m_unk4, 4);
OFFSET_ASSERT(nn::nex::Ticket, m_isValid, 8);
OFFSET_ASSERT(nn::nex::Ticket, m_unk9, 9);
OFFSET_ASSERT(nn::nex::Ticket, m_listNode, 16);
OFFSET_ASSERT(nn::nex::Ticket, m_pValid, 24);
OFFSET_ASSERT(nn::nex::Ticket, m_keySize, 32);
OFFSET_ASSERT(nn::nex::Ticket, m_isOwned, 40);
OFFSET_ASSERT(nn::nex::Ticket, m_unk29, 41);
OFFSET_ASSERT(nn::nex::Ticket, m_isReady, 48);
OFFSET_ASSERT(nn::nex::Ticket, m_unk31, 49);
OFFSET_ASSERT(nn::nex::Ticket, m_principalId, 72);
OFFSET_ASSERT(nn::nex::Ticket, m_sessionKey, 80);
OFFSET_ASSERT(nn::nex::Ticket, m_key, 88);
OFFSET_ASSERT(nn::nex::Ticket, m_expireTime, 128);
OFFSET_ASSERT(nn::nex::Ticket, m_sequenceId, 136);
OFFSET_ASSERT(nn::nex::Ticket, m_sessionId, 140);
OFFSET_ASSERT(nn::nex::Ticket, m_text, 144);
OFFSET_ASSERT(nn::nex::Ticket, m_localBuffer, 152);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferSecond, 153);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferThird, 154);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferFourth, 155);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferFifth, 156);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferSixth, 157);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferSeventh, 158);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferEighth, 159);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferNinth, 160);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferTenth, 161);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferEleventh, 162);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferTwelfth, 163);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferThirteenth, 164);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferFourteenth, 165);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferFifteenth, 166);
OFFSET_ASSERT(nn::nex::Ticket, m_localBufferLast, 167);
OFFSET_ASSERT(nn::nex::Ticket, m_pBuffer, 168);
OFFSET_ASSERT(nn::nex::Ticket, m_bufferSize, 176);
