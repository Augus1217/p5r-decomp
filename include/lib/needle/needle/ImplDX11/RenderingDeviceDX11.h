#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
struct RenderingDeviceDX11_fields
{
    u8 m_unk8[8];
    s64 m_pFactory;
    s64 m_pNativeDevice;
    s64 m_pDevice;
    s64 m_pContext;
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_fields, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_fields, m_pFactory, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_fields, m_pNativeDevice, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_fields, m_pDevice, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_fields, m_pContext, 32);

namespace hh { namespace needle { namespace ImplDX11 { 
struct RenderingDeviceDX11
{
    hh_needle_ImplDX11_RenderingDeviceDX11_fields fields;
    virtual ~RenderingDeviceDX11();
    virtual s64 QueryResource(unsigned long a0);
    virtual s64 QueryResource(unsigned long a0) const;
    virtual sub_1068590_ret_t *CreateHandleObject(char a0);
    virtual s64 GetValue();
    virtual s64 ReserveHandles(unsigned int a0);
    virtual s64 CreateTexture(long a0);
    virtual s64 CreateBufferView(unsigned char*desc, long*source);
    virtual s64 LookupResource(long a0, int a1, long*a2);
    virtual s64 BeginFrame();
    virtual s64 EndFrame();
    virtual s64 CreateVertexShader(long a0, long a1);
    virtual s64 CreatePixelShader(long a0, long a1);
    virtual s64 CreateComputeShader(long a0, long a1);
    virtual s64 CreateObjectArray(unsigned int a0);
    virtual void CreateObjectArrayRange(unsigned long a0, unsigned long a1);
    virtual s64 CreateInputLayoutHandle(unsigned long*a0, long*a1);
    virtual s64 GetNativeDevice();
    virtual s64 *GetStateDesc(long**a0);
    virtual u64 *CreateStateDesc(long*a0);
    virtual s64 GetCommandBuffer();
    virtual f32 GetDefaultLodBias();
    virtual void Reset();
    virtual s64 SetRenderTarget(needleRenderTarget_tag*a0, gameDeviceRenderHandle_tag*a1);
    virtual s64 SetEnabled(bool a0);
    virtual s64 GetDevice();
    virtual s64 SetDeviceIndex(int a0);
    virtual void SetTarget(long a0);
    virtual s64 Draw(int a0, long a1, char a2, char a3);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct RenderingDeviceDX11_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetInterface)(s64);
    s64(*GetInterfaceConst)(s64);
    s64(*DevNop6)(void);
    s64(*DevReturnZero5)(void);
    s64(*DevReturnZero6)(void);
    u64 *(*CreateHandleObject)(char);
    s64(*GetValue)(void);
    s64(*ReserveHandles)(u32);
    s64(*CreateTexture)(s64);
    void *CreateBufferView;
    s64(*CreateTexture2D)(u64 *);
    s64(*CreateShaderResourceView)(s64 *, s64);
    s64(*CreateTexture3D)(u64 *);
    s64(*CreateRenderTargetView)(s64 *, s64);
    s64(*CreateDepthStencilView)(u32 **, s64);
    s64(*CreateVertexBuffer)(s64 *);
    s64(*CreateIndexBuffer)(s64 *);
    s64(*LookupResource)(s64, s32, s64 *);
    s64(*BeginFrame)(void);
    s64(*EndFrame)(void);
    s64(*CreateVertexShader)(s64, s64);
    s64(*CreatePixelShader)(s64, s64);
    s64(*CreateComputeShader)(s64, s64);
    s64(*CreateObjectArray)(u32);
    void(*CreateObjectArrayRange)(void);
    s64(*CreateConstantBuffer)(s64);
    s64(*CreateInputLayout)(s64);
    s64(*CreateInputLayoutHandle)(u64 *, s64 *);
    s64(*GetNativeDevice)(void);
    s64(*InitStateDesc)(u64 *);
    s64 *(*GetStateDesc)(s64 **);
    u64 *(*CreateStateDesc)(s64 *);
    u64 *(*CreatePipelineState)(s64, s64 *, s64, s64, s32, u32);
    s64(*GetCommandBuffer)(void);
    s64 *(*CalcPlacementLayout)(s64, u32, u64 *);
    s64(*BuildDrawData)(u64 *, u32, s64);
    f32(*GetDefaultLodBias)(void);
    void(*Reset)(void);
    s64(*SetRenderTarget)(s64, u32 *);
    s64(*SetEnabled)(char);
    s64(*GetDevice)(void);
    s64(*SetDeviceIndex)(s32);
    void(*SetTarget)(s64);
    s64(*Draw)(s32, s64, char, char);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, 384);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, GetInterface, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, GetInterfaceConst, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, DevNop6, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, DevReturnZero6, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateHandleObject, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, GetValue, 80);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, ReserveHandles, 88);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateTexture, 96);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateBufferView, 104);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateTexture2D, 112);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateShaderResourceView, 120);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateTexture3D, 128);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateRenderTargetView, 136);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateDepthStencilView, 144);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateVertexBuffer, 152);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateIndexBuffer, 160);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, LookupResource, 168);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, BeginFrame, 176);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, EndFrame, 184);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateVertexShader, 192);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreatePixelShader, 200);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateComputeShader, 208);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateObjectArray, 216);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateObjectArrayRange, 224);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateConstantBuffer, 232);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateInputLayout, 240);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateInputLayoutHandle, 248);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, GetNativeDevice, 256);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, InitStateDesc, 264);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, GetStateDesc, 272);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreateStateDesc, 280);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CreatePipelineState, 288);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, GetCommandBuffer, 296);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, CalcPlacementLayout, 304);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, BuildDrawData, 312);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, GetDefaultLodBias, 320);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, Reset, 328);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, SetRenderTarget, 336);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, SetEnabled, 344);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, GetDevice, 352);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, SetDeviceIndex, 360);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, SetTarget, 368);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderingDeviceDX11_vtbl, Draw, 376);

