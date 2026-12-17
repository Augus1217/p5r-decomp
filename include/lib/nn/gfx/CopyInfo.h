#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace gfx { 
struct BlendStateInfo
{
    u16 m_unk0;
    u16 m_unk2;
    u8 pad_4[4];
    s64 m_unk4;
    s64 m_unkc;
    u8 m_unk14[4];
    u8 pad_1c[4];
    s64 m_unk18;
    u64 SetDefault();
};
} }
SIZE_ASSERT(nn_gfx_BlendStateInfo, 40);
OFFSET_ASSERT(nn_gfx_BlendStateInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_BlendStateInfo, m_unk2, 2);
OFFSET_ASSERT(nn_gfx_BlendStateInfo, m_unk4, 8);
OFFSET_ASSERT(nn_gfx_BlendStateInfo, m_unkc, 16);
OFFSET_ASSERT(nn_gfx_BlendStateInfo, m_unk14, 24);
OFFSET_ASSERT(nn_gfx_BlendStateInfo, m_unk18, 32);

namespace nn { namespace gfx { 
struct BlendTargetStateInfo
{
    u8 m_unk0;
    u8 pad_1[3];
    s32 m_unk1;
    u16 m_unk5;
    u8 m_unk7;
    u8 pad_b[1];
    u64 SetDefault();
};
} }
SIZE_ASSERT(nn_gfx_BlendTargetStateInfo, 12);
OFFSET_ASSERT(nn_gfx_BlendTargetStateInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_BlendTargetStateInfo, m_unk1, 4);
OFFSET_ASSERT(nn_gfx_BlendTargetStateInfo, m_unk5, 8);
OFFSET_ASSERT(nn_gfx_BlendTargetStateInfo, m_unk7, 10);

namespace nn { namespace gfx { 
struct DepthStencilStateInfo
{
    u16 m_unk0;
    u8 m_unk2;
    u8 m_unk3[1];
    u16 m_unk4;
    u8 m_unk6[2];
    s32 m_unk8;
    u8 m_unkc;
    u8 m_unkd[11];
    s32 m_unk18;
    u8 m_unk1c;
    u8 m_unk1d[3];
    u64 SetDefault();
};
} }
SIZE_ASSERT(nn_gfx_DepthStencilStateInfo, 32);
OFFSET_ASSERT(nn_gfx_DepthStencilStateInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_DepthStencilStateInfo, m_unk2, 2);
OFFSET_ASSERT(nn_gfx_DepthStencilStateInfo, m_unk3, 3);
OFFSET_ASSERT(nn_gfx_DepthStencilStateInfo, m_unk4, 4);
OFFSET_ASSERT(nn_gfx_DepthStencilStateInfo, m_unk6, 6);
OFFSET_ASSERT(nn_gfx_DepthStencilStateInfo, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_DepthStencilStateInfo, m_unkc, 12);
OFFSET_ASSERT(nn_gfx_DepthStencilStateInfo, m_unkd, 13);
OFFSET_ASSERT(nn_gfx_DepthStencilStateInfo, m_unk18, 24);
OFFSET_ASSERT(nn_gfx_DepthStencilStateInfo, m_unk1c, 28);
OFFSET_ASSERT(nn_gfx_DepthStencilStateInfo, m_unk1d, 29);

namespace nn { namespace gfx { 
struct DepthStencilViewInfo
{
    u8 m_unk0;
    u8 m_unk1[1];
    u16 m_unk2;
    u8 m_unk4[4];
    s32 m_unk8;
    s32 m_unkc;
    u8 m_unk10[8];
    s64 m_unk18;
    nn_gfx_DepthStencilViewInfo *SetDefault();
};
} }
SIZE_ASSERT(nn_gfx_DepthStencilViewInfo, 32);
OFFSET_ASSERT(nn_gfx_DepthStencilViewInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_DepthStencilViewInfo, m_unk1, 1);
OFFSET_ASSERT(nn_gfx_DepthStencilViewInfo, m_unk2, 2);
OFFSET_ASSERT(nn_gfx_DepthStencilViewInfo, m_unk4, 4);
OFFSET_ASSERT(nn_gfx_DepthStencilViewInfo, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_DepthStencilViewInfo, m_unkc, 12);
OFFSET_ASSERT(nn_gfx_DepthStencilViewInfo, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_DepthStencilViewInfo, m_unk18, 24);

namespace nn { namespace gfx { 
struct FenceInfo
{
    // layout unknown: no IDB struct
    u64 SetDefault();
};
} }

namespace nn { namespace gfx { 
struct ScissorStateInfo
{
    s64 m_unk0;
    s64 m_unk8;
    u64 SetDefault();
};
} }
SIZE_ASSERT(nn_gfx_ScissorStateInfo, 16);
OFFSET_ASSERT(nn_gfx_ScissorStateInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_ScissorStateInfo, m_unk8, 8);

