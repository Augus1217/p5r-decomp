#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/InetAddress.h"
#include "lib/nex/RefCountedObject.h"
#include "lib/nex/StationURL.h"
#include "lib/nex/String.h"
#include "lib/nex/Time.h"

namespace nn { namespace nex { 
class ComponentState
{
public:
    // layout unknown: no IDB struct
    ~ComponentState();
    s64 GetType() const;
    s64 IsAKindOf(char const*a0) const;
    s64 EnforceDeclareSysComponentMacro();
};
} }

namespace nn { namespace nex { 
class InputEmulationDevice
{
public:
    // layout unknown: no IDB struct
    ~InputEmulationDevice();
};
} }

namespace nn { namespace nex { 
class OutputEmulationDevice
{
public:
    // layout unknown: no IDB struct
    ~OutputEmulationDevice();
};
} }

namespace nn { namespace nex { 
class PacketBuffer
{
public:
    // layout unknown: no IDB struct
    ~PacketBuffer();
};
} }

namespace nn { namespace nex { 
class WakeupSchedulerNotifier
{
public:
    // layout unknown: no IDB struct
    s64 NotifyReceive();
};
} }

namespace std { namespace __1 { namespace __tree_const_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace String_unsignedlong__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { 
/// Size 0x8.
struct String_unsignedlong__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_nn::nex::String_unsignedlong__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_nn::nex::String_unsignedlong__std::__1::__tree_node_std::__1::__value_type_nn::nex::String_unsignedlong__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_const_iterator_std::__1::__value_type_nn::nex::String_unsignedlong__std::__1::__tree_node_std::__1::__value_type_nn::nex::String_unsignedlong__void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace __tree_iterator_std { namespace __1 { namespace __value_type_nn { namespace nex { namespace String_unsignedlong__std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { 
/// Size 0x8.
struct String_unsignedlong__void_ptr__ptr_long_
{
    std::__1::__tree_node_std::__1::__value_type_nn::nex::String_unsignedlong__void_ptr_ *__ptr_; ///< 0x0
};
} } } } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::String_unsignedlong__std::__1::__tree_node_std::__1::__value_type_nn::nex::String_unsignedlong__void_ptr__ptr_long_, 8);
OFFSET_ASSERT(std::__1::__tree_iterator_std::__1::__value_type_nn::nex::String_unsignedlong__std::__1::__tree_node_std::__1::__value_type_nn::nex::String_unsignedlong__void_ptr__ptr_long_, __ptr_, 0);

namespace std { namespace __1 { namespace __tree_node_nn { namespace nex { 
/// Size 0xB0.
class InetAddress_void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    nn::nex::InetAddress __value_; ///< 0x20
};
} } } }
SIZE_ASSERT(std::__1::__tree_node_nn::nex::InetAddress_void_ptr_, 176);
OFFSET_ASSERT(std::__1::__tree_node_nn::nex::InetAddress_void_ptr_, __value_, 32);

namespace std { namespace __1 { namespace pair_const_nn { namespace nex { 
/// Size 0x30.
struct String_unsignedlong_
{
    nn::nex::String first; ///< 0x0
    u64 second; ///< 0x28
};
} } } }
SIZE_ASSERT(std::__1::pair_const_nn::nex::String_unsignedlong_, 48);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::String_unsignedlong_, first, 0);
OFFSET_ASSERT(std::__1::pair_const_nn::nex::String_unsignedlong_, second, 40);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_nn { namespace nex { 
/// Size 0x50.
class String_unsignedlong__void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_nn::nex::String_unsignedlong_ __value_; ///< 0x20
};
} } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::String_unsignedlong__void_ptr_, 80);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_nn::nex::String_unsignedlong__void_ptr_, __value_, 32);

namespace std { namespace __1 { namespace pair_nn { namespace nex { namespace Time_nn { namespace nex { 
/// Size 0x78.
struct StationURL_
{
    nn::nex::Time first; ///< 0x0
    nn::nex::StationURL second; ///< 0x8
};
} } } } } }
SIZE_ASSERT(std::__1::pair_nn::nex::Time_nn::nex::StationURL_, 120);
OFFSET_ASSERT(std::__1::pair_nn::nex::Time_nn::nex::StationURL_, first, 0);
OFFSET_ASSERT(std::__1::pair_nn::nex::Time_nn::nex::StationURL_, second, 8);

namespace std { namespace __1 { namespace pair_const_unsignedint_std { namespace __1 { namespace pair_nn { namespace nex { namespace Time_nn { namespace nex { 
/// Size 0x80.
struct StationURL__
{
    u32 first; ///< 0x0
    u8 pad_4[4]; ///< 0x4
    std::__1::pair_nn::nex::Time_nn::nex::StationURL_ second; ///< 0x8
};
} } } } } } } }
SIZE_ASSERT(std::__1::pair_const_unsignedint_std::__1::pair_nn::nex::Time_nn::nex::StationURL__, 128);
OFFSET_ASSERT(std::__1::pair_const_unsignedint_std::__1::pair_nn::nex::Time_nn::nex::StationURL__, first, 0);
OFFSET_ASSERT(std::__1::pair_const_unsignedint_std::__1::pair_nn::nex::Time_nn::nex::StationURL__, second, 8);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_unsignedint_std { namespace __1 { namespace pair_nn { namespace nex { namespace Time_nn { namespace nex { 
/// Size 0xA0.
class StationURL___void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_unsignedint_std::__1::pair_nn::nex::Time_nn::nex::StationURL__ __value_; ///< 0x20
};
} } } } } } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_unsignedint_std::__1::pair_nn::nex::Time_nn::nex::StationURL___void_ptr_, 160);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_unsignedint_std::__1::pair_nn::nex::Time_nn::nex::StationURL___void_ptr_, __value_, 32);
