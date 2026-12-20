#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nn/gfx/detail/BufferImpl.h"
#include "lib/nn/gfx/detail/Nvn.h"

namespace hh { namespace needle { 
/// Size 0xC0.
class GfxResource
{
public:
    u8 m_unk8[168]; ///< 0x8
    s32 m_unkb0; ///< 0xB0
    u8 m_unkb4[12]; ///< 0xB4

    virtual s64 GfxBufferDestruct();
    virtual s64 Delete();
};
} }
SIZE_ASSERT(hh::needle::GfxResource, 192);
OFFSET_ASSERT(hh::needle::GfxResource, m_unk8, 8);
OFFSET_ASSERT(hh::needle::GfxResource, m_unkb0, 176);
OFFSET_ASSERT(hh::needle::GfxResource, m_unkb4, 180);

namespace hh { namespace needle { 
/// Size 0x8.
class ResourcePipeline
{
public:
    virtual void Reset();
    virtual s64 GetResource();
    virtual ~ResourcePipeline();
    virtual void SetResource();
};
} }
SIZE_ASSERT(hh::needle::ResourcePipeline, 8);

namespace hh { namespace needle { 
/// Size 0x28.
class ResourceProxy
{
public:
    u8 m_unk8[32]; ///< 0x8

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual u64 *DestroyBase();
    virtual s64 Delete();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::ResourceProxy, 40);
OFFSET_ASSERT(hh::needle::ResourceProxy, m_unk8, 8);

/// Size 0x108.
typedef struct needleBlendStateDesc_tag
{
    s32 enableBlend; ///< 0x0
    s32 flags; ///< 0x4
    s32 enableAlpha; ///< 0x8
    s32 srcBlend; ///< 0xC
    s32 dstBlend; ///< 0x10
    s32 alphaOp; ///< 0x14
    s32 colorSrc; ///< 0x18
    s32 colorDst; ///< 0x1C
    s32 alphaSrc; ///< 0x20
    u8 colorMask; ///< 0x24
    u8 unk25[31]; ///< 0x25
    u8 colorMaskB; ///< 0x44
    u8 unk45[31]; ///< 0x45
    u8 colorMaskC; ///< 0x64
    u8 unk65[31]; ///< 0x65
    u8 colorMaskD; ///< 0x84
    u8 unk85[31]; ///< 0x85
    u8 colorMaskE; ///< 0xA4
    u8 unka5[31]; ///< 0xA5
    u8 colorMaskF; ///< 0xC4
    u8 unkc5[31]; ///< 0xC5
    u8 colorMaskG; ///< 0xE4
    u8 unke5[31]; ///< 0xE5
    u8 colorMaskH; ///< 0x104
    u8 unk105[3]; ///< 0x105
} needleBlendStateDesc;
SIZE_ASSERT(needleBlendStateDesc, 264);
OFFSET_ASSERT(needleBlendStateDesc, enableBlend, 0);
OFFSET_ASSERT(needleBlendStateDesc, flags, 4);
OFFSET_ASSERT(needleBlendStateDesc, enableAlpha, 8);
OFFSET_ASSERT(needleBlendStateDesc, srcBlend, 12);
OFFSET_ASSERT(needleBlendStateDesc, dstBlend, 16);
OFFSET_ASSERT(needleBlendStateDesc, alphaOp, 20);
OFFSET_ASSERT(needleBlendStateDesc, colorSrc, 24);
OFFSET_ASSERT(needleBlendStateDesc, colorDst, 28);
OFFSET_ASSERT(needleBlendStateDesc, alphaSrc, 32);
OFFSET_ASSERT(needleBlendStateDesc, colorMask, 36);
OFFSET_ASSERT(needleBlendStateDesc, unk25, 37);
OFFSET_ASSERT(needleBlendStateDesc, colorMaskB, 68);
OFFSET_ASSERT(needleBlendStateDesc, unk45, 69);
OFFSET_ASSERT(needleBlendStateDesc, colorMaskC, 100);
OFFSET_ASSERT(needleBlendStateDesc, unk65, 101);
OFFSET_ASSERT(needleBlendStateDesc, colorMaskD, 132);
OFFSET_ASSERT(needleBlendStateDesc, unk85, 133);
OFFSET_ASSERT(needleBlendStateDesc, colorMaskE, 164);
OFFSET_ASSERT(needleBlendStateDesc, unka5, 165);
OFFSET_ASSERT(needleBlendStateDesc, colorMaskF, 196);
OFFSET_ASSERT(needleBlendStateDesc, unkc5, 197);
OFFSET_ASSERT(needleBlendStateDesc, colorMaskG, 228);
OFFSET_ASSERT(needleBlendStateDesc, unke5, 229);
OFFSET_ASSERT(needleBlendStateDesc, colorMaskH, 260);
OFFSET_ASSERT(needleBlendStateDesc, unk105, 261);

/// Size 0x60.
typedef struct needleDepthStencilDesc_tag
{
    s32 depthEnable; ///< 0x0
    s32 stencilEnable; ///< 0x4
    s32 depthFunc; ///< 0x8
    s32 depthWriteEnable; ///< 0xC
    s32 stencilFlags; ///< 0x10
    u8 pad_14[4]; ///< 0x14
    s64 pResource; ///< 0x18
    s32 rasterState; ///< 0x20
    s32 stencilRead; ///< 0x24
    s32 stencilBack; ///< 0x28
    s32 stencilOp; ///< 0x2C
    s32 stencilFront; ///< 0x30
    s32 unk40; ///< 0x34
    u8 unk44[4]; ///< 0x38
    s32 unk48; ///< 0x3C
    u8 unk4c[4]; ///< 0x40
    s32 unk50; ///< 0x44
    u8 unk54[4]; ///< 0x48
    s32 unk58; ///< 0x4C
    s32 descHash; ///< 0x50
    s32 descKey; ///< 0x54
    s32 isDirty; ///< 0x58
    u8 pad_5c[4]; ///< 0x5C
} needleDepthStencilDesc;
SIZE_ASSERT(needleDepthStencilDesc, 96);
OFFSET_ASSERT(needleDepthStencilDesc, depthEnable, 0);
OFFSET_ASSERT(needleDepthStencilDesc, stencilEnable, 4);
OFFSET_ASSERT(needleDepthStencilDesc, depthFunc, 8);
OFFSET_ASSERT(needleDepthStencilDesc, depthWriteEnable, 12);
OFFSET_ASSERT(needleDepthStencilDesc, stencilFlags, 16);
OFFSET_ASSERT(needleDepthStencilDesc, pResource, 24);
OFFSET_ASSERT(needleDepthStencilDesc, rasterState, 32);
OFFSET_ASSERT(needleDepthStencilDesc, stencilRead, 36);
OFFSET_ASSERT(needleDepthStencilDesc, stencilBack, 40);
OFFSET_ASSERT(needleDepthStencilDesc, stencilOp, 44);
OFFSET_ASSERT(needleDepthStencilDesc, stencilFront, 48);
OFFSET_ASSERT(needleDepthStencilDesc, unk40, 52);
OFFSET_ASSERT(needleDepthStencilDesc, unk44, 56);
OFFSET_ASSERT(needleDepthStencilDesc, unk48, 60);
OFFSET_ASSERT(needleDepthStencilDesc, unk4c, 64);
OFFSET_ASSERT(needleDepthStencilDesc, unk50, 68);
OFFSET_ASSERT(needleDepthStencilDesc, unk54, 72);
OFFSET_ASSERT(needleDepthStencilDesc, unk58, 76);
OFFSET_ASSERT(needleDepthStencilDesc, descHash, 80);
OFFSET_ASSERT(needleDepthStencilDesc, descKey, 84);
OFFSET_ASSERT(needleDepthStencilDesc, isDirty, 88);

/// Size 0x18.
typedef struct needleDeviceHandle_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNativeDevice; ///< 0x10
} needleDeviceHandle;
SIZE_ASSERT(needleDeviceHandle, 24);
OFFSET_ASSERT(needleDeviceHandle, unk0, 0);
OFFSET_ASSERT(needleDeviceHandle, pNativeDevice, 16);

/// Size 0x28.
typedef struct needleDeviceParams_tag
{
    s64 extent; ///< 0x0
    s64 viewport; ///< 0x8
    s64 scissor; ///< 0x10
    s64 clearValue; ///< 0x18
    s64 pExtra; ///< 0x20
} needleDeviceParams;
SIZE_ASSERT(needleDeviceParams, 40);
OFFSET_ASSERT(needleDeviceParams, extent, 0);
OFFSET_ASSERT(needleDeviceParams, viewport, 8);
OFFSET_ASSERT(needleDeviceParams, scissor, 16);
OFFSET_ASSERT(needleDeviceParams, clearValue, 24);
OFFSET_ASSERT(needleDeviceParams, pExtra, 32);

/// Size 0x18.
typedef struct needleDevice_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDispatcher; ///< 0x10
} needleDevice;
SIZE_ASSERT(needleDevice, 24);
OFFSET_ASSERT(needleDevice, unk0, 0);
OFFSET_ASSERT(needleDevice, pDispatcher, 16);

