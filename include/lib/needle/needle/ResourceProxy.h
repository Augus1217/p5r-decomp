#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct GfxResource_fields
{
    u8 m_unk8[168];
    s32 m_unkb0;
    u8 m_unkb4[12];
};
} }
SIZE_ASSERT(hh_needle_GfxResource_fields, 184);
OFFSET_ASSERT(hh_needle_GfxResource_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_GfxResource_fields, m_unkb0, 168);
OFFSET_ASSERT(hh_needle_GfxResource_fields, m_unkb4, 172);

namespace hh { namespace needle { 
struct GfxResource
{
    hh_needle_GfxResource_fields fields;
    virtual s64 Delete();
};
} }
SIZE_ASSERT(hh_needle_GfxResource, 192);
OFFSET_ASSERT(hh_needle_GfxResource, fields, 8);

namespace hh { namespace needle { 
struct GfxResource_vtbl
{
    s64(*GfxBufferDestruct)(void);
    s64(*Delete)(void);
};
} }
SIZE_ASSERT(hh_needle_GfxResource_vtbl, 16);
OFFSET_ASSERT(hh_needle_GfxResource_vtbl, GfxBufferDestruct, 0);
OFFSET_ASSERT(hh_needle_GfxResource_vtbl, Delete, 8);

namespace hh { namespace needle { 
struct ResourcePipeline
{
    virtual ~ResourcePipeline();
};
} }
SIZE_ASSERT(hh_needle_ResourcePipeline, 8);

namespace hh { namespace needle { 
struct ResourcePipeline_vtbl
{
    void(*Reset)(void);
    s64(*GetResource)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*SetResource)(void);
};
} }
SIZE_ASSERT(hh_needle_ResourcePipeline_vtbl, 40);
OFFSET_ASSERT(hh_needle_ResourcePipeline_vtbl, Reset, 0);
OFFSET_ASSERT(hh_needle_ResourcePipeline_vtbl, GetResource, 8);
OFFSET_ASSERT(hh_needle_ResourcePipeline_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ResourcePipeline_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ResourcePipeline_vtbl, SetResource, 32);

namespace hh { namespace needle { 
struct ResourceProxy_fields
{
    u8 m_unk8[32];
};
} }
SIZE_ASSERT(hh_needle_ResourceProxy_fields, 32);
OFFSET_ASSERT(hh_needle_ResourceProxy_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct ResourceProxy
{
    hh_needle_ResourceProxy_fields fields;
    virtual u64 *DestroyBase();
    virtual s64 Delete();
};
} }
SIZE_ASSERT(hh_needle_ResourceProxy, 40);
OFFSET_ASSERT(hh_needle_ResourceProxy, fields, 8);

namespace hh { namespace needle { 
struct ResourceProxy_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*DestroyBase)(void);
    s64(*Delete)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_ResourceProxy_vtbl, 40);
OFFSET_ASSERT(hh_needle_ResourceProxy_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_ResourceProxy_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_ResourceProxy_vtbl, DestroyBase, 16);
OFFSET_ASSERT(hh_needle_ResourceProxy_vtbl, Delete, 24);
OFFSET_ASSERT(hh_needle_ResourceProxy_vtbl, DeviceBegin, 32);

