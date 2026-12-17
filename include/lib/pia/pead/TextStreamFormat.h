#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
template <class T0>
struct BufferedSafeStringBase
{
    s64 m_unk0;
    s64 m_unk8;
    s32 m_unk10;
    u8 m_unk14[4];
};
}
SIZE_ASSERT(pead_BufferedSafeStringBase, 24);
OFFSET_ASSERT(pead_BufferedSafeStringBase, m_unk0, 0);
OFFSET_ASSERT(pead_BufferedSafeStringBase, m_unk8, 8);
OFFSET_ASSERT(pead_BufferedSafeStringBase, m_unk10, 16);
OFFSET_ASSERT(pead_BufferedSafeStringBase, m_unk14, 20);

namespace pead { 
struct FixedSafeString
{
    u8 m_unk0[8];
    s64 m_unk8;
    s32 m_unk10;
    u8 m_unk14[4];
};
}
SIZE_ASSERT(pead_FixedSafeString, 24);
OFFSET_ASSERT(pead_FixedSafeString, m_unk0, 0);
OFFSET_ASSERT(pead_FixedSafeString, m_unk8, 8);
OFFSET_ASSERT(pead_FixedSafeString, m_unk10, 16);
OFFSET_ASSERT(pead_FixedSafeString, m_unk14, 20);

namespace pead { 
template <class T0>
struct SafeStringBase
{
    s64 m_unk0;
    s64 m_unk8;
};
}
SIZE_ASSERT(pead_SafeStringBase, 16);
OFFSET_ASSERT(pead_SafeStringBase, m_unk0, 0);
OFFSET_ASSERT(pead_SafeStringBase, m_unk8, 8);

namespace pead { 
struct StreamSrc
{
    s64 m_unk0;
};
}
SIZE_ASSERT(pead_StreamSrc, 8);
OFFSET_ASSERT(pead_StreamSrc, m_unk0, 0);

namespace pead { 
struct StringUtil
{
    // layout unknown: no IDB struct
    static s64 InitStaticStrings();
    s64 vsnprintf(char*a0, unsigned long a1, char const*a2, std___va_list a3);
};
}

namespace pead { 
struct TextStreamFormat
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s32 m_unk18;
    u8 m_unk1c[4];
    s64 readU8(pead_StreamSrc*a0, pead_Endian_Types a1);
    s64 readU16(pead_StreamSrc*a0, pead_Endian_Types a1);
    s64 readU32(pead_StreamSrc*a0, pead_Endian_Types a1);
    s64 readU64(pead_StreamSrc*a0, pead_Endian_Types a1);
    s64 readS8(pead_StreamSrc*a0, pead_Endian_Types a1);
    s64 readS16(pead_StreamSrc*a0, pead_Endian_Types a1);
    s64 readS32(pead_StreamSrc*a0, pead_Endian_Types a1);
    s64 readS64(pead_StreamSrc*a0, pead_Endian_Types a1);
    s64 readF32(pead_StreamSrc*a0, pead_Endian_Types a1);
    s64 readBit(pead_StreamSrc*a0, void*a1, unsigned int a2);
    s64 readString(pead_StreamSrc*a0, pead::BufferedSafeStringBase<char>*a1, unsigned int a2);
    s64 readMemBlock(pead_StreamSrc*a0, void*a1, unsigned int a2);
    s64 writeU8(pead_StreamSrc*a0, pead_Endian_Types a1, unsigned char a2);
    s64 writeU16(pead_StreamSrc*a0, pead_Endian_Types a1, unsigned short a2);
    s64 writeU32(pead_StreamSrc*a0, pead_Endian_Types a1, unsigned int a2);
    s64 writeU64(pead_StreamSrc*a0, pead_Endian_Types a1, unsigned long a2);
    s64 writeS8(pead_StreamSrc*a0, pead_Endian_Types a1, signed char a2);
    s64 writeS16(pead_StreamSrc*a0, pead_Endian_Types a1, short a2);
    s64 writeS32(pead_StreamSrc*a0, pead_Endian_Types a1, int a2);
    s64 writeS64(pead_StreamSrc*a0, pead_Endian_Types a1, long a2);
    s64 writeF32(pead_StreamSrc*a0, pead_Endian_Types a1, float a2);
    s64 writeBit(pead_StreamSrc*a0, void const*a1, unsigned int a2);
    s64 writeString(pead_StreamSrc*a0, pead::SafeStringBase<char> const&a1, unsigned int a2);
    s64 writeMemBlock(pead_StreamSrc*a0, void const*a1, unsigned int a2);
    s64 writeDecorationText(pead_StreamSrc*a0, pead::SafeStringBase<char> const&a1);
    s64 ReadByte(long a0);
    s64 skip(pead_StreamSrc*a0, unsigned int a1);
    s64 flush(pead_StreamSrc*a0);
    s64 rewind(pead_StreamSrc*a0);
    ~TextStreamFormat();
    static s64 InitStaticObject();
    static s64 ParseU64(unsigned long*value, pead_StreamSrc*src, int base);
    s64 ParseS64(pead_StreamSrc*a0, int a1);
    static s64 ParseU32(unsigned int*value, pead_StreamSrc*src, int base);
    static s64 ParseS32(int*value, pead_StreamSrc*src, int base);
    static s64 ParseU16(unsigned short*value, pead_StreamSrc*src, int base);
    static s64 ParseS16(short*value, pead_StreamSrc*src, int base);
    static s64 ParseU8(unsigned char*value, pead_StreamSrc*src, int base);
    static s64 ParseS8(signed char*value, pead_StreamSrc*src, int base);
    TextStreamFormat();
    s64 getNextData_(pead_StreamSrc*a0);
    static s64 InitStaticBuffer();
};
}
SIZE_ASSERT(pead_TextStreamFormat, 32);
OFFSET_ASSERT(pead_TextStreamFormat, m_unk0, 0);
OFFSET_ASSERT(pead_TextStreamFormat, m_unk8, 8);
OFFSET_ASSERT(pead_TextStreamFormat, m_unk10, 16);
OFFSET_ASSERT(pead_TextStreamFormat, m_unk18, 24);
OFFSET_ASSERT(pead_TextStreamFormat, m_unk1c, 28);

namespace pead { 
struct WriteStream
{
    u8 m_unk0[8];
    s64 m_unk8;
    s64 m_unk10;
    s64 writeDecorationText(pead::SafeStringBase<char> const&a0);
};
}
SIZE_ASSERT(pead_WriteStream, 24);
OFFSET_ASSERT(pead_WriteStream, m_unk0, 0);
OFFSET_ASSERT(pead_WriteStream, m_unk8, 8);
OFFSET_ASSERT(pead_WriteStream, m_unk10, 16);