/// Size 0x120.
struct needleDispatchParams_t
{
    u8 drawName[16]; ///< 0x0
    s32 nameLen; ///< 0x10
    u8 unk14[4]; ///< 0x14
    u8 flags; ///< 0x18
    u8 state[239]; ///< 0x19
    s32 groupIndex; ///< 0x108
    s32 materialIndex; ///< 0x10C
    u8 meshIndex[12]; ///< 0x110
    s32 dispatchCount; ///< 0x11C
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

/// Size 0x120.
struct needleDrawParams_t
{
    u8 drawName[16]; ///< 0x0
    s32 nameLen; ///< 0x10
    u8 unk14[4]; ///< 0x14
    u8 flags; ///< 0x18
    u8 state[239]; ///< 0x19
    s32 groupIndex; ///< 0x108
    s32 materialIndex; ///< 0x10C
    s32 meshIndex; ///< 0x110
    s32 passIndex; ///< 0x114
    s32 nodeIndex; ///< 0x118
    s32 drawCount; ///< 0x11C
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

/// Size 0x18.
typedef struct needleFrameEndState_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pOwner; ///< 0x10
} needleFrameEndState;
SIZE_ASSERT(needleFrameEndState, 24);
OFFSET_ASSERT(needleFrameEndState, unk0, 0);
OFFSET_ASSERT(needleFrameEndState, pOwner, 16);

/// Size 0xB8.
typedef struct needleGfxResource_tag
{
    s64 vtable; ///< 0x0
    u8 unk8[80]; ///< 0x8
    nn::gfx::detail::BufferImpl<> buffer; ///< 0x58
    u8 unka0[16]; ///< 0xA0
    s32 isOwned; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
} needleGfxResource;
SIZE_ASSERT(needleGfxResource, 184);
OFFSET_ASSERT(needleGfxResource, vtable, 0);
OFFSET_ASSERT(needleGfxResource, unk8, 8);
OFFSET_ASSERT(needleGfxResource, buffer, 88);
OFFSET_ASSERT(needleGfxResource, unka0, 160);
OFFSET_ASSERT(needleGfxResource, isOwned, 176);
OFFSET_ASSERT(needleGfxResource, unkb4, 180);

/// Size 0x18.
typedef struct needleGpuAllocatorRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pOwner; ///< 0x10
} needleGpuAllocatorRef;
SIZE_ASSERT(needleGpuAllocatorRef, 24);
OFFSET_ASSERT(needleGpuAllocatorRef, unk0, 0);
OFFSET_ASSERT(needleGpuAllocatorRef, pOwner, 16);

