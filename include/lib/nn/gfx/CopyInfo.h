#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace gfx { 
/// Size 0x28.
class BlendStateInfo
{
public:
    u16 m_targetCount; ///< 0x0
    u16 m_flags; ///< 0x2
    u8 pad_4[4]; ///< 0x4
    s64 m_blendConstant; ///< 0x8
    s64 m_unkc; ///< 0x10
    u8 m_unk14[4]; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
    s64 m_unk18; ///< 0x20

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::BlendStateInfo, 40);
OFFSET_ASSERT(nn::gfx::BlendStateInfo, m_targetCount, 0);
OFFSET_ASSERT(nn::gfx::BlendStateInfo, m_flags, 2);
OFFSET_ASSERT(nn::gfx::BlendStateInfo, m_blendConstant, 8);
OFFSET_ASSERT(nn::gfx::BlendStateInfo, m_unkc, 16);
OFFSET_ASSERT(nn::gfx::BlendStateInfo, m_unk14, 24);
OFFSET_ASSERT(nn::gfx::BlendStateInfo, m_unk18, 32);

namespace nn { namespace gfx { 
/// Size 0xC.
class BlendTargetStateInfo
{
public:
    u8 m_isBlendEnabled; ///< 0x0
    u8 pad_1[3]; ///< 0x1
    s32 m_blendFactors; ///< 0x4
    u16 m_unk5; ///< 0x8
    u8 m_unk7; ///< 0xA

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::BlendTargetStateInfo, 12);
OFFSET_ASSERT(nn::gfx::BlendTargetStateInfo, m_isBlendEnabled, 0);
OFFSET_ASSERT(nn::gfx::BlendTargetStateInfo, m_blendFactors, 4);
OFFSET_ASSERT(nn::gfx::BlendTargetStateInfo, m_unk5, 8);
OFFSET_ASSERT(nn::gfx::BlendTargetStateInfo, m_unk7, 10);

namespace nn { namespace gfx { 
/// Size 0x20.
class DepthStencilStateInfo
{
public:
    u16 m_depthFunction; ///< 0x0
    u8 m_stencilWriteMask; ///< 0x2
    u8 m_unk3[1]; ///< 0x3
    u16 m_flags; ///< 0x4
    u8 m_unk6[2]; ///< 0x6
    s32 m_frontStencil; ///< 0x8
    u8 m_stencilRef; ///< 0xC
    u8 m_unkd[11]; ///< 0xD
    s32 m_backStencil; ///< 0x18
    u8 m_stencilReadMask; ///< 0x1C
    u8 m_unk1d[3]; ///< 0x1D

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::DepthStencilStateInfo, 32);
OFFSET_ASSERT(nn::gfx::DepthStencilStateInfo, m_depthFunction, 0);
OFFSET_ASSERT(nn::gfx::DepthStencilStateInfo, m_stencilWriteMask, 2);
OFFSET_ASSERT(nn::gfx::DepthStencilStateInfo, m_unk3, 3);
OFFSET_ASSERT(nn::gfx::DepthStencilStateInfo, m_flags, 4);
OFFSET_ASSERT(nn::gfx::DepthStencilStateInfo, m_unk6, 6);
OFFSET_ASSERT(nn::gfx::DepthStencilStateInfo, m_frontStencil, 8);
OFFSET_ASSERT(nn::gfx::DepthStencilStateInfo, m_stencilRef, 12);
OFFSET_ASSERT(nn::gfx::DepthStencilStateInfo, m_unkd, 13);
OFFSET_ASSERT(nn::gfx::DepthStencilStateInfo, m_backStencil, 24);
OFFSET_ASSERT(nn::gfx::DepthStencilStateInfo, m_stencilReadMask, 28);
OFFSET_ASSERT(nn::gfx::DepthStencilStateInfo, m_unk1d, 29);

namespace nn { namespace gfx { 
/// Size 0x20.
class DepthStencilViewInfo
{
public:
    u8 m_dimension; ///< 0x0
    u8 m_unk1[1]; ///< 0x1
    u16 m_mipLevel; ///< 0x2
    u8 m_unk4[4]; ///< 0x4
    s32 m_baseLayer; ///< 0x8
    s32 m_layerCount; ///< 0xC
    u8 m_unk10[8]; ///< 0x10
    s64 m_pTexture; ///< 0x18

