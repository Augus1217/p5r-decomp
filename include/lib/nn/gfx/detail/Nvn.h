#pragma once

#include "types.h"
#include "forward.h"

struct NVNmemoryPoolBuilder
{
    s32 m_unk0;
    s32 m_unk4;
    s64 m_unk8;
};
SIZE_ASSERT(NVNmemoryPoolBuilder, 16);
OFFSET_ASSERT(NVNmemoryPoolBuilder, m_unk0, 0);
OFFSET_ASSERT(NVNmemoryPoolBuilder, m_unk4, 4);
OFFSET_ASSERT(NVNmemoryPoolBuilder, m_unk8, 8);

struct NVNsamplerBuilder
{
    u8 m_unk0;
    u8 m_unk1;
    u8 m_unk2;
    u8 m_unk3;
    u8 m_unk4;
    u8 m_unk5;
    u16 m_unk6;
    s32 m_unk8;
    s32 m_unkc;
    s32 m_unk10;
    u8 m_unk14[4];
};
SIZE_ASSERT(NVNsamplerBuilder, 24);
OFFSET_ASSERT(NVNsamplerBuilder, m_unk0, 0);
OFFSET_ASSERT(NVNsamplerBuilder, m_unk1, 1);
OFFSET_ASSERT(NVNsamplerBuilder, m_unk2, 2);
OFFSET_ASSERT(NVNsamplerBuilder, m_unk3, 3);
OFFSET_ASSERT(NVNsamplerBuilder, m_unk4, 4);
OFFSET_ASSERT(NVNsamplerBuilder, m_unk5, 5);
OFFSET_ASSERT(NVNsamplerBuilder, m_unk6, 6);
OFFSET_ASSERT(NVNsamplerBuilder, m_unk8, 8);
OFFSET_ASSERT(NVNsamplerBuilder, m_unkc, 12);
OFFSET_ASSERT(NVNsamplerBuilder, m_unk10, 16);
OFFSET_ASSERT(NVNsamplerBuilder, m_unk14, 20);

struct NVNtextureBuilder
{
    u8 m_unk0;
    u8 m_unk1;
    u16 m_unk2;
    u8 m_unk4[2];
    u16 m_unk6;
    u16 m_unk8;
    u8 m_unka[2];
    s32 m_unkc;
    s32 m_unk10;
    s32 m_unk14;
    s32 m_unk18;
    s32 m_unk1c;
    s32 m_unk20;
    u8 m_unk24[4];
};
SIZE_ASSERT(NVNtextureBuilder, 40);
OFFSET_ASSERT(NVNtextureBuilder, m_unk0, 0);
OFFSET_ASSERT(NVNtextureBuilder, m_unk1, 1);
OFFSET_ASSERT(NVNtextureBuilder, m_unk2, 2);
OFFSET_ASSERT(NVNtextureBuilder, m_unk4, 4);
OFFSET_ASSERT(NVNtextureBuilder, m_unk6, 6);
OFFSET_ASSERT(NVNtextureBuilder, m_unk8, 8);
OFFSET_ASSERT(NVNtextureBuilder, m_unka, 10);
OFFSET_ASSERT(NVNtextureBuilder, m_unkc, 12);
OFFSET_ASSERT(NVNtextureBuilder, m_unk10, 16);
OFFSET_ASSERT(NVNtextureBuilder, m_unk14, 20);
OFFSET_ASSERT(NVNtextureBuilder, m_unk18, 24);
OFFSET_ASSERT(NVNtextureBuilder, m_unk1c, 28);
OFFSET_ASSERT(NVNtextureBuilder, m_unk20, 32);
OFFSET_ASSERT(NVNtextureBuilder, m_unk24, 36);