/// Size 0x18.
typedef struct needleGpuAllocator_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDevice; ///< 0x10
} needleGpuAllocator;
SIZE_ASSERT(needleGpuAllocator, 24);
OFFSET_ASSERT(needleGpuAllocator, unk0, 0);
OFFSET_ASSERT(needleGpuAllocator, pDevice, 16);

/// Size 0x18.
typedef struct needleObjectPool_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pBufferPool; ///< 0x10
} needleObjectPool;
SIZE_ASSERT(needleObjectPool, 24);
OFFSET_ASSERT(needleObjectPool, unk0, 0);
OFFSET_ASSERT(needleObjectPool, pBufferPool, 16);

/// Size 0x8.
typedef struct needleQueueParams_tag
{
    s32 width; ///< 0x0
    s32 height; ///< 0x4
} needleQueueParams;
SIZE_ASSERT(needleQueueParams, 8);
OFFSET_ASSERT(needleQueueParams, width, 0);
OFFSET_ASSERT(needleQueueParams, height, 4);

/// Size 0x50.
typedef struct needleResourceDesc_tag
{
    u8 unk0[16]; ///< 0x0
    s32 dimension; ///< 0x10
    u8 unk14[4]; ///< 0x14
    u8 usage; ///< 0x18
    u8 unk19[11]; ///< 0x19
    u8 accessFlags; ///< 0x24
    u8 unk25[3]; ///< 0x25
    s32 stride; ///< 0x28
    char flagBytes[4]; ///< 0x2C
    s64 baseAddr; ///< 0x30
    s64 byteOffset; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s64 byteSize; ///< 0x48
} needleResourceDesc;
SIZE_ASSERT(needleResourceDesc, 80);
OFFSET_ASSERT(needleResourceDesc, unk0, 0);
OFFSET_ASSERT(needleResourceDesc, dimension, 16);
OFFSET_ASSERT(needleResourceDesc, unk14, 20);
OFFSET_ASSERT(needleResourceDesc, usage, 24);
OFFSET_ASSERT(needleResourceDesc, unk19, 25);
OFFSET_ASSERT(needleResourceDesc, accessFlags, 36);
OFFSET_ASSERT(needleResourceDesc, unk25, 37);
OFFSET_ASSERT(needleResourceDesc, stride, 40);
OFFSET_ASSERT(needleResourceDesc, flagBytes, 44);
OFFSET_ASSERT(needleResourceDesc, baseAddr, 48);
OFFSET_ASSERT(needleResourceDesc, byteOffset, 56);
OFFSET_ASSERT(needleResourceDesc, unk40, 64);
OFFSET_ASSERT(needleResourceDesc, byteSize, 72);

