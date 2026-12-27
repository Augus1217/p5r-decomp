#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
struct NVNmemoryPoolBuilder
{
    s32 flags; ///< 0x0
    s32 size; ///< 0x4
    s64 memory; ///< 0x8
};
SIZE_ASSERT(NVNmemoryPoolBuilder, 16);
OFFSET_ASSERT(NVNmemoryPoolBuilder, flags, 0);
OFFSET_ASSERT(NVNmemoryPoolBuilder, size, 4);
OFFSET_ASSERT(NVNmemoryPoolBuilder, memory, 8);

/// Size 0x18.
struct NVNsamplerBuilder
{
    u8 minFilter; ///< 0x0
    u8 magFilter; ///< 0x1
    u8 mipFilter; ///< 0x2
    u8 compareOp; ///< 0x3
    u8 wrapMode; ///< 0x4
    u8 maxAnisotropy; ///< 0x5
    u16 flags; ///< 0x6
    s32 lodBias; ///< 0x8
    s32 minLod; ///< 0xC
    s32 maxLod; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
};
SIZE_ASSERT(NVNsamplerBuilder, 24);
OFFSET_ASSERT(NVNsamplerBuilder, minFilter, 0);
OFFSET_ASSERT(NVNsamplerBuilder, magFilter, 1);
OFFSET_ASSERT(NVNsamplerBuilder, mipFilter, 2);
OFFSET_ASSERT(NVNsamplerBuilder, compareOp, 3);
OFFSET_ASSERT(NVNsamplerBuilder, wrapMode, 4);
OFFSET_ASSERT(NVNsamplerBuilder, maxAnisotropy, 5);
OFFSET_ASSERT(NVNsamplerBuilder, flags, 6);
OFFSET_ASSERT(NVNsamplerBuilder, lodBias, 8);
OFFSET_ASSERT(NVNsamplerBuilder, minLod, 12);
OFFSET_ASSERT(NVNsamplerBuilder, maxLod, 16);
OFFSET_ASSERT(NVNsamplerBuilder, m_unk14, 20);

/// Size 0x28.
struct NVNtextureBuilder
{
    u8 flags; ///< 0x0
    u8 imageDimension; ///< 0x1
    u16 arrayLayers; ///< 0x2
    u8 m_unk4[2]; ///< 0x4
    u16 levelCount; ///< 0x6
    u16 sampleCount; ///< 0x8
    u8 m_unka[2]; ///< 0xA
    s32 format; ///< 0xC
    s32 usageFlags; ///< 0x10
    s32 width; ///< 0x14
    s32 height; ///< 0x18
    s32 depth; ///< 0x1C
    s32 pitch; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
};
SIZE_ASSERT(NVNtextureBuilder, 40);
OFFSET_ASSERT(NVNtextureBuilder, flags, 0);
OFFSET_ASSERT(NVNtextureBuilder, imageDimension, 1);
OFFSET_ASSERT(NVNtextureBuilder, arrayLayers, 2);
OFFSET_ASSERT(NVNtextureBuilder, m_unk4, 4);
OFFSET_ASSERT(NVNtextureBuilder, levelCount, 6);
OFFSET_ASSERT(NVNtextureBuilder, sampleCount, 8);
OFFSET_ASSERT(NVNtextureBuilder, m_unka, 10);
OFFSET_ASSERT(NVNtextureBuilder, format, 12);
OFFSET_ASSERT(NVNtextureBuilder, usageFlags, 16);
OFFSET_ASSERT(NVNtextureBuilder, width, 20);
OFFSET_ASSERT(NVNtextureBuilder, height, 24);
OFFSET_ASSERT(NVNtextureBuilder, depth, 28);
OFFSET_ASSERT(NVNtextureBuilder, pitch, 32);
OFFSET_ASSERT(NVNtextureBuilder, m_unk24, 36);

namespace nn { namespace gfx { 
/// Size 0x20.
struct ColorTargetViewInfo
{
    u8 m_dimension; ///< 0x0
    u8 m_unk1[1]; ///< 0x1
    u16 m_mipLevel; ///< 0x2
    s32 m_format; ///< 0x4
    s32 m_baseLayer; ///< 0x8
    s32 m_layerCount; ///< 0xC
    s64 m_pMemory; ///< 0x10
    s64 m_pTexture; ///< 0x18
};
} }
SIZE_ASSERT(nn::gfx::ColorTargetViewInfo, 32);
OFFSET_ASSERT(nn::gfx::ColorTargetViewInfo, m_dimension, 0);
OFFSET_ASSERT(nn::gfx::ColorTargetViewInfo, m_unk1, 1);
OFFSET_ASSERT(nn::gfx::ColorTargetViewInfo, m_mipLevel, 2);
OFFSET_ASSERT(nn::gfx::ColorTargetViewInfo, m_format, 4);
OFFSET_ASSERT(nn::gfx::ColorTargetViewInfo, m_baseLayer, 8);
OFFSET_ASSERT(nn::gfx::ColorTargetViewInfo, m_layerCount, 12);
OFFSET_ASSERT(nn::gfx::ColorTargetViewInfo, m_pMemory, 16);
OFFSET_ASSERT(nn::gfx::ColorTargetViewInfo, m_pTexture, 24);

