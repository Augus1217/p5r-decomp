#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
struct RenderingDeviceContextDX11_fields
{
    u8 m_unk8[8];
    s64 m_pBuffer;
    s64 m_pImpl;
    s64 m_pContext;
    s64 m_pObject;
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_fields, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_fields, m_pBuffer, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_fields, m_pImpl, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_fields, m_pContext, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_fields, m_pObject, 32);

namespace hh { namespace needle { namespace ImplDX11 { 
struct RenderingDeviceContextDX11
{
    hh_needle_ImplDX11_RenderingDeviceContextDX11_fields fields;
    virtual ~RenderingDeviceContextDX11();
    virtual s64 QueryResource(unsigned long a0);
    virtual s64 QueryResource(unsigned long a0) const;
    virtual s64 AcquireContext();
    virtual sub_1068590_ret_t *EndRendering();
    virtual s64 ReleaseResource(needleReleaseArg_tag*a0);
    virtual s64 Flush();
    virtual s64 ResetEngine();
    virtual s64 GetDynamicBufferAlignment();
    virtual s64 AllocateDynamicBuffer(long a0);
    virtual void ResizeDynamicBuffer(unsigned long a0);
    virtual s64 FreeDynamicBuffer();
    virtual s64 SetDynamicBuffers(unsigned int*a0, long a1, int*a2, long*a3, unsigned int a4, long a5, int a6);
    virtual s64 AllocateTransientRegion(int a0, int a1, unsigned long*a2);
    virtual void DrawTransient();
    virtual s64 AllocateTransientRegionPair(unsigned int a0, int a1, int a2, unsigned long*a3, unsigned long*a4);
    virtual void DrawIndexedTransient();
    virtual s64 AllocateTransientMemory(long a0, unsigned int a1, unsigned int a2, long*a3);
    virtual s64 FlushTransientMemory();
    virtual s64 DrawUserVertices(long a0, int a1, int a2);
    virtual s64 DrawUserIndexedVertices(long a0, unsigned int a1, long a2, int a3, int a4);
    virtual void DrawIndexed(unsigned int a0, unsigned int a1, unsigned int a2);
    virtual void DrawIndexedInstanced(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4);
    virtual void DrawIndexedInstancedIndirect(needleDrawIndexedIndirectBuffer_tag*a0, unsigned int a1);
    virtual void Draw(unsigned int a0, unsigned int a1);
    virtual s64 Dispatch(unsigned int a0, unsigned int a1, unsigned int a2);
    virtual s64 GetNativeBuffer(needleNativeBufferObject_tag*a0);
    virtual s64 SetVertexDeclaration(needleVertexDeclarationObject_tag*a0, long a1, int a2, long a3, int a4);
    virtual s64 GetDeviceCapability(int a0);
    virtual void ResetShaderState();
    virtual void GetDeviceState(u64 *a0);
    virtual void GetDeviceStateTable(long**a0);
    virtual void ApplyState();
    virtual s64 ClearDirtyFlags();
    virtual void ApplyDeviceState();
    virtual void ClearBoundState();
    virtual u64 *ResetBoundState();
    virtual void SetVertexBuffers(int a0, long a1, unsigned int a2);
    virtual void SetIndexBuffer(unsigned long*a0, unsigned int a1);
    virtual s64 GetImpl();
    virtual s64 GetImplAlt();
    virtual void ApplyBindState(needleBindStateRef_tag*a0);
    virtual void ApplyDrawState(needleDrawStateRef_tag*a0);
    virtual void OnReset();
    virtual void SetVertexBuffersDirect(unsigned int a0, unsigned long*a1, unsigned long*a2, long*a3, unsigned int a4);
    virtual s64 SetPrimitiveTopology(long a0, long a1, char a2);
    virtual void SetConstantBuffersDirect(int a0, unsigned int a1, long*a2, long*a3, int a4);
    virtual void SetRegularBufferDirect(unsigned int a0, unsigned int a1, unsigned long*a2, unsigned long*a3, unsigned int a4);
    virtual void SetBufferRange(unsigned int a0, unsigned int a1, long a2, int a3);
    virtual __n128 SetConstantData(long a0, long a1, int a2);
    virtual __n128 SetConstantDataDirect(long a0, long a1, int a2);
    virtual s64 SetFlagMask(long a0, int a1);
    virtual s64 SetRange(long a0, long a1);
    virtual s64 SetScissorRect(long a0, needleRenderArea_tag*a1);
    virtual s64 SetViewportRect(long a0, long a1, needleRenderArea_tag*a2);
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
    virtual void SetBlendDesc(needleBlendDescSetting_tag*a0, unsigned int a1);
    virtual u64 *SetWriteMask(char a0, char a1, char a2, char a3);
    virtual u64 *SetWriteMaskEx(char a0, char a1, char a2, char a3, char a4, char a5, char a6);
    virtual void SetEntries(long a0, unsigned int a1);
    virtual s64 GetEntries(long a0, unsigned int a1);
    virtual void SetRecords(long a0, unsigned int a1);
    virtual s64 GetRecords(long a0, unsigned int a1);
    virtual s64 ApplyBitMask(char a0, needleBitMaskPair_tag*a1);
    virtual s64 GetBitMask(needleBitMask_tag*a0);
    virtual s64 GetRenderState(needleRenderStateOutPair_tag*a0);
    virtual s64 SetShaderResources(unsigned int*a0);
    virtual s64 SetInputLayout(needleInputLayoutRef_tag*a0, needleInputElement_tag*a1, unsigned int a2);
    virtual s64 SetPrimitiveTopology(needlePrimitiveRef_tag*a0, unsigned int a1, unsigned char a2);
    virtual void SetSamplers(needleResourceList_tag*a0);
    virtual void SetShaderResourcesEx(unsigned int*a0, needleResourceList_tag*a1);
    virtual s64 SetVertexBuffer(needleVertexBufferRef_tag*a0, unsigned int*a1);
    virtual s64 SetIndexBuffer(needleIndexBufferRef_tag*a0, unsigned int*a1);
    virtual s64 SetRenderTargets(needleTargetRef_tag*a0, needleTargetSet_tag*a1);
    virtual s64 DrawItemRefs(long a0, unsigned int a1, unsigned int*a2, long a3, unsigned int a4, needleDrawParams_tag*a5);
    virtual s64 DrawBatch(long a0, unsigned int a1, long a2, unsigned int a3);
    virtual s64 IsReady();
    virtual bool IsActive();
    virtual void BeginFrame();
    virtual void EndFrame();
    virtual void Present();
    virtual s64 GetStatus();
    virtual bool Load(long a0, unsigned int a1, unsigned int a2, long a3, char a4);
    virtual void Clear();
    virtual void Submit(long a0, unsigned int a1, needleDrawRange_tag*a2, void*a3, unsigned int a4, unsigned int a5);
    virtual void Sync(unsigned long a0);
    virtual s64 Accept(needleAcceptVisitor_tag*a0);
    virtual void Attach(long*a0);
    virtual s64 GetPool();
    virtual s64 Find(long*a0);
    virtual s64 Remove(long*a0);
    virtual s64 Bind(long*a0, char a1);
    virtual bool IsIdle(long a0);
    virtual s64 SetTexture(unsigned int a0, unsigned int a1, needleTextureBinding_tag*a2, char a3);
    virtual void ClearTexture(unsigned int a0, unsigned int a1);
    virtual s64 SetSampler(unsigned int a0, unsigned int a1, needleSamplerBinding_tag*a2, char a3);
    virtual void ClearSampler(unsigned int a0, unsigned int a1);
    virtual s64 SetFloatParam(unsigned int a0, unsigned int a1, float*a2, char a3);
    virtual void ClearFloatParam(unsigned int a0, unsigned int a1);
    virtual s64 GetHandle();
    virtual u64 *CreateBitmap(int a0, needleResourceReader_tag*a1);
    virtual s64 GetParams();
    virtual s64 GetCapacity();
    virtual void Shutdown();
    virtual s64 GetLimit();
    virtual void DrawInstancedIndirect(needleDrawIndirectBuffer_tag*a0, unsigned int a1);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct RenderingDeviceContextDX11_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*QueryInterface)(s64);
    s64(*QueryInterfaceConst)(s64);
    s64(*DevNop6)(void);
    s64(*DevReturnZero5)(void);
    s64(*DevReturnZero6)(void);
    s64(*AcquireContext)(void);
    u64 *(*EndRendering)(void);
    s64(*ReleaseResource)(s64);
    s64(*Renderer_Flush)(void);
    s64(*ResetEngine)(void);
    s64(*GetDynamicBufferAlignment)(void);
    s64(*AllocateDynamicBuffer)(s64);
    void(*ResizeDynamicBuffer)(u64);
    s64(*FreeDynamicBuffer)(void);
    s64(*SetDynamicBuffers)(u32 *, s64, s32 *, s64 *, u32, s64, s32);
    s64(*AllocateTransientRegion)(s32, s32, u64 *);
    void(*DrawTransient)(void);
    s64(*AllocateTransientRegionPair)(u32, s32, s32, u64 *, u64 *);
    void(*DrawIndexedTransient)(void);
    s64(*AllocateTransientMemory)(s64, u32, u32, s64 *);
    s64(*FlushTransientMemory)(void);
    s64(*DrawUserVertices)(s64, s32, s32);
    s64(*DrawUserIndexedVertices)(s64, u32, s64, s32, s32);
    void(*DrawIndexed)(u32, u32, u32);
    void(*DrawIndexedInstanced)(u32, u32, u32, u32, u32);
    void(*DrawIndexedInstancedIndirect)(s64, u32);
    void(*Draw)(u32, u32);
    s64(*Dispatch)(u32, u32, u32);
    s64(*GetNativeBuffer)(s64);
    s64(*SetVertexDeclaration)(s64, s64, s64, s64, s32);
    s64(*GetDeviceCapability)(s32);
    void(*ResetShaderState)(void);
    void(*GetDeviceState)(u64 *);
    void(*GetDeviceStateTable)(s64 **);
    void(*ApplyState)(void);
    s64(*ClearDirtyFlags)(void);
    void(*ApplyDeviceState)(void);
    void(*ClearBoundState)(void);
    u64 *(*ResetBoundState)(void);
    void(*SetVertexBuffers)(s32, s64, s32);
    void(*SetIndexBuffer)(u64 *, u32);
    s64(*GetImpl)(void);
    s64(*GetImplAlt)(void);
    void(*ApplyBindState)(s64);
    void(*ApplyDrawState)(s64);
    void(*OnReset)(void);
    void(*SetVertexBuffersDirect)(u32, u64 *, u64 *, s64 *, u32);
    s64(*SetPrimitiveTopology)(s64, s64, char);
    void(*SetConstantBuffersDirect)(u32, u32, s64 *, s64 *, s32);
    void(*SetRegularBufferDirect)(u32, u32, u64 *, u64 *, u32);
    void(*SetBufferRange)(u32, u32, s64, s32);
    __n128(*SetConstantData)(s64, s64, s32);
    __n128(*SetConstantDataDirect)(s64, s64, s32);
    s64(*SetFlagMask)(s64, s32);
    s64(*SetRange)(s64, s64);
    s64(*SetScissorRect)(s64, s64);
    s64(*SetViewportRect)(s64, s64, s64);
    s64(*SetCullMode)(char);
    s64(*SetFillMode)(char);
    s64(*SetDepthMode)(char);
    s64(*SetDepthFunc)(char);
    s64(*SetStencilMode)(char);
    s64(*SetBlendMode)(char);
    s64(*SetAlphaMode)(char);
    s64(*SetRenderState)(char, char, u8, s32, u8, char, char, u8, char, s64, s64, char, char, char);
    s64(*SetDepthStencilState)(char, char, u8, s32, u8, char, char, u8);
    s64(*SetColorWriteMask)(char);
    s64(*SetBlendOp)(char, char);
    void(*SetBlendDesc)(s64, u32);
    u64 *(*SetWriteMask)(char, char, char, char);
    u64 *(*SetWriteMaskEx)(char, char, char, char, char, char, char);
    void(*SetEntries)(s64, u32);
    s64(*GetEntries)(s64, u32);
    void(*SetRecords)(s64, u32);
    s64(*GetRecords)(s64, u32);
    s64(*ApplyBitMask)(char, u64 *);
    s64(*GetBitMask)(u64 *);
    s64(*GetRenderState)(u64 *);
    s64(*SetShaderResources)(u32 *);
    s64(*GetPipelineState)(u64 *);
    s64(*SetInputLayout)(s64, s64 *, u32);
    s64(*RenderingDispatcher_SetPrimitiveTopology)(s64, u32, u8);
    void(*SetSamplers)(s64);
    void(*SetShaderResourcesEx)(u32 *, s64);
    s64(*SetVertexBuffer)(s64, u32 *);
    s64(*RenderingDispatcher_SetIndexBuffer)(s64, u32 *);
    s64(*SetRenderTargets)(s64, s64);
    void(*RenderingDispatcher_Flush)(void);
    s64(*DrawItemRefs)(s64, u32, u32 *, s64, u32, s64);
    s64(*DrawBatch)(s64, u32, s64, u32);
    s64(*IsReady)(void);
    bool(*IsActive)(void);
    void(*BeginFrame)(void);
    void(*EndFrame)(void);
    void(*Present)(void);
    s64(*GetStatus)(void);
    bool(*Load)(s64, u32, u32, s64, char);
    void(*Clear)(void);
    void(*Submit)(s64, u32, u32 *, s64, u32, u32);
    void(*Sync)(void);
    s64(*Accept)(s64);
    void(*Attach)(u64 *);
    s64(*GetPool)(void);
    s64(*Find)(s64 *);
    s64(*Remove)(s64 *);
    s64(*Bind)(u64 *, char);
    bool(*IsIdle)(s64);
    s64(*SetTexture)(u32, u32, s64, char);
    void(*ClearTexture)(u32, u32);
    s64(*SetSampler)(u32, u32, s64, char);
    void(*ClearSampler)(u32, u32);
    s64(*SetFloatParam)(u32, u32, f32 *, char);
    void(*ClearFloatParam)(u32, u32);
    s64(*GetHandle)(void);
    u64 *(*CreateBitmap)(s32, s64);
    s64(*GetParams)(void);
    s64(*GetCapacity)(void);
    void(*Shutdown)(void);
    s64(*GetLimit)(void);
    void(*DrawInstancedIndirect)(s64, u32);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, 992);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, QueryInterface, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, QueryInterfaceConst, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DevNop6, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DevReturnZero6, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, AcquireContext, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, EndRendering, 80);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ReleaseResource, 88);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Renderer_Flush, 96);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ResetEngine, 104);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetDynamicBufferAlignment, 112);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, AllocateDynamicBuffer, 120);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ResizeDynamicBuffer, 128);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, FreeDynamicBuffer, 136);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetDynamicBuffers, 144);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, AllocateTransientRegion, 152);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DrawTransient, 160);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, AllocateTransientRegionPair, 168);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DrawIndexedTransient, 176);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, AllocateTransientMemory, 184);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, FlushTransientMemory, 192);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DrawUserVertices, 200);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DrawUserIndexedVertices, 208);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DrawIndexed, 216);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DrawIndexedInstanced, 224);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DrawIndexedInstancedIndirect, 232);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Draw, 240);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Dispatch, 248);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetNativeBuffer, 256);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetVertexDeclaration, 264);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetDeviceCapability, 272);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ResetShaderState, 280);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetDeviceState, 288);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetDeviceStateTable, 296);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ApplyState, 304);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ClearDirtyFlags, 312);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ApplyDeviceState, 320);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ClearBoundState, 328);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ResetBoundState, 336);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetVertexBuffers, 344);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetIndexBuffer, 352);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetImpl, 360);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetImplAlt, 368);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ApplyBindState, 376);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ApplyDrawState, 384);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, OnReset, 392);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetVertexBuffersDirect, 400);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetPrimitiveTopology, 408);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetConstantBuffersDirect, 416);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetRegularBufferDirect, 424);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetBufferRange, 432);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetConstantData, 440);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetConstantDataDirect, 448);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetFlagMask, 456);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetRange, 464);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetScissorRect, 472);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetViewportRect, 480);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetCullMode, 488);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetFillMode, 496);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetDepthMode, 504);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetDepthFunc, 512);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetStencilMode, 520);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetBlendMode, 528);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetAlphaMode, 536);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetRenderState, 544);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetDepthStencilState, 552);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetColorWriteMask, 560);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetBlendOp, 568);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetBlendDesc, 576);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetWriteMask, 584);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetWriteMaskEx, 592);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetEntries, 600);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetEntries, 608);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetRecords, 616);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetRecords, 624);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ApplyBitMask, 632);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetBitMask, 640);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetRenderState, 648);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetShaderResources, 656);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetPipelineState, 664);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetInputLayout, 672);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, RenderingDispatcher_SetPrimitiveTopology, 680);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetSamplers, 688);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetShaderResourcesEx, 696);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetVertexBuffer, 704);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, RenderingDispatcher_SetIndexBuffer, 712);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetRenderTargets, 720);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, RenderingDispatcher_Flush, 728);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DrawItemRefs, 736);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DrawBatch, 744);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, IsReady, 752);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, IsActive, 760);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, BeginFrame, 768);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, EndFrame, 776);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Present, 784);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetStatus, 792);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Load, 800);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Clear, 808);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Submit, 816);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Sync, 824);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Accept, 832);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Attach, 840);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetPool, 848);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Find, 856);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Remove, 864);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Bind, 872);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, IsIdle, 880);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetTexture, 888);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ClearTexture, 896);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetSampler, 904);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ClearSampler, 912);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, SetFloatParam, 920);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, ClearFloatParam, 928);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetHandle, 936);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, CreateBitmap, 944);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetParams, 952);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetCapacity, 960);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, Shutdown, 968);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, GetLimit, 976);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceContextDX11_vtbl, DrawInstancedIndirect, 984);

