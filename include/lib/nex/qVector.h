#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x48.
struct DataStoreCheckConsistencyEventListenerAdaptor
{
    u8 m_unk0[8]; ///< 0x0
    s64 m_pListener; ///< 0x8
    s64 m_pCallContext; ///< 0x10
    u8 m_unk18[24]; ///< 0x18
    s32 m_dataId; ///< 0x30
    u16 m_dataType; ///< 0x34
    u16 m_dataVersion; ///< 0x36
    s32 m_ownerId; ///< 0x38
    u16 m_ownerType; ///< 0x3C
    u8 m_unk3e[2]; ///< 0x3E
    s32 m_ownerVersion; ///< 0x40
    u8 m_unk44[4]; ///< 0x44
};
} }
SIZE_ASSERT(nn::nex::DataStoreCheckConsistencyEventListenerAdaptor, 72);
OFFSET_ASSERT(nn::nex::DataStoreCheckConsistencyEventListenerAdaptor, m_unk0, 0);
OFFSET_ASSERT(nn::nex::DataStoreCheckConsistencyEventListenerAdaptor, m_pListener, 8);
OFFSET_ASSERT(nn::nex::DataStoreCheckConsistencyEventListenerAdaptor, m_pCallContext, 16);
OFFSET_ASSERT(nn::nex::DataStoreCheckConsistencyEventListenerAdaptor, m_unk18, 24);
OFFSET_ASSERT(nn::nex::DataStoreCheckConsistencyEventListenerAdaptor, m_dataId, 48);
OFFSET_ASSERT(nn::nex::DataStoreCheckConsistencyEventListenerAdaptor, m_dataType, 52);
OFFSET_ASSERT(nn::nex::DataStoreCheckConsistencyEventListenerAdaptor, m_dataVersion, 54);
OFFSET_ASSERT(nn::nex::DataStoreCheckConsistencyEventListenerAdaptor, m_ownerId, 56);
OFFSET_ASSERT(nn::nex::DataStoreCheckConsistencyEventListenerAdaptor, m_ownerType, 60);
OFFSET_ASSERT(nn::nex::DataStoreCheckConsistencyEventListenerAdaptor, m_unk3e, 62);
OFFSET_ASSERT(nn::nex::DataStoreCheckConsistencyEventListenerAdaptor, m_ownerVersion, 64);
OFFSET_ASSERT(nn::nex::DataStoreCheckConsistencyEventListenerAdaptor, m_unk44, 68);

namespace std { namespace __1 { namespace __tree_const_iterator_std { namespace __1 { namespace __value_type_signedchar_nn { namespace nex { namespace DataStoreRatingInfo__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_signedchar_nn { namespace nex { 
/// Size 0x8.
struct DataStoreRatingInfo__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_signedchar_nn::nex::DataStoreRatingInfo__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_signedchar_nn::nex::DataStoreRatingInfo__std::__1::__tree_node_std::__1::__value_type_signedchar_nn::nex::DataStoreRatingInfo__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_signedchar_nn::nex::DataStoreRatingInfo__std::__1::__tree_node_std::__1::__value_type_signedchar_nn::nex::DataStoreRatingInfo__void_ptr__ptr_long_, __ptr_, 0);

namespace nn { namespace nex { namespace DataStoreRatingInitParamList { void CopyFrom(long const*a0); } } }
namespace nn { namespace nex { namespace JobDataStoreGetObjectV1 { void PrepareRequest(void **a1, unsigned long a1_); } } }
