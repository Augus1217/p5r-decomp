#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
struct ArgConverter
{
    u8 m_unk0[8]; ///< 0x0
    s64 m_pInput; ///< 0x8
    s64 m_pOutput; ///< 0x10
};
} }
SIZE_ASSERT(nn::nex::ArgConverter, 24);
OFFSET_ASSERT(nn::nex::ArgConverter, m_unk0, 0);
OFFSET_ASSERT(nn::nex::ArgConverter, m_pInput, 8);
OFFSET_ASSERT(nn::nex::ArgConverter, m_pOutput, 16);

namespace nn { namespace nex { 
/// Size 0x8.
class RefCountedObject
{
public:
    s64 m_vptr; ///< 0x0

    ~RefCountedObject();
};
} }
SIZE_ASSERT(nn::nex::RefCountedObject, 8);
OFFSET_ASSERT(nn::nex::RefCountedObject, m_vptr, 0);

namespace std { namespace __1 { 
/// Size 0x20.
template <class T0>
struct __tree_node_base
{
    std::__1::__tree_node_base<> *__left_; ///< 0x0
    std::__1::__tree_node_base<> *__right_; ///< 0x8
    std::__1::__tree_end_node<> *__parent_; ///< 0x10
    bool __is_black_; ///< 0x18
    s8 __is_end_; ///< 0x19
    u8 m_unk1a[2]; ///< 0x1A
    s32 __key_; ///< 0x1C
};
} }
SIZE_ASSERT(std::__1::__tree_node_base<>, 32);
OFFSET_ASSERT(std::__1::__tree_node_base<>, __left_, 0);
OFFSET_ASSERT(std::__1::__tree_node_base<>, __right_, 8);
OFFSET_ASSERT(std::__1::__tree_node_base<>, __parent_, 16);
OFFSET_ASSERT(std::__1::__tree_node_base<>, __is_black_, 24);
OFFSET_ASSERT(std::__1::__tree_node_base<>, __is_end_, 25);
OFFSET_ASSERT(std::__1::__tree_node_base<>, m_unk1a, 26);
OFFSET_ASSERT(std::__1::__tree_node_base<>, __key_, 28);