/// Size 0x52A8.
typedef struct needleResource_tag
{
    s64 pVtbl; ///< 0x0
    s64 thread; ///< 0x8
    s64 pParent; ///< 0x10
    s64 pGroup; ///< 0x18
    s64 info; ///< 0x20
    s64 extra; ///< 0x28
    s64 pInlineData; ///< 0x30
    s64 gfxBuffer; ///< 0x38
    s64 desc; ///< 0x40
    s64 pMemory; ///< 0x48
    s64 buffer; ///< 0x50
    s64 textureView; ///< 0x58
    s64 mutex; ///< 0x60
    s64 pHeap; ///< 0x68
    s64 pSource; ///< 0x70
    s64 memoryPool; ///< 0x78
    s64 sampler; ///< 0x80
    s64 fence; ///< 0x88
    s64 pendingCount; ///< 0x90
    s64 gpuAddress; ///< 0x98
    s64 bufferView; ///< 0xA0
    s64 viewState; ///< 0xA8
    s64 viewIndex; ///< 0xB0
    s64 viewHandle; ///< 0xB8
    s64 viewSize; ///< 0xC0
    s32 viewNum; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s64 pAsync; ///< 0xD0
    s64 pTask; ///< 0xD8
    s64 pCallback; ///< 0xE0
    s64 pOwner; ///< 0xE8
    s64 pFreeNext; ///< 0xF0
    s64 pFreePrev; ///< 0xF8
    u8 unk100[8]; ///< 0x100
    s32 width; ///< 0x108
    s32 height; ///< 0x10C
    s32 depth; ///< 0x110
    s32 numMips; ///< 0x114
    s32 layerNum; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    s32 format; ///< 0x120
    s32 dimension; ///< 0x124
    s32 samples; ///< 0x128
    s32 usage; ///< 0x12C
    s32 flags; ///< 0x130
    u8 unk134[60]; ///< 0x134
    s64 gpuAddrInfo; ///< 0x170
    s64 pitch; ///< 0x178
    s64 swizzle; ///< 0x180
    s64 pGraphicsMemory; ///< 0x188
    s64 descExtra; ///< 0x190
    s64 poolImpl; ///< 0x198
    u8 unk1a0[40]; ///< 0x1A0
    s32 mode; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
    s64 maxSize; ///< 0x1D0
    s64 entry; ///< 0x1D8
    s64 arg; ///< 0x1E0
    u8 unk1e8[208]; ///< 0x1E8
    nn::gfx::detail::MemoryPoolImpl<> heapPool; ///< 0x2B8
    u8 unk3d0[8]; ///< 0x3D0
    nn::gfx::detail::MemoryPoolImpl<> tempPool; ///< 0x3D8
    u8 unk4f0[8]; ///< 0x4F0
    nn::gfx::detail::MemoryPoolImpl<> gpuPool; ///< 0x4F8
    u8 unk610[13536]; ///< 0x610
    s64 pSync; ///< 0x3AF0
    u8 unk3af8[5440]; ///< 0x3AF8
    nn::gfx::detail::MemoryPoolImpl<> uploadPool; ///< 0x5038
    u8 unk5150[8]; ///< 0x5150
    nn::gfx::detail::MemoryPoolImpl<> readbackPool; ///< 0x5158
    u8 unk5270[48]; ///< 0x5270
    s32 state; ///< 0x52A0
    u8 unk52a4[4]; ///< 0x52A4
} needleResource;
SIZE_ASSERT(needleResource, 21160);
OFFSET_ASSERT(needleResource, pVtbl, 0);
OFFSET_ASSERT(needleResource, thread, 8);
OFFSET_ASSERT(needleResource, pParent, 16);
OFFSET_ASSERT(needleResource, pGroup, 24);
OFFSET_ASSERT(needleResource, info, 32);
OFFSET_ASSERT(needleResource, extra, 40);
OFFSET_ASSERT(needleResource, pInlineData, 48);
OFFSET_ASSERT(needleResource, gfxBuffer, 56);
OFFSET_ASSERT(needleResource, desc, 64);
OFFSET_ASSERT(needleResource, pMemory, 72);
OFFSET_ASSERT(needleResource, buffer, 80);
OFFSET_ASSERT(needleResource, textureView, 88);
OFFSET_ASSERT(needleResource, mutex, 96);
OFFSET_ASSERT(needleResource, pHeap, 104);
OFFSET_ASSERT(needleResource, pSource, 112);
OFFSET_ASSERT(needleResource, memoryPool, 120);
OFFSET_ASSERT(needleResource, sampler, 128);
OFFSET_ASSERT(needleResource, fence, 136);
OFFSET_ASSERT(needleResource, pendingCount, 144);
OFFSET_ASSERT(needleResource, gpuAddress, 152);
OFFSET_ASSERT(needleResource, bufferView, 160);
OFFSET_ASSERT(needleResource, viewState, 168);
OFFSET_ASSERT(needleResource, viewIndex, 176);
OFFSET_ASSERT(needleResource, viewHandle, 184);
OFFSET_ASSERT(needleResource, viewSize, 192);
OFFSET_ASSERT(needleResource, viewNum, 200);
OFFSET_ASSERT(needleResource, unkcc, 204);
OFFSET_ASSERT(needleResource, pAsync, 208);
OFFSET_ASSERT(needleResource, pTask, 216);
OFFSET_ASSERT(needleResource, pCallback, 224);
OFFSET_ASSERT(needleResource, pOwner, 232);
OFFSET_ASSERT(needleResource, pFreeNext, 240);
OFFSET_ASSERT(needleResource, pFreePrev, 248);
OFFSET_ASSERT(needleResource, unk100, 256);
OFFSET_ASSERT(needleResource, width, 264);
OFFSET_ASSERT(needleResource, height, 268);
OFFSET_ASSERT(needleResource, depth, 272);
OFFSET_ASSERT(needleResource, numMips, 276);
OFFSET_ASSERT(needleResource, layerNum, 280);
OFFSET_ASSERT(needleResource, unk11c, 284);
OFFSET_ASSERT(needleResource, format, 288);
OFFSET_ASSERT(needleResource, dimension, 292);
OFFSET_ASSERT(needleResource, samples, 296);
OFFSET_ASSERT(needleResource, usage, 300);
OFFSET_ASSERT(needleResource, flags, 304);
OFFSET_ASSERT(needleResource, unk134, 308);
OFFSET_ASSERT(needleResource, gpuAddrInfo, 368);
OFFSET_ASSERT(needleResource, pitch, 376);
OFFSET_ASSERT(needleResource, swizzle, 384);
OFFSET_ASSERT(needleResource, pGraphicsMemory, 392);
OFFSET_ASSERT(needleResource, descExtra, 400);
OFFSET_ASSERT(needleResource, poolImpl, 408);
OFFSET_ASSERT(needleResource, unk1a0, 416);
OFFSET_ASSERT(needleResource, mode, 456);
OFFSET_ASSERT(needleResource, unk1cc, 460);
OFFSET_ASSERT(needleResource, maxSize, 464);
OFFSET_ASSERT(needleResource, entry, 472);
OFFSET_ASSERT(needleResource, arg, 480);
OFFSET_ASSERT(needleResource, unk1e8, 488);
OFFSET_ASSERT(needleResource, heapPool, 696);
OFFSET_ASSERT(needleResource, unk3d0, 976);
OFFSET_ASSERT(needleResource, tempPool, 984);
OFFSET_ASSERT(needleResource, unk4f0, 1264);
OFFSET_ASSERT(needleResource, gpuPool, 1272);
OFFSET_ASSERT(needleResource, unk610, 1552);
OFFSET_ASSERT(needleResource, pSync, 15088);
OFFSET_ASSERT(needleResource, unk3af8, 15096);
OFFSET_ASSERT(needleResource, uploadPool, 20536);
OFFSET_ASSERT(needleResource, unk5150, 20816);
OFFSET_ASSERT(needleResource, readbackPool, 20824);
OFFSET_ASSERT(needleResource, unk5270, 21104);
OFFSET_ASSERT(needleResource, state, 21152);
OFFSET_ASSERT(needleResource, unk52a4, 21156);

