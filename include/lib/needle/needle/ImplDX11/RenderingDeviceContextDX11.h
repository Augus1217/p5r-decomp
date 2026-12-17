#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x30.
class RenderingDeviceContextDX11
{
public:
    u8 m_unk8[8]; ///< 0x8
    s64 m_pBuffer; ///< 0x10
    s64 m_pImpl; ///< 0x18
    s64 m_pContext; ///< 0x20
    s64 m_pObject; ///< 0x28

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~RenderingDeviceContextDX11();
    virtual s64 QueryResource(unsigned long a0);
    virtual s64 QueryResource(unsigned long a0) const;
    virtual s64 DevNop6();
    virtual s64 DevReturnZero5();
    virtual s64 DevReturnZero6();
    virtual s64 AcquireContext();
    virtual sub_1068590_ret_t *EndRendering();
    virtual s64 ReleaseResource(needleReleaseArg *a0);
    virtual s64 Flush();
    virtual s64 ResetEngine();
    virtual s64 GetDynamicBufferAlignment();
    virtual s64 AllocateDynamicBuffer(long a0);
    virtual void ResizeDynamicBuffer(unsigned long a0);
    virtual s64 FreeDynamicBuffer();
    virtual s64 SetDynamicBuffers(unsigned int *a0, long a1, int *a2, long *a3, unsigned int a4, long a5, int a6);
    virtual s64 AllocateTransientRegion(int a0, int a1, unsigned long *a2);
    virtual void DrawTransient();
    virtual s64 AllocateTransientRegionPair(unsigned int a0, int a1, int a2, unsigned long *a3, unsigned long *a4);
    virtual void DrawIndexedTransient();
    virtual s64 AllocateTransientMemory(long a0, unsigned int a1, unsigned int a2, long *a3);
    virtual s64 FlushTransientMemory();
    virtual s64 DrawUserVertices(long a0, int a1, int a2);
    virtual s64 DrawUserIndexedVertices(long a0, unsigned int a1, long a2, int a3, int a4);
    virtual void DrawIndexed(unsigned int a0, unsigned int a1, unsigned int a2);
    virtual void DrawIndexedInstanced(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4);
    virtual void DrawIndexedInstancedIndirect(needleDrawIndexedIndirectBuffer *a0, unsigned int a1);
    virtual void Draw(unsigned int a0, unsigned int a1);
    virtual s64 Dispatch(unsigned int a0, unsigned int a1, unsigned int a2);
    virtual s64 GetNativeBuffer(needleNativeBufferObject *a0);
    virtual s64 SetVertexDeclaration(needleVertexDeclarationObject *a0, long a1, int a2, long a3, int a4);
    virtual s64 GetDeviceCapability(int a0);
    virtual void ResetShaderState();
    virtual void GetDeviceState(u64 *a0);
    virtual void GetDeviceStateTable(long **a0);
    virtual void ApplyState();
    virtual s64 ClearDirtyFlags();
    virtual void ApplyDeviceState();
    virtual void ClearBoundState();
    virtual u64 *ResetBoundState();
    virtual void SetVertexBuffers(int a0, long a1, unsigned int a2);
    virtual void SetIndexBuffer(unsigned long *a0, unsigned int a1);
    virtual s64 GetImpl();
    virtual s64 GetImplAlt();
    virtual void ApplyBindState(needleBindStateRef *a0);
    virtual void ApplyDrawState(needleDrawStateRef *a0);
    virtual void OnReset();
    virtual void SetVertexBuffersDirect(unsigned int a0, unsigned long *a1, unsigned long *a2, long *a3, unsigned int a4);
    virtual s64 SetPrimitiveTopology(long a0, long a1, char a2);
    virtual void SetConstantBuffersDirect(int a0, unsigned int a1, long *a2, long *a3, int a4);
    virtual void SetRegularBufferDirect(unsigned int a0, unsigned int a1, unsigned long *a2, unsigned long *a3, unsigned int a4);
    virtual void SetBufferRange(unsigned int a0, unsigned int a1, long a2, int a3);
    virtual __n128 SetConstantData(long a0, long a1, int a2);
    virtual __n128 SetConstantDataDirect(long a0, long a1, int a2);
    virtual s64 SetFlagMask(long a0, int a1);
    virtual s64 SetRange(long a0, long a1);
    virtual s64 SetScissorRect(long a0, needleRenderArea *a1);
    virtual s64 SetViewportRect(long a0, long a1, needleRenderArea *a2);
    virtual s64 SetCullMode(char a0);
    virtual s64 SetFillMode(char a0);
    virtual s64 SetDepthMode(char a0);
    virtual s64 SetDepthFunc(char a0);
    virtual s64 SetStencilMode(char a0);
    virtual s64 SetBlendMode(char a0);
    virtual s64 SetAlphaMode(char a0);
    virtual s64 SetRenderState(char a0, char a1, unsigned char a2, int a3, unsigned char a4, char a5, char a6, unsigned char a7, char a8, long a9, long a10, char a11, char a12, char a13);
    virtual s64 SetDepthStencilState(char a0, char a1, unsigned char a2, int a3, unsigned char a4, char a5, char a6, unsigned char a7);
    virtual s64 SetColorWriteMask(char a0);
    virtual s64 SetBlendOp(char a0, char a1);
    virtual void SetBlendDesc(needleBlendDescSetting *a0, unsigned int a1);
    virtual u64 *SetWriteMask(char a0, char a1, char a2, char a3);
    virtual u64 *SetWriteMaskEx(char a0, char a1, char a2, char a3, char a4, char a5, char a6);
    virtual void SetEntries(long a0, unsigned int a1);
    virtual s64 GetEntries(long a0, unsigned int a1);
    virtual void SetRecords(long a0, unsigned int a1);
    virtual s64 GetRecords(long a0, unsigned int a1);
    virtual s64 ApplyBitMask(char a0, needleBitMaskPair *a1);
    virtual s64 GetBitMask(needleBitMask *a0);
    virtual s64 GetRenderState(needleRenderStateOutPair *a0);
    virtual s64 SetShaderResources(unsigned int *a0);
    virtual s64 GetPipelineState();
    virtual s64 SetInputLayout(needleInputLayoutRef *a0, needleInputElement *a1, unsigned int a2);
    virtual s64 SetPrimitiveTopology(needlePrimitiveRef *a0, unsigned int a1, unsigned char a2);
    virtual void SetSamplers(needleResourceList *a0);
    virtual void SetShaderResourcesEx(unsigned int *a0, needleResourceList *a1);
    virtual s64 SetVertexBuffer(needleVertexBufferRef *a0, unsigned int *a1);
    virtual s64 SetIndexBuffer(needleIndexBufferRef *a0, unsigned int *a1);
    virtual s64 SetRenderTargets(needleTargetRef *a0, needleTargetSet *a1);
    virtual void RenderingDispatcher_Flush();
    virtual s64 DrawItemRefs(long a0, unsigned int a1, unsigned int *a2, long a3, unsigned int a4, needleDrawParams *a5);
    virtual s64 DrawBatch(long a0, unsigned int a1, long a2, unsigned int a3);
    virtual s64 IsReady();
    virtual bool IsActive();
    virtual void BeginFrame();
    virtual void EndFrame();
    virtual void Present();
    virtual s64 GetStatus();
    virtual bool Load(long a0, unsigned int a1, unsigned int a2, long a3, char a4);
    virtual void Clear();
    virtual void Submit(long a0, unsigned int a1, needleDrawRange *a2, void *a3, unsigned int a4, unsigned int a5);
    virtual void Sync(unsigned long a0);
    virtual s64 Accept(needleAcceptVisitor *a0);
    virtual void Attach(long *a0);
    virtual s64 GetPool();
    virtual s64 Find(long *a0);
    virtual s64 Remove(long *a0);
    virtual s64 Bind(long *a0, char a1);
    virtual bool IsIdle(long a0);
    virtual s64 SetTexture(unsigned int a0, unsigned int a1, needleTextureBinding *a2, char a3);
    virtual void ClearTexture(unsigned int a0, unsigned int a1);
    virtual s64 SetSampler(unsigned int a0, unsigned int a1, needleSamplerBinding *a2, char a3);
    virtual void ClearSampler(unsigned int a0, unsigned int a1);
    virtual s64 SetFloatParam(unsigned int a0, unsigned int a1, float *a2, char a3);
    virtual void ClearFloatParam(unsigned int a0, unsigned int a1);
    virtual s64 GetHandle();
    virtual u64 *CreateBitmap(int a0, needleResourceReader *a1);
    virtual s64 GetParams();
    virtual s64 GetCapacity();
    virtual void Shutdown();
    virtual s64 GetLimit();
    virtual void DrawInstancedIndirect(needleDrawIndirectBuffer *a0, unsigned int a1);
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextDX11, 48);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextDX11, m_unk8, 8);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextDX11, m_pBuffer, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextDX11, m_pImpl, 24);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextDX11, m_pContext, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextDX11, m_pObject, 40);