namespace hh { namespace needle { 
struct ImplDX11DeviceRenderingDispatcher
{
    // layout unknown: no IDB struct
    ImplDX11DeviceRenderingDispatcher();
};
} }

namespace hh { namespace needle { 
struct RenderingDispatcher
{
    // layout unknown: no IDB struct
    s64 GetPipelineState(needleSortRecord80_tag*a0);
};
} }

struct needleAcceptVisitor_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needleAcceptVisitor_tag, 8);
OFFSET_ASSERT(needleAcceptVisitor_tag, pVtable, 0);

struct needleBitMaskPair_tag
{
    u8 unk0[8];
    s64 mask;
};
SIZE_ASSERT(needleBitMaskPair_tag, 16);
OFFSET_ASSERT(needleBitMaskPair_tag, unk0, 0);
OFFSET_ASSERT(needleBitMaskPair_tag, mask, 8);

struct needleBitMask_tag
{
    u8 unk0[8];
    s64 bits;
};
SIZE_ASSERT(needleBitMask_tag, 16);
OFFSET_ASSERT(needleBitMask_tag, unk0, 0);
OFFSET_ASSERT(needleBitMask_tag, bits, 8);

struct needleBlendDescSetting_tag
{
    u8 unk0[4];
    u8 value;
    u8 unk5[3];
};
SIZE_ASSERT(needleBlendDescSetting_tag, 8);
OFFSET_ASSERT(needleBlendDescSetting_tag, unk0, 0);
OFFSET_ASSERT(needleBlendDescSetting_tag, value, 4);
OFFSET_ASSERT(needleBlendDescSetting_tag, unk5, 5);