/// Size 0x868.
typedef struct needleRsdxDevice11RendererCore_tag
{
    u8 shaderBucketSizes[20]; ///< 0x0
    s32 bucketCount; ///< 0x14
    u8 pShaderBuckets[2064]; ///< 0x18
    s64 memorySize; ///< 0x828
    s64 memoryOffset; ///< 0x830
    s64 usedMemory; ///< 0x838
    u8 unk840[32]; ///< 0x840
    s64 secondaryBuffer; ///< 0x860
} needleRsdxDevice11RendererCore;
SIZE_ASSERT(needleRsdxDevice11RendererCore, 2152);
OFFSET_ASSERT(needleRsdxDevice11RendererCore, shaderBucketSizes, 0);
OFFSET_ASSERT(needleRsdxDevice11RendererCore, bucketCount, 20);
OFFSET_ASSERT(needleRsdxDevice11RendererCore, pShaderBuckets, 24);
OFFSET_ASSERT(needleRsdxDevice11RendererCore, memorySize, 2088);
OFFSET_ASSERT(needleRsdxDevice11RendererCore, memoryOffset, 2096);
OFFSET_ASSERT(needleRsdxDevice11RendererCore, usedMemory, 2104);
OFFSET_ASSERT(needleRsdxDevice11RendererCore, unk840, 2112);
OFFSET_ASSERT(needleRsdxDevice11RendererCore, secondaryBuffer, 2144);