struct needleBlendStateDesc_tag
{
    s32 enableBlend;
    s32 flags;
    u8 unk8[28];
    u8 colorMask;
    u8 unk25[31];
    u8 colorMaskB;
    u8 unk45[31];
    u8 colorMaskC;
    u8 unk65[31];
    u8 colorMaskD;
    u8 unk85[31];
    u8 colorMaskE;
    u8 unka5[31];
    u8 colorMaskF;
    u8 unkc5[31];
    u8 colorMaskG;
    u8 unke5[31];
    u8 colorMaskH;
    u8 unk105[3];
};
SIZE_ASSERT(needleBlendStateDesc_tag, 264);
OFFSET_ASSERT(needleBlendStateDesc_tag, enableBlend, 0);
OFFSET_ASSERT(needleBlendStateDesc_tag, flags, 4);
OFFSET_ASSERT(needleBlendStateDesc_tag, unk8, 8);
OFFSET_ASSERT(needleBlendStateDesc_tag, colorMask, 36);
OFFSET_ASSERT(needleBlendStateDesc_tag, unk25, 37);
OFFSET_ASSERT(needleBlendStateDesc_tag, colorMaskB, 68);
OFFSET_ASSERT(needleBlendStateDesc_tag, unk45, 69);
OFFSET_ASSERT(needleBlendStateDesc_tag, colorMaskC, 100);
OFFSET_ASSERT(needleBlendStateDesc_tag, unk65, 101);
OFFSET_ASSERT(needleBlendStateDesc_tag, colorMaskD, 132);
OFFSET_ASSERT(needleBlendStateDesc_tag, unk85, 133);
OFFSET_ASSERT(needleBlendStateDesc_tag, colorMaskE, 164);
OFFSET_ASSERT(needleBlendStateDesc_tag, unka5, 165);
OFFSET_ASSERT(needleBlendStateDesc_tag, colorMaskF, 196);
OFFSET_ASSERT(needleBlendStateDesc_tag, unkc5, 197);
OFFSET_ASSERT(needleBlendStateDesc_tag, colorMaskG, 228);
OFFSET_ASSERT(needleBlendStateDesc_tag, unke5, 229);
OFFSET_ASSERT(needleBlendStateDesc_tag, colorMaskH, 260);
OFFSET_ASSERT(needleBlendStateDesc_tag, unk105, 261);

struct needleDepthStencilDesc_tag
{
    s32 depthEnable;
    u8 unk4[4];
    s32 depthFunc;
    s32 depthWriteEnable;
    s32 stencilFlags;
    u8 pad_14[4];
    s64 pResource;
    s32 rasterState;
    s32 stencilRead;
    u8 unk34[4];
    s32 stencilOp;
    u8 unk3c[4];
    s32 unk40;
    u8 unk44[4];
    s32 unk48;
    u8 unk4c[4];
    s32 unk50;
    u8 unk54[4];
    s32 unk58;
    u8 unk5c[4];
    s32 descKey;
    u8 unk64[4];
    u8 pad_5c[4];
};
SIZE_ASSERT(needleDepthStencilDesc_tag, 96);
OFFSET_ASSERT(needleDepthStencilDesc_tag, depthEnable, 0);
OFFSET_ASSERT(needleDepthStencilDesc_tag, unk4, 4);
OFFSET_ASSERT(needleDepthStencilDesc_tag, depthFunc, 8);
OFFSET_ASSERT(needleDepthStencilDesc_tag, depthWriteEnable, 12);
OFFSET_ASSERT(needleDepthStencilDesc_tag, stencilFlags, 16);
OFFSET_ASSERT(needleDepthStencilDesc_tag, pResource, 24);
OFFSET_ASSERT(needleDepthStencilDesc_tag, rasterState, 32);
OFFSET_ASSERT(needleDepthStencilDesc_tag, stencilRead, 36);
OFFSET_ASSERT(needleDepthStencilDesc_tag, unk34, 40);
OFFSET_ASSERT(needleDepthStencilDesc_tag, stencilOp, 44);
OFFSET_ASSERT(needleDepthStencilDesc_tag, unk3c, 48);
OFFSET_ASSERT(needleDepthStencilDesc_tag, unk40, 52);
OFFSET_ASSERT(needleDepthStencilDesc_tag, unk44, 56);
OFFSET_ASSERT(needleDepthStencilDesc_tag, unk48, 60);
OFFSET_ASSERT(needleDepthStencilDesc_tag, unk4c, 64);
OFFSET_ASSERT(needleDepthStencilDesc_tag, unk50, 68);
OFFSET_ASSERT(needleDepthStencilDesc_tag, unk54, 72);
OFFSET_ASSERT(needleDepthStencilDesc_tag, unk58, 76);
OFFSET_ASSERT(needleDepthStencilDesc_tag, unk5c, 80);
OFFSET_ASSERT(needleDepthStencilDesc_tag, descKey, 84);
OFFSET_ASSERT(needleDepthStencilDesc_tag, unk64, 88);

struct needleDeviceHandle_tag
{
    u8 unk0[16];
    s64 pNativeDevice;
};
SIZE_ASSERT(needleDeviceHandle_tag, 24);
OFFSET_ASSERT(needleDeviceHandle_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceHandle_tag, pNativeDevice, 16);

struct needleDeviceParams_tag
{
    u8 unk0[32];
    s64 pExtra;
};
SIZE_ASSERT(needleDeviceParams_tag, 40);
OFFSET_ASSERT(needleDeviceParams_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceParams_tag, pExtra, 32);

