#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ComponentState.h"
#include "lib/nex/ConnectionManager.h"
#include "lib/nex/CriticalSection.h"
#include "lib/nex/InetAddress.h"
#include "lib/nex/RefCountedObject.h"
#include "lib/nex/SendingInfo_types.h"
#include "lib/nex/Time.h"
#include "lib/nex/TransportStreamManager.h"

namespace nn { namespace nex { 
class DummyPacketEncDec
{
public:
    // layout unknown: no IDB struct
    ~DummyPacketEncDec();
    static s64 IsSupported();
    static void Reset();
    static s64 IsEnabled();
    s64 Decode(nn::nex::Packet *a0);
    s64 SetEncryptionKey(nn::nex::Key const&a0);
    s64 SetReliableEncryptionKey(nn::nex::Key const&a0, u8 a1, u8 a2);
    s64 SetUnreliableEncryptionKey(nn::nex::Key const&a0);
    s64 GetEncryptionKey();
    s64 DecideMaxUserReliableSubStreams(u16 a0);
    s64 ReinitUserReliableSubStreams();
};
} }

namespace nn { namespace nex { 
/// Size 0x78.
struct ObjectThread
{
    u8 m_unk0[88]; ///< 0x0
    s64 m_pHandler; ///< 0x58
    s64 m_pArg; ///< 0x60
    s64 m_pNext; ///< 0x68
    s64 m_pPrev; ///< 0x70
};
} }
SIZE_ASSERT(nn::nex::ObjectThread, 120);
OFFSET_ASSERT(nn::nex::ObjectThread, m_unk0, 0);
OFFSET_ASSERT(nn::nex::ObjectThread, m_pHandler, 88);
OFFSET_ASSERT(nn::nex::ObjectThread, m_pArg, 96);
OFFSET_ASSERT(nn::nex::ObjectThread, m_pNext, 104);
OFFSET_ASSERT(nn::nex::ObjectThread, m_pPrev, 112);

namespace nn { namespace nex { 
/// Size 0x2A8.
class PseudoGlobalVariable
{
public:
    s64 m_vptr; ///< 0x0
    s64 m_value; ///< 0x8
    s64 m_pEntries; ///< 0x10
    s64 m_bits; ///< 0x18
    s64 m_criticalSection; ///< 0x20
    u8 m_unk28[8]; ///< 0x28
    s64 m_size; ///< 0x30
    s64 m_slot; ///< 0x38
    s64 m_pos; ///< 0x40
    s64 m_end; ///< 0x48
    s64 m_pData; ///< 0x50
    s64 m_mode; ///< 0x58
    s64 m_count; ///< 0x60
    s64 m_header; ///< 0x68
    s64 m_index; ///< 0x70
    nn::nex::CriticalSection field_78; ///< 0x78
    s64 m_maxRetries; ///< 0xC0
    s64 m_timeoutMs; ///< 0xC8
    s64 m_connectTimeoutMs; ///< 0xD0
    s64 m_bufferSize; ///< 0xD8
    s64 m_windowSize; ///< 0xE0
    s64 m_scale; ///< 0xE8
    s64 m_interval; ///< 0xF0
    s64 m_lastId; ///< 0xF8
    s64 m_priority; ///< 0x100
    s64 m_keepAliveMs; ///< 0x108
    s64 m_state; ///< 0x110
    s64 m_sequence; ///< 0x118
    u8 m_isEnabled; ///< 0x120
    u8 m_unk121[7]; ///< 0x121
    s64 m_pOwner; ///< 0x128
    s64 m_userData; ///< 0x130
    s64 m_pSession; ///< 0x138
    s64 m_pLink; ///< 0x140
    s64 m_pPeer; ///< 0x148
    s64 m_pTail; ///< 0x150
    s32 m_flags; ///< 0x158
    s32 m_generation; ///< 0x15C
    s64 m_pEndpoint; ///< 0x160
    s64 m_criticalSectionCopy; ///< 0x168
    u8 m_unk170[8]; ///< 0x170
    s64 m_defaultSize; ///< 0x178
    s64 m_defaultSlot; ///< 0x180
    s64 m_defaultPos; ///< 0x188
    s64 m_defaultEnd; ///< 0x190
    s64 m_pCursor; ///< 0x198
    s64 m_defaultMode; ///< 0x1A0
    s64 m_defaultCount; ///< 0x1A8
    s64 m_defaultHeader; ///< 0x1B0
    s64 m_defaultIndex; ///< 0x1B8
    nn::nex::CriticalSection m_defaultCriticalSection; ///< 0x1C0
    s64 m_defaultMaxRetries; ///< 0x208
    s64 m_defaultTimeoutMs; ///< 0x210
    s64 m_defaultConnectTimeoutMs; ///< 0x218
    s64 m_defaultBufferSize; ///< 0x220
    s64 m_defaultWindowSize; ///< 0x228
    s64 m_defaultScale; ///< 0x230
    s64 m_defaultInterval; ///< 0x238
    s64 m_defaultLastId; ///< 0x240
    s64 m_defaultPriority; ///< 0x248
    s64 m_defaultKeepAliveMs; ///< 0x250
    s64 m_defaultState; ///< 0x258
    s64 m_defaultSequence; ///< 0x260
    u8 m_defaultIsEnabled; ///< 0x268
    u8 m_unk269[7]; ///< 0x269
    s64 m_pContext; ///< 0x270
    s64 m_defaultUserData; ///< 0x278
    s64 m_defaultSession; ///< 0x280
    s64 m_defaultLink; ///< 0x288
    s64 m_defaultPeer; ///< 0x290
    s64 m_defaultTail; ///< 0x298
    s32 m_defaultFlags; ///< 0x2A0
    s32 m_extraFlags; ///< 0x2A4

