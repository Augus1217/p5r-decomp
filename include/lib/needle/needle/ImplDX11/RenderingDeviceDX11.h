#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/ResourceArray.h"

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x30.
class RenderingDeviceDX11
{
public:
    u8 m_unk8[8]; ///< 0x8
    s64 m_pFactory; ///< 0x10
    s64 m_pNativeDevice; ///< 0x18
    s64 m_pDevice; ///< 0x20
    needleTextureStreamingBody *m_pContext; ///< 0x28

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~RenderingDeviceDX11();
    virtual s64 QueryResource(u64 a0);
    virtual s64 QueryResource(u64 a0) const;
    virtual s64 DevNop6();
    virtual s64 DevReturnZero5();
    virtual s64 DevReturnZero6();
    virtual sub_1068590_ret_t *CreateHandleObject(char a0);
    virtual s64 GetValue();
    virtual s64 ReserveHandles(u32 a0);
    virtual s64 CreateTexture(s64 a0);
    virtual s64 CreateBufferView(u8 *desc, s64 *source);
    virtual s64 CreateTexture2D();
    virtual s64 CreateShaderResourceView(s64 a0);
    virtual s64 CreateTexture3D();
    virtual s64 CreateRenderTargetView(s64 a0);
    virtual s64 CreateDepthStencilView(s64 a0);
    virtual s64 CreateVertexBuffer();
    virtual s64 CreateIndexBuffer();
    virtual s64 LookupResource(s64 a0, s32 a1, s64 *a2);
    virtual s64 BeginFrame();
    virtual s64 EndFrame();
    virtual s64 CreateVertexShader(s64 a0, s64 a1);
    virtual s64 CreatePixelShader(s64 a0, s64 a1);
    virtual s64 CreateComputeShader(s64 a0, s64 a1);
    virtual s64 CreateObjectArray(u32 a0);
    virtual void CreateObjectArrayRange(u64 a0, u64 a1);
    virtual s64 CreateConstantBuffer(s64 a0);
    virtual s64 CreateInputLayout(s64 a0);
    virtual s64 CreateInputLayoutHandle(u64 *a0, s64 *a1);
    virtual s64 GetNativeDevice();
    virtual s64 InitStateDesc();
    virtual s64 *GetStateDesc(s64 **a0);
    virtual u64 *CreateStateDesc(s64 *pHandles);
    virtual u64 *CreatePipelineState(s64 a0, s64 *a1, s64 a2, s64 a3, s32 a4, u32 a5);
    virtual s64 GetCommandBuffer();
    virtual s64 *CalcPlacementLayout(s64 a0, u32 a1, u64 *a2);
    virtual s64 BuildDrawData(u32 a0, s64 a1);
    virtual f32 GetDefaultLodBias();
    virtual void Reset();
    virtual s64 SetRenderTarget(needleRenderTarget *pTarget, gameDeviceRenderHandle *pHandle);
    virtual s64 SetEnabled(bool a0);
    virtual bool GetDevice();
    virtual void SetDeviceIndex(s32 deviceIndex);
    virtual void SetTarget(s64 a0);
    virtual s64 Draw(s32 a0, s64 a1, char a2, char a3);
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::RenderingDeviceDX11, 48);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceDX11, m_unk8, 8);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceDX11, m_pFactory, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceDX11, m_pNativeDevice, 24);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceDX11, m_pDevice, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceDX11, m_pContext, 40);

/// Size 0x68.
typedef struct needleInputLayoutDesc_tag
{
    s64 pSlotTable; ///< 0x0
    s64 vertexCount; ///< 0x8
    s64 elementCount; ///< 0x10
    s64 instanceCount; ///< 0x18
    s64 stride; ///< 0x20
    s64 offset; ///< 0x28
    u8 unk30[48]; ///< 0x30
    s32 flags; ///< 0x60
    u8 unk64[4]; ///< 0x64
} needleInputLayoutDesc;
SIZE_ASSERT(needleInputLayoutDesc, 104);
OFFSET_ASSERT(needleInputLayoutDesc, pSlotTable, 0);
OFFSET_ASSERT(needleInputLayoutDesc, vertexCount, 8);
OFFSET_ASSERT(needleInputLayoutDesc, elementCount, 16);
OFFSET_ASSERT(needleInputLayoutDesc, instanceCount, 24);
OFFSET_ASSERT(needleInputLayoutDesc, stride, 32);
OFFSET_ASSERT(needleInputLayoutDesc, offset, 40);
OFFSET_ASSERT(needleInputLayoutDesc, unk30, 48);
OFFSET_ASSERT(needleInputLayoutDesc, flags, 96);
OFFSET_ASSERT(needleInputLayoutDesc, unk64, 100);

/// Size 0x220.
typedef struct needleRenderContextView_tag
{
    u8 unk0[24]; ///< 0x0
    needlePipelineStateCache pipelineCache; ///< 0x18
    u8 unk28[496]; ///< 0x28
    s64 pParent; ///< 0x218
} needleRenderContextView;
SIZE_ASSERT(needleRenderContextView, 544);
OFFSET_ASSERT(needleRenderContextView, unk0, 0);
OFFSET_ASSERT(needleRenderContextView, pipelineCache, 24);
OFFSET_ASSERT(needleRenderContextView, unk28, 40);
OFFSET_ASSERT(needleRenderContextView, pParent, 536);

/// Size 0x20.
typedef struct needleStateDescInit_tag
{
    s64 pState; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 parentId; ///< 0x18
} needleStateDescInit;
SIZE_ASSERT(needleStateDescInit, 32);
OFFSET_ASSERT(needleStateDescInit, pState, 0);
OFFSET_ASSERT(needleStateDescInit, unk8, 8);
OFFSET_ASSERT(needleStateDescInit, parentId, 24);

extern "C" {
extern const char *needleShaderChunkTag HIDDEN;
}