struct needleDispatcherStaging_tag
{
    u8 unk0[16];
    s64 pAllocator;
    u8 unk18[2976];
    s64 pBuffer;
    u8 unkbc0[48];
    s32 bufSize;
    s32 bufOffset;
    s32 isBusy;
    u8 unkbfc[4];
};
SIZE_ASSERT(needleDispatcherStaging_tag, 3072);
OFFSET_ASSERT(needleDispatcherStaging_tag, unk0, 0);
OFFSET_ASSERT(needleDispatcherStaging_tag, pAllocator, 16);
OFFSET_ASSERT(needleDispatcherStaging_tag, unk18, 24);
OFFSET_ASSERT(needleDispatcherStaging_tag, pBuffer, 3000);
OFFSET_ASSERT(needleDispatcherStaging_tag, unkbc0, 3008);
OFFSET_ASSERT(needleDispatcherStaging_tag, bufSize, 3056);
OFFSET_ASSERT(needleDispatcherStaging_tag, bufOffset, 3060);
OFFSET_ASSERT(needleDispatcherStaging_tag, isBusy, 3064);
OFFSET_ASSERT(needleDispatcherStaging_tag, unkbfc, 3068);

struct needleDrawIndexedIndirectBuffer_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needleDrawIndexedIndirectBuffer_tag, 8);
OFFSET_ASSERT(needleDrawIndexedIndirectBuffer_tag, pVtable, 0);