namespace hh { namespace needle { 
/// Size 0x30.
class ImplDX11DeviceRenderingDispatcher
{
public:
    u8 m_unk8[40]; ///< 0x8

    virtual ~ImplDX11DeviceRenderingDispatcher();
    ImplDX11DeviceRenderingDispatcher();
};
} }
SIZE_ASSERT(hh::needle::ImplDX11DeviceRenderingDispatcher, 48);
OFFSET_ASSERT(hh::needle::ImplDX11DeviceRenderingDispatcher, m_unk8, 8);

namespace hh { namespace needle { 
class RenderingDispatcher
{
public:
    // layout unknown: no IDB struct
    s64 GetPipelineState(needleSortRecord80 *a0);
};
} }

/// Size 0x8.
typedef struct needleAcceptVisitor_tag
{
    s64 pVtable; ///< 0x0
} needleAcceptVisitor;
SIZE_ASSERT(needleAcceptVisitor, 8);
OFFSET_ASSERT(needleAcceptVisitor, pVtable, 0);

/// Size 0x10.
typedef struct needleBitMaskPair_tag
{
    s64 setBits; ///< 0x0
    s64 mask; ///< 0x8
} needleBitMaskPair;
SIZE_ASSERT(needleBitMaskPair, 16);
OFFSET_ASSERT(needleBitMaskPair, setBits, 0);
OFFSET_ASSERT(needleBitMaskPair, mask, 8);