    u64 *AllocateContexts();
    void FreeContexts();
    s64 SetContext(u32 index);
    s64 GetValue();
    s64 SetValue(s64 value);
    nn::nex::PseudoGlobalVariable *Reset();
};
} }
SIZE_ASSERT(nn::nex::PseudoGlobalVariable, 680);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_vptr, 0);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_value, 8);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_pEntries, 16);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_bits, 24);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_criticalSection, 32);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_unk28, 40);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_size, 48);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_slot, 56);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_pos, 64);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_end, 72);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_pData, 80);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_mode, 88);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_count, 96);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_header, 104);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_index, 112);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, field_78, 120);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_maxRetries, 192);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_timeoutMs, 200);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_connectTimeoutMs, 208);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_bufferSize, 216);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_windowSize, 224);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_scale, 232);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_interval, 240);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_lastId, 248);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_priority, 256);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_keepAliveMs, 264);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_state, 272);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_sequence, 280);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_isEnabled, 288);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_unk121, 289);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_pOwner, 296);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_userData, 304);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_pSession, 312);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_pLink, 320);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_pPeer, 328);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_pTail, 336);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_flags, 344);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_generation, 348);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_pEndpoint, 352);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_criticalSectionCopy, 360);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_unk170, 368);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultSize, 376);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultSlot, 384);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultPos, 392);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultEnd, 400);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_pCursor, 408);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultMode, 416);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultCount, 424);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultHeader, 432);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultIndex, 440);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultCriticalSection, 448);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultMaxRetries, 520);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultTimeoutMs, 528);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultConnectTimeoutMs, 536);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultBufferSize, 544);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultWindowSize, 552);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultScale, 560);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultInterval, 568);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultLastId, 576);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultPriority, 584);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultKeepAliveMs, 592);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultState, 600);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultSequence, 608);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultIsEnabled, 616);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_unk269, 617);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_pContext, 624);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultUserData, 632);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultSession, 640);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultLink, 648);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultPeer, 656);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultTail, 664);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_defaultFlags, 672);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariable, m_extraFlags, 676);

namespace nn { namespace nex { 
/// Size 0x8.
class PseudoGlobalVariableRoot
{
public:
    s64 m_vptr; ///< 0x0

