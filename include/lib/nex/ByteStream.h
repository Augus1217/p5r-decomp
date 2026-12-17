#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ByteStream
{
    s64 m_unk0;
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s64 m_unk18;
    ~ByteStream();
    ByteStream();
    ByteStream(nn_nex_Buffer*a0);
    void Clear();
    s64 SetLength(unsigned long a0);
    s64 AppendRaw(unsigned char const*a0, unsigned long a1);
    u64 ExtractRaw(unsigned char*a0, unsigned long a1);
    s64 Extract(nn_nex_Time*a0);
    void operator<<(nn_nex_Buffer const&a0);
    void operator<<(bool const&a0);
    void operator>>(bool&a0);
    s64 ReadBuffer(long a0);
    s64 ExtractDataStoreKey(void*a0);
    void ExtractCallBuffer(nn_nex_ProtocolCallContext*a0);
    static void OnResponseIgnored();
    s64 ExtractDataStoreSearchParam(void*a0);
    void ExtractDataStoreKeyList(void*a0);
};
} }
SIZE_ASSERT(nn_nex_ByteStream, 32);
OFFSET_ASSERT(nn_nex_ByteStream, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ByteStream, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ByteStream, m_unk9, 9);
OFFSET_ASSERT(nn_nex_ByteStream, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ByteStream, m_unk18, 24);

namespace nn { namespace nex { 
struct TimeValue
{
    u64 m_Value;
};
} }
SIZE_ASSERT(nn_nex_TimeValue, 8);
OFFSET_ASSERT(nn_nex_TimeValue, m_Value, 0);

namespace nn { namespace nex { namespace BufferWriter { s64 WriteUInt64(unsigned long*a0); } } }
