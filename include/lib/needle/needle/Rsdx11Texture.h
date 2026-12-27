#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/nn/gfx/detail/Nvn.h"

namespace hh { namespace needle { 
/// Size 0x100.
class Rsdx11Texture : public RsdxObject
{
public:
    u8 unk10[8]; ///< 0x10
    nn::gfx::detail::TextureImpl<> m_Texture; ///< 0x18
    needleResource *m_pResource; ///< 0xF0
    hh::needle::RsdxObject *m_pView; ///< 0xF8

    virtual ~Rsdx11Texture();
    virtual u64 *SetResource(s64 a0);
    virtual s64 MeasureMemory() = 0;
    virtual s64 SetupSurfaceMemory() = 0;
    virtual s64 UpdateData() = 0;
    virtual s64 GetLayout() = 0;
    virtual void OnFinalize() = 0;
    virtual s64 FlushUpdateData();
    virtual s64 GetResource();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11Texture, 256);
OFFSET_ASSERT(hh::needle::Rsdx11Texture, unk10, 16);
OFFSET_ASSERT(hh::needle::Rsdx11Texture, m_Texture, 24);
OFFSET_ASSERT(hh::needle::Rsdx11Texture, m_pResource, 240);
OFFSET_ASSERT(hh::needle::Rsdx11Texture, m_pView, 248);

extern "C" {
extern void *hhNeedleResourceHandleGarbageList;
}
