#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/BandwidthCounterMap.h"
#include "lib/nex/RefCountedObject.h"

namespace nn { namespace nex { 
/// Size 0x48.
class CriticalSection
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_rng; ///< 0x8
    u8 m_unk10[32]; ///< 0x10
    s64 m_pMutexVtable; ///< 0x30
    u8 m_isLocked; ///< 0x38
    u8 m_unk39[3]; ///< 0x39
    s32 m_flags; ///< 0x3C
    s64 m_pOwnerThread; ///< 0x40

    CriticalSection(unsigned int a0, bool a1);
    CriticalSection(nn::nex::CriticalSection const&a0);
    ~CriticalSection();
    void Enter();
    void Leave();
    s64 TryEnter();
    s64 IsForce() const;
    static s64 IsRecursive();
};
} }
SIZE_ASSERT(nn::nex::CriticalSection, 72);
OFFSET_ASSERT(nn::nex::CriticalSection, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::CriticalSection, m_rng, 8);
OFFSET_ASSERT(nn::nex::CriticalSection, m_unk10, 16);
OFFSET_ASSERT(nn::nex::CriticalSection, m_pMutexVtable, 48);
OFFSET_ASSERT(nn::nex::CriticalSection, m_isLocked, 56);
OFFSET_ASSERT(nn::nex::CriticalSection, m_unk39, 57);
OFFSET_ASSERT(nn::nex::CriticalSection, m_flags, 60);
OFFSET_ASSERT(nn::nex::CriticalSection, m_pOwnerThread, 64);

namespace std { namespace __1 { namespace pair_const_unsignedint_nn { namespace nex { namespace BandwidthCounterMap { 
/// Size 0x10.
struct IOBandwidthCounter_ptr_
{
    u32 first; ///< 0x0
    u8 pad_4[4]; ///< 0x4
    nn::nex::BandwidthCounterMap::IOBandwidthCounter *second; ///< 0x8
};
} } } } }
SIZE_ASSERT(std::__1::pair_const_unsignedint_nn::nex::BandwidthCounterMap::IOBandwidthCounter_ptr_, 16);
OFFSET_ASSERT(std::__1::pair_const_unsignedint_nn::nex::BandwidthCounterMap::IOBandwidthCounter_ptr_, first, 0);
OFFSET_ASSERT(std::__1::pair_const_unsignedint_nn::nex::BandwidthCounterMap::IOBandwidthCounter_ptr_, second, 8);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_unsignedint_nn { namespace nex { namespace BandwidthCounterMap { 
/// Size 0x30.
class IOBandwidthCounter_ptr__void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_unsignedint_nn::nex::BandwidthCounterMap::IOBandwidthCounter_ptr_ __value_; ///< 0x20
};
} } } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_unsignedint_nn::nex::BandwidthCounterMap::IOBandwidthCounter_ptr__void_ptr_, 48);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_unsignedint_nn::nex::BandwidthCounterMap::IOBandwidthCounter_ptr__void_ptr_, __value_, 32);