struct needleInputLayoutDesc_tag
{
    s64 pSlotTable;
    s64 vertexCount;
    s64 elementCount;
    s64 instanceCount;
    s64 stride;
    s64 offset;
    u8 unk30[48];
    s32 flags;
    u8 unk64[4];
};
SIZE_ASSERT(needleInputLayoutDesc_tag, 104);
OFFSET_ASSERT(needleInputLayoutDesc_tag, pSlotTable, 0);
OFFSET_ASSERT(needleInputLayoutDesc_tag, vertexCount, 8);
OFFSET_ASSERT(needleInputLayoutDesc_tag, elementCount, 16);
OFFSET_ASSERT(needleInputLayoutDesc_tag, instanceCount, 24);
OFFSET_ASSERT(needleInputLayoutDesc_tag, stride, 32);
OFFSET_ASSERT(needleInputLayoutDesc_tag, offset, 40);
OFFSET_ASSERT(needleInputLayoutDesc_tag, unk30, 48);
OFFSET_ASSERT(needleInputLayoutDesc_tag, flags, 96);
OFFSET_ASSERT(needleInputLayoutDesc_tag, unk64, 100);

struct needleRenderContextView_tag
{
    u8 unk0[536];
    s64 pParent;
};
SIZE_ASSERT(needleRenderContextView_tag, 544);
OFFSET_ASSERT(needleRenderContextView_tag, unk0, 0);
OFFSET_ASSERT(needleRenderContextView_tag, pParent, 536);

struct needleStateDescInit_tag
{
    u8 unk0[24];
    s64 parentId;
};
SIZE_ASSERT(needleStateDescInit_tag, 32);
OFFSET_ASSERT(needleStateDescInit_tag, unk0, 0);
OFFSET_ASSERT(needleStateDescInit_tag, parentId, 24);