struct needleDrawIndirectBuffer_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needleDrawIndirectBuffer_tag, 8);
OFFSET_ASSERT(needleDrawIndirectBuffer_tag, pVtable, 0);

struct needleDrawParams_tag
{
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkc;
    s64 unk10;
};
SIZE_ASSERT(needleDrawParams_tag, 24);
OFFSET_ASSERT(needleDrawParams_tag, unk0, 0);
OFFSET_ASSERT(needleDrawParams_tag, unk4, 4);
OFFSET_ASSERT(needleDrawParams_tag, unk8, 8);
OFFSET_ASSERT(needleDrawParams_tag, unkc, 12);
OFFSET_ASSERT(needleDrawParams_tag, unk10, 16);

struct needleIndexBufferRef_tag
{
    s64 pObject;
};
SIZE_ASSERT(needleIndexBufferRef_tag, 8);
OFFSET_ASSERT(needleIndexBufferRef_tag, pObject, 0);

struct needleInputLayoutRef_tag
{
    s64 vtable;
};
SIZE_ASSERT(needleInputLayoutRef_tag, 8);
OFFSET_ASSERT(needleInputLayoutRef_tag, vtable, 0);

struct needleNativeBufferObject_tag
{
    s64 pNative;
};
SIZE_ASSERT(needleNativeBufferObject_tag, 8);
OFFSET_ASSERT(needleNativeBufferObject_tag, pNative, 0);