namespace nn { namespace gfx { 
/// Size 0x28.
class SwapChainInfo
{
public:
    u8 m_bufferCount; ///< 0x0
    u8 m_unk1[3]; ///< 0x1
    u8 pad_4[4]; ///< 0x4
    s64 m_size; ///< 0x8
    s32 m_unkc; ///< 0x10
    u8 m_unk10[8]; ///< 0x14
    u8 pad_1c[4]; ///< 0x1C
    s64 m_unk18; ///< 0x20

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::SwapChainInfo, 40);
OFFSET_ASSERT(nn::gfx::SwapChainInfo, m_bufferCount, 0);
OFFSET_ASSERT(nn::gfx::SwapChainInfo, m_unk1, 1);
OFFSET_ASSERT(nn::gfx::SwapChainInfo, m_size, 8);
OFFSET_ASSERT(nn::gfx::SwapChainInfo, m_unkc, 16);
OFFSET_ASSERT(nn::gfx::SwapChainInfo, m_unk10, 20);
OFFSET_ASSERT(nn::gfx::SwapChainInfo, m_unk18, 32);

namespace nn { namespace gfx { 
/// Size 0x30.
class TextureInfo
{
public:
    u8 m_unk0[1]; ///< 0x0
    u8 m_dimension; ///< 0x1
    u16 m_mipCount; ///< 0x2
    s32 m_width; ///< 0x4
    s32 m_channelFormat; ///< 0x8
    u8 pad_c[4]; ///< 0xC
    s64 m_extent; ///< 0x10
    s64 m_arrayCount; ///< 0x18
    s64 m_unk1c; ///< 0x20
    u8 m_unk24[4]; ///< 0x28

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::TextureInfo, 48);
OFFSET_ASSERT(nn::gfx::TextureInfo, m_unk0, 0);
OFFSET_ASSERT(nn::gfx::TextureInfo, m_dimension, 1);
OFFSET_ASSERT(nn::gfx::TextureInfo, m_mipCount, 2);
OFFSET_ASSERT(nn::gfx::TextureInfo, m_width, 4);
OFFSET_ASSERT(nn::gfx::TextureInfo, m_channelFormat, 8);
OFFSET_ASSERT(nn::gfx::TextureInfo, m_extent, 16);
OFFSET_ASSERT(nn::gfx::TextureInfo, m_arrayCount, 24);
OFFSET_ASSERT(nn::gfx::TextureInfo, m_unk1c, 32);
OFFSET_ASSERT(nn::gfx::TextureInfo, m_unk24, 40);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x28.
struct BlendStateImpl
{
    s64 m_pDevice; ///< 0x0
    s64 m_handle; ///< 0x8
    s64 m_targetState; ///< 0x10
    s64 m_constant; ///< 0x18
    s64 m_flags; ///< 0x20
};
} } }
SIZE_ASSERT(nn::gfx::detail::BlendStateImpl, 40);
OFFSET_ASSERT(nn::gfx::detail::BlendStateImpl, m_pDevice, 0);
OFFSET_ASSERT(nn::gfx::detail::BlendStateImpl, m_handle, 8);
OFFSET_ASSERT(nn::gfx::detail::BlendStateImpl, m_targetState, 16);
OFFSET_ASSERT(nn::gfx::detail::BlendStateImpl, m_constant, 24);
OFFSET_ASSERT(nn::gfx::detail::BlendStateImpl, m_flags, 32);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x48.
template <class T0>
struct ColorTargetViewImpl
{
    u8 m_flags; ///< 0x0
    u8 m_unk1[7]; ///< 0x1
    s64 m_pTexture; ///< 0x8
    s64 m_pDescriptor; ///< 0x10
    s64 m_descriptor; ///< 0x18
    s64 m_handle; ///< 0x20
    s64 m_format; ///< 0x28
    s64 m_baseLayer; ///< 0x30
    s64 m_layerCount; ///< 0x38
    s64 m_clearColor; ///< 0x40
};
} } }
SIZE_ASSERT(nn::gfx::detail::ColorTargetViewImpl<>, 72);
OFFSET_ASSERT(nn::gfx::detail::ColorTargetViewImpl<>, m_flags, 0);
OFFSET_ASSERT(nn::gfx::detail::ColorTargetViewImpl<>, m_unk1, 1);
OFFSET_ASSERT(nn::gfx::detail::ColorTargetViewImpl<>, m_pTexture, 8);
OFFSET_ASSERT(nn::gfx::detail::ColorTargetViewImpl<>, m_pDescriptor, 16);
OFFSET_ASSERT(nn::gfx::detail::ColorTargetViewImpl<>, m_descriptor, 24);
OFFSET_ASSERT(nn::gfx::detail::ColorTargetViewImpl<>, m_handle, 32);
OFFSET_ASSERT(nn::gfx::detail::ColorTargetViewImpl<>, m_format, 40);
OFFSET_ASSERT(nn::gfx::detail::ColorTargetViewImpl<>, m_baseLayer, 48);
OFFSET_ASSERT(nn::gfx::detail::ColorTargetViewImpl<>, m_layerCount, 56);
OFFSET_ASSERT(nn::gfx::detail::ColorTargetViewImpl<>, m_clearColor, 64);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x20.
struct DepthStencilStateImpl
{
    s64 m_flags; ///< 0x0
    s64 m_frontStencil; ///< 0x8
    s64 m_backStencil; ///< 0x10
    s32 m_stateBits; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
};
} } }
SIZE_ASSERT(nn::gfx::detail::DepthStencilStateImpl, 32);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilStateImpl, m_flags, 0);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilStateImpl, m_frontStencil, 8);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilStateImpl, m_backStencil, 16);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilStateImpl, m_stateBits, 24);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilStateImpl, m_unk1c, 28);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x48.
template <class T0>
struct DepthStencilViewImpl
{
    u8 m_state; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 m_pResource; ///< 0x8
    s64 m_pRayDesc; ///< 0x10
    s64 m_rayDescBuffer; ///< 0x18
    s64 m_depthClearValue; ///< 0x20
    s64 m_stencilClearValue; ///< 0x28
    s64 m_pDescriptor; ///< 0x30
    s64 m_arraySlice; ///< 0x38
    s64 m_mipLevel; ///< 0x40
};
} } }
SIZE_ASSERT(nn::gfx::detail::DepthStencilViewImpl<>, 72);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilViewImpl<>, m_state, 0);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilViewImpl<>, unk1, 1);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilViewImpl<>, m_pResource, 8);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilViewImpl<>, m_pRayDesc, 16);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilViewImpl<>, m_rayDescBuffer, 24);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilViewImpl<>, m_depthClearValue, 32);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilViewImpl<>, m_stencilClearValue, 40);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilViewImpl<>, m_pDescriptor, 48);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilViewImpl<>, m_arraySlice, 56);
OFFSET_ASSERT(nn::gfx::detail::DepthStencilViewImpl<>, m_mipLevel, 64);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x3010.
template <class T0>
struct DeviceImpl
{
    s64 m_pNvnDevice; ///< 0x0
    s64 m_deviceHandle; ///< 0x8
    u8 m_unk10[64]; ///< 0x10
    s8 m_isEnabled; ///< 0x50
    u8 m_unk51[12215]; ///< 0x51
    u8 m_isInitialized; ///< 0x3008
    u8 m_unk3009[3]; ///< 0x3009
    s32 m_deviceFlags; ///< 0x300C
};
} } }
SIZE_ASSERT(nn::gfx::detail::DeviceImpl<>, 12304);
OFFSET_ASSERT(nn::gfx::detail::DeviceImpl<>, m_pNvnDevice, 0);
OFFSET_ASSERT(nn::gfx::detail::DeviceImpl<>, m_deviceHandle, 8);
OFFSET_ASSERT(nn::gfx::detail::DeviceImpl<>, m_unk10, 16);
OFFSET_ASSERT(nn::gfx::detail::DeviceImpl<>, m_isEnabled, 80);
OFFSET_ASSERT(nn::gfx::detail::DeviceImpl<>, m_unk51, 81);
OFFSET_ASSERT(nn::gfx::detail::DeviceImpl<>, m_isInitialized, 12296);
OFFSET_ASSERT(nn::gfx::detail::DeviceImpl<>, m_unk3009, 12297);
OFFSET_ASSERT(nn::gfx::detail::DeviceImpl<>, m_deviceFlags, 12300);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x58.
template <class T0>
struct FenceImpl
{
    s64 m_pDevice; ///< 0x0
    s64 m_pSync; ///< 0x8
    s64 m_syncObject; ///< 0x10
    s64 m_signalValue; ///< 0x18
    s64 m_waitValue; ///< 0x20
    s64 m_pEvent; ///< 0x28
    s64 m_pUserData; ///< 0x30
    s64 m_pCommandBuffer; ///< 0x38
    s64 m_pQueue; ///< 0x40
    s64 m_submitIndex; ///< 0x48
    s64 m_isInitialized; ///< 0x50
};
} } }
SIZE_ASSERT(nn::gfx::detail::FenceImpl<>, 88);
OFFSET_ASSERT(nn::gfx::detail::FenceImpl<>, m_pDevice, 0);
OFFSET_ASSERT(nn::gfx::detail::FenceImpl<>, m_pSync, 8);
OFFSET_ASSERT(nn::gfx::detail::FenceImpl<>, m_syncObject, 16);
OFFSET_ASSERT(nn::gfx::detail::FenceImpl<>, m_signalValue, 24);
OFFSET_ASSERT(nn::gfx::detail::FenceImpl<>, m_waitValue, 32);
OFFSET_ASSERT(nn::gfx::detail::FenceImpl<>, m_pEvent, 40);
OFFSET_ASSERT(nn::gfx::detail::FenceImpl<>, m_pUserData, 48);
OFFSET_ASSERT(nn::gfx::detail::FenceImpl<>, m_pCommandBuffer, 56);
OFFSET_ASSERT(nn::gfx::detail::FenceImpl<>, m_pQueue, 64);
OFFSET_ASSERT(nn::gfx::detail::FenceImpl<>, m_submitIndex, 72);
OFFSET_ASSERT(nn::gfx::detail::FenceImpl<>, m_isInitialized, 80);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x118.
template <class T0>
struct MemoryPoolImpl
{
    s64 m_pNvnMemoryPool; ///< 0x0
    s64 m_baseAddress; ///< 0x8
    u8 m_unk10[256]; ///< 0x10
    u8 m_isCreated; ///< 0x110
    u8 m_isReady; ///< 0x111
    u8 m_unk112[6]; ///< 0x112
};
} } }
SIZE_ASSERT(nn::gfx::detail::MemoryPoolImpl<>, 280);
OFFSET_ASSERT(nn::gfx::detail::MemoryPoolImpl<>, m_pNvnMemoryPool, 0);
OFFSET_ASSERT(nn::gfx::detail::MemoryPoolImpl<>, m_baseAddress, 8);
OFFSET_ASSERT(nn::gfx::detail::MemoryPoolImpl<>, m_unk10, 16);
OFFSET_ASSERT(nn::gfx::detail::MemoryPoolImpl<>, m_isCreated, 272);
OFFSET_ASSERT(nn::gfx::detail::MemoryPoolImpl<>, m_isReady, 273);
OFFSET_ASSERT(nn::gfx::detail::MemoryPoolImpl<>, m_unk112, 274);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x38.
class Nvn
{
public:
    u8 m_unk0[1]; ///< 0x0
    u8 m_type; ///< 0x1
    u8 pad_2[6]; ///< 0x2
    s64 m_stride; ///< 0x8
    u8 m_unka[2]; ///< 0x10
    u8 pad_12[2]; ///< 0x12
    s32 m_width; ///< 0x14
    s32 m_height; ///< 0x18
    s32 m_layerCount; ///< 0x1C
    s32 m_unk18; ///< 0x20
    u8 pad_24[4]; ///< 0x24
    s64 m_unk1c; ///< 0x28
    u8 m_unk24[4]; ///< 0x30

