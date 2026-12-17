#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x28.
class String
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_localBuffer; ///< 0x8
    u8 m_localBufferSecond; ///< 0x9
    u8 m_localBufferThird; ///< 0xA
    u8 m_localBufferFourth; ///< 0xB
    u8 m_localBufferFifth; ///< 0xC
    u8 m_localBufferSixth; ///< 0xD
    u8 m_localBufferSeventh; ///< 0xE
    u8 m_localBufferEighth; ///< 0xF
    u8 m_localBufferNinth; ///< 0x10
    u8 m_localBufferTenth; ///< 0x11
    u8 m_localBufferEleventh; ///< 0x12
    u8 m_localBufferTwelfth; ///< 0x13
    u8 m_localBufferThirteenth; ///< 0x14
    u8 m_localBufferFourteenth; ///< 0x15
    u8 m_localBufferFifteenth; ///< 0x16
    u8 m_localBufferLast; ///< 0x17
    s64 m_pBuffer; ///< 0x18
    s64 m_bufferSize; ///< 0x20

    ~String();
    u64 Format(char const*a0, ...);
    s64 CreateCopy(char **a0) const;
    s64 ReleaseCopy(char *a0);
    s64 operator=(nn::nex::String const&a0);
    void operator=(char const*a0);
    u64 DeleteContent();
    static u64 IsEqual(char const*a0, char const*a1);
    s64 operator<(nn::nex::String const&a0) const;
    s64 operator+=(nn::nex::String const&a0);
    ReturnBuffer24 Truncate(unsigned long a0) const;
    s64 GetLength() const;
    u64 Reserve(unsigned long a0);
    void SetStringToPreReservedBuffer(char const*a0);
    s64 FindSubstringCase(char const*a0, int a1) const;
    s64 FindSubstringNoCase(char const*a0) const;
    s64 ToUInt64() const;
    String(char const*a0, long a3, char const*a4, long a5);
    void Swap(nn::nex::String &a0);
};
} }
SIZE_ASSERT(nn::nex::String, 40);
OFFSET_ASSERT(nn::nex::String, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::String, m_localBuffer, 8);
OFFSET_ASSERT(nn::nex::String, m_localBufferSecond, 9);
OFFSET_ASSERT(nn::nex::String, m_localBufferThird, 10);
OFFSET_ASSERT(nn::nex::String, m_localBufferFourth, 11);
OFFSET_ASSERT(nn::nex::String, m_localBufferFifth, 12);
OFFSET_ASSERT(nn::nex::String, m_localBufferSixth, 13);
OFFSET_ASSERT(nn::nex::String, m_localBufferSeventh, 14);
OFFSET_ASSERT(nn::nex::String, m_localBufferEighth, 15);
OFFSET_ASSERT(nn::nex::String, m_localBufferNinth, 16);
OFFSET_ASSERT(nn::nex::String, m_localBufferTenth, 17);
OFFSET_ASSERT(nn::nex::String, m_localBufferEleventh, 18);
OFFSET_ASSERT(nn::nex::String, m_localBufferTwelfth, 19);
OFFSET_ASSERT(nn::nex::String, m_localBufferThirteenth, 20);
OFFSET_ASSERT(nn::nex::String, m_localBufferFourteenth, 21);
OFFSET_ASSERT(nn::nex::String, m_localBufferFifteenth, 22);
OFFSET_ASSERT(nn::nex::String, m_localBufferLast, 23);
OFFSET_ASSERT(nn::nex::String, m_pBuffer, 24);
OFFSET_ASSERT(nn::nex::String, m_bufferSize, 32);

namespace nn { namespace nex { 
/// Size 0x8.
class StringConversion
{
public:
    u8 m_isInitialized; ///< 0x0
    u8 m_mode; ///< 0x1
    u8 m_isWide; ///< 0x2
    u8 m_unk3[5]; ///< 0x3

    u64 GetNeedWideCharBufferSize(char const*a0);
    u64 ByteArrayToBase64(unsigned char const*a0, unsigned long a1, char *a2, unsigned long *a3);
    s64 StringToHex(char const*a0, unsigned char *a1, unsigned long a2);
    s64 HexToString(unsigned char const*a0, char *a1, unsigned long a2);
};
} }
SIZE_ASSERT(nn::nex::StringConversion, 8);
OFFSET_ASSERT(nn::nex::StringConversion, m_isInitialized, 0);
OFFSET_ASSERT(nn::nex::StringConversion, m_mode, 1);
OFFSET_ASSERT(nn::nex::StringConversion, m_isWide, 2);
OFFSET_ASSERT(nn::nex::StringConversion, m_unk3, 3);

/// Size 0x68.
struct sub_1316C70_ret_t
{
    u8 unk0[103]; ///< 0x0
    u8 dirty; ///< 0x67
};
SIZE_ASSERT(sub_1316C70_ret_t, 104);
OFFSET_ASSERT(sub_1316C70_ret_t, unk0, 0);
OFFSET_ASSERT(sub_1316C70_ret_t, dirty, 103);

namespace nn { namespace nex { char *StringCopyN(char *a0, unsigned long a1); } }
