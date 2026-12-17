#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x1A0.
class Rsdx11ShaderResourceView
{
public:
    u8 m_Resource[8]; ///< 0x8
    s64 m_pResource; ///< 0x10
    u8 m_Reserved[64]; ///< 0x18
    u8 m_State; ///< 0x58
    u8 m_Reserved2[71]; ///< 0x59
    u8 m_Flags; ///< 0xA0
    u8 m_Reserved3[255]; ///< 0xA1

    virtual void Reset();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11ShaderResourceView();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11ShaderResourceView, 416);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, m_Resource, 8);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, m_pResource, 16);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, m_Reserved, 24);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, m_State, 88);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, m_Reserved2, 89);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, m_Flags, 160);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, m_Reserved3, 161);