/// Size 0x10.
typedef struct needleBitMask_tag
{
    s64 mask; ///< 0x0
    s64 bits; ///< 0x8
} needleBitMask;
SIZE_ASSERT(needleBitMask, 16);
OFFSET_ASSERT(needleBitMask, mask, 0);
OFFSET_ASSERT(needleBitMask, bits, 8);

/// Size 0x8.
typedef struct needleBlendDescSetting_tag
{
    u8 unk0[4]; ///< 0x0
    u8 value; ///< 0x4
    u8 unk5[3]; ///< 0x5
} needleBlendDescSetting;
SIZE_ASSERT(needleBlendDescSetting, 8);
OFFSET_ASSERT(needleBlendDescSetting, unk0, 0);
OFFSET_ASSERT(needleBlendDescSetting, value, 4);
OFFSET_ASSERT(needleBlendDescSetting, unk5, 5);

/// Size 0xC00.
typedef struct needleDispatcherStaging_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocator; ///< 0x10
    u8 unk18[2976]; ///< 0x18
    s64 pBuffer; ///< 0xBB8
    u8 unkbc0[48]; ///< 0xBC0
    s32 bufSize; ///< 0xBF0
    s32 bufOffset; ///< 0xBF4
    s32 isBusy; ///< 0xBF8
    u8 unkbfc[4]; ///< 0xBFC
} needleDispatcherStaging;
SIZE_ASSERT(needleDispatcherStaging, 3072);
OFFSET_ASSERT(needleDispatcherStaging, unk0, 0);
OFFSET_ASSERT(needleDispatcherStaging, pAllocator, 16);
OFFSET_ASSERT(needleDispatcherStaging, unk18, 24);
OFFSET_ASSERT(needleDispatcherStaging, pBuffer, 3000);
OFFSET_ASSERT(needleDispatcherStaging, unkbc0, 3008);
OFFSET_ASSERT(needleDispatcherStaging, bufSize, 3056);
OFFSET_ASSERT(needleDispatcherStaging, bufOffset, 3060);
OFFSET_ASSERT(needleDispatcherStaging, isBusy, 3064);
OFFSET_ASSERT(needleDispatcherStaging, unkbfc, 3068);

