#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Object.h"
#include "lib/needle/needle/ResourceArray.h"

namespace hh { namespace needle { 
/// Size 0x8.
class Base
{
public:
    virtual ~Base();
};
} }
SIZE_ASSERT(hh::needle::Base, 8);

namespace hh { namespace needle { 
/// Size 0x38.
class ObjectOwner : public Object
{
public:
    u8 unk8[8]; ///< 0x8
    needleRefBody m_RefLink; ///< 0x10
    u8 unk20[8]; ///< 0x20
    void *m_pOwnedVtbl; ///< 0x28
    hh::needle::Resource *m_pResource; ///< 0x30

    virtual void vf9() = 0;
    ~ObjectOwner();
};
} }
SIZE_ASSERT(hh::needle::ObjectOwner, 56);
OFFSET_ASSERT(hh::needle::ObjectOwner, unk8, 8);
OFFSET_ASSERT(hh::needle::ObjectOwner, m_RefLink, 16);
OFFSET_ASSERT(hh::needle::ObjectOwner, unk20, 32);
OFFSET_ASSERT(hh::needle::ObjectOwner, m_pOwnedVtbl, 40);
OFFSET_ASSERT(hh::needle::ObjectOwner, m_pResource, 48);