    s64 CheckRequiredVersion(s32 a0, s32 a1);
    static s32 GetImageFormat(nn::gfx::ImageFormat a0);
    static s32 GetImageTarget(nn::gfx::ImageDimension a0);
    s32 GetDepthFunction(nn::gfx::ComparisonFunction a0);
    s32 GetStencilOperation(nn::gfx::StencilOperation a0);
    s32 GetStencilFunction(nn::gfx::ComparisonFunction a0);
    s32 GetBlendEquation(nn::gfx::BlendFunction a0);
    s32 GetBlendFunction(nn::gfx::BlendFactor a0);
    s32 GetLogicOperation(nn::gfx::LogicOperation a0);
    s32 GetDrawPrimitive(nn::gfx::PrimitiveTopology a0);
    s32 GetShaderStage(nn::gfx::ShaderStage a0);
    static s32 GetShaderStageBits(s32 a0);
    s32 GetIndexFormat(nn::gfx::IndexFormat a0);
    s64 GetBufferAddress(nn::gfx::GpuAddress a0);
    s64 SetupScanBufferTextureInfo(nn::gfx::TextureInfo *a0, nn::gfx::SwapChainInfo const&a1);
    static s32 GetCounterType(nn::gfx::QueryTarget a0);
    s32 GetDeviceFeature(NVNdevice const*a0);
    s64 ConvertToNvnMemoryPoolBuilder(NVNmemoryPoolBuilder *a0, nn::gfx::MemoryPoolInfo const&a1);
    s64 ConvertToNvnTextureBuilder(NVNtextureBuilder *a0, nn::gfx::TextureInfo const&a1);
    s64 ConvertToNvnSamplerBuilder(NVNsamplerBuilder *a0, nn::gfx::SamplerInfo const&a1);
    s64 GetFirstScanBufferIndex();
    s64 InitializeNvnWindow(NVNwindow *a0, NVNwindowBuilder *a1, void *a2);
    static s64 SetPackagedTextureDataImpl(NVNtextureBuilder *a0, nn::gfx::detail::MemoryPoolImpl<nn::gfx::ApiVariation<nn::gfx::ApiType<4>, nn::gfx::ApiVersion<8> > >*a1, s64 a2, u64 a3);
    s64 SetTextureViewFormat(NVNtextureView *a0, NVNformat a1, NVNtexture const*a2);
};
} } }
SIZE_ASSERT(nn::gfx::detail::Nvn, 56);
OFFSET_ASSERT(nn::gfx::detail::Nvn, m_unk0, 0);
OFFSET_ASSERT(nn::gfx::detail::Nvn, m_type, 1);
OFFSET_ASSERT(nn::gfx::detail::Nvn, m_stride, 8);
OFFSET_ASSERT(nn::gfx::detail::Nvn, m_unka, 16);
OFFSET_ASSERT(nn::gfx::detail::Nvn, m_width, 20);
OFFSET_ASSERT(nn::gfx::detail::Nvn, m_height, 24);
OFFSET_ASSERT(nn::gfx::detail::Nvn, m_layerCount, 28);
OFFSET_ASSERT(nn::gfx::detail::Nvn, m_unk18, 32);
OFFSET_ASSERT(nn::gfx::detail::Nvn, m_unk1c, 40);
OFFSET_ASSERT(nn::gfx::detail::Nvn, m_unk24, 48);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x78.
template <class T0>
struct SamplerImpl
{
    s64 m_isInitialized; ///< 0x0
    s64 m_pNvnSampler; ///< 0x8
    s64 m_nvnSampler; ///< 0x10
    s64 m_pDevice; ///< 0x18
    s64 m_magFilter; ///< 0x20
    s64 m_minFilter; ///< 0x28
    s64 m_mipFilter; ///< 0x30
    s64 m_wrapS; ///< 0x38
    s64 m_wrapT; ///< 0x40
    s64 m_wrapR; ///< 0x48
    s64 m_lodBias; ///< 0x50
    s64 m_minLod; ///< 0x58
    s64 m_maxLod; ///< 0x60
    s64 m_borderColor; ///< 0x68
    s64 m_compareFunc; ///< 0x70
};
} } }
SIZE_ASSERT(nn::gfx::detail::SamplerImpl<>, 120);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_isInitialized, 0);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_pNvnSampler, 8);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_nvnSampler, 16);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_pDevice, 24);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_magFilter, 32);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_minFilter, 40);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_mipFilter, 48);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_wrapS, 56);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_wrapT, 64);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_wrapR, 72);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_lodBias, 80);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_minLod, 88);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_maxLod, 96);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_borderColor, 104);
OFFSET_ASSERT(nn::gfx::detail::SamplerImpl<>, m_compareFunc, 112);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x58.
template <class T0>
struct SemaphoreImpl
{
    s64 m_pDevice; ///< 0x0
    s64 m_pSync; ///< 0x8
    s64 m_syncObject; ///< 0x10
    s64 m_waitValue; ///< 0x18
    s64 m_signalValue; ///< 0x20
    s64 m_pEvent; ///< 0x28
    s64 m_pCommandBuffer; ///< 0x30
    s64 m_pQueue; ///< 0x38
    s64 m_pUserData; ///< 0x40
    s64 m_submitIndex; ///< 0x48
    s64 m_isInitialized; ///< 0x50
};
} } }
SIZE_ASSERT(nn::gfx::detail::SemaphoreImpl<>, 88);
OFFSET_ASSERT(nn::gfx::detail::SemaphoreImpl<>, m_pDevice, 0);
OFFSET_ASSERT(nn::gfx::detail::SemaphoreImpl<>, m_pSync, 8);
OFFSET_ASSERT(nn::gfx::detail::SemaphoreImpl<>, m_syncObject, 16);
OFFSET_ASSERT(nn::gfx::detail::SemaphoreImpl<>, m_waitValue, 24);
OFFSET_ASSERT(nn::gfx::detail::SemaphoreImpl<>, m_signalValue, 32);
OFFSET_ASSERT(nn::gfx::detail::SemaphoreImpl<>, m_pEvent, 40);
OFFSET_ASSERT(nn::gfx::detail::SemaphoreImpl<>, m_pCommandBuffer, 48);
OFFSET_ASSERT(nn::gfx::detail::SemaphoreImpl<>, m_pQueue, 56);
OFFSET_ASSERT(nn::gfx::detail::SemaphoreImpl<>, m_pUserData, 64);
OFFSET_ASSERT(nn::gfx::detail::SemaphoreImpl<>, m_submitIndex, 72);
OFFSET_ASSERT(nn::gfx::detail::SemaphoreImpl<>, m_isInitialized, 80);