struct needleDevice_tag
{
    u8 unk0[16];
    s64 pDispatcher;
};
SIZE_ASSERT(needleDevice_tag, 24);
OFFSET_ASSERT(needleDevice_tag, unk0, 0);
OFFSET_ASSERT(needleDevice_tag, pDispatcher, 16);

struct needleDispatchParams_t
{
    u8 drawName[16];
    s32 nameLen;
    u8 unk14[4];
    u8 flags;
    u8 state[239];
    s32 groupIndex;
    s32 materialIndex;
    u8 meshIndex[12];
    s32 dispatchCount;
};
SIZE_ASSERT(needleDispatchParams_t, 288);
OFFSET_ASSERT(needleDispatchParams_t, drawName, 0);
OFFSET_ASSERT(needleDispatchParams_t, nameLen, 16);
OFFSET_ASSERT(needleDispatchParams_t, unk14, 20);
OFFSET_ASSERT(needleDispatchParams_t, flags, 24);
OFFSET_ASSERT(needleDispatchParams_t, state, 25);
OFFSET_ASSERT(needleDispatchParams_t, groupIndex, 264);
OFFSET_ASSERT(needleDispatchParams_t, materialIndex, 268);
OFFSET_ASSERT(needleDispatchParams_t, meshIndex, 272);
OFFSET_ASSERT(needleDispatchParams_t, dispatchCount, 284);

struct needleDrawParams_t
{
    u8 drawName[16];
    s32 nameLen;
    u8 unk14[4];
    u8 flags;
    u8 state[239];
    s32 groupIndex;
    s32 materialIndex;
    s32 meshIndex;
    s32 passIndex;
    s32 nodeIndex;
    s32 drawCount;
};
SIZE_ASSERT(needleDrawParams_t, 288);
OFFSET_ASSERT(needleDrawParams_t, drawName, 0);
OFFSET_ASSERT(needleDrawParams_t, nameLen, 16);
OFFSET_ASSERT(needleDrawParams_t, unk14, 20);
OFFSET_ASSERT(needleDrawParams_t, flags, 24);
OFFSET_ASSERT(needleDrawParams_t, state, 25);
OFFSET_ASSERT(needleDrawParams_t, groupIndex, 264);
OFFSET_ASSERT(needleDrawParams_t, materialIndex, 268);
OFFSET_ASSERT(needleDrawParams_t, meshIndex, 272);
OFFSET_ASSERT(needleDrawParams_t, passIndex, 276);
OFFSET_ASSERT(needleDrawParams_t, nodeIndex, 280);
OFFSET_ASSERT(needleDrawParams_t, drawCount, 284);

struct needleFrameEndState_tag
{
    u8 unk0[16];
    s64 pOwner;
};
SIZE_ASSERT(needleFrameEndState_tag, 24);
OFFSET_ASSERT(needleFrameEndState_tag, unk0, 0);
OFFSET_ASSERT(needleFrameEndState_tag, pOwner, 16);

struct needleGfxResource_tag
{
    s64 vtable;
    u8 unk8[168];
    s32 isOwned;
    u8 unkb4[4];
};
SIZE_ASSERT(needleGfxResource_tag, 184);
OFFSET_ASSERT(needleGfxResource_tag, vtable, 0);
OFFSET_ASSERT(needleGfxResource_tag, unk8, 8);
OFFSET_ASSERT(needleGfxResource_tag, isOwned, 176);
OFFSET_ASSERT(needleGfxResource_tag, unkb4, 180);

struct needleGpuAllocatorRef_tag
{
    u8 unk0[16];
    s64 pOwner;
};
SIZE_ASSERT(needleGpuAllocatorRef_tag, 24);
OFFSET_ASSERT(needleGpuAllocatorRef_tag, unk0, 0);
OFFSET_ASSERT(needleGpuAllocatorRef_tag, pOwner, 16);

struct needleGpuAllocator_tag
{
    u8 unk0[16];
    s64 pDevice;
};
SIZE_ASSERT(needleGpuAllocator_tag, 24);
OFFSET_ASSERT(needleGpuAllocator_tag, unk0, 0);
OFFSET_ASSERT(needleGpuAllocator_tag, pDevice, 16);

