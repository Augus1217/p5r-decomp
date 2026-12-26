#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
class ResourceFactory
{
public:
    // layout unknown: no IDB struct
    s64 CreateTexture2D(needleTextureCreateDesc *a0);
    s64 CreateTexture3D(needleTextureCreateDesc *a0);
    s64 CreateShaderResourceView(needleViewDesc *a0, needleQueryObjectSrv *a1);
    s64 CreateRenderTargetView(needleViewDesc *a0, needleQueryObjectRtv *a1);
    s64 CreateDepthStencilView(needleResource **a0, needleQueryObjectDsv *a1);
    s64 CreateVertexBuffer(needleBufferCreateDesc *a0);
    s64 CreateIndexBuffer(needleBufferCreateDesc *a0);
    s64 CreateConstantBuffer(needleBufferLookupDesc *a0);
    s64 CreateInputLayout(needleInputLayoutDesc *a0);
    s64 InitStateDesc(needleStateDescInit *a0);
    u64 *CreatePipelineState(needleRenderContextView *a0, s64 *a1, s64 a2, s64 a3, s32 a4, u32 a5);
    s64 *CalcPlacementLayout(s64 a0, u32 a1, needleShaderAllocInfo *a2);
};
} }

/// Size 0x10.
typedef struct needleBorderColor_tag
{
    s32 color; ///< 0x0
    s32 colorEdge; ///< 0x4
    s32 colorAlt; ///< 0x8
    s32 mode; ///< 0xC
} needleBorderColor_t;
SIZE_ASSERT(needleBorderColor_t, 16);
OFFSET_ASSERT(needleBorderColor_t, color, 0);
OFFSET_ASSERT(needleBorderColor_t, colorEdge, 4);
OFFSET_ASSERT(needleBorderColor_t, colorAlt, 8);
OFFSET_ASSERT(needleBorderColor_t, mode, 12);

/// Size 0x8.
typedef struct needleQueryObjectDsv_tag
{
    s64 pVtable; ///< 0x0
} needleQueryObjectDsv;
SIZE_ASSERT(needleQueryObjectDsv, 8);
OFFSET_ASSERT(needleQueryObjectDsv, pVtable, 0);

/// Size 0x8.
typedef struct needleQueryObjectRtv_tag
{
    s64 pVtable; ///< 0x0
} needleQueryObjectRtv;
SIZE_ASSERT(needleQueryObjectRtv, 8);
OFFSET_ASSERT(needleQueryObjectRtv, pVtable, 0);

/// Size 0x8.
typedef struct needleQueryObjectSrv_tag
{
    s64 pVtable; ///< 0x0
} needleQueryObjectSrv;
SIZE_ASSERT(needleQueryObjectSrv, 8);
OFFSET_ASSERT(needleQueryObjectSrv, pVtable, 0);

/// Size 0x1010.
typedef struct needleRenderContextTargets_tag
{
    u8 unk0[4096]; ///< 0x0
    u8 rtIdx; ///< 0x1000
    u8 dsIdx; ///< 0x1001
    u8 unk1002[6]; ///< 0x1002
    s64 pDevice; ///< 0x1008
} needleRenderContextTargets;
SIZE_ASSERT(needleRenderContextTargets, 4112);
OFFSET_ASSERT(needleRenderContextTargets, unk0, 0);
OFFSET_ASSERT(needleRenderContextTargets, rtIdx, 4096);
OFFSET_ASSERT(needleRenderContextTargets, dsIdx, 4097);
OFFSET_ASSERT(needleRenderContextTargets, unk1002, 4098);
OFFSET_ASSERT(needleRenderContextTargets, pDevice, 4104);

/// Size 0x8.
typedef struct needleResourceSubmitter1_tag
{
    s64 pVtable; ///< 0x0
} needleResourceSubmitter1;
SIZE_ASSERT(needleResourceSubmitter1, 8);
OFFSET_ASSERT(needleResourceSubmitter1, pVtable, 0);

