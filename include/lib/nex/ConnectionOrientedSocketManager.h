#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x38.
class ClosedSocketInfo
{
public:
    u8 m_unk0[8]; ///< 0x0
    s64 m_pVtable; ///< 0x8
    s64 m_pSocket; ///< 0x10
    s64 m_pManager; ///< 0x18
    s64 m_pPeer; ///< 0x20
    s64 m_pStateVtable; ///< 0x28
    s64 m_pOwner; ///< 0x30

    ~ClosedSocketInfo();
    s64 operator=(nn::nex::ClosedSocketInfo &&a0);
};
} }
SIZE_ASSERT(nn::nex::ClosedSocketInfo, 56);
OFFSET_ASSERT(nn::nex::ClosedSocketInfo, m_unk0, 0);
OFFSET_ASSERT(nn::nex::ClosedSocketInfo, m_pVtable, 8);
OFFSET_ASSERT(nn::nex::ClosedSocketInfo, m_pSocket, 16);
OFFSET_ASSERT(nn::nex::ClosedSocketInfo, m_pManager, 24);
OFFSET_ASSERT(nn::nex::ClosedSocketInfo, m_pPeer, 32);
OFFSET_ASSERT(nn::nex::ClosedSocketInfo, m_pStateVtable, 40);
OFFSET_ASSERT(nn::nex::ClosedSocketInfo, m_pOwner, 48);

namespace nn { namespace nex { 
/// Size 0xB0.
class ReceivingInfo
{
public:
    u8 m_unk0[8]; ///< 0x0
    s64 m_pDriver; ///< 0x8
    u8 m_unk10[1]; ///< 0x10
    u8 m_state; ///< 0x11
    u8 m_unk12[126]; ///< 0x12
    s32 m_errorCode; ///< 0x90
    u8 m_unk94[4]; ///< 0x94
    s64 m_pManager; ///< 0x98
    s64 m_pShared; ///< 0xA0
    u8 m_isActive; ///< 0xA8
    u8 m_unka9[7]; ///< 0xA9

    ReceivingInfo(nn::nex::InetAddress const&a0, bool a1);
};
} }
SIZE_ASSERT(nn::nex::ReceivingInfo, 176);
OFFSET_ASSERT(nn::nex::ReceivingInfo, m_unk0, 0);
OFFSET_ASSERT(nn::nex::ReceivingInfo, m_pDriver, 8);
OFFSET_ASSERT(nn::nex::ReceivingInfo, m_unk10, 16);
OFFSET_ASSERT(nn::nex::ReceivingInfo, m_state, 17);
OFFSET_ASSERT(nn::nex::ReceivingInfo, m_unk12, 18);
OFFSET_ASSERT(nn::nex::ReceivingInfo, m_errorCode, 144);
OFFSET_ASSERT(nn::nex::ReceivingInfo, m_unk94, 148);
OFFSET_ASSERT(nn::nex::ReceivingInfo, m_pManager, 152);
OFFSET_ASSERT(nn::nex::ReceivingInfo, m_pShared, 160);
OFFSET_ASSERT(nn::nex::ReceivingInfo, m_isActive, 168);
OFFSET_ASSERT(nn::nex::ReceivingInfo, m_unka9, 169);

namespace nn { namespace nex { 
/// Size 0x10.
template <class T0>
class SharedPtr
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_pObject; ///< 0x8
};
} }
SIZE_ASSERT(nn::nex::SharedPtr<>, 16);
OFFSET_ASSERT(nn::nex::SharedPtr<>, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::SharedPtr<>, m_pObject, 8);

namespace std { namespace __1 { 
/// Size 0x18.
template <class T0, class T1>
struct list
{
    s64 __next_; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 __size_; ///< 0x10
};
} }
SIZE_ASSERT(std::__1::list<>, 24);
OFFSET_ASSERT(std::__1::list<>, __next_, 0);
OFFSET_ASSERT(std::__1::list<>, m_unk8, 8);
OFFSET_ASSERT(std::__1::list<>, __size_, 16);
