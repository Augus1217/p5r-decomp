#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0xA0.
class DataStorePostHttpEventListener
{
public:
    s64 m_vptr; ///< 0x0
    s32 m_httpVersion; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pRequestHeaders; ///< 0x10
    s64 m_pResponseHeaders; ///< 0x18
    s64 m_pCookies; ///< 0x20
    s32 m_statusCode; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C
    s64 m_userData; ///< 0x30
    s64 m_pRequestBody; ///< 0x38
    s64 m_pResponseBody; ///< 0x40
    s64 m_pBuffer; ///< 0x48
    s64 m_readOffset; ///< 0x50
    s64 m_pStream; ///< 0x58
    s64 m_writeOffset; ///< 0x60
    s64 m_pBufferBegin; ///< 0x68
    s64 m_pBufferEnd; ///< 0x70
    u8 m_unk78[8]; ///< 0x78
    s64 m_pChunkBegin; ///< 0x80
    s64 m_pChunkEnd; ///< 0x88
    u8 m_unk90[8]; ///< 0x90
    u8 m_isFinished; ///< 0x98
    u8 m_unk99[7]; ///< 0x99

    ~DataStorePostHttpEventListener();
    s64 PrepareRequest(nn::nex::HttpConnection *a0);
    s64 PostChunkedBuffer(nn::nex::HttpConnection *a0, unsigned char *a1, unsigned long a2, bool *a3);
};
} }
SIZE_ASSERT(nn::nex::DataStorePostHttpEventListener, 160);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_vptr, 0);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_httpVersion, 8);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_unkc, 12);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_pRequestHeaders, 16);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_pResponseHeaders, 24);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_pCookies, 32);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_statusCode, 40);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_unk2c, 44);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_userData, 48);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_pRequestBody, 56);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_pResponseBody, 64);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_pBuffer, 72);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_readOffset, 80);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_pStream, 88);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_writeOffset, 96);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_pBufferBegin, 104);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_pBufferEnd, 112);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_unk78, 120);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_pChunkBegin, 128);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_pChunkEnd, 136);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_unk90, 144);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_isFinished, 152);
OFFSET_ASSERT(nn::nex::DataStorePostHttpEventListener, m_unk99, 153);