/// Size 0x8.
typedef struct needleResourceSubmitter2_tag
{
    s64 pVtable; ///< 0x0
} needleResourceSubmitter2;
SIZE_ASSERT(needleResourceSubmitter2, 8);
OFFSET_ASSERT(needleResourceSubmitter2, pVtable, 0);

/// Size 0x58.
typedef struct needleSamplerCreateInfo_tag
{
    u8 unk0[28]; ///< 0x0
    s32 deviceSetting; ///< 0x1C
    s32 samplerMode; ///< 0x20
    s32 samplerFlags; ///< 0x24
    s32 samplerCount; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    s32 unk38; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s32 unk40; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s32 unk48; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s32 unk50; ///< 0x50
    u8 unk54[4]; ///< 0x54
} needleSamplerCreateInfo;
SIZE_ASSERT(needleSamplerCreateInfo, 88);
OFFSET_ASSERT(needleSamplerCreateInfo, unk0, 0);
OFFSET_ASSERT(needleSamplerCreateInfo, deviceSetting, 28);
OFFSET_ASSERT(needleSamplerCreateInfo, samplerMode, 32);
OFFSET_ASSERT(needleSamplerCreateInfo, samplerFlags, 36);
OFFSET_ASSERT(needleSamplerCreateInfo, samplerCount, 40);
OFFSET_ASSERT(needleSamplerCreateInfo, unk2c, 44);
OFFSET_ASSERT(needleSamplerCreateInfo, unk38, 56);
OFFSET_ASSERT(needleSamplerCreateInfo, unk3c, 60);
OFFSET_ASSERT(needleSamplerCreateInfo, unk40, 64);
OFFSET_ASSERT(needleSamplerCreateInfo, unk44, 68);
OFFSET_ASSERT(needleSamplerCreateInfo, unk48, 72);
OFFSET_ASSERT(needleSamplerCreateInfo, unk4c, 76);
OFFSET_ASSERT(needleSamplerCreateInfo, unk50, 80);
OFFSET_ASSERT(needleSamplerCreateInfo, unk54, 84);

/// Size 0x70.
typedef struct needleTextureCreateDesc_tag
{
    s64 format; ///< 0x0
    s64 width; ///< 0x8
    s64 height; ///< 0x10
    s64 depth; ///< 0x18
    s64 pData; ///< 0x20
    s64 dataSize; ///< 0x28
    s64 mipNum; ///< 0x30
    s64 layerNum; ///< 0x38
    s64 flags; ///< 0x40
    s64 pOwner; ///< 0x48
    s64 pAllocator; ///< 0x50
    s64 pHeap; ///< 0x58
    s64 pCallback; ///< 0x60
    s64 userData; ///< 0x68
} needleTextureCreateDesc;
SIZE_ASSERT(needleTextureCreateDesc, 112);
OFFSET_ASSERT(needleTextureCreateDesc, format, 0);
OFFSET_ASSERT(needleTextureCreateDesc, width, 8);
OFFSET_ASSERT(needleTextureCreateDesc, height, 16);
OFFSET_ASSERT(needleTextureCreateDesc, depth, 24);
OFFSET_ASSERT(needleTextureCreateDesc, pData, 32);
OFFSET_ASSERT(needleTextureCreateDesc, dataSize, 40);
OFFSET_ASSERT(needleTextureCreateDesc, mipNum, 48);
OFFSET_ASSERT(needleTextureCreateDesc, layerNum, 56);
OFFSET_ASSERT(needleTextureCreateDesc, flags, 64);
OFFSET_ASSERT(needleTextureCreateDesc, pOwner, 72);
OFFSET_ASSERT(needleTextureCreateDesc, pAllocator, 80);
OFFSET_ASSERT(needleTextureCreateDesc, pHeap, 88);
OFFSET_ASSERT(needleTextureCreateDesc, pCallback, 96);
OFFSET_ASSERT(needleTextureCreateDesc, userData, 104);