namespace nn { namespace gfx { 
struct SemaphoreInfo
{
    // layout unknown: no IDB struct
    u64 SetDefault();
};
} }

namespace nn { namespace gfx { 
struct TextureViewInfo
{
    u16 m_unk0;
    u8 m_unk2[2];
    u8 pad_4[4];
    s64 m_unk4;
    u8 m_unkc[4];
    s32 m_unk10;
    u8 m_unk14[12];
    u8 pad_24[4];
    s64 m_unk20;
    u8 m_unk28[8];
    s64 m_unk30;
    u64 SetDefault();
};
} }
SIZE_ASSERT(nn_gfx_TextureViewInfo, 64);
OFFSET_ASSERT(nn_gfx_TextureViewInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_TextureViewInfo, m_unk2, 2);
OFFSET_ASSERT(nn_gfx_TextureViewInfo, m_unk4, 8);
OFFSET_ASSERT(nn_gfx_TextureViewInfo, m_unkc, 16);
OFFSET_ASSERT(nn_gfx_TextureViewInfo, m_unk10, 20);
OFFSET_ASSERT(nn_gfx_TextureViewInfo, m_unk14, 24);
OFFSET_ASSERT(nn_gfx_TextureViewInfo, m_unk20, 40);
OFFSET_ASSERT(nn_gfx_TextureViewInfo, m_unk28, 48);
OFFSET_ASSERT(nn_gfx_TextureViewInfo, m_unk30, 56);

namespace nn { namespace gfx { 
struct VertexAttributeStateInfo
{
    u8 m_unk0;
    u8 m_unk1[1];
    u8 pad_2[2];
    s32 m_unk2;
    u8 m_unk6[2];
    u8 pad_a[6];
    s64 m_unk8;
    s64 m_unk10;
    u64 SetDefault();
};
} }
SIZE_ASSERT(nn_gfx_VertexAttributeStateInfo, 32);
OFFSET_ASSERT(nn_gfx_VertexAttributeStateInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_VertexAttributeStateInfo, m_unk1, 1);
OFFSET_ASSERT(nn_gfx_VertexAttributeStateInfo, m_unk2, 4);
OFFSET_ASSERT(nn_gfx_VertexAttributeStateInfo, m_unk6, 8);
OFFSET_ASSERT(nn_gfx_VertexAttributeStateInfo, m_unk8, 16);
OFFSET_ASSERT(nn_gfx_VertexAttributeStateInfo, m_unk10, 24);

namespace nn { namespace gfx { 
struct ViewportScissorStateInfo
{
    u8 m_unk0;
    u8 m_unk1[1];
    u8 pad_2[2];
    s32 m_unk2;
    u8 m_unk6[2];
    u8 pad_a[6];
    s64 m_unk8;
    s64 m_unk10;
    u64 SetDefault();
};
} }
SIZE_ASSERT(nn_gfx_ViewportScissorStateInfo, 32);
OFFSET_ASSERT(nn_gfx_ViewportScissorStateInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_ViewportScissorStateInfo, m_unk1, 1);
OFFSET_ASSERT(nn_gfx_ViewportScissorStateInfo, m_unk2, 4);
OFFSET_ASSERT(nn_gfx_ViewportScissorStateInfo, m_unk6, 8);
OFFSET_ASSERT(nn_gfx_ViewportScissorStateInfo, m_unk8, 16);
OFFSET_ASSERT(nn_gfx_ViewportScissorStateInfo, m_unk10, 24);

namespace nn { namespace gfx { 
struct ViewportStateInfo
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    u64 SetDefault();
};
} }
SIZE_ASSERT(nn_gfx_ViewportStateInfo, 24);
OFFSET_ASSERT(nn_gfx_ViewportStateInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_ViewportStateInfo, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_ViewportStateInfo, m_unk10, 16);

namespace nn { namespace gfx { namespace RenderTargetViewInfo { s64 SetDefault(); } } }
namespace nn { namespace gfx { namespace ImageViewInfo { u64 *SetDefault(); } } }
namespace nn { namespace gfx { namespace ViewSwizzle { u32 *SetDefault(); } } }
namespace nn { namespace gfx { namespace CopyRegion { s64 SetDefault(); } } }
namespace nn { namespace gfx { namespace CopyInfo { s64 SetDefault(); } } }
namespace nn { namespace gfx { namespace detail { void ReferVersionSymbol(); } } }
namespace nn { namespace gfx { namespace detail { s64 CalculateRowSize(unsigned int a0, nn_gfx_ChannelFormat a1); } } }
namespace nn { namespace gfx { namespace detail { s64 GetImageDimension(nn_gfx_ImageStorageDimension a0, bool a1, bool a2); } } }
namespace nn { namespace gfx { namespace detail { s64 CalculateMemoryAlignment(nn_gfx_detail_DeviceImpl*a1, void const*a1_); } } }
