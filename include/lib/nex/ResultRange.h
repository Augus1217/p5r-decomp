#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedSocketManager.h"
#include "lib/nex/RefCountedObject.h"

namespace nn { namespace nex { 
class ResultRange
{
public:
    // layout unknown: no IDB struct
    ~ResultRange();
    s64 GetOffset() const;
    s64 GetSize() const;
};
} }

namespace nn { namespace nex { 
/// Size 0x48.
class ValidateAndRequestTicketParam
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_ticket; ///< 0x10
    u8 m_unk18[40]; ///< 0x18
    s64 m_result; ///< 0x40

    ~ValidateAndRequestTicketParam();
};
} }
SIZE_ASSERT(nn::nex::ValidateAndRequestTicketParam, 72);
OFFSET_ASSERT(nn::nex::ValidateAndRequestTicketParam, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ValidateAndRequestTicketParam, m_unk8, 8);
OFFSET_ASSERT(nn::nex::ValidateAndRequestTicketParam, m_ticket, 16);
OFFSET_ASSERT(nn::nex::ValidateAndRequestTicketParam, m_unk18, 24);
OFFSET_ASSERT(nn::nex::ValidateAndRequestTicketParam, m_result, 64);

namespace nn { namespace nex { 
class ValidateAndRequestTicketResult
{
public:
    // layout unknown: no IDB struct
    ~ValidateAndRequestTicketResult();
};
} }

namespace std { namespace __1 { namespace pair_const_unsignedlong_nn { namespace nex { namespace SharedPtr_nn { namespace nex { 
/// Size 0x18.
struct Ticket__
{
    u64 first; ///< 0x0
    nn::nex::SharedPtr<> second; ///< 0x8
};
} } } } } }
SIZE_ASSERT(std::__1::pair_const_unsignedlong_nn::nex::SharedPtr_nn::nex::Ticket__, 24);
OFFSET_ASSERT(std::__1::pair_const_unsignedlong_nn::nex::SharedPtr_nn::nex::Ticket__, first, 0);
OFFSET_ASSERT(std::__1::pair_const_unsignedlong_nn::nex::SharedPtr_nn::nex::Ticket__, second, 8);

namespace std { namespace __1 { namespace __tree_node_std { namespace __1 { namespace __value_type_unsignedlong_nn { namespace nex { namespace SharedPtr_nn { namespace nex { 
/// Size 0x38.
class Ticket___void_ptr_ : public std::__1::__tree_node_base<>
{
public:
    std::__1::pair_const_unsignedlong_nn::nex::SharedPtr_nn::nex::Ticket__ __value_; ///< 0x20
};
} } } } } } } }
SIZE_ASSERT(std::__1::__tree_node_std::__1::__value_type_unsignedlong_nn::nex::SharedPtr_nn::nex::Ticket___void_ptr_, 56);
OFFSET_ASSERT(std::__1::__tree_node_std::__1::__value_type_unsignedlong_nn::nex::SharedPtr_nn::nex::Ticket___void_ptr_, __value_, 32);
