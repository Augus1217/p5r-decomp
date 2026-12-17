#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct ResourceFactory
{
    // layout unknown: no IDB struct
    s64 CreateTexture2D(needleTextureCreateDesc_tag*a0);
    s64 CreateTexture3D(needleTextureCreateDesc_tag*a0);
    s64 CreateShaderResourceView(needleViewDesc_tag*a0, needleQueryObjectSrv_tag*a1);
    s64 CreateRenderTargetView(needleViewDesc_tag*a0, needleQueryObjectRtv_tag*a1);
    s64 CreateDepthStencilView(needleResource_tag**a0, needleQueryObjectDsv_tag*a1);
    s64 CreateVertexBuffer(needleBufferCreateDesc_tag*a0);
    s64 CreateIndexBuffer(needleBufferCreateDesc_tag*a0);
    s64 CreateConstantBuffer(needleBufferLookupDesc_tag*a0);
    s64 CreateInputLayout(needleInputLayoutDesc_tag*a0);
    s64 InitStateDesc(needleStateDescInit_tag*a0);
    u64 *CreatePipelineState(needleRenderContextView_tag*a0, long*a1, long a2, long a3, int a4, unsigned int a5);
    s64 *CalcPlacementLayout(long a0, unsigned int a1, needleShaderAllocInfo_tag*a2);
};
} }

struct needleQueryObjectDsv_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needleQueryObjectDsv_tag, 8);
OFFSET_ASSERT(needleQueryObjectDsv_tag, pVtable, 0);

struct needleQueryObjectRtv_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needleQueryObjectRtv_tag, 8);
OFFSET_ASSERT(needleQueryObjectRtv_tag, pVtable, 0);

struct needleQueryObjectSrv_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needleQueryObjectSrv_tag, 8);
OFFSET_ASSERT(needleQueryObjectSrv_tag, pVtable, 0);

struct needleRenderContextTargets_tag
{
    u8 unk0[4096];
    u8 rtIdx;
    u8 dsIdx;
    u8 unk1002[6];
    s64 pDevice;
};
SIZE_ASSERT(needleRenderContextTargets_tag, 4112);
OFFSET_ASSERT(needleRenderContextTargets_tag, unk0, 0);
OFFSET_ASSERT(needleRenderContextTargets_tag, rtIdx, 4096);
OFFSET_ASSERT(needleRenderContextTargets_tag, dsIdx, 4097);
OFFSET_ASSERT(needleRenderContextTargets_tag, unk1002, 4098);
OFFSET_ASSERT(needleRenderContextTargets_tag, pDevice, 4104);

struct needleResourceSubmitter1_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needleResourceSubmitter1_tag, 8);
OFFSET_ASSERT(needleResourceSubmitter1_tag, pVtable, 0);

struct needleResourceSubmitter2_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needleResourceSubmitter2_tag, 8);
OFFSET_ASSERT(needleResourceSubmitter2_tag, pVtable, 0);

struct needleSamplerCreateInfo_tag
{
    u8 unk0[56];
    s32 unk38;
    u8 unk3c[4];
    s32 unk40;
    u8 unk44[4];
    s32 unk48;
    u8 unk4c[4];
    s32 unk50;
    u8 unk54[4];
};
SIZE_ASSERT(needleSamplerCreateInfo_tag, 88);
OFFSET_ASSERT(needleSamplerCreateInfo_tag, unk0, 0);
OFFSET_ASSERT(needleSamplerCreateInfo_tag, unk38, 56);
OFFSET_ASSERT(needleSamplerCreateInfo_tag, unk3c, 60);
OFFSET_ASSERT(needleSamplerCreateInfo_tag, unk40, 64);
OFFSET_ASSERT(needleSamplerCreateInfo_tag, unk44, 68);
OFFSET_ASSERT(needleSamplerCreateInfo_tag, unk48, 72);
OFFSET_ASSERT(needleSamplerCreateInfo_tag, unk4c, 76);
OFFSET_ASSERT(needleSamplerCreateInfo_tag, unk50, 80);
OFFSET_ASSERT(needleSamplerCreateInfo_tag, unk54, 84);