struct needlePrimitiveRef_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needlePrimitiveRef_tag, 8);
OFFSET_ASSERT(needlePrimitiveRef_tag, pVtable, 0);

struct needleReleaseCommandList_tag
{
    u8 unk0[16];
    s64 pCmdList;
};
SIZE_ASSERT(needleReleaseCommandList_tag, 24);
OFFSET_ASSERT(needleReleaseCommandList_tag, unk0, 0);
OFFSET_ASSERT(needleReleaseCommandList_tag, pCmdList, 16);

struct needleRenderArea_tag
{
    s64 base;
    s64 size;
    s64 stride;
    s64 offset;
    s32 flags;
    u8 unk24[4];
};
SIZE_ASSERT(needleRenderArea_tag, 40);
OFFSET_ASSERT(needleRenderArea_tag, base, 0);
OFFSET_ASSERT(needleRenderArea_tag, size, 8);
OFFSET_ASSERT(needleRenderArea_tag, stride, 16);
OFFSET_ASSERT(needleRenderArea_tag, offset, 24);
OFFSET_ASSERT(needleRenderArea_tag, flags, 32);
OFFSET_ASSERT(needleRenderArea_tag, unk24, 36);

struct needleRenderStateOutPair_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(needleRenderStateOutPair_tag, 16);
OFFSET_ASSERT(needleRenderStateOutPair_tag, unk0, 0);
OFFSET_ASSERT(needleRenderStateOutPair_tag, value, 8);

