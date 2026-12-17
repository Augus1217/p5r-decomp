#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/HttpConnection.h"

namespace nn { namespace nex { 
struct Callback
{
    u8 m_unk0[8];
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
};
} }
SIZE_ASSERT(nn_nex_Callback, 40);
OFFSET_ASSERT(nn_nex_Callback, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Callback, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Callback, m_unk10, 16);
OFFSET_ASSERT(nn_nex_Callback, m_unk18, 24);
OFFSET_ASSERT(nn_nex_Callback, m_unk20, 32);

namespace nn { namespace nex { 
struct CallbackRoot
{
    s64 m_unk0;
    s64 Call();
};
} }
SIZE_ASSERT(nn_nex_CallbackRoot, 8);
OFFSET_ASSERT(nn_nex_CallbackRoot, m_unk0, 0);

namespace nn { namespace nex { 
struct CurlHttpConnection
{
    struct BufferPool;
    typedef BufferPool nn_nex_CurlHttpConnection_BufferPool;
    struct FixedBufferPool;
    typedef FixedBufferPool nn_nex_CurlHttpConnection_FixedBufferPool;
    struct BufferPool
    {
        u8 m_unk0[8];
        s64 m_unk8;
        s64 m_unk10;
        s64 m_unk18;
        s64 Add(void const*a0, unsigned long a1);
    };
    struct FixedBufferPool
    {
        // layout unknown: no IDB struct
        ~FixedBufferPool();
    };
    s64 m_unk0;
    s32 m_unk8;
    s32 m_unkc;
    u8 m_unk10[16];
    u8 m_unk20;
    u8 m_unk21[55];
    s64 m_unk58;
    u8 m_unk60[280];
    s64 m_unk178;
    s64 m_unk180;
    s32 m_unk188;
    u8 m_unk18c[4];
    s64 m_unk190;
    s64 m_unk198;
    s64 m_unk1a0;
    s64 m_unk1a8;
    s64 m_unk1b0;
    s64 m_unk1b8;
    u8 m_unk1c0[64];
    u8 m_unk200;
    u8 m_unk201;
    u8 m_unk202;
    u8 m_unk203;
    u8 m_unk204;
    u8 m_unk205[3];
    s64 m_unk208;
    u8 m_unk210;
    u8 m_unk211[7];
    s64 m_unk218;
    s64 m_unk220;
    u8 m_unk228[16];
    s64 m_unk238;
    s64 m_unk240;
    u8 m_unk248[8];
    s64 m_unk250;
    s64 m_unk258;
    u8 m_unk260[8];
    s64 m_unk268;
    s64 m_unk270;
    u8 m_unk278[48];
    s64 m_unk2a8;
    s64 m_unk2b0;
    u8 m_unk2b8[8];
    s64 m_unk2c0;
    s64 m_unk2c8;
    s64 m_unk2d0;
    s64 m_unk2d8;
    ~CurlHttpConnection();
    nn_nex_qResult Initialize(char const*a0, nn_nex_HttpConnection_Method a1);
    nn_nex_qResult AddHeaderField(char const*a0, char const*a1);
    nn_nex_qResult AddPostData(char const*a0, char const*a1);
    nn_nex_qResult AddPostData(nn_nex_String const&a0);
    s64 UseChunkedPost(unsigned long a0);
    s64 CompleteChunkedPost();
    s64 IsCompleteChunkedPost() const;
    nn_nex_qResult ConnectAsync();
    nn_nex_qResult Cancel();
    s64 GetStatusCode(int*a0) const;
    nn_nex_qResult Read(unsigned char*a0, unsigned long*a1, unsigned long a2);
    nn_nex_qResult WritePostChunk(unsigned char*a0, unsigned long a1);
    s64 GetWritableSize() const;
    ReturnBuffer24 GetError() const;
    nn_nex_qResult IsReceivingHeaderCompleted() const;
    s64 IsFinished() const;
    nn_nex_qResult AddFormData(char const*a0, void const*a1, unsigned long a2);
    s64 GetResponseHeader(char const*a0, nn_nex_String*a1) const;
    static s64 IsSupported();
    void SetTransferBufferSize(unsigned long a0);
    s64 SetThreadIndex();
    s64 Update();
    static u64 WriteCallback(unsigned char*a1, long a1_, long a3, long a4);
    static u64 ReadCallback(unsigned char*a1, long a1_, long a3, long a4);
    s64 HeaderCallback(long a0, long a1, long a2);
    s64 SslContextCallback(nn_ssl_Context*a0);
    CurlHttpConnection();
    s64 SetupCurlParameter();
    s64 SetSocketBuffers(int a0);
    s64 RunThread(void*a0);
};
} }
typedef nn::nex::CurlHttpConnection::BufferPool nn_nex_CurlHttpConnection_BufferPool;
typedef nn::nex::CurlHttpConnection::FixedBufferPool nn_nex_CurlHttpConnection_FixedBufferPool;
SIZE_ASSERT(nn_nex_CurlHttpConnection, 736);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk0, 0);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk8, 8);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unkc, 12);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk10, 16);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk20, 32);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk21, 33);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk58, 88);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk60, 96);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk178, 376);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk180, 384);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk188, 392);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk18c, 396);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk190, 400);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk198, 408);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk1a0, 416);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk1a8, 424);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk1b0, 432);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk1b8, 440);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk1c0, 448);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk200, 512);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk201, 513);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk202, 514);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk203, 515);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk204, 516);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk205, 517);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk208, 520);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk210, 528);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk211, 529);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk218, 536);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk220, 544);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk228, 552);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk238, 568);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk240, 576);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk248, 584);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk250, 592);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk258, 600);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk260, 608);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk268, 616);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk270, 624);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk278, 632);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk2a8, 680);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk2b0, 688);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk2b8, 696);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk2c0, 704);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk2c8, 712);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk2d0, 720);
OFFSET_ASSERT(nn_nex_CurlHttpConnection, m_unk2d8, 728);
SIZE_ASSERT(nn_nex_CurlHttpConnection_BufferPool, 32);
OFFSET_ASSERT(nn_nex_CurlHttpConnection_BufferPool, m_unk0, 0);
OFFSET_ASSERT(nn_nex_CurlHttpConnection_BufferPool, m_unk8, 8);
OFFSET_ASSERT(nn_nex_CurlHttpConnection_BufferPool, m_unk10, 16);
OFFSET_ASSERT(nn_nex_CurlHttpConnection_BufferPool, m_unk18, 24);

