#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedSocketManager.h"
#include "lib/nex/InetAddress.h"
#include "lib/nex/RefCountedObject.h"

namespace nn { namespace nex { 
class SocketDriver
{
public:
    enum _Result : u32
    {
    };
    enum _SocketFlag : u32
    {
    };
    struct InetAddress;
    class Socket;
    struct PollInfo;
    /// Size 0x10.
    struct InetAddress
    {
        s32 m_address; ///< 0x0
        u8 m_unk4[4]; ///< 0x4
        u16 m_port; ///< 0x8
        u8 m_unka[6]; ///< 0xA
    };
    /// Size 0x8.
    class Socket
    {
    public:
        s64 m_pVtable; ///< 0x0

        s64 DoWork();
        s64 SetUri(nn::nex::String const&a0);
        s64 CloseForTest();
        s64 Listen();
        s64 IsListening() const;
        s64 IsBound();
        s64 IsOpen();
        s64 SetTTL(unsigned char a0);
        s64 GetRawSocketHandle() const;
        s64 GetClassNameString() const;
        ~Socket();
    };
    /// Size 0x10.
    struct PollInfo
    {
        u64 *m_pSocket; ///< 0x0
        u8 m_unk8[4]; ///< 0x8
        s32 m_events; ///< 0xC
    };
    s64 CanUseGetAllReceivableSockets() const;
    s64 GetAllReceivableSockets(nn::nex::SocketDriver::Socket **a0, unsigned long a1, unsigned int a2);
};
} }
SIZE_ASSERT(nn::nex::SocketDriver::InetAddress, 16);
OFFSET_ASSERT(nn::nex::SocketDriver::InetAddress, m_address, 0);
OFFSET_ASSERT(nn::nex::SocketDriver::InetAddress, m_unk4, 4);
OFFSET_ASSERT(nn::nex::SocketDriver::InetAddress, m_port, 8);
OFFSET_ASSERT(nn::nex::SocketDriver::InetAddress, m_unka, 10);
SIZE_ASSERT(nn::nex::SocketDriver::Socket, 8);
OFFSET_ASSERT(nn::nex::SocketDriver::Socket, m_pVtable, 0);
SIZE_ASSERT(nn::nex::SocketDriver::PollInfo, 16);
OFFSET_ASSERT(nn::nex::SocketDriver::PollInfo, m_pSocket, 0);
OFFSET_ASSERT(nn::nex::SocketDriver::PollInfo, m_unk8, 8);
OFFSET_ASSERT(nn::nex::SocketDriver::PollInfo, m_events, 12);

namespace nn { namespace nex { 
/// Size 0x30.
class SendingInfo
{
public:
    s64 m_pSource; ///< 0x0
    s64 m_pVtable; ///< 0x8
    s64 m_pShared; ///< 0x10
    s64 m_pSendVtable; ///< 0x18
    s64 m_pSharedBuffer; ///< 0x20
    u8 m_isReady; ///< 0x28
    u8 m_unk29[7]; ///< 0x29

    SendingInfo(nn::nex::SharedPtr<nn::nex::SocketDriver::Socket> a0, bool a1);
    ~SendingInfo();
    s64 operator=(nn::nex::SendingInfo &&a0);
};
} }
SIZE_ASSERT(nn::nex::SendingInfo, 48);
OFFSET_ASSERT(nn::nex::SendingInfo, m_pSource, 0);
OFFSET_ASSERT(nn::nex::SendingInfo, m_pVtable, 8);
OFFSET_ASSERT(nn::nex::SendingInfo, m_pShared, 16);
OFFSET_ASSERT(nn::nex::SendingInfo, m_pSendVtable, 24);
OFFSET_ASSERT(nn::nex::SendingInfo, m_pSharedBuffer, 32);
OFFSET_ASSERT(nn::nex::SendingInfo, m_isReady, 40);
OFFSET_ASSERT(nn::nex::SendingInfo, m_unk29, 41);

