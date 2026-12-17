#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/HttpConnection.h"
#include "lib/nex/MatchmakeExtensionProtocolClient.h"
#include "lib/nex/RefCountedObject.h"
#include "lib/nex/Time.h"

namespace nn { namespace nex { 
/// Size 0x28.
struct Callback
{
    u8 m_unk0[8]; ///< 0x0
    s64 m_pObject; ///< 0x8
    s64 m_pFunction; ///< 0x10
    s64 m_adjust; ///< 0x18
    s64 m_userData; ///< 0x20
};
} }
SIZE_ASSERT(nn::nex::Callback, 40);
OFFSET_ASSERT(nn::nex::Callback, m_unk0, 0);
OFFSET_ASSERT(nn::nex::Callback, m_pObject, 8);
OFFSET_ASSERT(nn::nex::Callback, m_pFunction, 16);
OFFSET_ASSERT(nn::nex::Callback, m_adjust, 24);
OFFSET_ASSERT(nn::nex::Callback, m_userData, 32);

namespace nn { namespace nex { 
/// Size 0x8.
class CallbackRoot
{
public:
    s64 m_pVtable; ///< 0x0

    s64 Call();
};
} }
SIZE_ASSERT(nn::nex::CallbackRoot, 8);
OFFSET_ASSERT(nn::nex::CallbackRoot, m_pVtable, 0);

namespace nn { namespace nex { 
/// Size 0x2E0.
class CurlHttpConnection
{
public:
    class BufferPool;
    class FixedBufferPool;
    /// Size 0x20.
    class BufferPool
    {
    public:
        u8 m_unk0[8]; ///< 0x0
        s64 m_pBuffers; ///< 0x8
        s64 m_bufferCount; ///< 0x10
        s64 m_pFreeList; ///< 0x18

        s64 Add(void const*a0, unsigned long a1);
    };
    class FixedBufferPool
    {
    public:
        // layout unknown: no IDB struct
        ~FixedBufferPool();
    };
    s64 m_vtable; ///< 0x0
    s32 m_state; ///< 0x8
    s32 m_threadMode; ///< 0xC
    s64 m_pRequestData; ///< 0x10
    s64 m_pResponseData; ///< 0x18
    u8 m_isActive; ///< 0x20
    u8 m_unk21[55]; ///< 0x21
    s64 m_url; ///< 0x58
    u8 m_unk60[280]; ///< 0x60
    s64 m_userAgent; ///< 0x178
    s64 m_httpHeaders; ///< 0x180
    s32 m_resultCode; ///< 0x188
    u8 m_unk18c[4]; ///< 0x18C
    s64 m_pCurl; ///< 0x190
    s64 m_pThreadRoot; ///< 0x198
    s64 m_result; ///< 0x1A0
    s64 m_requestId; ///< 0x1A8
    s64 m_responseSize; ///< 0x1B0
    s64 m_criticalSection; ///< 0x1B8
    u8 m_unk1c0[64]; ///< 0x1C0
    u8 m_isRunning; ///< 0x200
    u8 m_isClosed; ///< 0x201
    u8 m_isWaiting; ///< 0x202
    u8 m_isStopped; ///< 0x203
    u8 m_isStopping; ///< 0x204
    u8 m_unk205[3]; ///< 0x205
    s64 m_contentLength; ///< 0x208
    u8 m_hasBody; ///< 0x210
    u8 m_unk211[7]; ///< 0x211
    s64 m_pSendQueue; ///< 0x218
    s64 m_pHttpPost; ///< 0x220
    s64 m_pHttpPostLast; ///< 0x228
    s64 m_pBufferPool; ///< 0x230
    s64 m_pBegin; ///< 0x238
    s64 m_pEnd; ///< 0x240
    s64 m_pBufferEnd; ///< 0x248
    s64 m_bufferSize; ///< 0x250
    s64 m_pDelegate; ///< 0x258
    u8 m_unk260[8]; ///< 0x260
    s64 m_pRecvBuffer; ///< 0x268
    s64 m_pRecvBufferEnd; ///< 0x270
    s64 m_recvLimit; ///< 0x278
    s64 m_recvOffset; ///< 0x280
    s64 m_sendOffset; ///< 0x288
    s64 m_sendSize; ///< 0x290
    s64 m_chunkSize; ///< 0x298
    u8 m_unk2a0[8]; ///< 0x2A0
    s64 m_pHeaderTable; ///< 0x2A8
    s64 m_pHeaderEnd; ///< 0x2B0
    s64 m_pHeaderCur; ///< 0x2B8
    s64 m_headerIndex; ///< 0x2C0
    s64 m_headerNextIndex; ///< 0x2C8
    s64 m_headerCount; ///< 0x2D0
    s64 m_headerCapacity; ///< 0x2D8

