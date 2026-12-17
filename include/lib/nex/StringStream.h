#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct StringStream
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20;
    u8 m_unk21[255];
    u8 m_unk120;
    u8 m_unk121;
    u8 m_unk122[1];
    u8 m_unk123;
    u8 m_unk124[4];
    ~StringStream();
    s64 operator<<(char const*a0);
    s64 operator<<(unsigned long a0);
    StringStream();
    s64 GetLength() const;
    s64 Clear();
    u64 StreamNumber(unsigned char a0);
    u64 StreamNumber(unsigned int a0);
    s64 StreamNumber(int a0);
    s64 operator<<(void const*a0);
};
} }
SIZE_ASSERT(nn_nex_StringStream, 296);
OFFSET_ASSERT(nn_nex_StringStream, m_unk0, 0);
OFFSET_ASSERT(nn_nex_StringStream, m_unk8, 8);
OFFSET_ASSERT(nn_nex_StringStream, m_unk10, 16);
OFFSET_ASSERT(nn_nex_StringStream, m_unk18, 24);
OFFSET_ASSERT(nn_nex_StringStream, m_unk20, 32);
OFFSET_ASSERT(nn_nex_StringStream, m_unk21, 33);
OFFSET_ASSERT(nn_nex_StringStream, m_unk120, 288);
OFFSET_ASSERT(nn_nex_StringStream, m_unk121, 289);
OFFSET_ASSERT(nn_nex_StringStream, m_unk122, 290);
OFFSET_ASSERT(nn_nex_StringStream, m_unk123, 291);
OFFSET_ASSERT(nn_nex_StringStream, m_unk124, 292);
