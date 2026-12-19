#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/DataStoreClientTemplate.h"
#include "lib/nex/RefCountedObject.h"

namespace nn { namespace nex { 
/// Size 0x68.
class _DDL_DataStoreReqGetInfo
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_flags; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_name; ///< 0x10
    s8 m_nameInline; ///< 0x18
    u8 m_unk19[15]; ///< 0x19
    char *m_pName; ///< 0x28
    s64 m_nameCapacity; ///< 0x30
    s64 m_head; ///< 0x38
    s64 m_tail; ///< 0x40
    u8 m_unk48[8]; ///< 0x48
    s32 m_dataSize; ///< 0x50
    u8 m_unk54[4]; ///< 0x54
    s64 m_data; ///< 0x58
    s64 m_dataEnd; ///< 0x60

    static s64 Extract(nn::nex::Message *message, nn::nex::_DDL_DataStoreReqGetInfo *dst);
    ~_DDL_DataStoreReqGetInfo();
    _DDL_DataStoreReqGetInfo(nn::nex::_DDL_DataStoreReqGetInfo const&a0);
};
} }
SIZE_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, 104);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_flags, 8);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_name, 16);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_nameInline, 24);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_unk19, 25);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_pName, 40);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_nameCapacity, 48);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_head, 56);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_tail, 64);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_unk48, 72);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_dataSize, 80);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_unk54, 84);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_data, 88);
OFFSET_ASSERT(nn::nex::_DDL_DataStoreReqGetInfo, m_dataEnd, 96);

namespace std { namespace __1 { namespace pair_const_signedchar_nn { namespace nex { 
/// Size 0x30.
struct DataStoreRatingInfo_
{
    char first; ///< 0x0
    u8 pad_1[7]; ///< 0x1
    nn::nex::DataStoreRatingInfo second; ///< 0x8
};
} } } }
SIZE_ASSERT(std::__1::pair_const_signedchar_nn::nex::DataStoreRatingInfo_, 48);
OFFSET_ASSERT(std::__1::pair_const_signedchar_nn::nex::DataStoreRatingInfo_, first, 0);
OFFSET_ASSERT(std::__1::pair_const_signedchar_nn::nex::DataStoreRatingInfo_, second, 8);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_signedchar_nn { namespace nex { 
/// Size 0x50.
class DataStoreRatingInfo__void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_signedchar_nn::nex::DataStoreRatingInfo_ __value_; ///< 0x20
};
} } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_signedchar_nn::nex::DataStoreRatingInfo__void_ptr_, 80);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_signedchar_nn::nex::DataStoreRatingInfo__void_ptr_, __value_, 32);