namespace nn { namespace gfx { 
struct ColorTargetViewInfo
{
    u8 m_unk0;
    u8 m_unk1[1];
    u16 m_unk2;
    s32 m_unk4;
    s32 m_unk8;
    s32 m_unkc;
    u8 m_unk10[8];
    s64 m_unk18;
};
} }
SIZE_ASSERT(nn_gfx_ColorTargetViewInfo, 32);
OFFSET_ASSERT(nn_gfx_ColorTargetViewInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_ColorTargetViewInfo, m_unk1, 1);
OFFSET_ASSERT(nn_gfx_ColorTargetViewInfo, m_unk2, 2);
OFFSET_ASSERT(nn_gfx_ColorTargetViewInfo, m_unk4, 4);
OFFSET_ASSERT(nn_gfx_ColorTargetViewInfo, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_ColorTargetViewInfo, m_unkc, 12);
OFFSET_ASSERT(nn_gfx_ColorTargetViewInfo, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_ColorTargetViewInfo, m_unk18, 24);

namespace nn { namespace gfx { 
struct SwapChainInfo
{
    u8 m_unk0;
    u8 m_unk1[3];
    u8 pad_4[4];
    s64 m_unk4;
    s32 m_unkc;
    u8 m_unk10[8];
    u8 pad_1c[4];
    s64 m_unk18;
    u64 SetDefault();
};
} }
SIZE_ASSERT(nn_gfx_SwapChainInfo, 40);
OFFSET_ASSERT(nn_gfx_SwapChainInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_SwapChainInfo, m_unk1, 1);
OFFSET_ASSERT(nn_gfx_SwapChainInfo, m_unk4, 8);
OFFSET_ASSERT(nn_gfx_SwapChainInfo, m_unkc, 16);
OFFSET_ASSERT(nn_gfx_SwapChainInfo, m_unk10, 20);
OFFSET_ASSERT(nn_gfx_SwapChainInfo, m_unk18, 32);

namespace nn { namespace gfx { 
struct TextureInfo
{
    u8 m_unk0[1];
    u8 m_unk1;
    u16 m_unk2;
    s32 m_unk4;
    s32 m_unk8;
    u8 pad_c[4];
    s64 m_unkc;
    s64 m_unk14;
    s64 m_unk1c;
    u8 m_unk24[4];
    u8 pad_2c[4];
    u64 SetDefault();
};
} }
SIZE_ASSERT(nn_gfx_TextureInfo, 48);
OFFSET_ASSERT(nn_gfx_TextureInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_TextureInfo, m_unk1, 1);
OFFSET_ASSERT(nn_gfx_TextureInfo, m_unk2, 2);
OFFSET_ASSERT(nn_gfx_TextureInfo, m_unk4, 4);
OFFSET_ASSERT(nn_gfx_TextureInfo, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_TextureInfo, m_unkc, 16);
OFFSET_ASSERT(nn_gfx_TextureInfo, m_unk14, 24);
OFFSET_ASSERT(nn_gfx_TextureInfo, m_unk1c, 32);
OFFSET_ASSERT(nn_gfx_TextureInfo, m_unk24, 40);

namespace nn { namespace gfx { namespace detail { 
struct BlendStateImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
};
} } }
SIZE_ASSERT(nn_gfx_detail_BlendStateImpl, 40);
OFFSET_ASSERT(nn_gfx_detail_BlendStateImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_BlendStateImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_BlendStateImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_BlendStateImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_BlendStateImpl, m_unk20, 32);

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct ColorTargetViewImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
};
} } }
SIZE_ASSERT(nn_gfx_detail_ColorTargetViewImpl, 72);
OFFSET_ASSERT(nn_gfx_detail_ColorTargetViewImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_ColorTargetViewImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_ColorTargetViewImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_ColorTargetViewImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_ColorTargetViewImpl, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_detail_ColorTargetViewImpl, m_unk28, 40);
OFFSET_ASSERT(nn_gfx_detail_ColorTargetViewImpl, m_unk30, 48);
OFFSET_ASSERT(nn_gfx_detail_ColorTargetViewImpl, m_unk38, 56);
OFFSET_ASSERT(nn_gfx_detail_ColorTargetViewImpl, m_unk40, 64);

