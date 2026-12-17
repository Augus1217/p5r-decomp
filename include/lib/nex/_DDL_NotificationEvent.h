#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/RefCountedObject.h"
#include "lib/nex/String.h"
#include "lib/nex/Variant.h"

namespace nn { namespace nex { 
class ConnectionData
{
public:
    // layout unknown: no IDB struct
    ~ConnectionData();
};
} }

namespace nn { namespace nex { 
class RVConnectionData
{
public:
    // layout unknown: no IDB struct
    ~RVConnectionData();
};
} }

namespace nn { namespace nex { 
/// Size 0x60.
class _DDL_NotificationEvent
{
public:
    u8 *m_vtable; ///< 0x0
    u8 m_isPending; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_sourcePid; ///< 0x10
    s32 m_notificationType; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
    s64 m_paramId; ///< 0x20
    s64 m_paramValue; ///< 0x28
    s64 m_name; ///< 0x30
    s8 m_nameInline; ///< 0x38
    u8 m_unk39[15]; ///< 0x39
    char *m_pName; ///< 0x48
    s64 m_nameCapacity; ///< 0x50
    s64 m_extraValue; ///< 0x58

    ~_DDL_NotificationEvent();
    _DDL_NotificationEvent(nn::nex::_DDL_NotificationEvent const&a0);
    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_NotificationEvent *a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_NotificationEvent, 96);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_vtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_isPending, 8);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_sourcePid, 16);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_notificationType, 24);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_unk1c, 28);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_paramId, 32);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_paramValue, 40);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_name, 48);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_nameInline, 56);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_unk39, 57);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_pName, 72);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_nameCapacity, 80);
OFFSET_ASSERT(nn::nex::_DDL_NotificationEvent, m_extraValue, 88);

namespace std { namespace __1 { namespace __tree_const_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace String_nn { namespace nex { namespace Variant__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace String_nn { namespace nex { 
/// Size 0x8.
struct Variant__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_nn::nex::String_nn::nex::Variant__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_nn::nex::String_nn::nex::Variant__std::__1::__tree_node_std::__1::__value_type_nn::nex::String_nn::nex::Variant__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_nn::nex::String_nn::nex::Variant__std::__1::__tree_node_std::__1::__value_type_nn::nex::String_nn::nex::Variant__void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace String_nn { namespace nex { namespace Variant__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace String_nn { namespace nex { 
/// Size 0x8.
struct Variant__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_nn::nex::String_nn::nex::Variant__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::String_nn::nex::Variant__std::__1::__tree_node_std::__1::__value_type_nn::nex::String_nn::nex::Variant__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::String_nn::nex::Variant__std::__1::__tree_node_std::__1::__value_type_nn::nex::String_nn::nex::Variant__void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace pair_const_nn { namespace nex { namespace String_nn { namespace nex { 
/// Size 0x38.
struct Variant_
{
    nn::nex::String first; ///< 0x0
    nn::nex::Variant second; ///< 0x28
};
} } } } } }
SIZE_ASSERT(std::__1::pair_const_nn::nex::String_nn::nex::Variant_, 56);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::String_nn::nex::Variant_, first, 0);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::String_nn::nex::Variant_, second, 40);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace String_nn { namespace nex { 
/// Size 0x58.
class Variant__void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_nn::nex::String_nn::nex::Variant_ __value_; ///< 0x20
};
} } } } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::String_nn::nex::Variant__void_ptr_, 88);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::String_nn::nex::Variant__void_ptr_, __value_, 32);