struct needleRenderingDispatcherBase_tag
{
    u8 unk0[24];
    s64 pQueue;
    s64 pCurrent;
    s64 pFree;
};
SIZE_ASSERT(needleRenderingDispatcherBase_tag, 48);
OFFSET_ASSERT(needleRenderingDispatcherBase_tag, unk0, 0);
OFFSET_ASSERT(needleRenderingDispatcherBase_tag, pQueue, 24);
OFFSET_ASSERT(needleRenderingDispatcherBase_tag, pCurrent, 32);
OFFSET_ASSERT(needleRenderingDispatcherBase_tag, pFree, 40);

struct needleResourceList_tag
{
    s32 startSlot;
    s32 numViews;
    s64 pView;
};
SIZE_ASSERT(needleResourceList_tag, 16);
OFFSET_ASSERT(needleResourceList_tag, startSlot, 0);
OFFSET_ASSERT(needleResourceList_tag, numViews, 4);
OFFSET_ASSERT(needleResourceList_tag, pView, 8);

struct needleResourceReader_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needleResourceReader_tag, 8);
OFFSET_ASSERT(needleResourceReader_tag, pVtable, 0);

struct needleSamplerBinding_tag
{
    u8 unk0[56];
    s64 sampler;
};
SIZE_ASSERT(needleSamplerBinding_tag, 64);
OFFSET_ASSERT(needleSamplerBinding_tag, unk0, 0);
OFFSET_ASSERT(needleSamplerBinding_tag, sampler, 56);

