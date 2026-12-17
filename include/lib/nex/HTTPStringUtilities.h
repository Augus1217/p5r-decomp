#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x28.
class HTTPStringUtilities
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_mode; ///< 0x8
    u8 m_flags; ///< 0x9
    u8 m_escape; ///< 0xA
    u8 m_quote; ///< 0xB
    u8 m_delim; ///< 0xC
    u8 m_space; ///< 0xD
    u8 m_colon; ///< 0xE
    u8 m_slash; ///< 0xF
    u8 m_dot; ///< 0x10
    u8 m_plus; ///< 0x11
    u8 m_percent; ///< 0x12
    u8 m_equal; ///< 0x13
    u8 m_amp; ///< 0x14
    u8 m_hash; ///< 0x15
    u8 m_question; ///< 0x16
    u8 m_at; ///< 0x17
    s64 m_pCursor; ///< 0x18
    s64 m_pLimit; ///< 0x20

    nn::nex::String GetNextToken(nn::nex::String &a0, nn::nex::String const&a1, bool a2);
    nn::nex::String TruncateSuffix(nn::nex::String &a0, unsigned int a1, unsigned long a2);
    s64 TruncatePrefix(nn::nex::String &a0, unsigned int a1, unsigned long a2);
};
} }
SIZE_ASSERT(nn::nex::HTTPStringUtilities, 40);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_unk0, 0);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_mode, 8);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_flags, 9);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_escape, 10);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_quote, 11);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_delim, 12);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_space, 13);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_colon, 14);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_slash, 15);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_dot, 16);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_plus, 17);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_percent, 18);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_equal, 19);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_amp, 20);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_hash, 21);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_question, 22);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_at, 23);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_pCursor, 24);
OFFSET_ASSERT(nn::nex::HTTPStringUtilities, m_pLimit, 32);