namespace nn { namespace gfx { namespace detail { 
/// Size 0xE8.
template <class T0>
struct ShaderImpl
{
    s64 m_flags; ///< 0x0
    s64 m_pNvnProgram; ///< 0x8
    s64 m_programStorage; ///< 0x10
    s64 m_pDevice; ///< 0x18
    s64 m_pSource; ///< 0x20
    s64 m_sourceSize; ///< 0x28
    s64 m_pReflection; ///< 0x30
    s64 m_pConstantTable; ///< 0x38
    s64 m_constantCount; ///< 0x40
    s64 m_pSamplerTable; ///< 0x48
    s64 m_samplerCount; ///< 0x50
    s64 m_pTextureTable; ///< 0x58
    s64 m_textureCount; ///< 0x60
    s64 m_pUniformBlocks; ///< 0x68
    s64 m_uniformBlockCount; ///< 0x70
    s64 m_pAttributeTable; ///< 0x78
    s64 m_attributeCount; ///< 0x80
    s64 m_pOutputTable; ///< 0x88
    s64 m_outputCount; ///< 0x90
    s64 m_pLog; ///< 0x98
    s64 m_pCompileOptions; ///< 0xA0
    s64 m_pEntryPoint; ///< 0xA8
    s64 m_pStageInfo; ///< 0xB0
    s64 m_pBinaryInfo; ///< 0xB8
    s64 m_pDebugInfo; ///< 0xC0
    s64 m_pUserData; ///< 0xC8
    s64 m_codeSize; ///< 0xD0
    s64 m_pCode; ///< 0xD8
    s64 m_pProgramHandle; ///< 0xE0
};
} } }
SIZE_ASSERT(nn::gfx::detail::ShaderImpl<>, 232);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_flags, 0);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pNvnProgram, 8);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_programStorage, 16);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pDevice, 24);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pSource, 32);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_sourceSize, 40);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pReflection, 48);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pConstantTable, 56);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_constantCount, 64);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pSamplerTable, 72);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_samplerCount, 80);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pTextureTable, 88);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_textureCount, 96);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pUniformBlocks, 104);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_uniformBlockCount, 112);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pAttributeTable, 120);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_attributeCount, 128);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pOutputTable, 136);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_outputCount, 144);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pLog, 152);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pCompileOptions, 160);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pEntryPoint, 168);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pStageInfo, 176);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pBinaryInfo, 184);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pDebugInfo, 192);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pUserData, 200);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_codeSize, 208);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pCode, 216);
OFFSET_ASSERT(nn::gfx::detail::ShaderImpl<>, m_pProgramHandle, 224);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x1A0.
class SwapChainImpl
{
public:
    s64 m_pDevice; ///< 0x0
    s64 m_pNvnWindow; ///< 0x8
    u8 m_unk10[384]; ///< 0x10
    u8 m_isInitialized; ///< 0x190
    u8 m_flags; ///< 0x191
    u8 m_unk192[2]; ///< 0x192
    s32 m_scanBufferIndex; ///< 0x194
    s32 m_bufferCount; ///< 0x198
    u8 m_unk19c[4]; ///< 0x19C

