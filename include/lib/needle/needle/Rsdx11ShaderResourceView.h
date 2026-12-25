#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Rsdx11MemoryPool.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/nn/gfx/detail/BufferImpl.h"
#include "lib/nn/gfx/detail/Nvn.h"

namespace hh { namespace needle { 
/// Size 0x1A0.
class Rsdx11ShaderResourceView : public RsdxObject
{
public:
    hh::needle::Resource *m_pResource; ///< 0x10
    u8 unk18[8]; ///< 0x18
    needleSyncMemoryEntry m_SyncEntry; ///< 0x20
    u8 unk50[8]; ///< 0x50
    nn::gfx::detail::TextureViewImpl<> m_TextureView; ///< 0x58
    nn::gfx::detail::BufferTextureViewImpl<> m_BufferView; ///< 0xA0
    u8 unk170[48]; ///< 0x170

    virtual void Reset();
    virtual ~Rsdx11ShaderResourceView();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11ShaderResourceView, 416);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, m_pResource, 16);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, unk18, 24);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, m_SyncEntry, 32);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, unk50, 80);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, m_TextureView, 88);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, m_BufferView, 160);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderResourceView, unk170, 368);
