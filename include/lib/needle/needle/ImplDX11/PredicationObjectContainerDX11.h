#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x20.
class PredicationObjectContainerDX11
{
public:
    u8 m_unk8[4]; ///< 0x8
    s32 m_Count; ///< 0xC
    s64 m_pItems; ///< 0x10
    u8 m_unk18[8]; ///< 0x18

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~PredicationObjectContainerDX11();
    virtual s64 QueryResource(unsigned long a0);
    virtual s64 QueryResource(unsigned long a0) const;
    virtual s64 DevNop6();
    virtual s64 DevReturnZero5();
    virtual s64 DevReturnZero6();
    virtual s64 CopyRange(int a0, int a1, long a2);
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::PredicationObjectContainerDX11, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::PredicationObjectContainerDX11, m_unk8, 8);
OFFSET_ASSERT(hh::needle::ImplDX11::PredicationObjectContainerDX11, m_Count, 12);
OFFSET_ASSERT(hh::needle::ImplDX11::PredicationObjectContainerDX11, m_pItems, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::PredicationObjectContainerDX11, m_unk18, 24);