    PseudoGlobalVariableRoot();
    ~PseudoGlobalVariableRoot();
    s64 DestroyUchar();
    s64 DestroyUint();
};
} }
SIZE_ASSERT(nn::nex::PseudoGlobalVariableRoot, 8);
OFFSET_ASSERT(nn::nex::PseudoGlobalVariableRoot, m_vptr, 0);

namespace nn { namespace nex { 
/// Size 0x30.
struct VirtualModem
{
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_pPending; ///< 0x10
    s64 m_count; ///< 0x18
    s64 m_pSettings; ///< 0x20
    s64 m_sendOffset; ///< 0x28
};
} }
SIZE_ASSERT(nn::nex::VirtualModem, 48);
OFFSET_ASSERT(nn::nex::VirtualModem, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::VirtualModem, m_unk8, 8);
OFFSET_ASSERT(nn::nex::VirtualModem, m_pPending, 16);
OFFSET_ASSERT(nn::nex::VirtualModem, m_count, 24);
OFFSET_ASSERT(nn::nex::VirtualModem, m_pSettings, 32);
OFFSET_ASSERT(nn::nex::VirtualModem, m_sendOffset, 40);

namespace std { namespace __1 { 
/// Size 0x10.
struct __bit_iterator
{
    s64 __seg_; ///< 0x0
    s32 __ctz_; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
};
} }
SIZE_ASSERT(std::__1::__bit_iterator, 16);
OFFSET_ASSERT(std::__1::__bit_iterator, __seg_, 0);
OFFSET_ASSERT(std::__1::__bit_iterator, __ctz_, 8);
OFFSET_ASSERT(std::__1::__bit_iterator, m_unkc, 12);

namespace std { namespace __1 { 
/// Size 0x18.
struct __tree
{
    std::__1::__tree_end_node<> *__begin_node_; ///< 0x0
    std::__1::__tree_end_node<> __end_node_; ///< 0x8
    u64 __size_; ///< 0x10
};
} }
SIZE_ASSERT(std::__1::__tree, 24);
OFFSET_ASSERT(std::__1::__tree, __begin_node_, 0);
OFFSET_ASSERT(std::__1::__tree, __end_node_, 8);
OFFSET_ASSERT(std::__1::__tree, __size_, 16);