struct needleObjectPool_tag
{
    u8 unk0[16];
    s64 pBufferPool;
};
SIZE_ASSERT(needleObjectPool_tag, 24);
OFFSET_ASSERT(needleObjectPool_tag, unk0, 0);
OFFSET_ASSERT(needleObjectPool_tag, pBufferPool, 16);

struct needleQueueParams_tag
{
    u8 unk0[4];
    s32 height;
};
SIZE_ASSERT(needleQueueParams_tag, 8);
OFFSET_ASSERT(needleQueueParams_tag, unk0, 0);
OFFSET_ASSERT(needleQueueParams_tag, height, 4);

struct needleResourceDesc_tag
{
    u8 unk0[16];
    s32 dimension;
    u8 unk14[4];
    u8 usage;
    u8 unk19[11];
    u8 accessFlags;
    u8 unk25[3];
    s32 stride;
    u8 unk2c[4];
    s64 baseAddr;
    s64 byteOffset;
    u8 unk40[8];
    s64 byteSize;
};
SIZE_ASSERT(needleResourceDesc_tag, 80);
OFFSET_ASSERT(needleResourceDesc_tag, unk0, 0);
OFFSET_ASSERT(needleResourceDesc_tag, dimension, 16);
OFFSET_ASSERT(needleResourceDesc_tag, unk14, 20);
OFFSET_ASSERT(needleResourceDesc_tag, usage, 24);
OFFSET_ASSERT(needleResourceDesc_tag, unk19, 25);
OFFSET_ASSERT(needleResourceDesc_tag, accessFlags, 36);
OFFSET_ASSERT(needleResourceDesc_tag, unk25, 37);
OFFSET_ASSERT(needleResourceDesc_tag, stride, 40);
OFFSET_ASSERT(needleResourceDesc_tag, unk2c, 44);
OFFSET_ASSERT(needleResourceDesc_tag, baseAddr, 48);
OFFSET_ASSERT(needleResourceDesc_tag, byteOffset, 56);
OFFSET_ASSERT(needleResourceDesc_tag, unk40, 64);
OFFSET_ASSERT(needleResourceDesc_tag, byteSize, 72);

struct needleResource_tag
{
    u8 unk0[8];
    s64 thread;
    s64 pParent;
    s64 pGroup;
    s64 info;
    s64 extra;
    s64 pInlineData;
    s64 gfxBuffer;
    s64 desc;
    s64 pMemory;
    s64 buffer;
    s64 textureView;
    s64 mutex;
    s64 pHeap;
    s64 pSource;
    s64 memoryPool;
    s64 sampler;
    s64 fence;
    s64 pendingCount;
    s64 gpuAddress;
    u8 unka0[20992];
    s32 state;
    u8 unk52a4[4];
};
SIZE_ASSERT(needleResource_tag, 21160);
OFFSET_ASSERT(needleResource_tag, unk0, 0);
OFFSET_ASSERT(needleResource_tag, thread, 8);
OFFSET_ASSERT(needleResource_tag, pParent, 16);
OFFSET_ASSERT(needleResource_tag, pGroup, 24);
OFFSET_ASSERT(needleResource_tag, info, 32);
OFFSET_ASSERT(needleResource_tag, extra, 40);
OFFSET_ASSERT(needleResource_tag, pInlineData, 48);
OFFSET_ASSERT(needleResource_tag, gfxBuffer, 56);
OFFSET_ASSERT(needleResource_tag, desc, 64);
OFFSET_ASSERT(needleResource_tag, pMemory, 72);
OFFSET_ASSERT(needleResource_tag, buffer, 80);
OFFSET_ASSERT(needleResource_tag, textureView, 88);
OFFSET_ASSERT(needleResource_tag, mutex, 96);
OFFSET_ASSERT(needleResource_tag, pHeap, 104);
OFFSET_ASSERT(needleResource_tag, pSource, 112);
OFFSET_ASSERT(needleResource_tag, memoryPool, 120);
OFFSET_ASSERT(needleResource_tag, sampler, 128);
OFFSET_ASSERT(needleResource_tag, fence, 136);
OFFSET_ASSERT(needleResource_tag, pendingCount, 144);
OFFSET_ASSERT(needleResource_tag, gpuAddress, 152);
OFFSET_ASSERT(needleResource_tag, unka0, 160);
OFFSET_ASSERT(needleResource_tag, state, 21152);
OFFSET_ASSERT(needleResource_tag, unk52a4, 21156);