namespace nn { namespace gfx { namespace detail { 
struct DepthStencilStateImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s32 m_unk18;
    u8 m_unk1c[4];
};
} } }
SIZE_ASSERT(nn_gfx_detail_DepthStencilStateImpl, 32);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilStateImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilStateImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilStateImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilStateImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilStateImpl, m_unk1c, 28);

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct DepthStencilViewImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
};
} } }
SIZE_ASSERT(nn_gfx_detail_DepthStencilViewImpl, 72);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilViewImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilViewImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilViewImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilViewImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilViewImpl, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilViewImpl, m_unk28, 40);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilViewImpl, m_unk30, 48);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilViewImpl, m_unk38, 56);
OFFSET_ASSERT(nn_gfx_detail_DepthStencilViewImpl, m_unk40, 64);

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct DeviceImpl
{
    s64 m_unk0;
    u8 m_unk8[12288];
    u8 m_unk3008;
    u8 m_unk3009[3];
    s32 m_unk300c;
};
} } }
SIZE_ASSERT(nn_gfx_detail_DeviceImpl, 12304);
OFFSET_ASSERT(nn_gfx_detail_DeviceImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_DeviceImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_DeviceImpl, m_unk3008, 12296);
OFFSET_ASSERT(nn_gfx_detail_DeviceImpl, m_unk3009, 12297);
OFFSET_ASSERT(nn_gfx_detail_DeviceImpl, m_unk300c, 12300);

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct FenceImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
};
} } }
SIZE_ASSERT(nn_gfx_detail_FenceImpl, 88);
OFFSET_ASSERT(nn_gfx_detail_FenceImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_FenceImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_FenceImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_FenceImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_FenceImpl, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_detail_FenceImpl, m_unk28, 40);
OFFSET_ASSERT(nn_gfx_detail_FenceImpl, m_unk30, 48);
OFFSET_ASSERT(nn_gfx_detail_FenceImpl, m_unk38, 56);
OFFSET_ASSERT(nn_gfx_detail_FenceImpl, m_unk40, 64);
OFFSET_ASSERT(nn_gfx_detail_FenceImpl, m_unk48, 72);
OFFSET_ASSERT(nn_gfx_detail_FenceImpl, m_unk50, 80);

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct MemoryPoolImpl
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[256];
    u8 m_unk110;
    u8 m_unk111;
    u8 m_unk112[6];
};
} } }
SIZE_ASSERT(nn_gfx_detail_MemoryPoolImpl, 280);
OFFSET_ASSERT(nn_gfx_detail_MemoryPoolImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_MemoryPoolImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_MemoryPoolImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_MemoryPoolImpl, m_unk110, 272);
OFFSET_ASSERT(nn_gfx_detail_MemoryPoolImpl, m_unk111, 273);
OFFSET_ASSERT(nn_gfx_detail_MemoryPoolImpl, m_unk112, 274);