/// Size 0x868.
typedef struct needleRsdxShaderBuckets_tag
{
    u8 impl[16]; ///< 0x0
    s32 bEnable; ///< 0x10
    s32 bucketCount; ///< 0x14
    s32 bucketSizes; ///< 0x18
    u8 shaderBuckets[2052]; ///< 0x1C
    s64 pExtraInfo; ///< 0x820
    s64 memorySize; ///< 0x828
    s64 memoryOffset; ///< 0x830
    s64 memoryUsed; ///< 0x838
    s64 memory0; ///< 0x840
    s64 memory1; ///< 0x848
    s64 memory2; ///< 0x850
    s64 memory3; ///< 0x858
    s64 memory4; ///< 0x860
} needleRsdxShaderBuckets;
SIZE_ASSERT(needleRsdxShaderBuckets, 2152);
OFFSET_ASSERT(needleRsdxShaderBuckets, impl, 0);
OFFSET_ASSERT(needleRsdxShaderBuckets, bEnable, 16);
OFFSET_ASSERT(needleRsdxShaderBuckets, bucketCount, 20);
OFFSET_ASSERT(needleRsdxShaderBuckets, bucketSizes, 24);
OFFSET_ASSERT(needleRsdxShaderBuckets, shaderBuckets, 28);
OFFSET_ASSERT(needleRsdxShaderBuckets, pExtraInfo, 2080);
OFFSET_ASSERT(needleRsdxShaderBuckets, memorySize, 2088);
OFFSET_ASSERT(needleRsdxShaderBuckets, memoryOffset, 2096);
OFFSET_ASSERT(needleRsdxShaderBuckets, memoryUsed, 2104);
OFFSET_ASSERT(needleRsdxShaderBuckets, memory0, 2112);
OFFSET_ASSERT(needleRsdxShaderBuckets, memory1, 2120);
OFFSET_ASSERT(needleRsdxShaderBuckets, memory2, 2128);
OFFSET_ASSERT(needleRsdxShaderBuckets, memory3, 2136);
OFFSET_ASSERT(needleRsdxShaderBuckets, memory4, 2144);

/// Size 0x54.
typedef struct needleSamplerDesc_tag
{
    s32 format; ///< 0x0
    s32 compareFunc; ///< 0x4
    s32 addrModeU; ///< 0x8
    s32 addrModeV; ///< 0xC
    s32 minFilter; ///< 0x10
    s32 magFilter; ///< 0x14
    s32 mipFilter; ///< 0x18
    s32 minLod; ///< 0x1C
    f32 lodClampMin; ///< 0x20
    f32 maxLod; ///< 0x24
    f32 lodClampMax; ///< 0x28
    f32 lodBias; ///< 0x2C
    s32 lodClampBits; ///< 0x30
    f32 unk48; ///< 0x34
    u8 unk4c[4]; ///< 0x38
    f32 unk50; ///< 0x3C
    s32 rtIndex; ///< 0x40
    s32 flags; ///< 0x44
    u8 unk5c[4]; ///< 0x48
    s32 unk60; ///< 0x4C
    u8 unk64[4]; ///< 0x50
} needleSamplerDesc;
SIZE_ASSERT(needleSamplerDesc, 84);
OFFSET_ASSERT(needleSamplerDesc, format, 0);
OFFSET_ASSERT(needleSamplerDesc, compareFunc, 4);
OFFSET_ASSERT(needleSamplerDesc, addrModeU, 8);
OFFSET_ASSERT(needleSamplerDesc, addrModeV, 12);
OFFSET_ASSERT(needleSamplerDesc, minFilter, 16);
OFFSET_ASSERT(needleSamplerDesc, magFilter, 20);
OFFSET_ASSERT(needleSamplerDesc, mipFilter, 24);
OFFSET_ASSERT(needleSamplerDesc, minLod, 28);
OFFSET_ASSERT(needleSamplerDesc, lodClampMin, 32);
OFFSET_ASSERT(needleSamplerDesc, maxLod, 36);
OFFSET_ASSERT(needleSamplerDesc, lodClampMax, 40);
OFFSET_ASSERT(needleSamplerDesc, lodBias, 44);
OFFSET_ASSERT(needleSamplerDesc, lodClampBits, 48);
OFFSET_ASSERT(needleSamplerDesc, unk48, 52);
OFFSET_ASSERT(needleSamplerDesc, unk4c, 56);
OFFSET_ASSERT(needleSamplerDesc, unk50, 60);
OFFSET_ASSERT(needleSamplerDesc, rtIndex, 64);
OFFSET_ASSERT(needleSamplerDesc, flags, 68);
OFFSET_ASSERT(needleSamplerDesc, unk5c, 72);
OFFSET_ASSERT(needleSamplerDesc, unk60, 76);
OFFSET_ASSERT(needleSamplerDesc, unk64, 80);