struct needleRsdxDevice11RendererCore_tag
{
    u8 shaderBucketSizes[20];
    s32 bucketCount;
    u8 pShaderBuckets[2064];
    s64 memorySize;
    s64 memoryOffset;
    s64 usedMemory;
    u8 unk840[32];
    s64 secondaryBuffer;
};
SIZE_ASSERT(needleRsdxDevice11RendererCore_tag, 2152);
OFFSET_ASSERT(needleRsdxDevice11RendererCore_tag, shaderBucketSizes, 0);
OFFSET_ASSERT(needleRsdxDevice11RendererCore_tag, bucketCount, 20);
OFFSET_ASSERT(needleRsdxDevice11RendererCore_tag, pShaderBuckets, 24);
OFFSET_ASSERT(needleRsdxDevice11RendererCore_tag, memorySize, 2088);
OFFSET_ASSERT(needleRsdxDevice11RendererCore_tag, memoryOffset, 2096);
OFFSET_ASSERT(needleRsdxDevice11RendererCore_tag, usedMemory, 2104);
OFFSET_ASSERT(needleRsdxDevice11RendererCore_tag, unk840, 2112);
OFFSET_ASSERT(needleRsdxDevice11RendererCore_tag, secondaryBuffer, 2144);

struct needleRsdxShaderBuckets_tag
{
    u8 impl[16];
    s32 bEnable;
    s32 bucketCount;
    s32 bucketSizes;
    u8 shaderBuckets[2052];
    s64 pExtraInfo;
    s64 memorySize;
    s64 memoryOffset;
    s64 memoryUsed;
    s64 memory0;
    s64 memory1;
    s64 memory2;
    s64 memory3;
    s64 memory4;
};
SIZE_ASSERT(needleRsdxShaderBuckets_tag, 2152);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, impl, 0);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, bEnable, 16);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, bucketCount, 20);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, bucketSizes, 24);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, shaderBuckets, 28);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, pExtraInfo, 2080);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, memorySize, 2088);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, memoryOffset, 2096);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, memoryUsed, 2104);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, memory0, 2112);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, memory1, 2120);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, memory2, 2128);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, memory3, 2136);
OFFSET_ASSERT(needleRsdxShaderBuckets_tag, memory4, 2144);

struct needleSamplerDesc_tag
{
    s32 format;
    u8 unk4[4];
    s32 addrModeU;
    s32 addrModeV;
    s32 minFilter;
    s32 magFilter;
    s32 mipFilter;
    s32 minLod;
    u8 unk34[4];
    f32 maxLod;
    u8 unk3c[4];
    f32 lodBias;
    u8 unk44[4];
    f32 unk48;
    u8 unk4c[4];
    f32 unk50;
    u8 unk54[4];
    s32 flags;
    u8 unk5c[4];
    s32 unk60;
    u8 unk64[4];
};
SIZE_ASSERT(needleSamplerDesc_tag, 84);
OFFSET_ASSERT(needleSamplerDesc_tag, format, 0);
OFFSET_ASSERT(needleSamplerDesc_tag, unk4, 4);
OFFSET_ASSERT(needleSamplerDesc_tag, addrModeU, 8);
OFFSET_ASSERT(needleSamplerDesc_tag, addrModeV, 12);
OFFSET_ASSERT(needleSamplerDesc_tag, minFilter, 16);
OFFSET_ASSERT(needleSamplerDesc_tag, magFilter, 20);
OFFSET_ASSERT(needleSamplerDesc_tag, mipFilter, 24);
OFFSET_ASSERT(needleSamplerDesc_tag, minLod, 28);
OFFSET_ASSERT(needleSamplerDesc_tag, unk34, 32);
OFFSET_ASSERT(needleSamplerDesc_tag, maxLod, 36);
OFFSET_ASSERT(needleSamplerDesc_tag, unk3c, 40);
OFFSET_ASSERT(needleSamplerDesc_tag, lodBias, 44);
OFFSET_ASSERT(needleSamplerDesc_tag, unk44, 48);
OFFSET_ASSERT(needleSamplerDesc_tag, unk48, 52);
OFFSET_ASSERT(needleSamplerDesc_tag, unk4c, 56);
OFFSET_ASSERT(needleSamplerDesc_tag, unk50, 60);
OFFSET_ASSERT(needleSamplerDesc_tag, unk54, 64);
OFFSET_ASSERT(needleSamplerDesc_tag, flags, 68);
OFFSET_ASSERT(needleSamplerDesc_tag, unk5c, 72);
OFFSET_ASSERT(needleSamplerDesc_tag, unk60, 76);
OFFSET_ASSERT(needleSamplerDesc_tag, unk64, 80);