struct needleTargetRef_tag
{
    s64 pImpl;
};
SIZE_ASSERT(needleTargetRef_tag, 8);
OFFSET_ASSERT(needleTargetRef_tag, pImpl, 0);

struct needleTargetSet_tag
{
    s64 pImpl;
};
SIZE_ASSERT(needleTargetSet_tag, 8);
OFFSET_ASSERT(needleTargetSet_tag, pImpl, 0);

struct needleTextureBinding_tag
{
    u8 unk0[16];
    s64 pTexture;
};
SIZE_ASSERT(needleTextureBinding_tag, 24);
OFFSET_ASSERT(needleTextureBinding_tag, unk0, 0);
OFFSET_ASSERT(needleTextureBinding_tag, pTexture, 16);

struct needleVertexBufferRef_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(needleVertexBufferRef_tag, 8);
OFFSET_ASSERT(needleVertexBufferRef_tag, pVtbl, 0);

struct needleVertexDeclarationObject_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(needleVertexDeclarationObject_tag, 8);
OFFSET_ASSERT(needleVertexDeclarationObject_tag, pVtbl, 0);

namespace hh { namespace needle { void BufferSetData(unsigned long*a1, long a1_, long a3); } }
namespace hh { namespace needle { s64 AllocateVertexBuffers(needleDispatcherStaging_tag*a0, long a1, unsigned int a2, unsigned int a3, long*a4); } }
namespace hh { namespace needle { s64 SetVertexBuffersDirect(needleAlignedAllocator_tag*pAllocator); } }
