#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace gfx { namespace detail { 
/// Size 0x48.
template <class T0>
struct BufferImpl
{
    u8 m_flags; ///< 0x0
    u8 m_unk1[7]; ///< 0x1
    s64 m_pBuffer; ///< 0x8
    s64 m_bufferData; ///< 0x10
    s64 m_size; ///< 0x18
    s64 m_offset; ///< 0x20
    s64 m_mapped; ///< 0x28
    s64 m_memoryPool; ///< 0x30
    s64 m_gpuAddress; ///< 0x38
    s64 m_cpuAddress; ///< 0x40
};
} } }
SIZE_ASSERT(nn::gfx::detail::BufferImpl<>, 72);
OFFSET_ASSERT(nn::gfx::detail::BufferImpl<>, m_flags, 0);
OFFSET_ASSERT(nn::gfx::detail::BufferImpl<>, m_unk1, 1);
OFFSET_ASSERT(nn::gfx::detail::BufferImpl<>, m_pBuffer, 8);
OFFSET_ASSERT(nn::gfx::detail::BufferImpl<>, m_bufferData, 16);
OFFSET_ASSERT(nn::gfx::detail::BufferImpl<>, m_size, 24);
OFFSET_ASSERT(nn::gfx::detail::BufferImpl<>, m_offset, 32);
OFFSET_ASSERT(nn::gfx::detail::BufferImpl<>, m_mapped, 40);
OFFSET_ASSERT(nn::gfx::detail::BufferImpl<>, m_memoryPool, 48);
OFFSET_ASSERT(nn::gfx::detail::BufferImpl<>, m_gpuAddress, 56);
OFFSET_ASSERT(nn::gfx::detail::BufferImpl<>, m_cpuAddress, 64);

namespace nn { namespace gfx { namespace detail { 
/// Size 0xD0.
template <class T0>
struct BufferTextureViewImpl
{
    u8 m_state; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 m_texture; ///< 0x8
    s64 m_target; ///< 0x10
    s64 m_format; ///< 0x18
    s64 m_width; ///< 0x20
    s64 m_height; ///< 0x28
    s64 m_depth; ///< 0x30
    s64 m_levels; ///< 0x38
    s64 m_layers; ///< 0x40
    s64 m_stride; ///< 0x48
    s64 m_size; ///< 0x50
    s64 m_alignment; ///< 0x58
    s64 m_pitch; ///< 0x60
    s64 m_usage; ///< 0x68
    s64 m_swizzle; ///< 0x70
    s64 m_address; ///< 0x78
    s64 m_pool; ///< 0x80
    s64 m_descriptor; ///< 0x88
    s64 m_handle; ///< 0x90
    s64 m_mip; ///< 0x98
    s64 m_samples; ///< 0xA0
    s64 m_cache; ///< 0xA8
    s64 m_storage; ///< 0xB0
    s64 m_view; ///< 0xB8
    s64 m_layout; ///< 0xC0
    s64 m_pTexture; ///< 0xC8
};
} } }
SIZE_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, 208);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_state, 0);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, unk1, 1);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_texture, 8);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_target, 16);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_format, 24);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_width, 32);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_height, 40);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_depth, 48);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_levels, 56);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_layers, 64);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_stride, 72);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_size, 80);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_alignment, 88);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_pitch, 96);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_usage, 104);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_swizzle, 112);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_address, 120);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_pool, 128);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_descriptor, 136);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_handle, 144);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_mip, 152);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_samples, 160);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_cache, 168);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_storage, 176);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_view, 184);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_layout, 192);
OFFSET_ASSERT(nn::gfx::detail::BufferTextureViewImpl<>, m_pTexture, 200);