namespace nn { namespace nex { 
/// Size 0x20.
struct SharedCounter
{
    u8 m_unk0[16]; ///< 0x0
    s64 m_count; ///< 0x10
    s64 m_pBackend; ///< 0x18
};
} }
SIZE_ASSERT(nn::nex::SharedCounter, 32);
OFFSET_ASSERT(nn::nex::SharedCounter, m_unk0, 0);
OFFSET_ASSERT(nn::nex::SharedCounter, m_count, 16);
OFFSET_ASSERT(nn::nex::SharedCounter, m_pBackend, 24);

namespace std { namespace __1 { namespace __tree_const_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace SocketDriver { namespace Socket_ptr_nn { namespace nex { namespace SharedPtr_nn { namespace nex { namespace SocketDriver { namespace Socket___std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace SocketDriver { namespace Socket_ptr_nn { namespace nex { namespace SharedPtr_nn { namespace nex { namespace SocketDriver { 
/// Size 0x8.
struct Socket___void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_nn::nex::SocketDriver::Socket_ptr_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket___void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_nn::nex::SocketDriver::Socket_ptr_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket___std::__1::__tree_node_std::__1::__value_type_nn::nex::SocketDriver::Socket_ptr_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket___void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_nn::nex::SocketDriver::Socket_ptr_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket___std::__1::__tree_node_std::__1::__value_type_nn::nex::SocketDriver::Socket_ptr_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket___void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { 
/// Size 0x8.
template <class T0>
struct __tree_end_node
{
    std::__1::__tree_node_base<> *__left_; ///< 0x0
};
} }
SIZE_ASSERT(std::__1::__tree_end_node<>, 8);
OFFSET_ASSERT(std::__1::__tree_end_node<>, __left_, 0);

namespace std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace SendingInfo__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { 
/// Size 0x8.
struct SendingInfo__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace SharedPtr_nn { namespace nex { namespace SocketDriver { namespace Socket__nn { namespace nex { namespace ReceivingInfo__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace SharedPtr_nn { namespace nex { namespace SocketDriver { namespace Socket__nn { namespace nex { 
/// Size 0x8.
struct ReceivingInfo__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__std::__1::__tree_node_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__std::__1::__tree_node_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace pair_const_nn { namespace nex { namespace InetAddress_nn { namespace nex { 
/// Size 0xC0.
struct SendingInfo_
{
    nn::nex::InetAddress first; ///< 0x0
    nn::nex::SendingInfo second; ///< 0x90
};
} } } } } }
SIZE_ASSERT(std::__1::pair_const_nn::nex::InetAddress_nn::nex::SendingInfo_, 192);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::InetAddress_nn::nex::SendingInfo_, first, 0);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::InetAddress_nn::nex::SendingInfo_, second, 144);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { 
/// Size 0xE0.
class SendingInfo__void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_nn::nex::InetAddress_nn::nex::SendingInfo_ __value_; ///< 0x20
};
} } } } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__void_ptr_, 224);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__void_ptr_, __value_, 32);

namespace std { namespace __1 { namespace pair_const_nn { namespace nex { namespace SharedPtr_nn { namespace nex { namespace SocketDriver { namespace Socket__nn { namespace nex { 
/// Size 0xC0.
struct ReceivingInfo_
{
    nn::nex::SharedPtr<>first; ///< 0x0
    nn::nex::ReceivingInfo second; ///< 0x10
};
} } } } } } } } }
SIZE_ASSERT(std::__1::pair_const_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo_, 192);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo_, first, 0);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo_, second, 16);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace SharedPtr_nn { namespace nex { namespace SocketDriver { namespace Socket__nn { namespace nex { 
/// Size 0xE0.
class ReceivingInfo__void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo_ __value_; ///< 0x20
};
} } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__void_ptr_, 224);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__void_ptr_, __value_, 32);

namespace std { namespace __1 { namespace pair_const_nn { namespace nex { namespace SocketDriver { namespace Socket_ptr_nn { namespace nex { namespace SharedPtr_nn { namespace nex { namespace SocketDriver { 
/// Size 0x18.
struct Socket__
{
    nn::nex::SocketDriver::Socket *first; ///< 0x0
    nn::nex::SharedPtr<>second; ///< 0x8
};
} } } } } } } } } }
SIZE_ASSERT(std::__1::pair_const_nn::nex::SocketDriver::Socket_ptr_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__, 24);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::SocketDriver::Socket_ptr_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__, first, 0);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::SocketDriver::Socket_ptr_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__, second, 8);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace SocketDriver { namespace Socket_ptr_nn { namespace nex { namespace SharedPtr_nn { namespace nex { namespace SocketDriver { 
/// Size 0x38.
class Socket___void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_nn::nex::SocketDriver::Socket_ptr_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__ __value_; ///< 0x20
};
} } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::SocketDriver::Socket_ptr_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket___void_ptr_, 56);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::SocketDriver::Socket_ptr_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket___void_ptr_, __value_, 32);

namespace std { namespace __1 { namespace pair_nn { namespace nex { namespace InetAddress_nn { namespace nex { 
/// Size 0xC0.
struct SendingInfo_
{
    nn::nex::InetAddress first; ///< 0x0
    nn::nex::SendingInfo second; ///< 0x90
};
} } } } } }
SIZE_ASSERT(std::__1::pair_nn::nex::InetAddress_nn::nex::SendingInfo_, 192);
OFFSET_ASSERT(std::__1::pair_nn::nex::InetAddress_nn::nex::SendingInfo_, first, 0);
OFFSET_ASSERT(std::__1::pair_nn::nex::InetAddress_nn::nex::SendingInfo_, second, 144);

namespace std { namespace __1 { namespace pair_std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace SendingInfo__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { 
/// Size 0x10.
struct SendingInfo__void_ptr__ptr_long__bool_
{
    std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__void_ptr__ptr_long_ first; ///< 0x0
    bool second; ///< 0x8
    u8 pad_9[7]; ///< 0x9
};
} } } } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__void_ptr__ptr_long__bool_, 16);
OFFSET_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__void_ptr__ptr_long__bool_, first, 0);
OFFSET_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::SendingInfo__void_ptr__ptr_long__bool_, second, 8);

namespace std { namespace __1 { namespace pair_std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace SharedPtr_nn { namespace nex { namespace SocketDriver { namespace Socket__nn { namespace nex { namespace ReceivingInfo__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace SharedPtr_nn { namespace nex { namespace SocketDriver { namespace Socket__nn { namespace nex { 
/// Size 0x10.
struct ReceivingInfo__void_ptr__ptr_long__bool_
{
    std::__1::__tree_iterator_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__std::__1::__tree_node_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__void_ptr__ptr_long_ first; ///< 0x0
    bool second; ///< 0x8
    u8 pad_9[7]; ///< 0x9
};
} } } } } } } } } } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__std::__1::__tree_node_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__void_ptr__ptr_long__bool_, 16);
OFFSET_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__std::__1::__tree_node_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__void_ptr__ptr_long__bool_, first, 0);
OFFSET_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__std::__1::__tree_node_std::__1::__value_type_nn::nex::SharedPtr_nn::nex::SocketDriver::Socket__nn::nex::ReceivingInfo__void_ptr__ptr_long__bool_, second, 8);

namespace std { namespace __1 { 
/// Size 0x10.
struct piecewise_construct_t
{
    s64 m_unk0; ///< 0x0
    s64 m_pArgs; ///< 0x8
};
} }
SIZE_ASSERT(std::__1::piecewise_construct_t, 16);
OFFSET_ASSERT(std::__1::piecewise_construct_t, m_unk0, 0);
OFFSET_ASSERT(std::__1::piecewise_construct_t, m_pArgs, 8);

namespace std { namespace __1 { 
/// Size 0x8.
struct tuple
{
    s64 __value_; ///< 0x0
};
} }
SIZE_ASSERT(std::__1::tuple, 8);
OFFSET_ASSERT(std::__1::tuple, __value_, 0);