namespace nn { namespace gfx { namespace detail { 
struct Nvn
{
    u8 m_unk0[1];
    u8 m_unk1;
    u8 pad_2[6];
    s64 m_unk2;
    u8 m_unka[2];
    u8 pad_12[2];
    s32 m_unkc;
    s32 m_unk10;
    s32 m_unk14;
    s32 m_unk18;
    u8 pad_24[4];
    s64 m_unk1c;
    u8 m_unk24[4];
    u8 pad_34[4];
    s64 CheckRequiredVersion(int a0, int a1);
    static s64 GetImageFormat(nn_gfx_ImageFormat a0);
    static s64 GetImageTarget(nn_gfx_ImageDimension a0);
    s64 GetDepthFunction(nn_gfx_ComparisonFunction a0);
    s64 GetStencilOperation(nn_gfx_StencilOperation a0);
    s64 GetStencilFunction(nn_gfx_ComparisonFunction a0);
    s64 GetBlendEquation(nn_gfx_BlendFunction a0);
    s64 GetBlendFunction(nn_gfx_BlendFactor a0);
    s64 GetLogicOperation(nn_gfx_LogicOperation a0);
    s64 GetDrawPrimitive(nn_gfx_PrimitiveTopology a0);
    s64 GetShaderStage(nn_gfx_ShaderStage a0);
    static s64 GetShaderStageBits(int a0);
    s64 GetIndexFormat(nn_gfx_IndexFormat a0);
    s64 GetBufferAddress(nn_gfx_GpuAddress a0);
    s64 SetupScanBufferTextureInfo(nn_gfx_TextureInfo*a0, nn_gfx_SwapChainInfo const&a1);
    static s64 GetCounterType(nn_gfx_QueryTarget a0);
    s64 GetDeviceFeature(NVNdevice const*a0);
    s64 ConvertToNvnMemoryPoolBuilder(NVNmemoryPoolBuilder*a0, nn_gfx_MemoryPoolInfo const&a1);
    s64 ConvertToNvnTextureBuilder(NVNtextureBuilder*a0, nn_gfx_TextureInfo const&a1);
    s64 ConvertToNvnSamplerBuilder(NVNsamplerBuilder*a0, nn_gfx_SamplerInfo const&a1);
    s64 GetFirstScanBufferIndex();
    s64 InitializeNvnWindow(NVNwindow*a0, NVNwindowBuilder*a1, void*a2);
    static s64 SetPackagedTextureDataImpl(NVNtextureBuilder*a0, nn::gfx::detail::MemoryPoolImpl<nn::gfx::ApiVariation<nn::gfx::ApiType<4>, nn::gfx::ApiVersion<8> > >*a1, long a2, unsigned long a3);
    s64 SetTextureViewFormat(NVNtextureView*a0, NVNformat a1, NVNtexture const*a2);
};
} } }
SIZE_ASSERT(nn_gfx_detail_Nvn, 56);
OFFSET_ASSERT(nn_gfx_detail_Nvn, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_Nvn, m_unk1, 1);
OFFSET_ASSERT(nn_gfx_detail_Nvn, m_unk2, 8);
OFFSET_ASSERT(nn_gfx_detail_Nvn, m_unka, 16);
OFFSET_ASSERT(nn_gfx_detail_Nvn, m_unkc, 20);
OFFSET_ASSERT(nn_gfx_detail_Nvn, m_unk10, 24);
OFFSET_ASSERT(nn_gfx_detail_Nvn, m_unk14, 28);
OFFSET_ASSERT(nn_gfx_detail_Nvn, m_unk18, 32);
OFFSET_ASSERT(nn_gfx_detail_Nvn, m_unk1c, 40);
OFFSET_ASSERT(nn_gfx_detail_Nvn, m_unk24, 48);

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct SamplerImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
};
} } }
SIZE_ASSERT(nn_gfx_detail_SamplerImpl, 120);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk28, 40);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk30, 48);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk38, 56);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk40, 64);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk48, 72);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk50, 80);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk58, 88);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk60, 96);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk68, 104);
OFFSET_ASSERT(nn_gfx_detail_SamplerImpl, m_unk70, 112);

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct SemaphoreImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
};
} } }
SIZE_ASSERT(nn_gfx_detail_SemaphoreImpl, 88);
OFFSET_ASSERT(nn_gfx_detail_SemaphoreImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_SemaphoreImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_SemaphoreImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_SemaphoreImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_SemaphoreImpl, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_detail_SemaphoreImpl, m_unk28, 40);
OFFSET_ASSERT(nn_gfx_detail_SemaphoreImpl, m_unk30, 48);
OFFSET_ASSERT(nn_gfx_detail_SemaphoreImpl, m_unk38, 56);
OFFSET_ASSERT(nn_gfx_detail_SemaphoreImpl, m_unk40, 64);
OFFSET_ASSERT(nn_gfx_detail_SemaphoreImpl, m_unk48, 72);
OFFSET_ASSERT(nn_gfx_detail_SemaphoreImpl, m_unk50, 80);

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct ShaderImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    s64 m_unka0;
    s64 m_unka8;
    s64 m_unkb0;
    s64 m_unkb8;
    s64 m_unkc0;
    s64 m_unkc8;
    s64 m_unkd0;
    s64 m_unkd8;
    s64 m_unke0;
};
} } }
SIZE_ASSERT(nn_gfx_detail_ShaderImpl, 232);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk28, 40);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk30, 48);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk38, 56);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk40, 64);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk48, 72);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk50, 80);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk58, 88);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk60, 96);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk68, 104);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk70, 112);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk78, 120);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk80, 128);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk88, 136);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk90, 144);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unk98, 152);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unka0, 160);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unka8, 168);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unkb0, 176);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unkb8, 184);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unkc0, 192);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unkc8, 200);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unkd0, 208);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unkd8, 216);
OFFSET_ASSERT(nn_gfx_detail_ShaderImpl, m_unke0, 224);