    s64 GetScanBufferViews(s64 *a0, s32 a3);
};
} } }
SIZE_ASSERT(nn::gfx::detail::SwapChainImpl, 416);
OFFSET_ASSERT(nn::gfx::detail::SwapChainImpl, m_pDevice, 0);
OFFSET_ASSERT(nn::gfx::detail::SwapChainImpl, m_pNvnWindow, 8);
OFFSET_ASSERT(nn::gfx::detail::SwapChainImpl, m_unk10, 16);
OFFSET_ASSERT(nn::gfx::detail::SwapChainImpl, m_isInitialized, 400);
OFFSET_ASSERT(nn::gfx::detail::SwapChainImpl, m_flags, 401);
OFFSET_ASSERT(nn::gfx::detail::SwapChainImpl, m_unk192, 402);
OFFSET_ASSERT(nn::gfx::detail::SwapChainImpl, m_scanBufferIndex, 404);
OFFSET_ASSERT(nn::gfx::detail::SwapChainImpl, m_bufferCount, 408);
OFFSET_ASSERT(nn::gfx::detail::SwapChainImpl, m_unk19c, 412);

namespace nn { namespace gfx { namespace detail { 
/// Size 0xD8.
template <class T0>
struct TextureImpl
{
    s64 m_flags; ///< 0x0
    s64 m_pListHead; ///< 0x8
    s64 m_listTail; ///< 0x10
    s64 m_pDevice; ///< 0x18
    s64 m_pImage; ///< 0x20
    s64 m_pMemory; ///< 0x28
    s64 m_memoryOffset; ///< 0x30
    s64 m_memorySize; ///< 0x38
    s64 m_pPool; ///< 0x40
    s64 m_pDescriptor; ///< 0x48
    s64 m_descriptorIndex; ///< 0x50
    s64 m_pResource; ///< 0x58
    s64 m_pViewList; ///< 0x60
    s64 m_viewCount; ///< 0x68
    s64 m_pDebugName; ///< 0x70
    s64 m_pCallback; ///< 0x78
    s64 m_pUserData; ///< 0x80
    s64 m_pLabel; ///< 0x88
    s64 m_pSource; ///< 0x90
    s64 m_pBuffer; ///< 0x98
    s64 m_bufferSize; ///< 0xA0
    s64 m_pNvnTexture; ///< 0xA8
    s64 m_pNvnTextureView; ///< 0xB0
    s64 m_pNvnSampler; ///< 0xB8
    s64 m_pCreateInfo; ///< 0xC0
    s64 m_pStateInfo; ///< 0xC8
    s64 m_pExtra; ///< 0xD0
};
} } }
SIZE_ASSERT(nn::gfx::detail::TextureImpl<>, 216);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_flags, 0);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pListHead, 8);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_listTail, 16);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pDevice, 24);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pImage, 32);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pMemory, 40);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_memoryOffset, 48);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_memorySize, 56);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pPool, 64);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pDescriptor, 72);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_descriptorIndex, 80);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pResource, 88);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pViewList, 96);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_viewCount, 104);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pDebugName, 112);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pCallback, 120);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pUserData, 128);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pLabel, 136);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pSource, 144);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pBuffer, 152);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_bufferSize, 160);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pNvnTexture, 168);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pNvnTextureView, 176);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pNvnSampler, 184);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pCreateInfo, 192);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pStateInfo, 200);
OFFSET_ASSERT(nn::gfx::detail::TextureImpl<>, m_pExtra, 208);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x48.
template <class T0>
struct TextureViewImpl
{
    u8 m_state; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 m_format; ///< 0x8
    s64 m_pNvn; ///< 0x10
    s64 m_viewNode; ///< 0x18
    s64 m_pTexture; ///< 0x20
    s64 m_pTextureInfo; ///< 0x28
    s64 m_pDescriptor; ///< 0x30
    s64 m_baseMipLevel; ///< 0x38
    s64 m_layerCount; ///< 0x40
};
} } }
SIZE_ASSERT(nn::gfx::detail::TextureViewImpl<>, 72);
OFFSET_ASSERT(nn::gfx::detail::TextureViewImpl<>, m_state, 0);
OFFSET_ASSERT(nn::gfx::detail::TextureViewImpl<>, unk1, 1);
OFFSET_ASSERT(nn::gfx::detail::TextureViewImpl<>, m_format, 8);
OFFSET_ASSERT(nn::gfx::detail::TextureViewImpl<>, m_pNvn, 16);
OFFSET_ASSERT(nn::gfx::detail::TextureViewImpl<>, m_viewNode, 24);
OFFSET_ASSERT(nn::gfx::detail::TextureViewImpl<>, m_pTexture, 32);
OFFSET_ASSERT(nn::gfx::detail::TextureViewImpl<>, m_pTextureInfo, 40);
OFFSET_ASSERT(nn::gfx::detail::TextureViewImpl<>, m_pDescriptor, 48);
OFFSET_ASSERT(nn::gfx::detail::TextureViewImpl<>, m_baseMipLevel, 56);
OFFSET_ASSERT(nn::gfx::detail::TextureViewImpl<>, m_layerCount, 64);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x48.
template <class T0>
struct ViewportScissorStateImpl
{
    s64 m_pViewports; ///< 0x0
    s64 m_viewportCount; ///< 0x8
    s64 m_pScissors; ///< 0x10
    s64 m_stateFlags; ///< 0x18
    s64 m_depthNear; ///< 0x20
    s64 m_depthFar; ///< 0x28
    s64 m_pDefaultState; ///< 0x30
    s64 m_scissorRect; ///< 0x38
    s64 m_isEnabled; ///< 0x40
};
} } }
SIZE_ASSERT(nn::gfx::detail::ViewportScissorStateImpl<>, 72);
OFFSET_ASSERT(nn::gfx::detail::ViewportScissorStateImpl<>, m_pViewports, 0);
OFFSET_ASSERT(nn::gfx::detail::ViewportScissorStateImpl<>, m_viewportCount, 8);
OFFSET_ASSERT(nn::gfx::detail::ViewportScissorStateImpl<>, m_pScissors, 16);
OFFSET_ASSERT(nn::gfx::detail::ViewportScissorStateImpl<>, m_stateFlags, 24);
OFFSET_ASSERT(nn::gfx::detail::ViewportScissorStateImpl<>, m_depthNear, 32);
OFFSET_ASSERT(nn::gfx::detail::ViewportScissorStateImpl<>, m_depthFar, 40);
OFFSET_ASSERT(nn::gfx::detail::ViewportScissorStateImpl<>, m_pDefaultState, 48);
OFFSET_ASSERT(nn::gfx::detail::ViewportScissorStateImpl<>, m_scissorRect, 56);
OFFSET_ASSERT(nn::gfx::detail::ViewportScissorStateImpl<>, m_isEnabled, 64);