struct needleShaderPackCreateInfo_tag
{
    u8 data[8];
    s64 size;
    u8 offset[32];
    s64 dataAlign;
    s64 codeAlign;
};
SIZE_ASSERT(needleShaderPackCreateInfo_tag, 64);
OFFSET_ASSERT(needleShaderPackCreateInfo_tag, data, 0);
OFFSET_ASSERT(needleShaderPackCreateInfo_tag, size, 8);
OFFSET_ASSERT(needleShaderPackCreateInfo_tag, offset, 16);
OFFSET_ASSERT(needleShaderPackCreateInfo_tag, dataAlign, 48);
OFFSET_ASSERT(needleShaderPackCreateInfo_tag, codeAlign, 56);

struct needleStageBuildCs_tag
{
    u8 unk0[16];
    s64 pShaderBuckets;
};
SIZE_ASSERT(needleStageBuildCs_tag, 24);
OFFSET_ASSERT(needleStageBuildCs_tag, unk0, 0);
OFFSET_ASSERT(needleStageBuildCs_tag, pShaderBuckets, 16);

struct needleStageBuildPs_tag
{
    u8 unk0[16];
    s64 pShaderBuckets;
};
SIZE_ASSERT(needleStageBuildPs_tag, 24);
OFFSET_ASSERT(needleStageBuildPs_tag, unk0, 0);
OFFSET_ASSERT(needleStageBuildPs_tag, pShaderBuckets, 16);

struct needleStageBuildVs_tag
{
    u8 unk0[16];
    s64 pShaderBuckets;
};
SIZE_ASSERT(needleStageBuildVs_tag, 24);
OFFSET_ASSERT(needleStageBuildVs_tag, unk0, 0);
OFFSET_ASSERT(needleStageBuildVs_tag, pShaderBuckets, 16);

struct needleTextureGfxDesc_tag
{
    s64 extent;
    s64 mipRange;
    s64 usage;
    s64 pResources;
    s64 access;
    s32 accessFlags;
    u8 unk2c[4];
};
SIZE_ASSERT(needleTextureGfxDesc_tag, 48);
OFFSET_ASSERT(needleTextureGfxDesc_tag, extent, 0);
OFFSET_ASSERT(needleTextureGfxDesc_tag, mipRange, 8);
OFFSET_ASSERT(needleTextureGfxDesc_tag, usage, 16);
OFFSET_ASSERT(needleTextureGfxDesc_tag, pResources, 24);
OFFSET_ASSERT(needleTextureGfxDesc_tag, access, 32);
OFFSET_ASSERT(needleTextureGfxDesc_tag, accessFlags, 40);
OFFSET_ASSERT(needleTextureGfxDesc_tag, unk2c, 44);

struct needleTextureLoader_tag
{
    u8 unk0[16];
    s64 pDevice;
};
SIZE_ASSERT(needleTextureLoader_tag, 24);
OFFSET_ASSERT(needleTextureLoader_tag, unk0, 0);
OFFSET_ASSERT(needleTextureLoader_tag, pDevice, 16);

struct needleTextureStreamDesc_tag
{
    u8 unk0[16];
    s32 streamingObj;
    u8 unk14[4];
    u8 priority;
    u8 unk19[47];
    s32 remainNum;
    u8 unk4c[4];
};
SIZE_ASSERT(needleTextureStreamDesc_tag, 80);
OFFSET_ASSERT(needleTextureStreamDesc_tag, unk0, 0);
OFFSET_ASSERT(needleTextureStreamDesc_tag, streamingObj, 16);
OFFSET_ASSERT(needleTextureStreamDesc_tag, unk14, 20);
OFFSET_ASSERT(needleTextureStreamDesc_tag, priority, 24);
OFFSET_ASSERT(needleTextureStreamDesc_tag, unk19, 25);
OFFSET_ASSERT(needleTextureStreamDesc_tag, remainNum, 72);
OFFSET_ASSERT(needleTextureStreamDesc_tag, unk4c, 76);