namespace nn { namespace nex { 
struct MethodCallJob
{
    u8 m_unk0[104];
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s32 m_unk80;
    u8 m_unk84[4];
};
} }
SIZE_ASSERT(nn_nex_MethodCallJob, 136);
OFFSET_ASSERT(nn_nex_MethodCallJob, m_unk0, 0);
OFFSET_ASSERT(nn_nex_MethodCallJob, m_unk68, 104);
OFFSET_ASSERT(nn_nex_MethodCallJob, m_unk70, 112);
OFFSET_ASSERT(nn_nex_MethodCallJob, m_unk78, 120);
OFFSET_ASSERT(nn_nex_MethodCallJob, m_unk80, 128);
OFFSET_ASSERT(nn_nex_MethodCallJob, m_unk84, 132);

namespace nn { namespace nex { 
struct SecurityContext
{
    // layout unknown: no IDB struct
    ~SecurityContext();
};
} }

namespace std { namespace __1 { 
template <class T0, class T1>
struct __tree_node
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[16];
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    u8 m_unk40[16];
    s64 m_unk50;
    u8 m_unk58[16];
    s64 m_unk68;
    u8 m_unk70[16];
    s64 m_unk80;
    u8 m_unk88[8];
    s64 m_unk90;
    u8 m_unk98[1];
    u8 m_unk99;
    u8 m_unk9a[6];
};
} }
SIZE_ASSERT(std___1___tree_node, 160);
OFFSET_ASSERT(std___1___tree_node, m_unk0, 0);
OFFSET_ASSERT(std___1___tree_node, m_unk8, 8);
OFFSET_ASSERT(std___1___tree_node, m_unk10, 16);
OFFSET_ASSERT(std___1___tree_node, m_unk20, 32);
OFFSET_ASSERT(std___1___tree_node, m_unk28, 40);
OFFSET_ASSERT(std___1___tree_node, m_unk30, 48);
OFFSET_ASSERT(std___1___tree_node, m_unk38, 56);
OFFSET_ASSERT(std___1___tree_node, m_unk40, 64);
OFFSET_ASSERT(std___1___tree_node, m_unk50, 80);
OFFSET_ASSERT(std___1___tree_node, m_unk58, 88);
OFFSET_ASSERT(std___1___tree_node, m_unk68, 104);
OFFSET_ASSERT(std___1___tree_node, m_unk70, 112);
OFFSET_ASSERT(std___1___tree_node, m_unk80, 128);
OFFSET_ASSERT(std___1___tree_node, m_unk88, 136);
OFFSET_ASSERT(std___1___tree_node, m_unk90, 144);
OFFSET_ASSERT(std___1___tree_node, m_unk98, 152);
OFFSET_ASSERT(std___1___tree_node, m_unk99, 153);
OFFSET_ASSERT(std___1___tree_node, m_unk9a, 154);