extern "C" {
s64 nvnLoadCProcs(u64 a0, u64 a1);
extern u32 NX_GFX_NVN_COMPARE_OP_TABLE[8] HIDDEN;
extern void *pfnc_nvnWindowBuilderGetTexture_got HIDDEN;
extern void *pfnc_nvnWindowGetCrop_got HIDDEN;
extern void *pfnc_nvnProgramGetSubtileSize_got HIDDEN;
extern void *pfnc_nvnMemoryPoolFlushMappedRange_got HIDDEN;
extern void *pfnc_nvnSamplerPoolSetDebugLabel_got HIDDEN;
extern void *pfnc_nvnBufferSetDebugLabel_got HIDDEN;
extern void *pfnc_nvnTextureBuilderGetDepth_got HIDDEN;
extern void *pfnc_nvnTextureBuilderGetSparseTileLayout_got HIDDEN;
extern void *pfnc_nvnTextureGetLevels_got HIDDEN;
extern void *nxNvnTextureBuilderSetDefaults;
extern void *nxNvnTextureBuilderSetDevice;
extern void *nxNvnTextureBuilderSetWidth;
extern void *nxNvnTextureBuilderSetHeight;
extern void *nxNvnTextureBuilderSetDepth;
extern void *nxNvnTextureBuilderSetLevels;
extern void *nxNvnTextureBuilderSetMultisample;
extern void *nxNvnTextureBuilderSetTarget;
extern void *nxNvnTextureBuilderSetFormat;
extern void *nxNvnTextureBuilderSetStride;
extern void *nxNvnTextureBuilderSetFlags;
extern void *nxNvnTextureBuilderSetSwizzle;
extern void *needleTraceSlot5;
extern void *needleTraceSlot6;
extern void *needleBlendEquationTable;
extern void *needleBlendWriteMaskTable;
extern void *needleBlendTargetTable;
extern void *needleClearStateImport0;
extern void *needleBlendStateImport;
extern void *needleClearStateImport1;
extern void *needleBlendStateImport2;
extern void *nxGfxSetRenderTargetsFnRef;
extern void *nxGfxSetSampleMaskFnRef;
extern void *nxGfxMultisampleSetSamplesFnRef;
extern void *nxGfxMultisampleSetAlphaToCoverageFnRef;
extern void *nxGfxMultisampleSetCoverageModulationFnRef;
extern void *nxGfxMultisampleSetEnableFnRef;
extern void *nxGfxMultisampleSetRasterSamplesFnRef;
}