    s64 SetThreadIndex();
    s64 Update();
    static u64 WriteCallback(unsigned char *a1, long a1_, long a3, long a4);
    static u64 ReadCallback(unsigned char *a1, long a1_, long a3, long a4);
    s64 HeaderCallback(long a0, long a1, long a2);
    s64 SslContextCallback(nn::ssl::Context *a0);
    CurlHttpConnection();
    ~CurlHttpConnection();
    nn::nex::qResult Initialize(char const*a0, nn::nex::HttpConnection::Method a1);
    nn::nex::qResult AddPostData(char const*a0, char const*a1);
    nn::nex::qResult AddPostData(nn::nex::String const&a0);
    nn::nex::qResult AddHeaderField(char const*a0, char const*a1);
    s64 UseChunkedPost(unsigned long a0);
    s64 CompleteChunkedPost();
    s64 SetupCurlParameter();
    s64 SetSocketBuffers(int a0);
    s64 RunThread(void *a0);
    nn::nex::qResult ConnectAsync();
    nn::nex::qResult Cancel();
    s64 GetStatusCode(int *a0) const;
    nn::nex::qResult Read(unsigned char *a0, unsigned long *a1, unsigned long a2);
    nn::nex::qResult WritePostChunk(unsigned char *a0, unsigned long a1);
    s64 GetWritableSize() const;
    ReturnBuffer24 GetError() const;
    nn::nex::qResult IsReceivingHeaderCompleted() const;
    s64 IsFinished() const;
    s64 IsCompleteChunkedPost() const;
    nn::nex::qResult AddFormData(char const*a0, void const*a1, unsigned long a2);
    s64 GetResponseHeader(char const*a0, nn::nex::String *a1) const;
    static s64 IsSupported();
    void SetTransferBufferSize(unsigned long a0);
};
} }
SIZE_ASSERT(nn::nex::CurlHttpConnection, 736);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_vtable, 0);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_state, 8);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_threadMode, 12);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pRequestData, 16);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pResponseData, 24);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_isActive, 32);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_unk21, 33);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_url, 88);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_unk60, 96);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_userAgent, 376);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_httpHeaders, 384);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_resultCode, 392);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_unk18c, 396);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pCurl, 400);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pThreadRoot, 408);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_result, 416);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_requestId, 424);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_responseSize, 432);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_criticalSection, 440);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_unk1c0, 448);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_isRunning, 512);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_isClosed, 513);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_isWaiting, 514);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_isStopped, 515);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_isStopping, 516);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_unk205, 517);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_contentLength, 520);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_hasBody, 528);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_unk211, 529);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pSendQueue, 536);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pHttpPost, 544);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pHttpPostLast, 552);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pBufferPool, 560);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pBegin, 568);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pEnd, 576);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pBufferEnd, 584);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_bufferSize, 592);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pDelegate, 600);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_unk260, 608);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pRecvBuffer, 616);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pRecvBufferEnd, 624);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_recvLimit, 632);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_recvOffset, 640);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_sendOffset, 648);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_sendSize, 656);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_chunkSize, 664);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_unk2a0, 672);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pHeaderTable, 680);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pHeaderEnd, 688);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_pHeaderCur, 696);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_headerIndex, 704);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_headerNextIndex, 712);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_headerCount, 720);
OFFSET_ASSERT(nn::nex::CurlHttpConnection, m_headerCapacity, 728);
SIZE_ASSERT(nn::nex::CurlHttpConnection::BufferPool, 32);
OFFSET_ASSERT(nn::nex::CurlHttpConnection::BufferPool, m_unk0, 0);
OFFSET_ASSERT(nn::nex::CurlHttpConnection::BufferPool, m_pBuffers, 8);
OFFSET_ASSERT(nn::nex::CurlHttpConnection::BufferPool, m_bufferCount, 16);
OFFSET_ASSERT(nn::nex::CurlHttpConnection::BufferPool, m_pFreeList, 24);

