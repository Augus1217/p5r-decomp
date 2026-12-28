#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/DeviceObject.h"

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x20.
class ConstantBufferSet : public hh::needle::DeviceObject
{
public:
    hh::needle::Resource *m_pResource; ///< 0x10
    void *m_pObject; ///< 0x18

    virtual ~ConstantBufferSet();
    ConstantBufferSet(needleHandle *pOwner);
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::ConstantBufferSet, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::ConstantBufferSet, m_pResource, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::ConstantBufferSet, m_pObject, 24);

extern "C" {
extern s32 needleConstantBufferSetCount;
}
