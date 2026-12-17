#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct SharedCounter
{
    u8 m_unk0[16];
    s64 m_unk10;
    s64 m_unk18;
};
} }
SIZE_ASSERT(nn_nex_SharedCounter, 32);
OFFSET_ASSERT(nn_nex_SharedCounter, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SharedCounter, m_unk10, 16);
OFFSET_ASSERT(nn_nex_SharedCounter, m_unk18, 24);

namespace nn { namespace nex { 
struct SocketDriver
{
    enum _Result : u32
    {
    };
    typedef _Result nn_nex_SocketDriver__Result;
    enum _SocketFlag : u32
    {
    };
    typedef _SocketFlag nn_nex_SocketDriver__SocketFlag;
    struct InetAddress;
    typedef InetAddress nn_nex_SocketDriver_InetAddress;
    struct Socket;
    typedef Socket nn_nex_SocketDriver_Socket;
    struct PollInfo;
    typedef PollInfo nn_nex_SocketDriver_PollInfo;
    struct InetAddress
    {
        s32 m_unk0;
        u8 m_unk4[4];
        u16 m_unk8;
        u8 m_unka[6];
    };
    struct Socket
    {
        s64 m_unk0;
        s64 CloseForTest();
        s64 Listen();
        s64 IsListening() const;
        s64 IsBound();
        s64 IsOpen();
        s64 SetTTL(unsigned char a0);
        s64 DoWork();
        s64 GetRawSocketHandle() const;
        s64 GetClassNameString() const;
        s64 SetUri(nn_nex_String const&a0);
        ~Socket();
    };
    struct PollInfo
    {
        u8 m_unk0[12];
        s32 m_unkc;
    };
    s64 CanUseGetAllReceivableSockets() const;
    s64 GetAllReceivableSockets(nn_nex_SocketDriver_Socket**a0, unsigned long a1, unsigned int a2);
};
} }
typedef nn::nex::SocketDriver::InetAddress nn_nex_SocketDriver_InetAddress;
typedef nn::nex::SocketDriver::Socket nn_nex_SocketDriver_Socket;
typedef nn::nex::SocketDriver::PollInfo nn_nex_SocketDriver_PollInfo;
typedef nn::nex::SocketDriver::_Result nn_nex_SocketDriver__Result;
typedef nn::nex::SocketDriver::_SocketFlag nn_nex_SocketDriver__SocketFlag;
SIZE_ASSERT(nn_nex_SocketDriver_InetAddress, 16);
OFFSET_ASSERT(nn_nex_SocketDriver_InetAddress, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SocketDriver_InetAddress, m_unk4, 4);
OFFSET_ASSERT(nn_nex_SocketDriver_InetAddress, m_unk8, 8);
OFFSET_ASSERT(nn_nex_SocketDriver_InetAddress, m_unka, 10);
SIZE_ASSERT(nn_nex_SocketDriver_Socket, 8);
OFFSET_ASSERT(nn_nex_SocketDriver_Socket, m_unk0, 0);
SIZE_ASSERT(nn_nex_SocketDriver_PollInfo, 16);
OFFSET_ASSERT(nn_nex_SocketDriver_PollInfo, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SocketDriver_PollInfo, m_unkc, 12);

namespace std { namespace __1 { 
struct piecewise_construct_t
{
    s64 m_unk0;
    s64 m_unk8;
};
} }
SIZE_ASSERT(std___1_piecewise_construct_t, 16);
OFFSET_ASSERT(std___1_piecewise_construct_t, m_unk0, 0);
OFFSET_ASSERT(std___1_piecewise_construct_t, m_unk8, 8);

namespace std { namespace __1 { 
struct tuple
{
    s64 m_unk0;
};
} }
SIZE_ASSERT(std___1_tuple, 8);
OFFSET_ASSERT(std___1_tuple, m_unk0, 0);

namespace nn { namespace nex { u64 GetNifmCurrentPrimalyIpAddress(nn_nex_InetAddress*a0); } }
namespace nn { namespace nex { s64 RegisterStandardAllocator(); } }