struct needleTextureCreateDesc_tag
{
    u8 unk0[8];
    s64 width;
    s64 height;
    s64 depth;
    s64 pData;
    s64 dataSize;
    s64 mipNum;
    s64 layerNum;
    s64 flags;
    s64 pOwner;
    s64 pAllocator;
    s64 pHeap;
    s64 pCallback;
    s64 userData;
};
SIZE_ASSERT(needleTextureCreateDesc_tag, 112);
OFFSET_ASSERT(needleTextureCreateDesc_tag, unk0, 0);
OFFSET_ASSERT(needleTextureCreateDesc_tag, width, 8);
OFFSET_ASSERT(needleTextureCreateDesc_tag, height, 16);
OFFSET_ASSERT(needleTextureCreateDesc_tag, depth, 24);
OFFSET_ASSERT(needleTextureCreateDesc_tag, pData, 32);
OFFSET_ASSERT(needleTextureCreateDesc_tag, dataSize, 40);
OFFSET_ASSERT(needleTextureCreateDesc_tag, mipNum, 48);
OFFSET_ASSERT(needleTextureCreateDesc_tag, layerNum, 56);
OFFSET_ASSERT(needleTextureCreateDesc_tag, flags, 64);
OFFSET_ASSERT(needleTextureCreateDesc_tag, pOwner, 72);
OFFSET_ASSERT(needleTextureCreateDesc_tag, pAllocator, 80);
OFFSET_ASSERT(needleTextureCreateDesc_tag, pHeap, 88);
OFFSET_ASSERT(needleTextureCreateDesc_tag, pCallback, 96);
OFFSET_ASSERT(needleTextureCreateDesc_tag, userData, 104);

struct needleTextureObject_tag
{
    u8 unk0[392];
    s32 width;
    s32 height;
    s32 depth;
    s32 mipNum;
    s32 layerNum;
    s32 flags;
};
SIZE_ASSERT(needleTextureObject_tag, 416);
OFFSET_ASSERT(needleTextureObject_tag, unk0, 0);
OFFSET_ASSERT(needleTextureObject_tag, width, 392);
OFFSET_ASSERT(needleTextureObject_tag, height, 396);
OFFSET_ASSERT(needleTextureObject_tag, depth, 400);
OFFSET_ASSERT(needleTextureObject_tag, mipNum, 404);
OFFSET_ASSERT(needleTextureObject_tag, layerNum, 408);
OFFSET_ASSERT(needleTextureObject_tag, flags, 412);

struct needleViewDesc_tag
{
    u8 enabled;
    u8 unk1[7];
    s64 pColorTarget;
    s64 pDepthTarget;
    s64 pResource;
    u8 unk20[16];
    s32 unk30;
    u8 unk34[12];
    s32 unk40;
    u8 unk44[4];
};
SIZE_ASSERT(needleViewDesc_tag, 72);
OFFSET_ASSERT(needleViewDesc_tag, enabled, 0);
OFFSET_ASSERT(needleViewDesc_tag, unk1, 1);
OFFSET_ASSERT(needleViewDesc_tag, pColorTarget, 8);
OFFSET_ASSERT(needleViewDesc_tag, pDepthTarget, 16);
OFFSET_ASSERT(needleViewDesc_tag, pResource, 24);
OFFSET_ASSERT(needleViewDesc_tag, unk20, 32);
OFFSET_ASSERT(needleViewDesc_tag, unk30, 48);
OFFSET_ASSERT(needleViewDesc_tag, unk34, 52);
OFFSET_ASSERT(needleViewDesc_tag, unk40, 64);
OFFSET_ASSERT(needleViewDesc_tag, unk44, 68);

extern "C" {
s64 needleGetSurfaceFormatInfo(s64 a0);
}

namespace hh { namespace needle { s64 ResourceSubmitIndex2(needleResourceSubmitter2_tag*a0, long a1, long a2); } }
namespace hh { namespace needle { s64 ResourceSubmitIndex1(needleResourceSubmitter1_tag*a0, long a1, long a2); } }
namespace hh { namespace needle { s64 FindSurfaceFormatIndex(int a1, unsigned char*a1_, unsigned char*a3); } }
namespace hh { namespace needle { s32 MapVertexFormat(int a0); } }
namespace hh { namespace needle { s64 CreateRenderTargets(needleRenderContextTargets_tag*a0, long a1, int a2, int a3); } }
namespace hh { namespace needle { s64 CreateSamplerState(long device, needleSamplerCreateInfo_tag*info, needleResource_tag**outState); } }
namespace hh { namespace needle { s64 BuildSurfaceFormatInfo(long a0, needleTextureObject_tag*a1, needleTextureExtent_tag*a2); } }
namespace hh { namespace needle { s64(*(*(*ContextCreateTexture(long a1, long*a1_, needleViewParams_tag*a3))))(u64); } }
namespace hh { namespace needle { s64(*(*(*CreateDepthStencilTarget(long a1, unsigned int**a1_, unsigned int**a3))))(u64); } }
namespace hh { namespace needle { s64 ContextCreateBuffer(long a1, long*a1_, unsigned char*a3); } }
namespace hh { namespace needle { s64 CreateTexture(long a1, long*a1_, unsigned char*a3); } }
namespace hh { namespace needle { s64 CreateRenderTarget(long a1, needleResource_tag**a1_, needleResource_tag**a3); } }
namespace hh { namespace needle { s64 CreateShaderResourceViewWrapped(long a1, needleResource_tag**a1_, needleResource_tag**a3); } }