/// Size 0x8.
typedef struct needleDrawIndexedIndirectBuffer_tag
{
    s64 pVtable; ///< 0x0
} needleDrawIndexedIndirectBuffer;
SIZE_ASSERT(needleDrawIndexedIndirectBuffer, 8);
OFFSET_ASSERT(needleDrawIndexedIndirectBuffer, pVtable, 0);

/// Size 0x8.
typedef struct needleDrawIndirectBuffer_tag
{
    s64 pVtable; ///< 0x0
} needleDrawIndirectBuffer;
SIZE_ASSERT(needleDrawIndirectBuffer, 8);
OFFSET_ASSERT(needleDrawIndirectBuffer, pVtable, 0);

/// Size 0x18.
typedef struct needleDrawParams_tag
{
    s32 unk0; ///< 0x0
    s32 unk4; ///< 0x4
    s32 unk8; ///< 0x8
    s32 unkc; ///< 0xC
    s64 unk10; ///< 0x10
} needleDrawParams;
SIZE_ASSERT(needleDrawParams, 24);
OFFSET_ASSERT(needleDrawParams, unk0, 0);
OFFSET_ASSERT(needleDrawParams, unk4, 4);
OFFSET_ASSERT(needleDrawParams, unk8, 8);
OFFSET_ASSERT(needleDrawParams, unkc, 12);
OFFSET_ASSERT(needleDrawParams, unk10, 16);

/// Size 0x8.
typedef struct needleIndexBufferRef_tag
{
    s64 pObject; ///< 0x0
} needleIndexBufferRef;
SIZE_ASSERT(needleIndexBufferRef, 8);
OFFSET_ASSERT(needleIndexBufferRef, pObject, 0);

/// Size 0x8.
typedef struct needleInputLayoutRef_tag
{
    s64 vtable; ///< 0x0
} needleInputLayoutRef;
SIZE_ASSERT(needleInputLayoutRef, 8);
OFFSET_ASSERT(needleInputLayoutRef, vtable, 0);

/// Size 0x8.
typedef struct needleNativeBufferObject_tag
{
    s64 pNative; ///< 0x0
} needleNativeBufferObject;
SIZE_ASSERT(needleNativeBufferObject, 8);
OFFSET_ASSERT(needleNativeBufferObject, pNative, 0);

/// Size 0x8.
typedef struct needlePrimitiveRef_tag
{
    s64 pVtable; ///< 0x0
} needlePrimitiveRef;
SIZE_ASSERT(needlePrimitiveRef, 8);
OFFSET_ASSERT(needlePrimitiveRef, pVtable, 0);

/// Size 0x18.
typedef struct needleReleaseCommandList_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCmdList; ///< 0x10
} needleReleaseCommandList;
SIZE_ASSERT(needleReleaseCommandList, 24);
OFFSET_ASSERT(needleReleaseCommandList, unk0, 0);
OFFSET_ASSERT(needleReleaseCommandList, pCmdList, 16);

/// Size 0x28.
typedef struct needleRenderArea_tag
{
    s64 base; ///< 0x0
    s64 size; ///< 0x8
    s64 stride; ///< 0x10
    s64 offset; ///< 0x18
    s32 flags; ///< 0x20
    u8 unk24[4]; ///< 0x24
} needleRenderArea;
SIZE_ASSERT(needleRenderArea, 40);
OFFSET_ASSERT(needleRenderArea, base, 0);
OFFSET_ASSERT(needleRenderArea, size, 8);
OFFSET_ASSERT(needleRenderArea, stride, 16);
OFFSET_ASSERT(needleRenderArea, offset, 24);
OFFSET_ASSERT(needleRenderArea, flags, 32);
OFFSET_ASSERT(needleRenderArea, unk24, 36);