    nn::gfx::DepthStencilViewInfo *SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::DepthStencilViewInfo, 32);
OFFSET_ASSERT(nn::gfx::DepthStencilViewInfo, m_dimension, 0);
OFFSET_ASSERT(nn::gfx::DepthStencilViewInfo, m_unk1, 1);
OFFSET_ASSERT(nn::gfx::DepthStencilViewInfo, m_mipLevel, 2);
OFFSET_ASSERT(nn::gfx::DepthStencilViewInfo, m_unk4, 4);
OFFSET_ASSERT(nn::gfx::DepthStencilViewInfo, m_baseLayer, 8);
OFFSET_ASSERT(nn::gfx::DepthStencilViewInfo, m_layerCount, 12);
OFFSET_ASSERT(nn::gfx::DepthStencilViewInfo, m_unk10, 16);
OFFSET_ASSERT(nn::gfx::DepthStencilViewInfo, m_pTexture, 24);

namespace nn { namespace gfx { 
class FenceInfo
{
public:
    // layout unknown: no IDB struct
    u64 SetDefault();
};
} }

namespace nn { namespace gfx { 
/// Size 0x10.
class ScissorStateInfo
{
public:
    s64 m_origin; ///< 0x0
    s64 m_size; ///< 0x8

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::ScissorStateInfo, 16);
OFFSET_ASSERT(nn::gfx::ScissorStateInfo, m_origin, 0);
OFFSET_ASSERT(nn::gfx::ScissorStateInfo, m_size, 8);

namespace nn { namespace gfx { 
class SemaphoreInfo
{
public:
    // layout unknown: no IDB struct
    u64 SetDefault();
};
} }

namespace nn { namespace gfx { 
/// Size 0x40.
class TextureViewInfo
{
public:
    u16 m_dimension; ///< 0x0
    u8 m_unk2[2]; ///< 0x2
    u8 pad_4[4]; ///< 0x4
    s64 m_swizzle; ///< 0x8
    s16 m_swizzleRg; ///< 0x10
    s16 m_swizzleBa; ///< 0x12
    s32 m_unk10; ///< 0x14
    u8 m_unk14[8]; ///< 0x18
    u32 m_imageView; ///< 0x20
    u8 pad_24[4]; ///< 0x24
    s64 m_unk20; ///< 0x28
    s64 m_pDesc; ///< 0x30
    s64 m_unk30; ///< 0x38

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::TextureViewInfo, 64);
OFFSET_ASSERT(nn::gfx::TextureViewInfo, m_dimension, 0);
OFFSET_ASSERT(nn::gfx::TextureViewInfo, m_unk2, 2);
OFFSET_ASSERT(nn::gfx::TextureViewInfo, m_swizzle, 8);
OFFSET_ASSERT(nn::gfx::TextureViewInfo, m_swizzleRg, 16);
OFFSET_ASSERT(nn::gfx::TextureViewInfo, m_swizzleBa, 18);
OFFSET_ASSERT(nn::gfx::TextureViewInfo, m_unk10, 20);
OFFSET_ASSERT(nn::gfx::TextureViewInfo, m_unk14, 24);
OFFSET_ASSERT(nn::gfx::TextureViewInfo, m_imageView, 32);
OFFSET_ASSERT(nn::gfx::TextureViewInfo, m_unk20, 40);
OFFSET_ASSERT(nn::gfx::TextureViewInfo, m_pDesc, 48);
OFFSET_ASSERT(nn::gfx::TextureViewInfo, m_unk30, 56);

namespace nn { namespace gfx { 
/// Size 0x20.
class VertexAttributeStateInfo
{
public:
    u8 m_format; ///< 0x0
    u8 m_unk1[1]; ///< 0x1
    u8 pad_2[2]; ///< 0x2
    s32 m_offset; ///< 0x4
    u8 m_unk6[2]; ///< 0x8
    u8 pad_a[6]; ///< 0xA
    s64 m_bufferIndex; ///< 0x10
    s64 m_stride; ///< 0x18

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::VertexAttributeStateInfo, 32);
OFFSET_ASSERT(nn::gfx::VertexAttributeStateInfo, m_format, 0);
OFFSET_ASSERT(nn::gfx::VertexAttributeStateInfo, m_unk1, 1);
OFFSET_ASSERT(nn::gfx::VertexAttributeStateInfo, m_offset, 4);
OFFSET_ASSERT(nn::gfx::VertexAttributeStateInfo, m_unk6, 8);
OFFSET_ASSERT(nn::gfx::VertexAttributeStateInfo, m_bufferIndex, 16);
OFFSET_ASSERT(nn::gfx::VertexAttributeStateInfo, m_stride, 24);

namespace nn { namespace gfx { 
/// Size 0x20.
class ViewportScissorStateInfo
{
public:
    u8 m_isEnabled; ///< 0x0
    u8 m_unk1[1]; ///< 0x1
    u8 pad_2[2]; ///< 0x2
    s32 m_viewportCount; ///< 0x4
    u8 m_unk6[2]; ///< 0x8
    u8 pad_a[6]; ///< 0xA
    s64 m_pScissors; ///< 0x10
    s64 m_scissorCount; ///< 0x18

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::ViewportScissorStateInfo, 32);
OFFSET_ASSERT(nn::gfx::ViewportScissorStateInfo, m_isEnabled, 0);
OFFSET_ASSERT(nn::gfx::ViewportScissorStateInfo, m_unk1, 1);
OFFSET_ASSERT(nn::gfx::ViewportScissorStateInfo, m_viewportCount, 4);
OFFSET_ASSERT(nn::gfx::ViewportScissorStateInfo, m_unk6, 8);
OFFSET_ASSERT(nn::gfx::ViewportScissorStateInfo, m_pScissors, 16);
OFFSET_ASSERT(nn::gfx::ViewportScissorStateInfo, m_scissorCount, 24);

namespace nn { namespace gfx { 
/// Size 0x18.
class ViewportStateInfo
{
public:
    s64 m_translate; ///< 0x0
    s64 m_scale; ///< 0x8
    s64 m_depthRange; ///< 0x10

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::ViewportStateInfo, 24);
OFFSET_ASSERT(nn::gfx::ViewportStateInfo, m_translate, 0);
OFFSET_ASSERT(nn::gfx::ViewportStateInfo, m_scale, 8);
OFFSET_ASSERT(nn::gfx::ViewportStateInfo, m_depthRange, 16);

namespace nn { namespace gfx { namespace RenderTargetViewInfo { s64 SetDefault(); } } }
namespace nn { namespace gfx { namespace ImageViewInfo { u64 *SetDefault(); } } }
namespace nn { namespace gfx { namespace ViewSwizzle { u32 *SetDefault(); } } }
namespace nn { namespace gfx { namespace CopyRegion { s64 SetDefault(); } } }
namespace nn { namespace gfx { namespace CopyInfo { s64 SetDefault(); } } }
namespace nn { namespace gfx { namespace detail { void ReferVersionSymbol(); } } }
namespace nn { namespace gfx { namespace detail { s64 CalculateRowSize(unsigned int a0, nn::gfx::ChannelFormat a1); } } }
namespace nn { namespace gfx { namespace detail { s64 GetImageDimension(nn::gfx::ImageStorageDimension a0, bool a1, bool a2); } } }
namespace nn { namespace gfx { namespace detail { s64 CalculateMemoryAlignment(nn::gfx::detail::DeviceImpl<> *a1, void const*a1_); } } }
