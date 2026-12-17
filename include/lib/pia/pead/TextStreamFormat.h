#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
/// Size 0x18.
template <class T0>
struct BufferedSafeStringBase
{
    s64 m_vtable; ///< 0x0
    s64 m_buffer; ///< 0x8
    s32 m_capacity; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
};
}
SIZE_ASSERT(pead::BufferedSafeStringBase<>, 24);
OFFSET_ASSERT(pead::BufferedSafeStringBase<>, m_vtable, 0);
OFFSET_ASSERT(pead::BufferedSafeStringBase<>, m_buffer, 8);
OFFSET_ASSERT(pead::BufferedSafeStringBase<>, m_capacity, 16);
OFFSET_ASSERT(pead::BufferedSafeStringBase<>, m_unk14, 20);

namespace pead { 
/// Size 0x18.
struct FixedSafeString
{
    u8 m_unk0[8]; ///< 0x0
    s64 m_buffer; ///< 0x8
    s32 m_capacity; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
};
}
SIZE_ASSERT(pead::FixedSafeString, 24);
OFFSET_ASSERT(pead::FixedSafeString, m_unk0, 0);
OFFSET_ASSERT(pead::FixedSafeString, m_buffer, 8);
OFFSET_ASSERT(pead::FixedSafeString, m_capacity, 16);
OFFSET_ASSERT(pead::FixedSafeString, m_unk14, 20);

namespace pead { 
/// Size 0x10.
template <class T0>
struct SafeStringBase
{
    s64 m_vtable; ///< 0x0
    s64 m_buffer; ///< 0x8
};
}
SIZE_ASSERT(pead::SafeStringBase<>, 16);
OFFSET_ASSERT(pead::SafeStringBase<>, m_vtable, 0);
OFFSET_ASSERT(pead::SafeStringBase<>, m_buffer, 8);

namespace pead { 
/// Size 0x8.
struct StreamSrc
{
    s64 m_vtable; ///< 0x0
};
}
SIZE_ASSERT(pead::StreamSrc, 8);
OFFSET_ASSERT(pead::StreamSrc, m_vtable, 0);

namespace pead { 
class StringUtil
{
public:
    // layout unknown: no IDB struct
    static s64 InitStaticStrings();
    s64 vsnprintf(char *a0, unsigned long a1, char const*a2, std::__va_list a3);
};
}

namespace pead { 
/// Size 0x20.
class TextStreamFormat
{
public:
    s64 m_vtable; ///< 0x0
    s64 m_string; ///< 0x8
    s64 m_buffer; ///< 0x10
    s32 m_capacity; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    ~TextStreamFormat();
    static s64 InitStaticObject();
    static s64 ParseU64(unsigned long *value, pead::StreamSrc *src, int base);
    s64 ParseS64(pead::StreamSrc *a0, int a1);
    static s64 ParseU32(unsigned int *value, pead::StreamSrc *src, int base);
    static s64 ParseS32(int *value, pead::StreamSrc *src, int base);
    static s64 ParseU16(unsigned short *value, pead::StreamSrc *src, int base);
    static s64 ParseS16(short *value, pead::StreamSrc *src, int base);
    static s64 ParseU8(unsigned char *value, pead::StreamSrc *src, int base);
    static s64 ParseS8(signed char *value, pead::StreamSrc *src, int base);
    TextStreamFormat();
    s64 readU8(pead::StreamSrc *a0, pead::Endian::Types a1);
    s64 getNextData_(pead::StreamSrc *a0);
    s64 readU16(pead::StreamSrc *a0, pead::Endian::Types a1);
    s64 readU32(pead::StreamSrc *a0, pead::Endian::Types a1);
    s64 readU64(pead::StreamSrc *a0, pead::Endian::Types a1);
    s64 readS8(pead::StreamSrc *a0, pead::Endian::Types a1);
    s64 readS16(pead::StreamSrc *a0, pead::Endian::Types a1);
    s64 readS32(pead::StreamSrc *a0, pead::Endian::Types a1);
    s64 readS64(pead::StreamSrc *a0, pead::Endian::Types a1);
    s64 readF32(pead::StreamSrc *a0, pead::Endian::Types a1);
    s64 readString(pead::StreamSrc *a0, pead::BufferedSafeStringBase<char>*a1, unsigned int a2);
    s64 readBit(pead::StreamSrc *a0, void *a1, unsigned int a2);
    s64 readMemBlock(pead::StreamSrc *a0, void *a1, unsigned int a2);
    s64 writeU8(pead::StreamSrc *a0, pead::Endian::Types a1, unsigned char a2);
    s64 writeU16(pead::StreamSrc *a0, pead::Endian::Types a1, unsigned short a2);
    s64 writeU32(pead::StreamSrc *a0, pead::Endian::Types a1, unsigned int a2);
    s64 writeU64(pead::StreamSrc *a0, pead::Endian::Types a1, unsigned long a2);
    s64 writeS8(pead::StreamSrc *a0, pead::Endian::Types a1, signed char a2);
    s64 writeS16(pead::StreamSrc *a0, pead::Endian::Types a1, short a2);
    s64 writeS32(pead::StreamSrc *a0, pead::Endian::Types a1, int a2);
    s64 writeS64(pead::StreamSrc *a0, pead::Endian::Types a1, long a2);
    s64 writeF32(pead::StreamSrc *a0, pead::Endian::Types a1, float a2);
    s64 writeBit(pead::StreamSrc *a0, void const*a1, unsigned int a2);
    s64 writeString(pead::StreamSrc *a0, pead::SafeStringBase<char> const&a1, unsigned int a2);
    s64 writeMemBlock(pead::StreamSrc *a0, void const*a1, unsigned int a2);
    s64 writeDecorationText(pead::StreamSrc *a0, pead::SafeStringBase<char> const&a1);
    s64 ReadByte(long a0);
    s64 skip(pead::StreamSrc *a0, unsigned int a1);
    s64 rewind(pead::StreamSrc *a0);
    s64 flush(pead::StreamSrc *a0);
    static s64 InitStaticBuffer();
};
}
SIZE_ASSERT(pead::TextStreamFormat, 32);
OFFSET_ASSERT(pead::TextStreamFormat, m_vtable, 0);
OFFSET_ASSERT(pead::TextStreamFormat, m_string, 8);
OFFSET_ASSERT(pead::TextStreamFormat, m_buffer, 16);
OFFSET_ASSERT(pead::TextStreamFormat, m_capacity, 24);
OFFSET_ASSERT(pead::TextStreamFormat, m_unk1c, 28);

namespace pead { 
/// Size 0x18.
class WriteStream
{
public:
    u8 m_unk0[8]; ///< 0x0
    s64 m_pStream; ///< 0x8
    s64 m_pString; ///< 0x10

    s64 writeDecorationText(pead::SafeStringBase<char> const&a0);
};
}
SIZE_ASSERT(pead::WriteStream, 24);
OFFSET_ASSERT(pead::WriteStream, m_unk0, 0);
OFFSET_ASSERT(pead::WriteStream, m_pStream, 8);
OFFSET_ASSERT(pead::WriteStream, m_pString, 16);