/// Size 0x40.
typedef struct needleShaderPackCreateInfo_tag
{
    u8 data[8]; ///< 0x0
    s64 size; ///< 0x8
    u8 offset[32]; ///< 0x10
    s64 dataAlign; ///< 0x30
    s64 codeAlign; ///< 0x38
} needleShaderPackCreateInfo;
SIZE_ASSERT(needleShaderPackCreateInfo, 64);
OFFSET_ASSERT(needleShaderPackCreateInfo, data, 0);
OFFSET_ASSERT(needleShaderPackCreateInfo, size, 8);
OFFSET_ASSERT(needleShaderPackCreateInfo, offset, 16);
OFFSET_ASSERT(needleShaderPackCreateInfo, dataAlign, 48);
OFFSET_ASSERT(needleShaderPackCreateInfo, codeAlign, 56);

/// Size 0x18.
typedef struct needleStageBuildCs_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pShaderBuckets; ///< 0x10
} needleStageBuildCs;
SIZE_ASSERT(needleStageBuildCs, 24);
OFFSET_ASSERT(needleStageBuildCs, unk0, 0);
OFFSET_ASSERT(needleStageBuildCs, pShaderBuckets, 16);

/// Size 0x18.
typedef struct needleStageBuildPs_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pShaderBuckets; ///< 0x10
} needleStageBuildPs;
SIZE_ASSERT(needleStageBuildPs, 24);
OFFSET_ASSERT(needleStageBuildPs, unk0, 0);
OFFSET_ASSERT(needleStageBuildPs, pShaderBuckets, 16);

/// Size 0x18.
typedef struct needleStageBuildVs_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pShaderBuckets; ///< 0x10
} needleStageBuildVs;
SIZE_ASSERT(needleStageBuildVs, 24);
OFFSET_ASSERT(needleStageBuildVs, unk0, 0);
OFFSET_ASSERT(needleStageBuildVs, pShaderBuckets, 16);

/// Size 0x30.
typedef struct needleTextureGfxDesc_tag
{
    s64 extent; ///< 0x0
    s64 mipRange; ///< 0x8
    s64 usage; ///< 0x10
    s64 pResources; ///< 0x18
    s64 access; ///< 0x20
    s32 accessFlags; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} needleTextureGfxDesc;
SIZE_ASSERT(needleTextureGfxDesc, 48);
OFFSET_ASSERT(needleTextureGfxDesc, extent, 0);
OFFSET_ASSERT(needleTextureGfxDesc, mipRange, 8);
OFFSET_ASSERT(needleTextureGfxDesc, usage, 16);
OFFSET_ASSERT(needleTextureGfxDesc, pResources, 24);
OFFSET_ASSERT(needleTextureGfxDesc, access, 32);
OFFSET_ASSERT(needleTextureGfxDesc, accessFlags, 40);
OFFSET_ASSERT(needleTextureGfxDesc, unk2c, 44);

/// Size 0x18.
typedef struct needleTextureLoader_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDevice; ///< 0x10
} needleTextureLoader;
SIZE_ASSERT(needleTextureLoader, 24);
OFFSET_ASSERT(needleTextureLoader, unk0, 0);
OFFSET_ASSERT(needleTextureLoader, pDevice, 16);

/// Size 0x50.
typedef struct needleTextureStreamDesc_tag
{
    u8 unk0[16]; ///< 0x0
    s32 streamingObj; ///< 0x10
    u8 unk14[4]; ///< 0x14
    u8 priority; ///< 0x18
    u8 unk19[47]; ///< 0x19
    s32 remainNum; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} needleTextureStreamDesc;