/// Size 0x10.
typedef struct needleRenderStateOutPair_tag
{
    s64 key; ///< 0x0
    s64 value; ///< 0x8
} needleRenderStateOutPair;
SIZE_ASSERT(needleRenderStateOutPair, 16);
OFFSET_ASSERT(needleRenderStateOutPair, key, 0);
OFFSET_ASSERT(needleRenderStateOutPair, value, 8);

/// Size 0x30.
typedef struct needleRenderingDispatcherBase_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pQueue; ///< 0x18
    s64 pCurrent; ///< 0x20
    s64 pFree; ///< 0x28
} needleRenderingDispatcherBase;
SIZE_ASSERT(needleRenderingDispatcherBase, 48);
OFFSET_ASSERT(needleRenderingDispatcherBase, unk0, 0);
OFFSET_ASSERT(needleRenderingDispatcherBase, pQueue, 24);
OFFSET_ASSERT(needleRenderingDispatcherBase, pCurrent, 32);
OFFSET_ASSERT(needleRenderingDispatcherBase, pFree, 40);

/// Size 0x10.
typedef struct needleResourceList_tag
{
    s32 startSlot; ///< 0x0
    s32 numViews; ///< 0x4
    s64 pView; ///< 0x8
} needleResourceList;
SIZE_ASSERT(needleResourceList, 16);
OFFSET_ASSERT(needleResourceList, startSlot, 0);
OFFSET_ASSERT(needleResourceList, numViews, 4);
OFFSET_ASSERT(needleResourceList, pView, 8);

/// Size 0x8.
typedef struct needleResourceReader_tag
{
    s64 pVtable; ///< 0x0
} needleResourceReader;
SIZE_ASSERT(needleResourceReader, 8);
OFFSET_ASSERT(needleResourceReader, pVtable, 0);

/// Size 0x40.
typedef struct needleSamplerBinding_tag
{
    u8 unk0[56]; ///< 0x0
    s64 sampler; ///< 0x38
} needleSamplerBinding;
SIZE_ASSERT(needleSamplerBinding, 64);
OFFSET_ASSERT(needleSamplerBinding, unk0, 0);
OFFSET_ASSERT(needleSamplerBinding, sampler, 56);

/// Size 0x8.
typedef struct needleTargetRef_tag
{
    s64 pImpl; ///< 0x0
} needleTargetRef;
SIZE_ASSERT(needleTargetRef, 8);
OFFSET_ASSERT(needleTargetRef, pImpl, 0);

/// Size 0x8.
typedef struct needleTargetSet_tag
{
    s64 pImpl; ///< 0x0
} needleTargetSet;
SIZE_ASSERT(needleTargetSet, 8);
OFFSET_ASSERT(needleTargetSet, pImpl, 0);

/// Size 0x18.
typedef struct needleTextureBinding_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTexture; ///< 0x10
} needleTextureBinding;
SIZE_ASSERT(needleTextureBinding, 24);
OFFSET_ASSERT(needleTextureBinding, unk0, 0);
OFFSET_ASSERT(needleTextureBinding, pTexture, 16);

/// Size 0x8.
typedef struct needleVertexBufferRef_tag
{
    s64 pVtbl; ///< 0x0
} needleVertexBufferRef;
SIZE_ASSERT(needleVertexBufferRef, 8);
OFFSET_ASSERT(needleVertexBufferRef, pVtbl, 0);

/// Size 0x8.
typedef struct needleVertexDeclarationObject_tag
{
    s64 pVtbl; ///< 0x0
} needleVertexDeclarationObject;
SIZE_ASSERT(needleVertexDeclarationObject, 8);
OFFSET_ASSERT(needleVertexDeclarationObject, pVtbl, 0);

namespace hh { namespace needle { void BufferSetData(unsigned long *a1, long a1_, long a3); } }
namespace hh { namespace needle { s64 AllocateVertexBuffers(needleDispatcherStaging *a0, long a1, unsigned int a2, unsigned int a3, long *a4); } }
namespace hh { namespace needle { s64 SetVertexBuffersDirect(needleAlignedAllocator *pAllocator); } }