namespace nn { namespace nex { 
/// Size 0x88.
struct MethodCallJob
{
    u8 m_unk0[104]; ///< 0x0
    s64 m_callback; ///< 0x68
    s64 m_thisOffset; ///< 0x70
    s64 m_object; ///< 0x78
    s32 m_arg; ///< 0x80
    u8 m_unk84[4]; ///< 0x84
};
} }
SIZE_ASSERT(nn::nex::MethodCallJob, 136);
OFFSET_ASSERT(nn::nex::MethodCallJob, m_unk0, 0);
OFFSET_ASSERT(nn::nex::MethodCallJob, m_callback, 104);
OFFSET_ASSERT(nn::nex::MethodCallJob, m_thisOffset, 112);
OFFSET_ASSERT(nn::nex::MethodCallJob, m_object, 120);
OFFSET_ASSERT(nn::nex::MethodCallJob, m_arg, 128);
OFFSET_ASSERT(nn::nex::MethodCallJob, m_unk84, 132);

namespace nn { namespace nex { 
class SecurityContext
{
public:
    // layout unknown: no IDB struct
    ~SecurityContext();
};
} }

namespace std { namespace __1 { namespace __tree_const_iterator_std { namespace __1 { namespace __value_type_unsignedlong_nn { namespace nex { namespace qList_nn { namespace nex { namespace SecurityContext___std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_unsignedlong_nn { namespace nex { namespace qList_nn { namespace nex { 
/// Size 0x8.
struct SecurityContext___void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_unsignedlong_nn::nex::qList_nn::nex::SecurityContext___void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_unsignedlong_nn::nex::qList_nn::nex::SecurityContext___std::__1::__tree_node_std::__1::__value_type_unsignedlong_nn::nex::qList_nn::nex::SecurityContext___void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_unsignedlong_nn::nex::qList_nn::nex::SecurityContext___std::__1::__tree_node_std::__1::__value_type_unsignedlong_nn::nex::qList_nn::nex::SecurityContext___void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace pair_const_nn { namespace nex { namespace Time_nn { namespace nex { 
/// Size 0x10.
struct Job_ptr_
{
    nn::nex::Time first; ///< 0x0
    nn::nex::Job *second; ///< 0x8
};
} } } } } }
SIZE_ASSERT(std::__1::pair_const_nn::nex::Time_nn::nex::Job_ptr_, 16);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::Time_nn::nex::Job_ptr_, first, 0);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::Time_nn::nex::Job_ptr_, second, 8);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace Time_nn { namespace nex { 
/// Size 0x30.
class Job_ptr__void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_nn::nex::Time_nn::nex::Job_ptr_ __value_; ///< 0x20
};
} } } } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::Time_nn::nex::Job_ptr__void_ptr_, 48);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::Time_nn::nex::Job_ptr__void_ptr_, __value_, 32);

namespace std { namespace __1 { namespace pair_const_unsignedlong_nn { namespace nex { namespace qList_nn { namespace nex { 
/// Size 0x20.
struct SecurityContext__
{
    u64 first; ///< 0x0
    nn::nex::qList<>second; ///< 0x8
};
} } } } } }
SIZE_ASSERT(std::__1::pair_const_unsignedlong_nn::nex::qList_nn::nex::SecurityContext__, 32);
OFFSET_ASSERT(std::__1::pair_const_unsignedlong_nn::nex::qList_nn::nex::SecurityContext__, first, 0);
OFFSET_ASSERT(std::__1::pair_const_unsignedlong_nn::nex::qList_nn::nex::SecurityContext__, second, 8);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_unsignedlong_nn { namespace nex { namespace qList_nn { namespace nex { 
/// Size 0x40.
class SecurityContext___void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_unsignedlong_nn::nex::qList_nn::nex::SecurityContext__ __value_; ///< 0x20
};
} } } } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_unsignedlong_nn::nex::qList_nn::nex::SecurityContext___void_ptr_, 64);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_unsignedlong_nn::nex::qList_nn::nex::SecurityContext___void_ptr_, __value_, 32);