namespace hh { namespace needle { s64 nxGfxTextureResourceCreate1d(long a0, needleGpuBufferSlice_tag*a1, unsigned long*a2, long*a3); } }
namespace hh { namespace needle { s64 nxGfxTextureResourceCreate2d(long a0, needleTextureGfxDesc_tag*a1, unsigned long*a2, long*a3); } }
namespace hh { namespace needle { s64 nxGfxTextureResourceCreate3d(long a0, needleRenderArea_tag*a1, unsigned long*a2, long*a3); } }
namespace hh { namespace needle { s64 nxGfxShaderResourceViewCreate(needleTextureLoader_tag*a0, needleTextureStreamDesc_tag*a1, unsigned int*a2, needleResource_tag**a3); } }
namespace hh { namespace needle { s64 nxGfxUnorderedAccessViewCreate(needleDeviceHandle_tag*a0, needleResourceDesc_tag*a1, unsigned int*a2, needleResource_tag**a3); } }
namespace hh { namespace needle { s64 nxGfxRenderTargetViewCreate(long a0, needleDrawParams_t*a1, unsigned int*a2, needleResource_tag**a3); } }
namespace hh { namespace needle { s64 nxGfxDepthStencilViewCreate(long a0, needleDispatchParams_t*a1, unsigned int*a2, needleResource_tag**a3); } }
namespace hh { namespace needle { s64 CreateInputLayoutDevice(long a1, long a1_, unsigned int a3, long a4, long a5, needleResource_tag**a6); } }
namespace hh { namespace needle { s64 ShaderBucketsEnable(needleRsdxDevice11RendererCore_tag*pCore); } }
namespace hh { namespace needle { s64 ShaderBucketsDisable(needleFrameEndState_tag*a0); } }
namespace hh { namespace needle { void ShaderBucketsFlush(needleRsdxDevice11RendererCore_tag*pCore); } }
namespace hh { namespace needle { bool ShaderBucketCreateDefault(needleStageBuildCs_tag*a0, unsigned int**a1, long*a2, unsigned int a3, needleResource_tag**a4); } }
namespace hh { namespace needle { bool ShaderBucketCreateSecond(needleStageBuildPs_tag*a0, unsigned int**a1, long*a2, unsigned int a3, needleResource_tag**a4); } }
namespace hh { namespace needle { bool ShaderResourceCreateAlt(needleStageBuildVs_tag*a0, unsigned int**a1, long*a2, unsigned int a3, needleResource_tag**a4); } }
namespace hh { namespace needle { s64 nxGfxBlendStateCreate(long a0, needleBlendStateDesc_tag*a1, needleResource_tag**a2); } }
namespace hh { namespace needle { s64 nxGfxDepthStencilStateCreate(long a0, needleDepthStencilDesc_tag*a1, needleResource_tag**a2); } }
namespace hh { namespace needle { s64 CreateStateObject(long a1, unsigned int*a1_, needleResource_tag**a3); } }
namespace hh { namespace needle { s64 nxGfxSamplerCreate(needleDevice_tag*a0, needleSamplerDesc_tag*a1, needleResource_tag**a2); } }
namespace hh { namespace needle { s64 CreateDevice(needleResource_tag**a1, long*a1_, needleResource_tag**a3, unsigned int a4, needleQueueParams_tag*a5, needleDeviceParams_tag*a6); } }
namespace hh { namespace needle { s64 CreateCommandQueue(netWrapperItemList*a0, needleResource_tag**a1, long a2, unsigned int a3, int*a4, unsigned int a5, unsigned int a6); } }
namespace hh { namespace needle { s64 GpuAllocatorAlloc(needleGpuAllocator_tag*allocator, unsigned int poolIndex, unsigned int size, needleGpuBufferSlice_tag*slice); } }
namespace hh { namespace needle { s64 GpuAllocatorGetOwnerPtr(needleGpuAllocatorRef_tag*a0); } }
namespace hh { namespace needle { s64 CreateDynamicBuffer(needleObjectPool_tag*a0, long a1, needleResource_tag**a2); } }
namespace hh { namespace needle { s64 DeviceIsSupported(); } }
namespace hh { namespace needle { s64 nxGfxBufferDestruct(needleGfxResource_tag*a0); } }
