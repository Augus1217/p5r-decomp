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
    s16 m_tag; ///< 0x1C
    s16 m_checksum; ///< 0x1E

    s64 GetSerializedSize();
    nn::pia::Result Serialize(u32 *a0, s64 a1, u32 *a2, u32 a3);
    nn::pia::Result Deserialize(u32 *a0, u32 *a1, u32 a2);
    static void Noop();
    s64 GetCapacity();
    String(char const*a0);
    nn::pia::Result SetString(void const*a0, u32 a1, nn::pia::common::String::EncodingType a2);
    String(u16 *str);
    s64 GetBuffer() const;
    s32 GetBytes() const;
    s64 GetCharArray() const;
    nn::pia::Result Copy(nn::pia::common::String const&a0);
    s32 GetStringLength() const;
    void Clear();
    s32 GetEncodingType() const;
    s64 FormatV(char const*a0, std::__va_list a1);
    s64 Format(char const*a0, ...);
    void Trace(u64 a0) const;
    ~String();
    nn::pia::Result Serialize(u8 *buffer, u32 *size, u32 capacity);
    nn::pia::Result Deserialize(u8 const*buffer, u32 size);
};
} } }
SIZE_ASSERT(nn::pia::common::String, 32);
OFFSET_ASSERT(nn::pia::common::String, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::common::String, m_pBuffer, 8);
OFFSET_ASSERT(nn::pia::common::String, m_flags, 16);
OFFSET_ASSERT(nn::pia::common::String, m_length, 20);
OFFSET_ASSERT(nn::pia::common::String, m_isShared, 24);
OFFSET_ASSERT(nn::pia::common::String, m_tag, 28);
OFFSET_ASSERT(nn::pia::common::String, m_checksum, 30);

namespace nn { namespace pia { namespace common { s64 CountUtf8Chars(u32 a0); } } }
