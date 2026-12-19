#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/InetAddress.h"
#include "lib/nex/RefCountedObject.h"

namespace nn { namespace nex { 
/// Size 0x98.
class EndPointUniqueID
{
public:
    nn::nex::InetAddress m_address; ///< 0x0
    u8 m_ctrlFlags; ///< 0x90
    u8 m_unk91[7]; ///< 0x91

    s32 operator<(nn::nex::EndPointUniqueID const&a0) const;
};
} }
SIZE_ASSERT(nn::nex::EndPointUniqueID, 152);
OFFSET_ASSERT(nn::nex::EndPointUniqueID, m_address, 0);
OFFSET_ASSERT(nn::nex::EndPointUniqueID, m_ctrlFlags, 144);
OFFSET_ASSERT(nn::nex::EndPointUniqueID, m_unk91, 145);

namespace std { namespace __1 { namespace __tree_const_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace EndPointUniqueID_nn { namespace nex { namespace PRUDPEndPoint_ptr__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace EndPointUniqueID_nn { namespace nex { 
/// Size 0x8.
struct PRUDPEndPoint_ptr__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__std::__1::__tree_node_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__std::__1::__tree_node_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace EndPointUniqueID_nn { namespace nex { namespace PRUDPEndPoint_ptr__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace EndPointUniqueID_nn { namespace nex { 
/// Size 0x8.
struct PRUDPEndPoint_ptr__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__std::__1::__tree_node_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__std::__1::__tree_node_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace pair_const_nn { namespace nex { namespace EndPointUniqueID_nn { namespace nex { 
/// Size 0xA0.
struct PRUDPEndPoint_ptr_
{
    nn::nex::EndPointUniqueID first; ///< 0x0
    nn::nex::PRUDPEndPoint *second; ///< 0x98
};
} } } } } }
SIZE_ASSERT(std::__1::pair_const_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr_, 160);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr_, first, 0);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr_, second, 152);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace EndPointUniqueID_nn { namespace nex { 
/// Size 0xC0.
class PRUDPEndPoint_ptr__void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr_ __value_; ///< 0x20
};
} } } } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__void_ptr_, 192);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__void_ptr_, __value_, 32);

namespace std { namespace __1 { namespace pair_std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace EndPointUniqueID_nn { namespace nex { namespace PRUDPEndPoint_ptr__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace EndPointUniqueID_nn { namespace nex { 
/// Size 0x10.
struct PRUDPEndPoint_ptr__void_ptr__ptr_long__bool_
{
    std::__1::__tree_iterator_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__std::__1::__tree_node_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__void_ptr__ptr_long_ first; ///< 0x0
    bool second; ///< 0x8
    u8 pad_9[7]; ///< 0x9
};
} } } } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__std::__1::__tree_node_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__void_ptr__ptr_long__bool_, 16);
OFFSET_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__std::__1::__tree_node_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__void_ptr__ptr_long__bool_, first, 0);
OFFSET_ASSERT(std::__1::pair_std::__1::__tree_iterator_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__std::__1::__tree_node_std::__1::__value_type_nn::nex::EndPointUniqueID_nn::nex::PRUDPEndPoint_ptr__void_ptr__ptr_long__bool_, second, 8);