SIZE_ASSERT(needleTextureStreamDesc, 80);
OFFSET_ASSERT(needleTextureStreamDesc, unk0, 0);
OFFSET_ASSERT(needleTextureStreamDesc, streamingObj, 16);
OFFSET_ASSERT(needleTextureStreamDesc, unk14, 20);
OFFSET_ASSERT(needleTextureStreamDesc, priority, 24);
OFFSET_ASSERT(needleTextureStreamDesc, unk19, 25);
OFFSET_ASSERT(needleTextureStreamDesc, remainNum, 72);
OFFSET_ASSERT(needleTextureStreamDesc, unk4c, 76);

extern "C" {
extern void *needleStateImportInit;
extern void *needleStateImportSetArg;
extern void *needleStateImportSetFlag;
extern void *needleStateImportSetValue;
extern void *needleStateImportSetMask;
}

namespace hh { namespace needle { s32 nxGfxTextureResourceCreate1d(s64 a0, needleGpuBufferSlice *a1, u64 *a2, s64 *a3); } }
namespace hh { namespace needle { s32 nxGfxTextureResourceCreate2d(s64 a0, needleTextureGfxDesc *a1, u64 *a2, s64 *a3); } }
namespace hh { namespace needle { s32 nxGfxTextureResourceCreate3d(s64 a0, needleRenderArea *a1, u64 *a2, s64 *a3); } }
namespace hh { namespace needle { s32 nxGfxShaderResourceViewCreate(needleTextureLoader *a0, needleTextureStreamDesc *a1, u32 *a2, needleResource **a3); } }
namespace hh { namespace needle { s32 nxGfxUnorderedAccessViewCreate(needleDeviceHandle *a0, needleResourceDesc *a1, u32 *a2, needleResource **a3); } }
namespace hh { namespace needle { s32 nxGfxRenderTargetViewCreate(s64 a0, needleDrawParams_t *a1, u32 *a2, needleResource **a3); } }
namespace hh { namespace needle { s32 nxGfxDepthStencilViewCreate(s64 a0, needleDispatchParams_t *a1, u32 *a2, needleResource **a3); } }
namespace hh { namespace needle { s64 CreateInputLayoutDevice(s64 a1, s64 a2, u32 a3, s64 a4, s64 a5, needleResource **a6); } }
namespace hh { namespace needle { s64 ShaderBucketsEnable(needleRsdxDevice11RendererCore *pCore); } }
namespace hh { namespace needle { s64 ShaderBucketsDisable(needleFrameEndState *a0); } }
namespace hh { namespace needle { void ShaderBucketsFlush(needleRsdxDevice11RendererCore *pCore); } }
namespace hh { namespace needle { bool ShaderBucketCreateDefault(needleStageBuildCs *a0, u32 **a1, s64 *a2, u32 a3, needleResource **a4); } }
namespace hh { namespace needle { bool ShaderBucketCreateSecond(needleStageBuildPs *a0, u32 **a1, s64 *a2, u32 a3, needleResource **a4); } }
namespace hh { namespace needle { bool ShaderResourceCreateAlt(needleStageBuildVs *a0, u32 **a1, s64 *a2, u32 a3, needleResource **a4); } }
namespace hh { namespace needle { s64 nxGfxBlendStateCreate(s64 a0, needleBlendStateDesc *a1, needleResource **a2); } }
namespace hh { namespace needle { s64 nxGfxDepthStencilStateCreate(s64 a0, needleDepthStencilDesc *a1, needleResource **a2); } }
namespace hh { namespace needle { s64 CreateStateObject(s64 a1, u32 *a2, needleResource **a3); } }
namespace hh { namespace needle { s64 nxGfxSamplerCreate(needleDevice *a0, needleSamplerDesc *a1, needleResource **a2); } }
namespace hh { namespace needle { s32 CreateDevice(needleResource **a1, s64 *a2, needleResource **a3, u32 a4, needleQueueParams *a5, needleDeviceParams *a6); } }
namespace hh { namespace needle { s64 CreateCommandQueue(netWrapperItemList *a0, needleResource **a1, s64 a2, u32 a3, s32 *a4, u32 a5, u32 a6); } }
namespace hh { namespace needle { s64 GpuAllocatorAlloc(needleGpuAllocator *allocator, u32 poolIndex, u32 size, needleGpuBufferSlice *slice); } }
namespace hh { namespace needle { s64 GpuAllocatorGetOwnerPtr(needleGpuAllocatorRef *a0, s64 a1); } }
namespace hh { namespace needle { s32 CreateDynamicBuffer(needleObjectPool *a0, s64 a1, needleResource **a2); } }
namespace hh { namespace needle { s64 DeviceIsSupported(); } }
namespace hh { namespace needle { s64 nxGfxBufferDestruct(needleGfxResource *a0); } }
