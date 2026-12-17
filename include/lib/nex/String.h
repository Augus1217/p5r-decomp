#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct String
{
    s64 m_unk0;
    u8 m_unk8;
    u8 m_unk9;
    u8 m_unka;
    u8 m_unkb;
    u8 m_unkc;
    u8 m_unkd;
    u8 m_unke;
    u8 m_unkf;
    u8 m_unk10;
    u8 m_unk11;
    u8 m_unk12;
    u8 m_unk13;
    u8 m_unk14;
    u8 m_unk15;
    u8 m_unk16;
    u8 m_unk17;
    s64 m_unk18;
    s64 m_unk20;
    ~String();
    u64 Format(char const*a0, ...);
    s64 CreateCopy(char**a0) const;
    s64 ReleaseCopy(char*a0);
    s64 operator=(nn_nex_String const&a0);
    void operator=(char const*a0);
    u64 DeleteContent();
    static u64 IsEqual(char const*a0, char const*a1);
    s64 operator<(nn_nex_String const&a0) const;
    s64 operator+=(nn_nex_String const&a0);
    ReturnBuffer24 Truncate(unsigned long a0) const;
    s64 GetLength() const;
    u64 Reserve(unsigned long a0);
    void SetStringToPreReservedBuffer(char const*a0);
    s64 FindSubstringCase(char const*a0, int a1) const;
    s64 FindSubstringNoCase(char const*a0) const;
    s64 ToUInt64() const;
    String(char const*a0, long a3, char const*a4, long a5);
    void Swap(nn_nex_String&a0);
};
} }
SIZE_ASSERT(nn_nex_String, 40);
OFFSET_ASSERT(nn_nex_String, m_unk0, 0);
OFFSET_ASSERT(nn_nex_String, m_unk8, 8);
OFFSET_ASSERT(nn_nex_String, m_unk9, 9);
OFFSET_ASSERT(nn_nex_String, m_unka, 10);
OFFSET_ASSERT(nn_nex_String, m_unkb, 11);
OFFSET_ASSERT(nn_nex_String, m_unkc, 12);
OFFSET_ASSERT(nn_nex_String, m_unkd, 13);
OFFSET_ASSERT(nn_nex_String, m_unke, 14);
OFFSET_ASSERT(nn_nex_String, m_unkf, 15);
OFFSET_ASSERT(nn_nex_String, m_unk10, 16);
OFFSET_ASSERT(nn_nex_String, m_unk11, 17);
OFFSET_ASSERT(nn_nex_String, m_unk12, 18);
OFFSET_ASSERT(nn_nex_String, m_unk13, 19);
OFFSET_ASSERT(nn_nex_String, m_unk14, 20);
OFFSET_ASSERT(nn_nex_String, m_unk15, 21);
OFFSET_ASSERT(nn_nex_String, m_unk16, 22);
OFFSET_ASSERT(nn_nex_String, m_unk17, 23);
OFFSET_ASSERT(nn_nex_String, m_unk18, 24);
OFFSET_ASSERT(nn_nex_String, m_unk20, 32);

namespace nn { namespace nex { 
struct StringConversion
{
    u8 m_unk0;
    u8 m_unk1;
    u8 m_unk2;
    u8 m_unk3[5];
    u64 GetNeedWideCharBufferSize(char const*a0);
    u64 ByteArrayToBase64(unsigned char const*a0, unsigned long a1, char*a2, unsigned long*a3);
    s64 StringToHex(char const*a0, unsigned char*a1, unsigned long a2);
    s64 HexToString(unsigned char const*a0, char*a1, unsigned long a2);
};
} }
SIZE_ASSERT(nn_nex_StringConversion, 8);
OFFSET_ASSERT(nn_nex_StringConversion, m_unk0, 0);
OFFSET_ASSERT(nn_nex_StringConversion, m_unk1, 1);
OFFSET_ASSERT(nn_nex_StringConversion, m_unk2, 2);
OFFSET_ASSERT(nn_nex_StringConversion, m_unk3, 3);

struct sub_1316C70_ret_t
{
    u8 unk0[103];
    u8 dirty;
};
SIZE_ASSERT(sub_1316C70_ret_t, 104);
OFFSET_ASSERT(sub_1316C70_ret_t, unk0, 0);
OFFSET_ASSERT(sub_1316C70_ret_t, dirty, 103);

namespace nn { namespace nex { char *StringCopyN(char*a0, unsigned long a1); } }
