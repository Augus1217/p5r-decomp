#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct String
{
    enum EncodingType : u32
    {
    };
    typedef EncodingType nn_pia_common_String_EncodingType;
    s64 m_unk0;
    s64 m_unk8;
    s32 m_unk10;
    s32 m_unk14;
    s32 m_unk18;
    u8 m_unk1c[4];
    ~String();
    nn_pia_Result Copy(nn_pia_common_String const&a0);
    void Clear();
    void Trace(unsigned long a0) const;
    nn_pia_Result SetString(void const*a0, unsigned int a1, nn_pia_common_String_EncodingType a2);
    s64 GetSerializedSize();
    nn_pia_Result Serialize(unsigned int*a0, long a1, unsigned int*a2, unsigned int a3);
    nn_pia_Result Deserialize(unsigned int*a0, unsigned int*a1, unsigned int a2);
    static void Noop();
    s64 GetCapacity();
    String(char const*a0);
    String(unsigned short*str);
    s64 GetBuffer() const;
    s64 GetBytes() const;
    s64 GetCharArray() const;
    s64 GetStringLength() const;
    s64 GetEncodingType() const;
    s64 FormatV(char const*a0, std___va_list a1);
    s64 Format(char const*a0, ...);
    nn_pia_Result Serialize(unsigned char*buffer, unsigned int*size, unsigned int capacity);
    nn_pia_Result Deserialize(unsigned char const*buffer, unsigned int size);
};
} } }
typedef nn::pia::common::String::EncodingType nn_pia_common_String_EncodingType;
SIZE_ASSERT(nn_pia_common_String, 32);
OFFSET_ASSERT(nn_pia_common_String, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_String, m_unk8, 8);
OFFSET_ASSERT(nn_pia_common_String, m_unk10, 16);
OFFSET_ASSERT(nn_pia_common_String, m_unk14, 20);
OFFSET_ASSERT(nn_pia_common_String, m_unk18, 24);
OFFSET_ASSERT(nn_pia_common_String, m_unk1c, 28);

namespace nn { namespace pia { namespace common { s64 CountUtf8Chars(unsigned int a0); } } }
