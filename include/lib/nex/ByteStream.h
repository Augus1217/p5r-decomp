#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x20.
class ByteStream
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_isReady; ///< 0x8
    s8 m_isClosed; ///< 0x9
    u8 m_unka[6]; ///< 0xA
    s64 m_pBuffer; ///< 0x10
    s64 m_position; ///< 0x18

    ByteStream();
    ByteStream(nn::nex::Buffer *a0);
    ~ByteStream();
    void Clear();
    s64 SetLength(unsigned long a0);
    s64 AppendRaw(unsigned char const*a0, unsigned long a1);
    u64 ExtractRaw(unsigned char *a0, unsigned long a1);
    s64 Extract(nn::nex::Time *a0);
    void operator<<(nn::nex::Buffer const&a0);
    void operator<<(bool const&a0);
    void operator>>(bool &a0);
    s64 ReadBuffer(long a0);
    s64 ExtractDataStoreKey(void *a0);
    void ExtractCallBuffer(nn::nex::ProtocolCallContext *a0);
    static void OnResponseIgnored();
    s64 ExtractDataStoreSearchParam(void *a0);
    void ExtractDataStoreKeyList(void *a0);
};
} }
SIZE_ASSERT(nn::nex::ByteStream, 32);
OFFSET_ASSERT(nn::nex::ByteStream, m_vptr, 0);
OFFSET_ASSERT(nn::nex::ByteStream, m_isReady, 8);
OFFSET_ASSERT(nn::nex::ByteStream, m_isClosed, 9);
OFFSET_ASSERT(nn::nex::ByteStream, m_unka, 10);
OFFSET_ASSERT(nn::nex::ByteStream, m_pBuffer, 16);
OFFSET_ASSERT(nn::nex::ByteStream, m_position, 24);

namespace nn { namespace nex { 
/// Size 0x8.
struct TimeValue
{
    u64 m_Value; ///< 0x0
};
} }
SIZE_ASSERT(nn::nex::TimeValue, 8);
OFFSET_ASSERT(nn::nex::TimeValue, m_Value, 0);

namespace nn { namespace nex { namespace BufferWriter { s64 WriteUInt64(unsigned long *a0); } } }