namespace std { namespace __1 { namespace __tree_const_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace RoutingTable { namespace RTEntry__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace RoutingTable { 
/// Size 0x8.
struct RTEntry__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace __tree_const_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_unsignedshort__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { 
/// Size 0x8.
struct InetAddress_unsignedshort__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_unsignedshort__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_nn::nex::InetAddress_unsignedshort__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_unsignedshort__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_nn::nex::InetAddress_unsignedshort__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_unsignedshort__void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace __tree_const_iterator_std { namespace __1 { namespace __value_type_unsignedint_std { namespace __1 { namespace pair_nn { namespace nex { namespace Time_nn { namespace nex { namespace StationURL___std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_unsignedint_std { namespace __1 { namespace pair_nn { namespace nex { namespace Time_nn { namespace nex { 
/// Size 0x8.
struct StationURL___void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_unsignedint_std::__1::pair_nn::nex::Time_nn::nex::StationURL___void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_unsignedint_std::__1::pair_nn::nex::Time_nn::nex::StationURL___std::__1::__tree_node_std::__1::__value_type_unsignedint_std::__1::pair_nn::nex::Time_nn::nex::StationURL___void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_unsignedint_std::__1::pair_nn::nex::Time_nn::nex::StationURL___std::__1::__tree_node_std::__1::__value_type_unsignedint_std::__1::pair_nn::nex::Time_nn::nex::StationURL___void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace RoutingTable { namespace RTEntry__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace RoutingTable { 
/// Size 0x8.
struct RTEntry__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace Time__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { 
/// Size 0x8.
struct Time__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::Time__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::Time__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::Time__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::Time__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::Time__void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_std { namespace __1 { namespace pair_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace InetAddress__nn { namespace nex { namespace Time__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_std { namespace __1 { namespace pair_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace InetAddress__nn { namespace nex { 
/// Size 0x8.
struct Time__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__std::__1::__tree_node_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__std::__1::__tree_node_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace pair_const_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace RoutingTable { 
/// Size 0x128.
struct RTEntry_
{
    nn::nex::InetAddress first; ///< 0x0
    nn::nex::RoutingTable::RTEntry second; ///< 0x90
};
} } } } } } }
SIZE_ASSERT(std::__1::pair_const_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry_, 296);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry_, first, 0);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry_, second, 144);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace RoutingTable { 
/// Size 0x148.
class RTEntry__void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry_ __value_; ///< 0x20
};
} } } } } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__void_ptr_, 328);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__void_ptr_, __value_, 32);

namespace std { namespace __1 { namespace pair_const_nn { namespace nex { namespace InetAddress_nn { namespace nex { 
/// Size 0x98.
struct Time_
{
    nn::nex::InetAddress first; ///< 0x0
    nn::nex::Time second; ///< 0x90
};
} } } } } }
SIZE_ASSERT(std::__1::pair_const_nn::nex::InetAddress_nn::nex::Time_, 152);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::InetAddress_nn::nex::Time_, first, 0);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::InetAddress_nn::nex::Time_, second, 144);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { 
/// Size 0xB8.
class Time__void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_nn::nex::InetAddress_nn::nex::Time_ __value_; ///< 0x20
};
} } } } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::Time__void_ptr_, 184);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::Time__void_ptr_, __value_, 32);

namespace std { namespace __1 { namespace pair_const_nn { namespace nex { 
/// Size 0x98.
struct InetAddress_unsignedshort_
{
    nn::nex::InetAddress first; ///< 0x0
    u16 second; ///< 0x90
    u8 pad_92[6]; ///< 0x92
};
} } } }
SIZE_ASSERT(std::__1::pair_const_nn::nex::InetAddress_unsignedshort_, 152);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::InetAddress_unsignedshort_, first, 0);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::InetAddress_unsignedshort_, second, 144);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { 
/// Size 0xB8.
class InetAddress_unsignedshort__void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_nn::nex::InetAddress_unsignedshort_ __value_; ///< 0x20
};
} } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_unsignedshort__void_ptr_, 184);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_unsignedshort__void_ptr_, __value_, 32);

namespace std { namespace __1 { namespace pair_nn { namespace nex { namespace InetAddress_nn { namespace nex { 
/// Size 0x120.
struct InetAddress_
{
    nn::nex::InetAddress first; ///< 0x0
    nn::nex::InetAddress second; ///< 0x90
};
} } } } } }
SIZE_ASSERT(std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress_, 288);
OFFSET_ASSERT(std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress_, first, 0);
OFFSET_ASSERT(std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress_, second, 144);

namespace std { namespace __1 { namespace pair_const_std { namespace __1 { namespace pair_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace InetAddress__nn { namespace nex { 
/// Size 0x128.
struct Time_
{
    std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress_ first; ///< 0x0
    nn::nex::Time second; ///< 0x120
};
} } } } } } } } } }
SIZE_ASSERT(std::__1::pair_const_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time_, 296);
OFFSET_ASSERT(std::__1::pair_const_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time_, first, 0);
OFFSET_ASSERT(std::__1::pair_const_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time_, second, 288);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_std { namespace __1 { namespace pair_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace InetAddress__nn { namespace nex { 
/// Size 0x148.
class Time__void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time_ __value_; ///< 0x20
};
} } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__void_ptr_, 328);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__void_ptr_, __value_, 32);

namespace std { namespace __1 { namespace pair_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace RoutingTable { 
/// Size 0x128.
struct RTEntry_
{
    nn::nex::InetAddress first; ///< 0x0
    nn::nex::RoutingTable::RTEntry second; ///< 0x90
};
} } } } } } }
SIZE_ASSERT(std::__1::pair_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry_, 296);
OFFSET_ASSERT(std::__1::pair_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry_, first, 0);
OFFSET_ASSERT(std::__1::pair_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry_, second, 144);

