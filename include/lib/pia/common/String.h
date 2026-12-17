#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x20.
class String
{
public:
    enum EncodingType : u32
    {
    };
    s64 m_pVtable; ///< 0x0
    s64 m_pBuffer; ///< 0x8
    s32 m_flags; ///< 0x10
    s32 m_length; ///< 0x14
    s32 m_isShared; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    s64 GetSerializedSize();
    nn::pia::Result Serialize(unsigned int *a0, long a1, unsigned int *a2, unsigned int a3);
    nn::pia::Result Deserialize(unsigned int *a0, unsigned int *a1, unsigned int a2);
    static void Noop();
    s64 GetCapacity();
    String(char const*a0);
    nn::pia::Result SetString(void const*a0, unsigned int a1, nn::pia::common::String::EncodingType a2);
    String(unsigned short *str);
    s64 GetBuffer() const;
    s64 GetBytes() const;
    s64 GetCharArray() const;
    nn::pia::Result Copy(nn::pia::common::String const&a0);
    s64 GetStringLength() const;
    void Clear();
    s64 GetEncodingType() const;
    s64 FormatV(char const*a0, std::__va_list a1);
    s64 Format(char const*a0, ...);
    void Trace(unsigned long a0) const;
    ~String();
    nn::pia::Result Serialize(unsigned char *buffer, unsigned int *size, unsigned int capacity);
    nn::pia::Result Deserialize(unsigned char const*buffer, unsigned int size);
};
} } }
SIZE_ASSERT(nn::pia::common::String, 32);
OFFSET_ASSERT(nn::pia::common::String, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::common::String, m_pBuffer, 8);
OFFSET_ASSERT(nn::pia::common::String, m_flags, 16);
OFFSET_ASSERT(nn::pia::common::String, m_length, 20);
OFFSET_ASSERT(nn::pia::common::String, m_isShared, 24);
OFFSET_ASSERT(nn::pia::common::String, m_unk1c, 28);

namespace nn { namespace pia { namespace common { s64 CountUtf8Chars(unsigned int a0); } } }