/// Size 0x1A0.
typedef struct needleTextureObject_tag
{
    u8 unk0[392]; ///< 0x0
    s32 width; ///< 0x188
    s32 height; ///< 0x18C
    s32 depth; ///< 0x190
    s32 mipNum; ///< 0x194
    s32 layerNum; ///< 0x198
    s32 flags; ///< 0x19C
} needleTextureObject;
SIZE_ASSERT(needleTextureObject, 416);
OFFSET_ASSERT(needleTextureObject, unk0, 0);
OFFSET_ASSERT(needleTextureObject, width, 392);
OFFSET_ASSERT(needleTextureObject, height, 396);
OFFSET_ASSERT(needleTextureObject, depth, 400);
OFFSET_ASSERT(needleTextureObject, mipNum, 404);
OFFSET_ASSERT(needleTextureObject, layerNum, 408);
OFFSET_ASSERT(needleTextureObject, flags, 412);

/// Size 0x48.
typedef struct needleViewDesc_tag
{
    u8 enabled; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 pColorTarget; ///< 0x8
    s64 pDepthTarget; ///< 0x10
    s64 pResource; ///< 0x18
    s32 layer; ///< 0x20
    u8 unk24[12]; ///< 0x24
    s32 unk30; ///< 0x30
    u8 unk34[12]; ///< 0x34
    s32 unk40; ///< 0x40
    u8 unk44[4]; ///< 0x44
} needleViewDesc;
SIZE_ASSERT(needleViewDesc, 72);
OFFSET_ASSERT(needleViewDesc, enabled, 0);
OFFSET_ASSERT(needleViewDesc, unk1, 1);
OFFSET_ASSERT(needleViewDesc, pColorTarget, 8);
OFFSET_ASSERT(needleViewDesc, pDepthTarget, 16);
OFFSET_ASSERT(needleViewDesc, pResource, 24);
OFFSET_ASSERT(needleViewDesc, layer, 32);
OFFSET_ASSERT(needleViewDesc, unk24, 36);
OFFSET_ASSERT(needleViewDesc, unk30, 48);
OFFSET_ASSERT(needleViewDesc, unk34, 52);
OFFSET_ASSERT(needleViewDesc, unk40, 64);
OFFSET_ASSERT(needleViewDesc, unk44, 68);

extern "C" {
s64 needleGetSurfaceFormatInfo(s64 a0);
extern u32 needleRenderTargetFormatTable[8] HIDDEN;
extern u32 needleVertexFormatMap[14] HIDDEN;
extern needleBorderColor_t needleBorderColor;
}

namespace hh { namespace needle { s64 ResourceSubmitIndex2(needleResourceSubmitter2 *a0, s64 a1, s64 a2); } }
namespace hh { namespace needle { s64 ResourceSubmitIndex1(needleResourceSubmitter1 *a0, s64 a1, s64 a2); } }
namespace hh { namespace needle { s64 FindSurfaceFormatIndex(s32 a1, u8 *a2, u8 *a3); } }
namespace hh { namespace needle { s32 MapVertexFormat(s32 format); } }
namespace hh { namespace needle { s64 CreateRenderTargets(needleRenderContextTargets *a0, s64 a1, s32 a2, s32 a3); } }
namespace hh { namespace needle { s64 CreateSamplerState(s64 device, needleSamplerCreateInfo *info, needleResource **outState); } }
namespace hh { namespace needle { s64 BuildSurfaceFormatInfo(s64 a0, needleTextureObject *a1, needleTextureExtent *a2); } }
namespace hh { namespace needle { s64(*(*(*ContextCreateTexture(s64 a1, s64 *a2, needleViewParams *a3))))(u64); } }
namespace hh { namespace needle { s64(*(*(*CreateDepthStencilTarget(s64 a1, u32 **a2, u32 **a3))))(u64); } }
namespace hh { namespace needle { s64 ContextCreateBuffer(s64 a1, s64 *a2, u8 *a3); } }
namespace hh { namespace needle { s64 CreateTexture(s64 a1, s64 *a2, u8 *a3); } }
namespace hh { namespace needle { s64 CreateRenderTarget(s64 a1, needleResource **a2, needleResource **a3); } }
namespace hh { namespace needle { s64 CreateShaderResourceViewWrapped(s64 a1, needleResource **a2, needleResource **a3); } }
