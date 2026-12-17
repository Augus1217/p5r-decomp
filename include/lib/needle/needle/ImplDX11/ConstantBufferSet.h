#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x20.
class ConstantBufferSet
{
public:
    u8 m_unk8[8]; ///< 0x8
    s64 m_pResource; ///< 0x10
    s64 m_pObject; ///< 0x18

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~ConstantBufferSet();
    ConstantBufferSet(needleHandle *pOwner);
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::ConstantBufferSet, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::ConstantBufferSet, m_unk8, 8);
OFFSET_ASSERT(hh::needle::ImplDX11::ConstantBufferSet, m_pResource, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::ConstantBufferSet, m_pObject, 24);