namespace nn { namespace gfx { namespace detail { 
struct SwapChainImpl
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[384];
    u8 m_unk190;
    u8 m_unk191;
    u8 m_unk192[2];
    s32 m_unk194;
    s32 m_unk198;
    u8 m_unk19c[4];
    s64 GetScanBufferViews(long*a0, int a3);
};
} } }
SIZE_ASSERT(nn_gfx_detail_SwapChainImpl, 416);
OFFSET_ASSERT(nn_gfx_detail_SwapChainImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_SwapChainImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_SwapChainImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_SwapChainImpl, m_unk190, 400);
OFFSET_ASSERT(nn_gfx_detail_SwapChainImpl, m_unk191, 401);
OFFSET_ASSERT(nn_gfx_detail_SwapChainImpl, m_unk192, 402);
OFFSET_ASSERT(nn_gfx_detail_SwapChainImpl, m_unk194, 404);
OFFSET_ASSERT(nn_gfx_detail_SwapChainImpl, m_unk198, 408);
OFFSET_ASSERT(nn_gfx_detail_SwapChainImpl, m_unk19c, 412);

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct TextureImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    s64 m_unka0;
    s64 m_unka8;
    s64 m_unkb0;
    s64 m_unkb8;
    s64 m_unkc0;
    s64 m_unkc8;
    s64 m_unkd0;
};
} } }
SIZE_ASSERT(nn_gfx_detail_TextureImpl, 216);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk28, 40);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk30, 48);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk38, 56);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk40, 64);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk48, 72);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk50, 80);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk58, 88);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk60, 96);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk68, 104);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk70, 112);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk78, 120);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk80, 128);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk88, 136);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk90, 144);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unk98, 152);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unka0, 160);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unka8, 168);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unkb0, 176);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unkb8, 184);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unkc0, 192);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unkc8, 200);
OFFSET_ASSERT(nn_gfx_detail_TextureImpl, m_unkd0, 208);

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct TextureViewImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
};
} } }
SIZE_ASSERT(nn_gfx_detail_TextureViewImpl, 72);
OFFSET_ASSERT(nn_gfx_detail_TextureViewImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_TextureViewImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_TextureViewImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_TextureViewImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_TextureViewImpl, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_detail_TextureViewImpl, m_unk28, 40);
OFFSET_ASSERT(nn_gfx_detail_TextureViewImpl, m_unk30, 48);
OFFSET_ASSERT(nn_gfx_detail_TextureViewImpl, m_unk38, 56);
OFFSET_ASSERT(nn_gfx_detail_TextureViewImpl, m_unk40, 64);

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct ViewportScissorStateImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
};
} } }
SIZE_ASSERT(nn_gfx_detail_ViewportScissorStateImpl, 72);
OFFSET_ASSERT(nn_gfx_detail_ViewportScissorStateImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_ViewportScissorStateImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_ViewportScissorStateImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_ViewportScissorStateImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_ViewportScissorStateImpl, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_detail_ViewportScissorStateImpl, m_unk28, 40);
OFFSET_ASSERT(nn_gfx_detail_ViewportScissorStateImpl, m_unk30, 48);
OFFSET_ASSERT(nn_gfx_detail_ViewportScissorStateImpl, m_unk38, 56);
OFFSET_ASSERT(nn_gfx_detail_ViewportScissorStateImpl, m_unk40, 64);

extern "C" {
s64 nvnLoadCProcs(u64 a0, u64 a1);
}