namespace std { namespace __1 { namespace pair_nn { namespace nex { namespace VirtualPort_nn { namespace nex { 
/// Size 0x10.
struct Stream_ptr_
{
    nn::nex::VirtualPort first; ///< 0x0
    nn::nex::Stream *second; ///< 0x8
};
} } } } } }
SIZE_ASSERT(std::__1::pair_nn::nex::VirtualPort_nn::nex::Stream_ptr_, 16);
OFFSET_ASSERT(std::__1::pair_nn::nex::VirtualPort_nn::nex::Stream_ptr_, first, 0);
OFFSET_ASSERT(std::__1::pair_nn::nex::VirtualPort_nn::nex::Stream_ptr_, second, 8);

namespace std { namespace __1 { namespace pair_std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace RoutingTable { namespace RTEntry__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace RoutingTable { 
/// Size 0x10.
struct RTEntry__void_ptr__ptr_long__bool_
{
    std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__void_ptr__ptr_long_ first; ///< 0x0
    bool second; ///< 0x8
    u8 pad_9[7]; ///< 0x9
};
} } } } } } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__void_ptr__ptr_long__bool_, 16);
OFFSET_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__void_ptr__ptr_long__bool_, first, 0);
OFFSET_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__std::__1::__tree_node_std::__1::__value_type_nn::nex::InetAddress_nn::nex::RoutingTable::RTEntry__void_ptr__ptr_long__bool_, second, 8);

namespace std { namespace __1 { namespace pair_std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace String_unsignedlong__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { 
/// Size 0x10.
struct String_unsignedlong__void_ptr__ptr_long__bool_
{
    std::__1::__tree_iterator_std::__1::__value_type_nn::nex::String_unsignedlong__std::__1::__tree_node_std::__1::__value_type_nn::nex::String_unsignedlong__void_ptr__ptr_long_ first; ///< 0x0
    bool second; ///< 0x8
    u8 pad_9[7]; ///< 0x9
};
} } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::String_unsignedlong__std::__1::__tree_node_std::__1::__value_type_nn::nex::String_unsignedlong__void_ptr__ptr_long__bool_, 16);
OFFSET_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::String_unsignedlong__std::__1::__tree_node_std::__1::__value_type_nn::nex::String_unsignedlong__void_ptr__ptr_long__bool_, first, 0);
OFFSET_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::String_unsignedlong__std::__1::__tree_node_std::__1::__value_type_nn::nex::String_unsignedlong__void_ptr__ptr_long__bool_, second, 8);

namespace std { namespace __1 { namespace pair_std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_std { namespace __1 { namespace pair_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace InetAddress__nn { namespace nex { namespace Time__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_std { namespace __1 { namespace pair_nn { namespace nex { namespace InetAddress_nn { namespace nex { namespace InetAddress__nn { namespace nex { 
/// Size 0x10.
struct Time__void_ptr__ptr_long__bool_
{
    std::__1::__tree_iterator_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__std::__1::__tree_node_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__void_ptr__ptr_long_ first; ///< 0x0
    bool second; ///< 0x8
    u8 pad_9[7]; ///< 0x9
};
} } } } } } } } } } } } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__std::__1::__tree_node_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__void_ptr__ptr_long__bool_, 16);
OFFSET_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__std::__1::__tree_node_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__void_ptr__ptr_long__bool_, first, 0);
OFFSET_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__std::__1::__tree_node_std::__1::__value_type_std::__1::pair_nn::nex::InetAddress_nn::nex::InetAddress__nn::nex::Time__void_ptr__ptr_long__bool_, second, 8);

namespace std { namespace __1 { 
/// Size 0x28.
template <class T0, class T1>
struct vector
{
    s64 __begin_; ///< 0x0
    s64 __end_; ///< 0x8
    s64 __end_cap_; ///< 0x10
    s64 __alloc_; ///< 0x18
    s64 __is_set_; ///< 0x20
};
} }
SIZE_ASSERT(std::__1::vector<>, 40);
OFFSET_ASSERT(std::__1::vector<>, __begin_, 0);
OFFSET_ASSERT(std::__1::vector<>, __end_, 8);
OFFSET_ASSERT(std::__1::vector<>, __end_cap_, 16);
OFFSET_ASSERT(std::__1::vector<>, __alloc_, 24);
OFFSET_ASSERT(std::__1::vector<>, __is_set_, 32);
