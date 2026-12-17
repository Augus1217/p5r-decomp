#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace gfx { 
struct DescriptorPoolInfo
{
    u8 m_unk0;
    u8 m_unk1[3];
    s32 m_unk4;
    u64 SetDefault();
};
} }
SIZE_ASSERT(nn_gfx_DescriptorPoolInfo, 8);
OFFSET_ASSERT(nn_gfx_DescriptorPoolInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_DescriptorPoolInfo, m_unk1, 1);
OFFSET_ASSERT(nn_gfx_DescriptorPoolInfo, m_unk4, 4);

namespace nn { namespace gfx { 
struct DescriptorSlot
{
    s64 m_unk0;
};
} }
SIZE_ASSERT(nn_gfx_DescriptorSlot, 8);
OFFSET_ASSERT(nn_gfx_DescriptorSlot, m_unk0, 0);

namespace nn { namespace gfx { 
struct GpuAddress
{
    s64 m_unk0;
    s64 m_unk8;
};
} }
SIZE_ASSERT(nn_gfx_GpuAddress, 16);
OFFSET_ASSERT(nn_gfx_GpuAddress, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_GpuAddress, m_unk8, 8);

namespace nn { namespace gfx { 
struct TextureCopyRegion
{
    s32 m_unk0;
    s32 m_unk4;
    s32 m_unk8;
    s32 m_unkc;
    s32 m_unk10;
    s32 m_unk14;
    u16 m_unk18;
    u8 m_unk1a[2];
    s32 m_unk1c;
    s32 m_unk20;
    u8 m_unk24[4];
};
} }
SIZE_ASSERT(nn_gfx_TextureCopyRegion, 40);
OFFSET_ASSERT(nn_gfx_TextureCopyRegion, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_TextureCopyRegion, m_unk4, 4);
OFFSET_ASSERT(nn_gfx_TextureCopyRegion, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_TextureCopyRegion, m_unkc, 12);
OFFSET_ASSERT(nn_gfx_TextureCopyRegion, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_TextureCopyRegion, m_unk14, 20);
OFFSET_ASSERT(nn_gfx_TextureCopyRegion, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_TextureCopyRegion, m_unk1a, 26);
OFFSET_ASSERT(nn_gfx_TextureCopyRegion, m_unk1c, 28);
OFFSET_ASSERT(nn_gfx_TextureCopyRegion, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_TextureCopyRegion, m_unk24, 36);

namespace nn { namespace gfx { 
struct TextureSubresource
{
    u16 m_unk0;
    u8 m_unk2[2];
    s32 m_unk4;
};
} }
SIZE_ASSERT(nn_gfx_TextureSubresource, 8);
OFFSET_ASSERT(nn_gfx_TextureSubresource, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_TextureSubresource, m_unk2, 2);
OFFSET_ASSERT(nn_gfx_TextureSubresource, m_unk4, 4);

namespace nn { namespace gfx { namespace detail { 
struct CommandBufferImpl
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
    s64 Dispatch(int a0, long a3, long a4);
    s64 SetTextureSampler(unsigned int a0, unsigned int a3, unsigned int*a4, unsigned int*a5);
    s64 SetTextureView(unsigned int a0, unsigned int a3, unsigned int*a4);
    s64 SetImageView(unsigned int a0, unsigned int a3, unsigned int*a4);
    s64 SetConstantBuffer(nn_gfx_ShaderStage a0, unsigned int a3, nn_gfx_GpuAddress*a4, long a5);
    s64 SetStorageBuffer(nn_gfx_ShaderStage a0, unsigned int a3, nn_gfx_GpuAddress*a4, long a5);
};
} } }
SIZE_ASSERT(nn_gfx_detail_CommandBufferImpl, 224);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk28, 40);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk30, 48);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk38, 56);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk40, 64);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk48, 72);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk50, 80);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk58, 88);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk60, 96);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk68, 104);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk70, 112);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk78, 120);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk80, 128);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk88, 136);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk90, 144);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unk98, 152);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unka0, 160);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unka8, 168);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unkb0, 176);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unkb8, 184);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unkc0, 192);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unkc8, 200);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unkd0, 208);
OFFSET_ASSERT(nn_gfx_detail_CommandBufferImpl, m_unkd8, 216);

namespace nn { namespace gfx { namespace detail { 
template <class T0>
struct DescriptorPoolImpl
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
};
} } }
SIZE_ASSERT(nn_gfx_detail_DescriptorPoolImpl, 64);
OFFSET_ASSERT(nn_gfx_detail_DescriptorPoolImpl, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_detail_DescriptorPoolImpl, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_detail_DescriptorPoolImpl, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_detail_DescriptorPoolImpl, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_detail_DescriptorPoolImpl, m_unk20, 32);
OFFSET_ASSERT(nn_gfx_detail_DescriptorPoolImpl, m_unk28, 40);
OFFSET_ASSERT(nn_gfx_detail_DescriptorPoolImpl, m_unk30, 48);
OFFSET_ASSERT(nn_gfx_detail_DescriptorPoolImpl, m_unk38, 56);
