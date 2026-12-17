#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct HandlePair
{
    virtual ~HandlePair();
};
} }
SIZE_ASSERT(hh_needle_HandlePair, 8);

namespace hh { namespace needle { 
struct HandlePairAlt
{
    virtual ~HandlePairAlt();
};
} }
SIZE_ASSERT(hh_needle_HandlePairAlt, 8);

namespace hh { namespace needle { 
struct HandlePairAlt_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_HandlePairAlt_vtbl, 16);
OFFSET_ASSERT(hh_needle_HandlePairAlt_vtbl, dtor, 0);
OFFSET_ASSERT(hh_needle_HandlePairAlt_vtbl, dtor_del, 8);

namespace hh { namespace needle { 
struct HandlePair_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_HandlePair_vtbl, 16);
OFFSET_ASSERT(hh_needle_HandlePair_vtbl, dtor, 0);
OFFSET_ASSERT(hh_needle_HandlePair_vtbl, dtor_del, 8);

namespace hh { namespace needle { 
struct HandleRef
{
    virtual ~HandleRef();
};
} }
SIZE_ASSERT(hh_needle_HandleRef, 8);

namespace hh { namespace needle { 
struct HandleRefCount
{
    virtual ~HandleRefCount();
};
} }
SIZE_ASSERT(hh_needle_HandleRefCount, 8);

namespace hh { namespace needle { 
struct HandleRefCount_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_HandleRefCount_vtbl, 16);
OFFSET_ASSERT(hh_needle_HandleRefCount_vtbl, dtor, 0);
OFFSET_ASSERT(hh_needle_HandleRefCount_vtbl, dtor_del, 8);

namespace hh { namespace needle { 
struct HandleRef_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_HandleRef_vtbl, 16);
OFFSET_ASSERT(hh_needle_HandleRef_vtbl, dtor, 0);
OFFSET_ASSERT(hh_needle_HandleRef_vtbl, dtor_del, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct ComputeShader_fields
{
    u8 m_unk8[592];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_ComputeShader_fields, 592);
OFFSET_ASSERT(hh_needle_ImplDX11_ComputeShader_fields, m_unk8, 0);

namespace hh { namespace needle { namespace ImplDX11 { 
struct ComputeShader
{
    hh_needle_ImplDX11_ComputeShader_fields fields;
    virtual ~ComputeShader();
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_ComputeShader, 600);
OFFSET_ASSERT(hh_needle_ImplDX11_ComputeShader, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct ComputeShader_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*QueryInterface)(s64);
    s64(*GetInterface)(s64);
    void(*SetName)(s64);
    s64(*DevReturnZero5)(void);
    s64(*GetFlag)(void);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_ComputeShader_vtbl, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_ComputeShader_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_ComputeShader_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_ComputeShader_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_ComputeShader_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_ComputeShader_vtbl, QueryInterface, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_ComputeShader_vtbl, GetInterface, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_ComputeShader_vtbl, SetName, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_ComputeShader_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_ComputeShader_vtbl, GetFlag, 64);

namespace hh { namespace needle { namespace ImplDX11 { 
struct ConstantBuffer_fields
{
    u8 m_unk8[296];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_ConstantBuffer_fields, 296);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBuffer_fields, m_unk8, 0);

namespace hh { namespace needle { namespace ImplDX11 { 
struct ConstantBuffer
{
    hh_needle_ImplDX11_ConstantBuffer_fields fields;
    virtual ~ConstantBuffer();
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_ConstantBuffer, 304);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBuffer, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct ConstantBuffer_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*QueryConstantBufferInterface)(s64);
    s64(*QueryConstantBufferInterfaceAdjusted)(s64);
    void(*SetObjectName)(s64);
    s64(*DevReturnZero5)(void);
    s64(*ViewReturnZero)(void);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_ConstantBuffer_vtbl, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBuffer_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBuffer_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBuffer_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBuffer_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBuffer_vtbl, QueryConstantBufferInterface, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBuffer_vtbl, QueryConstantBufferInterfaceAdjusted, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBuffer_vtbl, SetObjectName, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBuffer_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBuffer_vtbl, ViewReturnZero, 64);

namespace hh { namespace needle { namespace ImplDX11 { 
struct DepthStencilView_fields
{
    u8 m_unk8[368];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_DepthStencilView_fields, 368);
OFFSET_ASSERT(hh_needle_ImplDX11_DepthStencilView_fields, m_unk8, 0);

namespace hh { namespace needle { namespace ImplDX11 { 
struct DepthStencilView
{
    hh_needle_ImplDX11_DepthStencilView_fields fields;
    virtual ~DepthStencilView();
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_DepthStencilView, 376);
OFFSET_ASSERT(hh_needle_ImplDX11_DepthStencilView, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct DepthStencilView_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*FindField)(s64);
    s64(*FindFieldAlt)(s64);
    void(*SetName)(s64);
    s64(*DevReturnZero5)(void);
    s64(*GetFlag)(void);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_DepthStencilView_vtbl, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_DepthStencilView_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_DepthStencilView_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_DepthStencilView_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_DepthStencilView_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_DepthStencilView_vtbl, FindField, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_DepthStencilView_vtbl, FindFieldAlt, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_DepthStencilView_vtbl, SetName, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_DepthStencilView_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_DepthStencilView_vtbl, GetFlag, 64);

namespace hh { namespace needle { namespace ImplDX11 { 
struct IndexBuffer_fields
{
    u8 m_unk8[304];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_IndexBuffer_fields, 304);
OFFSET_ASSERT(hh_needle_ImplDX11_IndexBuffer_fields, m_unk8, 0);

namespace hh { namespace needle { namespace ImplDX11 { 
struct IndexBuffer
{
    hh_needle_ImplDX11_IndexBuffer_fields fields;
    virtual ~IndexBuffer();
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_IndexBuffer, 312);
OFFSET_ASSERT(hh_needle_ImplDX11_IndexBuffer, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct IndexBuffer_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetInterface)(s64);
    s64(*GetInterfaceConst)(s64);
    s64(*SetName)(void);
    s64(*DevReturnZero5)(void);
    s64(*GetFlags)(void);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_IndexBuffer_vtbl, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_IndexBuffer_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_IndexBuffer_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_IndexBuffer_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_IndexBuffer_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_IndexBuffer_vtbl, GetInterface, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_IndexBuffer_vtbl, GetInterfaceConst, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_IndexBuffer_vtbl, SetName, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_IndexBuffer_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_IndexBuffer_vtbl, GetFlags, 64);

namespace hh { namespace needle { namespace ImplDX11 { 
struct PixelShader_fields
{
    u8 m_unk8[592];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_PixelShader_fields, 592);
OFFSET_ASSERT(hh_needle_ImplDX11_PixelShader_fields, m_unk8, 0);

namespace hh { namespace needle { namespace ImplDX11 { 
struct PixelShader
{
    hh_needle_ImplDX11_PixelShader_fields fields;
    virtual ~PixelShader();
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_PixelShader, 600);
OFFSET_ASSERT(hh_needle_ImplDX11_PixelShader, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct PixelShader_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*QueryInterface)(s64);
    s64(*GetInterface)(s64);
    void(*SetName)(s64);
    s64(*DevReturnZero5)(void);
    s64(*GetFlag)(void);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_PixelShader_vtbl, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_PixelShader_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_PixelShader_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_PixelShader_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_PixelShader_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_PixelShader_vtbl, QueryInterface, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_PixelShader_vtbl, GetInterface, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_PixelShader_vtbl, SetName, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_PixelShader_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_PixelShader_vtbl, GetFlag, 64);

namespace hh { namespace needle { namespace ImplDX11 { 
struct RenderTargetView_fields
{
    u8 m_unk8[368];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_RenderTargetView_fields, 368);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderTargetView_fields, m_unk8, 0);

namespace hh { namespace needle { namespace ImplDX11 { 
struct RenderTargetView
{
    hh_needle_ImplDX11_RenderTargetView_fields fields;
    virtual ~RenderTargetView();
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_RenderTargetView, 376);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderTargetView, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct RenderTargetView_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*FindField)(s64);
    s64(*FindFieldAlt)(s64);
    void(*SetName)(s64);
    s64(*DevReturnZero5)(void);
    s64(*GetFlag)(void);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_RenderTargetView_vtbl, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderTargetView_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderTargetView_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderTargetView_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderTargetView_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderTargetView_vtbl, FindField, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderTargetView_vtbl, FindFieldAlt, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderTargetView_vtbl, SetName, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderTargetView_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_RenderTargetView_vtbl, GetFlag, 64);

namespace hh { namespace needle { namespace ImplDX11 { 
struct UnorderedAccessView_fields
{
    u8 m_unk8[368];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_UnorderedAccessView_fields, 368);
OFFSET_ASSERT(hh_needle_ImplDX11_UnorderedAccessView_fields, m_unk8, 0);

namespace hh { namespace needle { namespace ImplDX11 { 
struct UnorderedAccessView
{
    hh_needle_ImplDX11_UnorderedAccessView_fields fields;
    virtual ~UnorderedAccessView();
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_UnorderedAccessView, 376);
OFFSET_ASSERT(hh_needle_ImplDX11_UnorderedAccessView, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct UnorderedAccessView_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetSlot)(s64);
    s64(*GetSlotNext)(s64);
    void(*SetName)(s64);
    s64(*DevReturnZero5)(void);
    s64(*GetFlag)(void);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_UnorderedAccessView_vtbl, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_UnorderedAccessView_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_UnorderedAccessView_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_UnorderedAccessView_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_UnorderedAccessView_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_UnorderedAccessView_vtbl, GetSlot, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_UnorderedAccessView_vtbl, GetSlotNext, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_UnorderedAccessView_vtbl, SetName, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_UnorderedAccessView_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_UnorderedAccessView_vtbl, GetFlag, 64);

namespace hh { namespace needle { namespace ImplDX11 { 
struct VertexBuffer_fields
{
    u8 m_unk8[304];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_VertexBuffer_fields, 304);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexBuffer_fields, m_unk8, 0);

namespace hh { namespace needle { namespace ImplDX11 { 
struct VertexBuffer
{
    hh_needle_ImplDX11_VertexBuffer_fields fields;
    virtual ~VertexBuffer();
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_VertexBuffer, 312);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexBuffer, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct VertexBuffer_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetInterface)(s64);
    s64(*GetInterfaceConst)(s64);
    s64(*SetName)(void);
    s64(*DevReturnZero5)(void);
    s64(*GetFlags)(void);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_VertexBuffer_vtbl, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexBuffer_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexBuffer_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexBuffer_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexBuffer_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexBuffer_vtbl, GetInterface, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexBuffer_vtbl, GetInterfaceConst, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexBuffer_vtbl, SetName, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexBuffer_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexBuffer_vtbl, GetFlags, 64);

namespace hh { namespace needle { namespace ImplDX11 { 
struct VertexShader_fields
{
    u8 m_unk8[592];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_VertexShader_fields, 592);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexShader_fields, m_unk8, 0);

namespace hh { namespace needle { namespace ImplDX11 { 
struct VertexShader
{
    hh_needle_ImplDX11_VertexShader_fields fields;
    virtual ~VertexShader();
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_VertexShader, 600);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexShader, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct VertexShader_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*QueryInterface)(s64);
    s64(*GetInterface)(s64);
    void(*SetName)(s64);
    s64(*DevReturnZero5)(void);
    s64(*GetFlag)(void);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_VertexShader_vtbl, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexShader_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexShader_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexShader_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexShader_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexShader_vtbl, QueryInterface, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexShader_vtbl, GetInterface, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexShader_vtbl, SetName, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexShader_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexShader_vtbl, GetFlag, 64);

namespace hh { namespace needle { 
struct ImplDX11SwapChain
{
    // layout unknown: no IDB struct
    ImplDX11SwapChain(long handle);
};
} }

namespace hh { namespace needle { 
struct RefHolder_fields
{
    u8 m_unk8[368];
};
} }
SIZE_ASSERT(hh_needle_RefHolder_fields, 368);
OFFSET_ASSERT(hh_needle_RefHolder_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct RefHolder
{
    hh_needle_RefHolder_fields fields;
    virtual ~RefHolder();
};
} }
SIZE_ASSERT(hh_needle_RefHolder, 376);
OFFSET_ASSERT(hh_needle_RefHolder, fields, 8);

namespace hh { namespace needle { 
struct RefHolder_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_RefHolder_vtbl, 16);
OFFSET_ASSERT(hh_needle_RefHolder_vtbl, dtor, 0);
OFFSET_ASSERT(hh_needle_RefHolder_vtbl, dtor_del, 8);

namespace hh { namespace needle { 
struct ResourceRef
{
    virtual ~ResourceRef();
};
} }
SIZE_ASSERT(hh_needle_ResourceRef, 8);

namespace hh { namespace needle { 
struct ResourceRef_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_ResourceRef_vtbl, 16);
OFFSET_ASSERT(hh_needle_ResourceRef_vtbl, dtor, 0);
OFFSET_ASSERT(hh_needle_ResourceRef_vtbl, dtor_del, 8);

struct needleAllocContextRef_tag
{
    u8 unk0[16];
    s64 pContext;
};
SIZE_ASSERT(needleAllocContextRef_tag, 24);
OFFSET_ASSERT(needleAllocContextRef_tag, unk0, 0);
OFFSET_ASSERT(needleAllocContextRef_tag, pContext, 16);

struct needleAllocContext_tag
{
    u8 unk0[16];
    s64 pContext;
};
SIZE_ASSERT(needleAllocContext_tag, 24);
OFFSET_ASSERT(needleAllocContext_tag, unk0, 0);
OFFSET_ASSERT(needleAllocContext_tag, pContext, 16);

struct needleAllocatorInit_tag
{
    u8 unk0[9880];
    s64 poolHead;
    s32 poolCount;
    u8 unk26a4[4];
};
SIZE_ASSERT(needleAllocatorInit_tag, 9896);
OFFSET_ASSERT(needleAllocatorInit_tag, unk0, 0);
OFFSET_ASSERT(needleAllocatorInit_tag, poolHead, 9880);
OFFSET_ASSERT(needleAllocatorInit_tag, poolCount, 9888);
OFFSET_ASSERT(needleAllocatorInit_tag, unk26a4, 9892);

struct needleBufferFactory_tag
{
    u8 unk0[16];
    s64 pOwner;
};
SIZE_ASSERT(needleBufferFactory_tag, 24);
OFFSET_ASSERT(needleBufferFactory_tag, unk0, 0);
OFFSET_ASSERT(needleBufferFactory_tag, pOwner, 16);

struct needleBufferInfo_tag
{
    u8 unk0[16];
    s32 type;
    u8 unk14[16];
    s32 width;
    s32 height;
    u8 unk2c[220];
    s32 depth;
    u8 unk10c[16];
    s32 arraySize;
    u8 unk120[4];
    s32 mipCount;
    s32 sampleCount;
    u8 unk12c[4];
    s32 flags;
    u8 unk134[4];
};
SIZE_ASSERT(needleBufferInfo_tag, 312);
OFFSET_ASSERT(needleBufferInfo_tag, unk0, 0);
OFFSET_ASSERT(needleBufferInfo_tag, type, 16);
OFFSET_ASSERT(needleBufferInfo_tag, unk14, 20);
OFFSET_ASSERT(needleBufferInfo_tag, width, 36);
OFFSET_ASSERT(needleBufferInfo_tag, height, 40);
OFFSET_ASSERT(needleBufferInfo_tag, unk2c, 44);
OFFSET_ASSERT(needleBufferInfo_tag, depth, 264);
OFFSET_ASSERT(needleBufferInfo_tag, unk10c, 268);
OFFSET_ASSERT(needleBufferInfo_tag, arraySize, 284);
OFFSET_ASSERT(needleBufferInfo_tag, unk120, 288);
OFFSET_ASSERT(needleBufferInfo_tag, mipCount, 292);
OFFSET_ASSERT(needleBufferInfo_tag, sampleCount, 296);
OFFSET_ASSERT(needleBufferInfo_tag, unk12c, 300);
OFFSET_ASSERT(needleBufferInfo_tag, flags, 304);
OFFSET_ASSERT(needleBufferInfo_tag, unk134, 308);

struct needleBufferInitData_tag
{
    s64 pData;
    s64 pInitData;
    s32 pitch;
    u8 format;
    u8 unk15[3];
    s32 count;
    u8 unk1c[4];
    s64 initValue;
    s32 usage;
    u8 unk2c[4];
};
SIZE_ASSERT(needleBufferInitData_tag, 48);
OFFSET_ASSERT(needleBufferInitData_tag, pData, 0);
OFFSET_ASSERT(needleBufferInitData_tag, pInitData, 8);
OFFSET_ASSERT(needleBufferInitData_tag, pitch, 16);
OFFSET_ASSERT(needleBufferInitData_tag, format, 20);
OFFSET_ASSERT(needleBufferInitData_tag, unk15, 21);
OFFSET_ASSERT(needleBufferInitData_tag, count, 24);
OFFSET_ASSERT(needleBufferInitData_tag, unk1c, 28);
OFFSET_ASSERT(needleBufferInitData_tag, initValue, 32);
OFFSET_ASSERT(needleBufferInitData_tag, usage, 40);
OFFSET_ASSERT(needleBufferInitData_tag, unk2c, 44);

struct needleBufferViewArrayDesc_tag
{
    u8 unk0[48];
    s64 pParams;
};
SIZE_ASSERT(needleBufferViewArrayDesc_tag, 56);
OFFSET_ASSERT(needleBufferViewArrayDesc_tag, unk0, 0);
OFFSET_ASSERT(needleBufferViewArrayDesc_tag, pParams, 48);

struct needleBufferViewArrayInfo_tag
{
    u8 unk0[4];
    s32 count;
};
SIZE_ASSERT(needleBufferViewArrayInfo_tag, 8);
OFFSET_ASSERT(needleBufferViewArrayInfo_tag, unk0, 0);
OFFSET_ASSERT(needleBufferViewArrayInfo_tag, count, 4);

struct needleBufferViewArrayParams_tag
{
    u8 unk0[16];
    s64 pDevice;
};
SIZE_ASSERT(needleBufferViewArrayParams_tag, 24);
OFFSET_ASSERT(needleBufferViewArrayParams_tag, unk0, 0);
OFFSET_ASSERT(needleBufferViewArrayParams_tag, pDevice, 16);

struct needleBufferViewDesc_tag
{
    u8 unk0[48];
    s64 pParams;
};
SIZE_ASSERT(needleBufferViewDesc_tag, 56);
OFFSET_ASSERT(needleBufferViewDesc_tag, unk0, 0);
OFFSET_ASSERT(needleBufferViewDesc_tag, pParams, 48);

struct needleBufferViewInfo_tag
{
    u8 unk0[4];
    s32 count;
};
SIZE_ASSERT(needleBufferViewInfo_tag, 8);
OFFSET_ASSERT(needleBufferViewInfo_tag, unk0, 0);
OFFSET_ASSERT(needleBufferViewInfo_tag, count, 4);

struct needleBufferViewParams_tag
{
    u8 unk0[16];
    s64 pDevice;
};
SIZE_ASSERT(needleBufferViewParams_tag, 24);
OFFSET_ASSERT(needleBufferViewParams_tag, unk0, 0);
OFFSET_ASSERT(needleBufferViewParams_tag, pDevice, 16);

struct needleCommandContext_tag
{
    u8 unk0[16];
    s64 pOwner;
};
SIZE_ASSERT(needleCommandContext_tag, 24);
OFFSET_ASSERT(needleCommandContext_tag, unk0, 0);
OFFSET_ASSERT(needleCommandContext_tag, pOwner, 16);

struct needleComputeShaderSource_tag
{
    u8 unk0[8];
    s64 offset;
};
SIZE_ASSERT(needleComputeShaderSource_tag, 16);
OFFSET_ASSERT(needleComputeShaderSource_tag, unk0, 0);
OFFSET_ASSERT(needleComputeShaderSource_tag, offset, 8);

struct needleDepthStencilViewDesc_tag
{
    u8 unk0[48];
    s64 viewHandle;
};
SIZE_ASSERT(needleDepthStencilViewDesc_tag, 56);
OFFSET_ASSERT(needleDepthStencilViewDesc_tag, unk0, 0);
OFFSET_ASSERT(needleDepthStencilViewDesc_tag, viewHandle, 48);

struct needleDepthStencilView_tag
{
    u8 unk0[8];
    s64 pDepthResource;
    s64 pNativeView;
    u8 viewFlags;
    u8 unk19[2];
    u8 viewType;
    s32 width;
    s32 height;
    s32 arraySlices;
    s32 mipCount;
    s32 sampleCount;
    s64 textureHandle;
    s32 baseLayer;
    s32 layerCount;
    s64 pDevice;
};
SIZE_ASSERT(needleDepthStencilView_tag, 72);
OFFSET_ASSERT(needleDepthStencilView_tag, unk0, 0);
OFFSET_ASSERT(needleDepthStencilView_tag, pDepthResource, 8);
OFFSET_ASSERT(needleDepthStencilView_tag, pNativeView, 16);
OFFSET_ASSERT(needleDepthStencilView_tag, viewFlags, 24);
OFFSET_ASSERT(needleDepthStencilView_tag, unk19, 25);
OFFSET_ASSERT(needleDepthStencilView_tag, viewType, 27);
OFFSET_ASSERT(needleDepthStencilView_tag, width, 28);
OFFSET_ASSERT(needleDepthStencilView_tag, height, 32);
OFFSET_ASSERT(needleDepthStencilView_tag, arraySlices, 36);
OFFSET_ASSERT(needleDepthStencilView_tag, mipCount, 40);
OFFSET_ASSERT(needleDepthStencilView_tag, sampleCount, 44);
OFFSET_ASSERT(needleDepthStencilView_tag, textureHandle, 48);
OFFSET_ASSERT(needleDepthStencilView_tag, baseLayer, 56);
OFFSET_ASSERT(needleDepthStencilView_tag, layerCount, 60);
OFFSET_ASSERT(needleDepthStencilView_tag, pDevice, 64);

struct needleDeviceRef_tag
{
    u8 unk0[16];
    s64 pLoaderRef;
};
SIZE_ASSERT(needleDeviceRef_tag, 24);
OFFSET_ASSERT(needleDeviceRef_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceRef_tag, pLoaderRef, 16);

struct needleEntryFirst_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleEntryFirst_tag, 16);
OFFSET_ASSERT(needleEntryFirst_tag, key, 0);
OFFSET_ASSERT(needleEntryFirst_tag, value, 8);

struct needleEntryFourth_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleEntryFourth_tag, 16);
OFFSET_ASSERT(needleEntryFourth_tag, key, 0);
OFFSET_ASSERT(needleEntryFourth_tag, value, 8);

struct needleEntrySecond_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleEntrySecond_tag, 16);
OFFSET_ASSERT(needleEntrySecond_tag, key, 0);
OFFSET_ASSERT(needleEntrySecond_tag, value, 8);

struct needleEntryThird_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleEntryThird_tag, 16);
OFFSET_ASSERT(needleEntryThird_tag, key, 0);
OFFSET_ASSERT(needleEntryThird_tag, value, 8);

struct needleGpuBufferSlice_tag
{
    u8 pHeader[8];
    s64 offset;
    s64 pData;
    s64 size;
};
SIZE_ASSERT(needleGpuBufferSlice_tag, 32);
OFFSET_ASSERT(needleGpuBufferSlice_tag, pHeader, 0);
OFFSET_ASSERT(needleGpuBufferSlice_tag, offset, 8);
OFFSET_ASSERT(needleGpuBufferSlice_tag, pData, 16);
OFFSET_ASSERT(needleGpuBufferSlice_tag, size, 24);

struct needleHandleRefCountDeleting_tag
{
    u8 unk0[8];
    s64 pResource;
};
SIZE_ASSERT(needleHandleRefCountDeleting_tag, 16);
OFFSET_ASSERT(needleHandleRefCountDeleting_tag, unk0, 0);
OFFSET_ASSERT(needleHandleRefCountDeleting_tag, pResource, 8);

struct needleHandleRefDeleting_tag
{
    u8 unk0[8];
    s64 pResource;
};
SIZE_ASSERT(needleHandleRefDeleting_tag, 16);
OFFSET_ASSERT(needleHandleRefDeleting_tag, unk0, 0);
OFFSET_ASSERT(needleHandleRefDeleting_tag, pResource, 8);

struct needleItemFirst_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleItemFirst_tag, 16);
OFFSET_ASSERT(needleItemFirst_tag, key, 0);
OFFSET_ASSERT(needleItemFirst_tag, value, 8);

struct needleItemFourth_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleItemFourth_tag, 16);
OFFSET_ASSERT(needleItemFourth_tag, key, 0);
OFFSET_ASSERT(needleItemFourth_tag, value, 8);

struct needleItemSecond_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleItemSecond_tag, 16);
OFFSET_ASSERT(needleItemSecond_tag, key, 0);
OFFSET_ASSERT(needleItemSecond_tag, value, 8);

struct needleItemThird_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleItemThird_tag, 16);
OFFSET_ASSERT(needleItemThird_tag, key, 0);
OFFSET_ASSERT(needleItemThird_tag, value, 8);

struct needleNamedBase_tag
{
    u8 unk0[48];
    s64 pName;
    s64 pResource;
    s64 pOwnerResource;
};
SIZE_ASSERT(needleNamedBase_tag, 72);
OFFSET_ASSERT(needleNamedBase_tag, unk0, 0);
OFFSET_ASSERT(needleNamedBase_tag, pName, 48);
OFFSET_ASSERT(needleNamedBase_tag, pResource, 56);
OFFSET_ASSERT(needleNamedBase_tag, pOwnerResource, 64);

struct needleOffsetEntry_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(needleOffsetEntry_tag, 16);
OFFSET_ASSERT(needleOffsetEntry_tag, unk0, 0);
OFFSET_ASSERT(needleOffsetEntry_tag, value, 8);

struct needlePairBlock_tag
{
    u8 firstKey[8];
    s64 firstValue;
    s64 secondKey;
    s64 secondValue;
    s64 thirdKey;
    s64 thirdValue;
    s64 fourthKey;
    s64 fourthValue;
};
SIZE_ASSERT(needlePairBlock_tag, 64);
OFFSET_ASSERT(needlePairBlock_tag, firstKey, 0);
OFFSET_ASSERT(needlePairBlock_tag, firstValue, 8);
OFFSET_ASSERT(needlePairBlock_tag, secondKey, 16);
OFFSET_ASSERT(needlePairBlock_tag, secondValue, 24);
OFFSET_ASSERT(needlePairBlock_tag, thirdKey, 32);
OFFSET_ASSERT(needlePairBlock_tag, thirdValue, 40);
OFFSET_ASSERT(needlePairBlock_tag, fourthKey, 48);
OFFSET_ASSERT(needlePairBlock_tag, fourthValue, 56);

struct needlePairFirst_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needlePairFirst_tag, 16);
OFFSET_ASSERT(needlePairFirst_tag, key, 0);
OFFSET_ASSERT(needlePairFirst_tag, value, 8);

struct needlePairFourth_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needlePairFourth_tag, 16);
OFFSET_ASSERT(needlePairFourth_tag, key, 0);
OFFSET_ASSERT(needlePairFourth_tag, value, 8);

struct needlePairSecond_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needlePairSecond_tag, 16);
OFFSET_ASSERT(needlePairSecond_tag, key, 0);
OFFSET_ASSERT(needlePairSecond_tag, value, 8);

struct needlePairThird_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needlePairThird_tag, 16);
OFFSET_ASSERT(needlePairThird_tag, key, 0);
OFFSET_ASSERT(needlePairThird_tag, value, 8);

struct needleParser_tag
{
    u8 header[8];
    s64 pCursor;
};
SIZE_ASSERT(needleParser_tag, 16);
OFFSET_ASSERT(needleParser_tag, header, 0);
OFFSET_ASSERT(needleParser_tag, pCursor, 8);

struct needlePipelineCounts_tag
{
    u8 unk0[584];
    s16 cbvNum;
    s16 srvNum;
    s16 uavNum;
    s16 samplerNum;
    s16 vbNum;
    s16 ibNum;
    s16 rtvNum;
    s16 dsvNum;
    s16 cmdNum;
    u8 unk25a[6];
};
SIZE_ASSERT(needlePipelineCounts_tag, 608);
OFFSET_ASSERT(needlePipelineCounts_tag, unk0, 0);
OFFSET_ASSERT(needlePipelineCounts_tag, cbvNum, 584);
OFFSET_ASSERT(needlePipelineCounts_tag, srvNum, 586);
OFFSET_ASSERT(needlePipelineCounts_tag, uavNum, 588);
OFFSET_ASSERT(needlePipelineCounts_tag, samplerNum, 590);
OFFSET_ASSERT(needlePipelineCounts_tag, vbNum, 592);
OFFSET_ASSERT(needlePipelineCounts_tag, ibNum, 594);
OFFSET_ASSERT(needlePipelineCounts_tag, rtvNum, 596);
OFFSET_ASSERT(needlePipelineCounts_tag, dsvNum, 598);
OFFSET_ASSERT(needlePipelineCounts_tag, cmdNum, 600);
OFFSET_ASSERT(needlePipelineCounts_tag, unk25a, 602);

struct needlePipelineInput_tag
{
    s64 pArena;
    s64 pData;
    u8 unk10[8];
    s64 entryCount;
    s32 tableSlot;
    u8 unk24[4];
};
SIZE_ASSERT(needlePipelineInput_tag, 40);
OFFSET_ASSERT(needlePipelineInput_tag, pArena, 0);
OFFSET_ASSERT(needlePipelineInput_tag, pData, 8);
OFFSET_ASSERT(needlePipelineInput_tag, unk10, 16);
OFFSET_ASSERT(needlePipelineInput_tag, entryCount, 24);
OFFSET_ASSERT(needlePipelineInput_tag, tableSlot, 32);
OFFSET_ASSERT(needlePipelineInput_tag, unk24, 36);

struct needlePixelShaderSource_tag
{
    u8 unk0[8];
    s64 pos;
};
SIZE_ASSERT(needlePixelShaderSource_tag, 16);
OFFSET_ASSERT(needlePixelShaderSource_tag, unk0, 0);
OFFSET_ASSERT(needlePixelShaderSource_tag, pos, 8);

struct needleRecordFirst_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleRecordFirst_tag, 16);
OFFSET_ASSERT(needleRecordFirst_tag, key, 0);
OFFSET_ASSERT(needleRecordFirst_tag, value, 8);

struct needleRecordFourth_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleRecordFourth_tag, 16);
OFFSET_ASSERT(needleRecordFourth_tag, key, 0);
OFFSET_ASSERT(needleRecordFourth_tag, value, 8);

struct needleRecordSecond_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleRecordSecond_tag, 16);
OFFSET_ASSERT(needleRecordSecond_tag, key, 0);
OFFSET_ASSERT(needleRecordSecond_tag, value, 8);

struct needleRecordThird_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleRecordThird_tag, 16);
OFFSET_ASSERT(needleRecordThird_tag, key, 0);
OFFSET_ASSERT(needleRecordThird_tag, value, 8);

struct needleRenderTargetViewDesc_tag
{
    u8 unk0[48];
    s64 pTarget;
};
SIZE_ASSERT(needleRenderTargetViewDesc_tag, 56);
OFFSET_ASSERT(needleRenderTargetViewDesc_tag, unk0, 0);
OFFSET_ASSERT(needleRenderTargetViewDesc_tag, pTarget, 48);

struct needleRenderTargetView_tag
{
    u8 unk0[8];
    s64 pResource;
    s64 pNativeView;
    u8 mipLevel;
    u8 unk19[2];
    u8 viewType;
    s32 format;
    s32 width;
    s32 height;
    s32 depth;
    s32 arraySize;
    s32 baseMip;
    s32 mipCount;
    s32 baseLayer;
    s32 layerCount;
    s64 handle;
};
SIZE_ASSERT(needleRenderTargetView_tag, 72);
OFFSET_ASSERT(needleRenderTargetView_tag, unk0, 0);
OFFSET_ASSERT(needleRenderTargetView_tag, pResource, 8);
OFFSET_ASSERT(needleRenderTargetView_tag, pNativeView, 16);
OFFSET_ASSERT(needleRenderTargetView_tag, mipLevel, 24);
OFFSET_ASSERT(needleRenderTargetView_tag, unk19, 25);
OFFSET_ASSERT(needleRenderTargetView_tag, viewType, 27);
OFFSET_ASSERT(needleRenderTargetView_tag, format, 28);
OFFSET_ASSERT(needleRenderTargetView_tag, width, 32);
OFFSET_ASSERT(needleRenderTargetView_tag, height, 36);
OFFSET_ASSERT(needleRenderTargetView_tag, depth, 40);
OFFSET_ASSERT(needleRenderTargetView_tag, arraySize, 44);
OFFSET_ASSERT(needleRenderTargetView_tag, baseMip, 48);
OFFSET_ASSERT(needleRenderTargetView_tag, mipCount, 52);
OFFSET_ASSERT(needleRenderTargetView_tag, baseLayer, 56);
OFFSET_ASSERT(needleRenderTargetView_tag, layerCount, 60);
OFFSET_ASSERT(needleRenderTargetView_tag, handle, 64);

struct needleResourceRangeTable_tag
{
    u8 unk0[2];
    s16 firstSlot;
    u8 unk4[14];
    s16 slotCount;
    u8 unk14[4];
};
SIZE_ASSERT(needleResourceRangeTable_tag, 24);
OFFSET_ASSERT(needleResourceRangeTable_tag, unk0, 0);
OFFSET_ASSERT(needleResourceRangeTable_tag, firstSlot, 2);
OFFSET_ASSERT(needleResourceRangeTable_tag, unk4, 4);
OFFSET_ASSERT(needleResourceRangeTable_tag, slotCount, 18);
OFFSET_ASSERT(needleResourceRangeTable_tag, unk14, 20);

struct needleResourceRefDelete_tag
{
    u8 unk0[8];
    s64 pResource;
};
SIZE_ASSERT(needleResourceRefDelete_tag, 16);
OFFSET_ASSERT(needleResourceRefDelete_tag, unk0, 0);
OFFSET_ASSERT(needleResourceRefDelete_tag, pResource, 8);

struct needleShaderArena_tag
{
    u8 unk0[16];
    s64 used;
    u8 unk18[8];
    s64 pBase;
};
SIZE_ASSERT(needleShaderArena_tag, 40);
OFFSET_ASSERT(needleShaderArena_tag, unk0, 0);
OFFSET_ASSERT(needleShaderArena_tag, used, 16);
OFFSET_ASSERT(needleShaderArena_tag, unk18, 24);
OFFSET_ASSERT(needleShaderArena_tag, pBase, 32);

struct needleShaderBase_tag
{
    u8 unk0[280];
    s64 pChildren;
    u8 unk120[28];
    s16 flags;
    u8 unk13e[2];
};
SIZE_ASSERT(needleShaderBase_tag, 320);
OFFSET_ASSERT(needleShaderBase_tag, unk0, 0);
OFFSET_ASSERT(needleShaderBase_tag, pChildren, 280);
OFFSET_ASSERT(needleShaderBase_tag, unk120, 288);
OFFSET_ASSERT(needleShaderBase_tag, flags, 316);
OFFSET_ASSERT(needleShaderBase_tag, unk13e, 318);

struct needleShaderSourceInfo_tag
{
    s32 flags;
    u8 unk4[12];
    s16 numEntries;
    u8 unk12[6];
    s64 pTable;
    s32 shift;
    s16 numSlots;
    u8 unk26[2];
    s64 pNames;
    s64 pSources;
    s64 pInputs;
    s64 pOutputs;
    s64 pIndex;
    s64 pRemap;
    s64 pOrder;
    s64 pBinding;
    s64 pSlot;
    s64 pSlotMap;
    u8 unk78[16];
    s16 numBlocks;
    s16 numRefs;
    s16 numUniforms;
    u8 unk8e[2];
};
SIZE_ASSERT(needleShaderSourceInfo_tag, 144);
OFFSET_ASSERT(needleShaderSourceInfo_tag, flags, 0);
OFFSET_ASSERT(needleShaderSourceInfo_tag, unk4, 4);
OFFSET_ASSERT(needleShaderSourceInfo_tag, numEntries, 16);
OFFSET_ASSERT(needleShaderSourceInfo_tag, unk12, 18);
OFFSET_ASSERT(needleShaderSourceInfo_tag, pTable, 24);
OFFSET_ASSERT(needleShaderSourceInfo_tag, shift, 32);
OFFSET_ASSERT(needleShaderSourceInfo_tag, numSlots, 36);
OFFSET_ASSERT(needleShaderSourceInfo_tag, unk26, 38);
OFFSET_ASSERT(needleShaderSourceInfo_tag, pNames, 40);
OFFSET_ASSERT(needleShaderSourceInfo_tag, pSources, 48);
OFFSET_ASSERT(needleShaderSourceInfo_tag, pInputs, 56);
OFFSET_ASSERT(needleShaderSourceInfo_tag, pOutputs, 64);
OFFSET_ASSERT(needleShaderSourceInfo_tag, pIndex, 72);
OFFSET_ASSERT(needleShaderSourceInfo_tag, pRemap, 80);
OFFSET_ASSERT(needleShaderSourceInfo_tag, pOrder, 88);
OFFSET_ASSERT(needleShaderSourceInfo_tag, pBinding, 96);
OFFSET_ASSERT(needleShaderSourceInfo_tag, pSlot, 104);
OFFSET_ASSERT(needleShaderSourceInfo_tag, pSlotMap, 112);
OFFSET_ASSERT(needleShaderSourceInfo_tag, unk78, 120);
OFFSET_ASSERT(needleShaderSourceInfo_tag, numBlocks, 136);
OFFSET_ASSERT(needleShaderSourceInfo_tag, numRefs, 138);
OFFSET_ASSERT(needleShaderSourceInfo_tag, numUniforms, 140);
OFFSET_ASSERT(needleShaderSourceInfo_tag, unk8e, 142);

struct needleShaderSourceRef_tag
{
    u8 unk0[16];
    s64 pSourceInfo;
};
SIZE_ASSERT(needleShaderSourceRef_tag, 24);
OFFSET_ASSERT(needleShaderSourceRef_tag, unk0, 0);
OFFSET_ASSERT(needleShaderSourceRef_tag, pSourceInfo, 16);

struct needleShaderSource_tag
{
    u8 unk0[16];
    s64 pSourceInfo;
};
SIZE_ASSERT(needleShaderSource_tag, 24);
OFFSET_ASSERT(needleShaderSource_tag, unk0, 0);
OFFSET_ASSERT(needleShaderSource_tag, pSourceInfo, 16);

struct needleShaderTables_tag
{
    u8 unk0[256];
    s64 pParams;
    s64 pInputs;
    s64 pBinding;
    s64 pOutputs;
    s64 pGpuAddr;
    s16 shift;
    s16 numSlots;
    u8 unk12c[4];
    s64 pSlotMap;
    s32 flags;
    s16 numBlocks;
    s16 numRefs;
    s16 numUniforms;
    u8 unk142[6];
};
SIZE_ASSERT(needleShaderTables_tag, 328);
OFFSET_ASSERT(needleShaderTables_tag, unk0, 0);
OFFSET_ASSERT(needleShaderTables_tag, pParams, 256);
OFFSET_ASSERT(needleShaderTables_tag, pInputs, 264);
OFFSET_ASSERT(needleShaderTables_tag, pBinding, 272);
OFFSET_ASSERT(needleShaderTables_tag, pOutputs, 280);
OFFSET_ASSERT(needleShaderTables_tag, pGpuAddr, 288);
OFFSET_ASSERT(needleShaderTables_tag, shift, 296);
OFFSET_ASSERT(needleShaderTables_tag, numSlots, 298);
OFFSET_ASSERT(needleShaderTables_tag, unk12c, 300);
OFFSET_ASSERT(needleShaderTables_tag, pSlotMap, 304);
OFFSET_ASSERT(needleShaderTables_tag, flags, 312);
OFFSET_ASSERT(needleShaderTables_tag, numBlocks, 316);
OFFSET_ASSERT(needleShaderTables_tag, numRefs, 318);
OFFSET_ASSERT(needleShaderTables_tag, numUniforms, 320);
OFFSET_ASSERT(needleShaderTables_tag, unk142, 322);

struct needleSlotFirst_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleSlotFirst_tag, 16);
OFFSET_ASSERT(needleSlotFirst_tag, key, 0);
OFFSET_ASSERT(needleSlotFirst_tag, value, 8);

struct needleSlotFourth_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleSlotFourth_tag, 16);
OFFSET_ASSERT(needleSlotFourth_tag, key, 0);
OFFSET_ASSERT(needleSlotFourth_tag, value, 8);

struct needleSlotSecond_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleSlotSecond_tag, 16);
OFFSET_ASSERT(needleSlotSecond_tag, key, 0);
OFFSET_ASSERT(needleSlotSecond_tag, value, 8);

struct needleSlotThird_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleSlotThird_tag, 16);
OFFSET_ASSERT(needleSlotThird_tag, key, 0);
OFFSET_ASSERT(needleSlotThird_tag, value, 8);

struct needleSort3Fourth_tag
{
    u64 key;
    u64 value;
};
SIZE_ASSERT(needleSort3Fourth_tag, 16);
OFFSET_ASSERT(needleSort3Fourth_tag, key, 0);
OFFSET_ASSERT(needleSort3Fourth_tag, value, 8);

struct needleSort3Second_tag
{
    u64 key;
    u64 value;
};
SIZE_ASSERT(needleSort3Second_tag, 16);
OFFSET_ASSERT(needleSort3Second_tag, key, 0);
OFFSET_ASSERT(needleSort3Second_tag, value, 8);

struct needleSort3Third_tag
{
    u64 key;
    u64 value;
};
SIZE_ASSERT(needleSort3Third_tag, 16);
OFFSET_ASSERT(needleSort3Third_tag, key, 0);
OFFSET_ASSERT(needleSort3Third_tag, value, 8);

struct needleSort4Fourth_tag
{
    u64 key;
    u64 value;
};
SIZE_ASSERT(needleSort4Fourth_tag, 16);
OFFSET_ASSERT(needleSort4Fourth_tag, key, 0);
OFFSET_ASSERT(needleSort4Fourth_tag, value, 8);

struct needleSort4Second_tag
{
    u64 key;
    u64 value;
};
SIZE_ASSERT(needleSort4Second_tag, 16);
OFFSET_ASSERT(needleSort4Second_tag, key, 0);
OFFSET_ASSERT(needleSort4Second_tag, value, 8);

struct needleSort4Third_tag
{
    u64 key;
    u64 value;
};
SIZE_ASSERT(needleSort4Third_tag, 16);
OFFSET_ASSERT(needleSort4Third_tag, key, 0);
OFFSET_ASSERT(needleSort4Third_tag, value, 8);

struct needleSortElement1_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(needleSortElement1_tag, 16);
OFFSET_ASSERT(needleSortElement1_tag, unk0, 0);
OFFSET_ASSERT(needleSortElement1_tag, value, 8);

struct needleSortElement2_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(needleSortElement2_tag, 16);
OFFSET_ASSERT(needleSortElement2_tag, unk0, 0);
OFFSET_ASSERT(needleSortElement2_tag, value, 8);

struct needleSortElement3_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(needleSortElement3_tag, 16);
OFFSET_ASSERT(needleSortElement3_tag, unk0, 0);
OFFSET_ASSERT(needleSortElement3_tag, value, 8);

struct needleSortElementAlt1_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(needleSortElementAlt1_tag, 16);
OFFSET_ASSERT(needleSortElementAlt1_tag, unk0, 0);
OFFSET_ASSERT(needleSortElementAlt1_tag, value, 8);

struct needleSortElementAlt2_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(needleSortElementAlt2_tag, 16);
OFFSET_ASSERT(needleSortElementAlt2_tag, unk0, 0);
OFFSET_ASSERT(needleSortElementAlt2_tag, value, 8);

struct needleSortElementAlt3_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(needleSortElementAlt3_tag, 16);
OFFSET_ASSERT(needleSortElementAlt3_tag, unk0, 0);
OFFSET_ASSERT(needleSortElementAlt3_tag, value, 8);

struct needleSortElementAlt_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(needleSortElementAlt_tag, 16);
OFFSET_ASSERT(needleSortElementAlt_tag, unk0, 0);
OFFSET_ASSERT(needleSortElementAlt_tag, value, 8);

struct needleSortElement_tag
{
    u64 key;
    u64 value;
};
SIZE_ASSERT(needleSortElement_tag, 16);
OFFSET_ASSERT(needleSortElement_tag, key, 0);
OFFSET_ASSERT(needleSortElement_tag, value, 8);

struct needleSortEntryFirst_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleSortEntryFirst_tag, 16);
OFFSET_ASSERT(needleSortEntryFirst_tag, key, 0);
OFFSET_ASSERT(needleSortEntryFirst_tag, value, 8);

struct needleSortEntryFourth_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleSortEntryFourth_tag, 16);
OFFSET_ASSERT(needleSortEntryFourth_tag, key, 0);
OFFSET_ASSERT(needleSortEntryFourth_tag, value, 8);

struct needleSortEntrySecond_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleSortEntrySecond_tag, 16);
OFFSET_ASSERT(needleSortEntrySecond_tag, key, 0);
OFFSET_ASSERT(needleSortEntrySecond_tag, value, 8);

struct needleSortEntryThird_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleSortEntryThird_tag, 16);
OFFSET_ASSERT(needleSortEntryThird_tag, key, 0);
OFFSET_ASSERT(needleSortEntryThird_tag, value, 8);

struct needleSortPairFirst_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(needleSortPairFirst_tag, 16);
OFFSET_ASSERT(needleSortPairFirst_tag, unk0, 0);
OFFSET_ASSERT(needleSortPairFirst_tag, value, 8);

struct needleSortPairFourth_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleSortPairFourth_tag, 16);
OFFSET_ASSERT(needleSortPairFourth_tag, key, 0);
OFFSET_ASSERT(needleSortPairFourth_tag, value, 8);

struct needleSortPairSecond_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(needleSortPairSecond_tag, 16);
OFFSET_ASSERT(needleSortPairSecond_tag, unk0, 0);
OFFSET_ASSERT(needleSortPairSecond_tag, value, 8);

struct needleSortPairThird_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(needleSortPairThird_tag, 16);
OFFSET_ASSERT(needleSortPairThird_tag, unk0, 0);
OFFSET_ASSERT(needleSortPairThird_tag, value, 8);

struct needleSortPair_tag
{
    u64 key;
    u64 value;
};
SIZE_ASSERT(needleSortPair_tag, 16);
OFFSET_ASSERT(needleSortPair_tag, key, 0);
OFFSET_ASSERT(needleSortPair_tag, value, 8);

struct needleSortRecord16_tag
{
    u8 unk0[8];
    s64 key;
};
SIZE_ASSERT(needleSortRecord16_tag, 16);
OFFSET_ASSERT(needleSortRecord16_tag, unk0, 0);
OFFSET_ASSERT(needleSortRecord16_tag, key, 8);

struct needleSortRecord16x4_tag
{
    u8 unk0[8];
    s64 keyA;
    u8 unk10[8];
    s64 keyB;
    u8 unk20[8];
    s64 keyC;
    u8 unk30[8];
    s64 keyD;
};
SIZE_ASSERT(needleSortRecord16x4_tag, 64);
OFFSET_ASSERT(needleSortRecord16x4_tag, unk0, 0);
OFFSET_ASSERT(needleSortRecord16x4_tag, keyA, 8);
OFFSET_ASSERT(needleSortRecord16x4_tag, unk10, 16);
OFFSET_ASSERT(needleSortRecord16x4_tag, keyB, 24);
OFFSET_ASSERT(needleSortRecord16x4_tag, unk20, 32);
OFFSET_ASSERT(needleSortRecord16x4_tag, keyC, 40);
OFFSET_ASSERT(needleSortRecord16x4_tag, unk30, 48);
OFFSET_ASSERT(needleSortRecord16x4_tag, keyD, 56);

struct needleSortRecord32x4_tag
{
    u8 unk0[8];
    s64 keyA;
    s64 keyB;
    s64 keyC;
    u8 unk20[8];
    s64 valA;
    s64 valB;
    s64 valC;
    u8 unk40[8];
    s64 keyD;
    s64 keyE;
    s64 keyF;
    u8 unk60[8];
    s64 valD;
    s64 valE;
    s64 valF;
};
SIZE_ASSERT(needleSortRecord32x4_tag, 128);
OFFSET_ASSERT(needleSortRecord32x4_tag, unk0, 0);
OFFSET_ASSERT(needleSortRecord32x4_tag, keyA, 8);
OFFSET_ASSERT(needleSortRecord32x4_tag, keyB, 16);
OFFSET_ASSERT(needleSortRecord32x4_tag, keyC, 24);
OFFSET_ASSERT(needleSortRecord32x4_tag, unk20, 32);
OFFSET_ASSERT(needleSortRecord32x4_tag, valA, 40);
OFFSET_ASSERT(needleSortRecord32x4_tag, valB, 48);
OFFSET_ASSERT(needleSortRecord32x4_tag, valC, 56);
OFFSET_ASSERT(needleSortRecord32x4_tag, unk40, 64);
OFFSET_ASSERT(needleSortRecord32x4_tag, keyD, 72);
OFFSET_ASSERT(needleSortRecord32x4_tag, keyE, 80);
OFFSET_ASSERT(needleSortRecord32x4_tag, keyF, 88);
OFFSET_ASSERT(needleSortRecord32x4_tag, unk60, 96);
OFFSET_ASSERT(needleSortRecord32x4_tag, valD, 104);
OFFSET_ASSERT(needleSortRecord32x4_tag, valE, 112);
OFFSET_ASSERT(needleSortRecord32x4_tag, valF, 120);

struct needleSortRecord80_tag
{
    u8 unk0[8];
    s64 valA;
    s64 valB;
    s64 valC;
    s64 valD;
    s64 valE;
    s64 valF;
    s64 valG;
    s64 valH;
    s64 valI;
};
SIZE_ASSERT(needleSortRecord80_tag, 80);
OFFSET_ASSERT(needleSortRecord80_tag, unk0, 0);
OFFSET_ASSERT(needleSortRecord80_tag, valA, 8);
OFFSET_ASSERT(needleSortRecord80_tag, valB, 16);
OFFSET_ASSERT(needleSortRecord80_tag, valC, 24);
OFFSET_ASSERT(needleSortRecord80_tag, valD, 32);
OFFSET_ASSERT(needleSortRecord80_tag, valE, 40);
OFFSET_ASSERT(needleSortRecord80_tag, valF, 48);
OFFSET_ASSERT(needleSortRecord80_tag, valG, 56);
OFFSET_ASSERT(needleSortRecord80_tag, valH, 64);
OFFSET_ASSERT(needleSortRecord80_tag, valI, 72);

struct needleSortRecord80x4_tag
{
    u8 unk0[8];
    s64 sortFieldA;
    s64 sortFieldB;
    s64 sortFieldC;
    s64 sortFieldD;
    s64 sortFieldE;
    s64 sortFieldF;
    s64 sortFieldG;
    s64 sortFieldH;
    s64 sortFieldI;
    u8 unk50[8];
    s64 sortFieldJ;
    s64 sortFieldK;
    s64 sortFieldL;
    s64 sortFieldM;
    s64 sortFieldN;
    s64 sortFieldO;
    s64 sortFieldP;
    s64 sortFieldQ;
    s64 sortFieldR;
    u8 unka0[8];
    s64 sortFieldS;
    s64 sortFieldT;
    s64 sortFieldU;
    s64 sortFieldV;
    s64 sortFieldW;
    s64 sortFieldX;
    s64 sortFieldY;
    s64 sortFieldZ;
    s64 sortFieldAA;
    u8 unkf0[8];
    s64 sortFieldAB;
    s64 sortFieldAC;
    s64 sortFieldAD;
    s64 sortFieldAE;
    s64 sortFieldAF;
    s64 sortFieldAG;
    s64 sortFieldAH;
    s64 sortFieldAI;
    s64 sortFieldAJ;
};
SIZE_ASSERT(needleSortRecord80x4_tag, 320);
OFFSET_ASSERT(needleSortRecord80x4_tag, unk0, 0);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldA, 8);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldB, 16);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldC, 24);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldD, 32);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldE, 40);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldF, 48);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldG, 56);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldH, 64);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldI, 72);
OFFSET_ASSERT(needleSortRecord80x4_tag, unk50, 80);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldJ, 88);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldK, 96);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldL, 104);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldM, 112);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldN, 120);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldO, 128);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldP, 136);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldQ, 144);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldR, 152);
OFFSET_ASSERT(needleSortRecord80x4_tag, unka0, 160);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldS, 168);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldT, 176);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldU, 184);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldV, 192);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldW, 200);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldX, 208);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldY, 216);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldZ, 224);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldAA, 232);
OFFSET_ASSERT(needleSortRecord80x4_tag, unkf0, 240);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldAB, 248);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldAC, 256);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldAD, 264);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldAE, 272);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldAF, 280);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldAG, 288);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldAH, 296);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldAI, 304);
OFFSET_ASSERT(needleSortRecord80x4_tag, sortFieldAJ, 312);

struct needleSortRecordFirst_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleSortRecordFirst_tag, 16);
OFFSET_ASSERT(needleSortRecordFirst_tag, key, 0);
OFFSET_ASSERT(needleSortRecordFirst_tag, value, 8);

struct needleSortRecordFourth_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleSortRecordFourth_tag, 16);
OFFSET_ASSERT(needleSortRecordFourth_tag, key, 0);
OFFSET_ASSERT(needleSortRecordFourth_tag, value, 8);

struct needleSortRecordSecond_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleSortRecordSecond_tag, 16);
OFFSET_ASSERT(needleSortRecordSecond_tag, key, 0);
OFFSET_ASSERT(needleSortRecordSecond_tag, value, 8);

struct needleSortRecordThird_tag
{
    u8 key[8];
    s64 value;
};
SIZE_ASSERT(needleSortRecordThird_tag, 16);
OFFSET_ASSERT(needleSortRecordThird_tag, key, 0);
OFFSET_ASSERT(needleSortRecordThird_tag, value, 8);

struct needleTexture2DFactory_tag
{
    u8 unk0[16];
    s64 pLoader;
};
SIZE_ASSERT(needleTexture2DFactory_tag, 24);
OFFSET_ASSERT(needleTexture2DFactory_tag, unk0, 0);
OFFSET_ASSERT(needleTexture2DFactory_tag, pLoader, 16);

struct needleTexture2DParams_tag
{
    s32 width;
    u8 mipNum;
    u8 unk5[3];
    s32 layerNum;
    u8 unkc[8];
    s32 height;
    s32 depth;
    u8 flags;
    u8 unk1d[4];
    u8 extraFlags;
    u8 unk22[2];
    s32 usage;
};
SIZE_ASSERT(needleTexture2DParams_tag, 40);
OFFSET_ASSERT(needleTexture2DParams_tag, width, 0);
OFFSET_ASSERT(needleTexture2DParams_tag, mipNum, 4);
OFFSET_ASSERT(needleTexture2DParams_tag, unk5, 5);
OFFSET_ASSERT(needleTexture2DParams_tag, layerNum, 8);
OFFSET_ASSERT(needleTexture2DParams_tag, unkc, 12);
OFFSET_ASSERT(needleTexture2DParams_tag, height, 20);
OFFSET_ASSERT(needleTexture2DParams_tag, depth, 24);
OFFSET_ASSERT(needleTexture2DParams_tag, flags, 28);
OFFSET_ASSERT(needleTexture2DParams_tag, unk1d, 29);
OFFSET_ASSERT(needleTexture2DParams_tag, extraFlags, 33);
OFFSET_ASSERT(needleTexture2DParams_tag, unk22, 34);
OFFSET_ASSERT(needleTexture2DParams_tag, usage, 36);

struct needleTexture3DFactory_tag
{
    u8 unk0[16];
    s64 pLoader;
};
SIZE_ASSERT(needleTexture3DFactory_tag, 24);
OFFSET_ASSERT(needleTexture3DFactory_tag, unk0, 0);
OFFSET_ASSERT(needleTexture3DFactory_tag, pLoader, 16);

struct needleTexture3DParams_tag
{
    u8 unk0[8];
    s32 depth;
    u8 unkc[4];
    u8 mipNum;
    u8 unk11[3];
    s32 width;
    s32 height;
    s32 flags;
    u8 unk20[4];
    s32 usage;
    u8 unk28[92];
    u8 unk84;
    u8 unk85[3];
};
SIZE_ASSERT(needleTexture3DParams_tag, 136);
OFFSET_ASSERT(needleTexture3DParams_tag, unk0, 0);
OFFSET_ASSERT(needleTexture3DParams_tag, depth, 8);
OFFSET_ASSERT(needleTexture3DParams_tag, unkc, 12);
OFFSET_ASSERT(needleTexture3DParams_tag, mipNum, 16);
OFFSET_ASSERT(needleTexture3DParams_tag, unk11, 17);
OFFSET_ASSERT(needleTexture3DParams_tag, width, 20);
OFFSET_ASSERT(needleTexture3DParams_tag, height, 24);
OFFSET_ASSERT(needleTexture3DParams_tag, flags, 28);
OFFSET_ASSERT(needleTexture3DParams_tag, unk20, 32);
OFFSET_ASSERT(needleTexture3DParams_tag, usage, 36);
OFFSET_ASSERT(needleTexture3DParams_tag, unk28, 40);
OFFSET_ASSERT(needleTexture3DParams_tag, unk84, 132);
OFFSET_ASSERT(needleTexture3DParams_tag, unk85, 133);

struct needleTextureInfo_tag
{
    u8 unk0[16];
    s32 kind;
    u8 unk14[20];
    s32 format;
    u8 unk2c[220];
    s32 flags;
    u8 unk10c[16];
    s32 levelNum;
};
SIZE_ASSERT(needleTextureInfo_tag, 288);
OFFSET_ASSERT(needleTextureInfo_tag, unk0, 0);
OFFSET_ASSERT(needleTextureInfo_tag, kind, 16);
OFFSET_ASSERT(needleTextureInfo_tag, unk14, 20);
OFFSET_ASSERT(needleTextureInfo_tag, format, 40);
OFFSET_ASSERT(needleTextureInfo_tag, unk2c, 44);
OFFSET_ASSERT(needleTextureInfo_tag, flags, 264);
OFFSET_ASSERT(needleTextureInfo_tag, unk10c, 268);
OFFSET_ASSERT(needleTextureInfo_tag, levelNum, 284);

struct needleTextureLoadInfo_tag
{
    s32 width;
    u8 format;
    u8 unk5[3];
    s32 height;
    s32 depth;
    s32 layerNum;
    s32 rowPitch;
    s32 slicePitch;
    s32 mode;
    s32 flags;
    s32 isCube;
    s32 kind;
    s32 dataSize;
    u8 unk30[72];
    s64 pData;
};
SIZE_ASSERT(needleTextureLoadInfo_tag, 128);
OFFSET_ASSERT(needleTextureLoadInfo_tag, width, 0);
OFFSET_ASSERT(needleTextureLoadInfo_tag, format, 4);
OFFSET_ASSERT(needleTextureLoadInfo_tag, unk5, 5);
OFFSET_ASSERT(needleTextureLoadInfo_tag, height, 8);
OFFSET_ASSERT(needleTextureLoadInfo_tag, depth, 12);
OFFSET_ASSERT(needleTextureLoadInfo_tag, layerNum, 16);
OFFSET_ASSERT(needleTextureLoadInfo_tag, rowPitch, 20);
OFFSET_ASSERT(needleTextureLoadInfo_tag, slicePitch, 24);
OFFSET_ASSERT(needleTextureLoadInfo_tag, mode, 28);
OFFSET_ASSERT(needleTextureLoadInfo_tag, flags, 32);
OFFSET_ASSERT(needleTextureLoadInfo_tag, isCube, 36);
OFFSET_ASSERT(needleTextureLoadInfo_tag, kind, 40);
OFFSET_ASSERT(needleTextureLoadInfo_tag, dataSize, 44);
OFFSET_ASSERT(needleTextureLoadInfo_tag, unk30, 48);
OFFSET_ASSERT(needleTextureLoadInfo_tag, pData, 120);

struct needleTextureParams_tag
{
    s32 kind;
    u8 format;
    u8 unk5[3];
    s32 layerNum;
    u8 unkc[8];
    s32 width;
    s32 height;
    u8 flags;
    u8 unk1d[4];
    u8 extraFlags;
    u8 unk22[2];
    s32 usage;
    u8 unk28[56];
    s64 pSrc;
    u8 unk68[16];
    s64 pOwner;
};
SIZE_ASSERT(needleTextureParams_tag, 128);
OFFSET_ASSERT(needleTextureParams_tag, kind, 0);
OFFSET_ASSERT(needleTextureParams_tag, format, 4);
OFFSET_ASSERT(needleTextureParams_tag, unk5, 5);
OFFSET_ASSERT(needleTextureParams_tag, layerNum, 8);
OFFSET_ASSERT(needleTextureParams_tag, unkc, 12);
OFFSET_ASSERT(needleTextureParams_tag, width, 20);
OFFSET_ASSERT(needleTextureParams_tag, height, 24);
OFFSET_ASSERT(needleTextureParams_tag, flags, 28);
OFFSET_ASSERT(needleTextureParams_tag, unk1d, 29);
OFFSET_ASSERT(needleTextureParams_tag, extraFlags, 33);
OFFSET_ASSERT(needleTextureParams_tag, unk22, 34);
OFFSET_ASSERT(needleTextureParams_tag, usage, 36);
OFFSET_ASSERT(needleTextureParams_tag, unk28, 40);
OFFSET_ASSERT(needleTextureParams_tag, pSrc, 96);
OFFSET_ASSERT(needleTextureParams_tag, unk68, 104);
OFFSET_ASSERT(needleTextureParams_tag, pOwner, 120);

struct needleTextureViewArrayDesc_tag
{
    u8 unk0[48];
    s64 pParams;
};
SIZE_ASSERT(needleTextureViewArrayDesc_tag, 56);
OFFSET_ASSERT(needleTextureViewArrayDesc_tag, unk0, 0);
OFFSET_ASSERT(needleTextureViewArrayDesc_tag, pParams, 48);

struct needleTextureViewArrayParams_tag
{
    u8 unk0[16];
    s64 pLoader;
};
SIZE_ASSERT(needleTextureViewArrayParams_tag, 24);
OFFSET_ASSERT(needleTextureViewArrayParams_tag, unk0, 0);
OFFSET_ASSERT(needleTextureViewArrayParams_tag, pLoader, 16);

struct needleTextureViewDesc_tag
{
    u8 unk0[48];
    s64 pDevice;
};
SIZE_ASSERT(needleTextureViewDesc_tag, 56);
OFFSET_ASSERT(needleTextureViewDesc_tag, unk0, 0);
OFFSET_ASSERT(needleTextureViewDesc_tag, pDevice, 48);

struct needleTextureView_tag
{
    u8 unk0[8];
    s64 pResource;
    u8 unk10[8];
    s64 pDescriptor;
    s64 pView;
    s64 pSampler;
    s64 pMipView;
    s64 pLayerView;
    s64 pOwnerView;
};
SIZE_ASSERT(needleTextureView_tag, 72);
OFFSET_ASSERT(needleTextureView_tag, unk0, 0);
OFFSET_ASSERT(needleTextureView_tag, pResource, 8);
OFFSET_ASSERT(needleTextureView_tag, unk10, 16);
OFFSET_ASSERT(needleTextureView_tag, pDescriptor, 24);
OFFSET_ASSERT(needleTextureView_tag, pView, 32);
OFFSET_ASSERT(needleTextureView_tag, pSampler, 40);
OFFSET_ASSERT(needleTextureView_tag, pMipView, 48);
OFFSET_ASSERT(needleTextureView_tag, pLayerView, 56);
OFFSET_ASSERT(needleTextureView_tag, pOwnerView, 64);

struct needleVertexLayout_tag
{
    s64 pVertex;
    s64 pNormal;
    s64 pTangent;
    s64 pBinormal;
    s64 pColor;
    s64 pUv;
    s64 pUvSecond;
    s64 pSkinIndex;
    s64 pSkinWeight;
    s64 pUserData;
    u8 unk50[8];
    s64 pVertexRaw;
    s64 pNormalRaw;
    s64 pTangentRaw;
    s64 pBinormalRaw;
    s64 pColorRaw;
    s64 pUvRaw;
    s64 pUvSecondRaw;
    s64 pSkinIndexRaw;
    s64 pSkinWeightRaw;
    s64 pUserDataRaw;
    u8 unka8[8];
    s16 strideVertex;
    s16 strideNormal;
    s16 strideTangent;
    s16 strideBinormal;
    s16 strideColor;
    s16 strideUv;
    s16 strideUvSecond;
    s16 strideSkinIndex;
    s16 strideSkinWeight;
    s16 strideUserData;
    u8 unkc4[4];
};
SIZE_ASSERT(needleVertexLayout_tag, 200);
OFFSET_ASSERT(needleVertexLayout_tag, pVertex, 0);
OFFSET_ASSERT(needleVertexLayout_tag, pNormal, 8);
OFFSET_ASSERT(needleVertexLayout_tag, pTangent, 16);
OFFSET_ASSERT(needleVertexLayout_tag, pBinormal, 24);
OFFSET_ASSERT(needleVertexLayout_tag, pColor, 32);
OFFSET_ASSERT(needleVertexLayout_tag, pUv, 40);
OFFSET_ASSERT(needleVertexLayout_tag, pUvSecond, 48);
OFFSET_ASSERT(needleVertexLayout_tag, pSkinIndex, 56);
OFFSET_ASSERT(needleVertexLayout_tag, pSkinWeight, 64);
OFFSET_ASSERT(needleVertexLayout_tag, pUserData, 72);
OFFSET_ASSERT(needleVertexLayout_tag, unk50, 80);
OFFSET_ASSERT(needleVertexLayout_tag, pVertexRaw, 88);
OFFSET_ASSERT(needleVertexLayout_tag, pNormalRaw, 96);
OFFSET_ASSERT(needleVertexLayout_tag, pTangentRaw, 104);
OFFSET_ASSERT(needleVertexLayout_tag, pBinormalRaw, 112);
OFFSET_ASSERT(needleVertexLayout_tag, pColorRaw, 120);
OFFSET_ASSERT(needleVertexLayout_tag, pUvRaw, 128);
OFFSET_ASSERT(needleVertexLayout_tag, pUvSecondRaw, 136);
OFFSET_ASSERT(needleVertexLayout_tag, pSkinIndexRaw, 144);
OFFSET_ASSERT(needleVertexLayout_tag, pSkinWeightRaw, 152);
OFFSET_ASSERT(needleVertexLayout_tag, pUserDataRaw, 160);
OFFSET_ASSERT(needleVertexLayout_tag, unka8, 168);
OFFSET_ASSERT(needleVertexLayout_tag, strideVertex, 176);
OFFSET_ASSERT(needleVertexLayout_tag, strideNormal, 178);
OFFSET_ASSERT(needleVertexLayout_tag, strideTangent, 180);
OFFSET_ASSERT(needleVertexLayout_tag, strideBinormal, 182);
OFFSET_ASSERT(needleVertexLayout_tag, strideColor, 184);
OFFSET_ASSERT(needleVertexLayout_tag, strideUv, 186);
OFFSET_ASSERT(needleVertexLayout_tag, strideUvSecond, 188);
OFFSET_ASSERT(needleVertexLayout_tag, strideSkinIndex, 190);
OFFSET_ASSERT(needleVertexLayout_tag, strideSkinWeight, 192);
OFFSET_ASSERT(needleVertexLayout_tag, strideUserData, 194);
OFFSET_ASSERT(needleVertexLayout_tag, unkc4, 196);

struct needleVertexShaderSource_tag
{
    u8 unk0[8];
    s64 dataSize;
};
SIZE_ASSERT(needleVertexShaderSource_tag, 16);
OFFSET_ASSERT(needleVertexShaderSource_tag, unk0, 0);
OFFSET_ASSERT(needleVertexShaderSource_tag, dataSize, 8);

struct needleViewCreateDesc_tag
{
    s32 mode;
    u8 unk4[4];
    s32 width;
    s32 height;
    s32 layerNum;
    s32 pitchAlign;
    s32 rowNum;
    s32 flags;
    s32 usage;
    u8 unk24[4];
    s32 format;
    s32 tableIndex;
    s64 pItems;
};
SIZE_ASSERT(needleViewCreateDesc_tag, 56);
OFFSET_ASSERT(needleViewCreateDesc_tag, mode, 0);
OFFSET_ASSERT(needleViewCreateDesc_tag, unk4, 4);
OFFSET_ASSERT(needleViewCreateDesc_tag, width, 8);
OFFSET_ASSERT(needleViewCreateDesc_tag, height, 12);
OFFSET_ASSERT(needleViewCreateDesc_tag, layerNum, 16);
OFFSET_ASSERT(needleViewCreateDesc_tag, pitchAlign, 20);
OFFSET_ASSERT(needleViewCreateDesc_tag, rowNum, 24);
OFFSET_ASSERT(needleViewCreateDesc_tag, flags, 28);
OFFSET_ASSERT(needleViewCreateDesc_tag, usage, 32);
OFFSET_ASSERT(needleViewCreateDesc_tag, unk24, 36);
OFFSET_ASSERT(needleViewCreateDesc_tag, format, 40);
OFFSET_ASSERT(needleViewCreateDesc_tag, tableIndex, 44);
OFFSET_ASSERT(needleViewCreateDesc_tag, pItems, 48);

struct needleViewFactoryContext_tag
{
    u8 unk0[16];
    s64 pDevice;
};
SIZE_ASSERT(needleViewFactoryContext_tag, 24);
OFFSET_ASSERT(needleViewFactoryContext_tag, unk0, 0);
OFFSET_ASSERT(needleViewFactoryContext_tag, pDevice, 16);

extern "C" {
s64 needleRegisterDeviceParams(void);
}

namespace hh { namespace needle { u64 InitAllocator(needleAllocatorInit_tag*a0); } }
namespace hh { namespace needle { u32 *ReleaseAllocatorSlotsFirst(needleBucketAllocator_tag*a0); } }
namespace hh { namespace needle { s64 FreeAllocatorBuckets(long a1); } }
namespace hh { namespace needle { s64 FreeAllocatorBucketsClear(long a1); } }
namespace hh { namespace needle { s64 CreateSurface(long a0, needleTextureParams_tag*a1); } }
namespace hh { namespace needle { s64 CreateTextureFromDesc(unsigned int**a0, needleViewFactoryContext_tag*a1, needleViewCreateDesc_tag*a2); } }
namespace hh { namespace needle { bool InitSurfaceDesc(unsigned int**a0, needleDeviceRef_tag*a1, needleTextureInfo_tag*a2, long a3); } }
namespace hh { namespace needle { char *FillTextureDesc(long a0, long a1, needleTextureLoadInfo_tag*a2); } }
namespace hh { namespace needle { char *ConvertTextureDescExt(long a0, long a1, needleTextureLoadInfo_tag*a2); } }
namespace hh { namespace needle { char *ConvertTextureDesc(long a0, long a1, needleTextureLoadInfo_tag*a2); } }
namespace hh { namespace needle { s64 CreateRenderTargetView(needleTexture2DFactory_tag*a0, needleTexture2DParams_tag*a1); } }
namespace hh { namespace needle { s64 CreateDepthStencilView(needleTexture3DFactory_tag*a0, needleTexture3DParams_tag*a1); } }
namespace hh { namespace needle { s64 SetupTextureView(needleTextureView_tag*a0, needleTextureViewDesc_tag*a1, long*a2, needleViewParams_tag*a3); } }
namespace hh { namespace needle { s64 SetupTextureViewArray(unsigned int**a0, needleTextureViewArrayDesc_tag*a1, unsigned int**a2, unsigned int**a3); } }
namespace hh { namespace needle { bool CreateTextureView(unsigned int**a0, needleTextureViewArrayParams_tag*a1, needleTextureInfo_tag*a2, long a3); } }
namespace hh { namespace needle { s64 SetupRenderTargetView(needleRenderTargetView_tag*a0, needleRenderTargetViewDesc_tag*a1, long*a2, unsigned char*a3); } }
namespace hh { namespace needle { s64 SetupDepthStencilView(needleDepthStencilView_tag*a0, needleDepthStencilViewDesc_tag*a1, long*a2, unsigned char*a3); } }
namespace hh { namespace needle { s64 SetupBufferView(needleResource_tag**a0, needleBufferViewDesc_tag*a1, needleResource_tag**a2, needleResource_tag**a3); } }
namespace hh { namespace needle { s64 CreateShaderResourceView(needleResource_tag**a0, needleBufferViewParams_tag*a1, needleBufferInfo_tag*a2, needleBufferViewInfo_tag*a3); } }
namespace hh { namespace needle { s64 SetupBufferViewArray(needleResource_tag**a0, needleBufferViewArrayDesc_tag*a1, needleResource_tag**a2, needleResource_tag**a3); } }
namespace hh { namespace needle { s64 CreateUnorderedAccessView(needleResource_tag**a0, needleBufferViewArrayParams_tag*a1, needleBufferInfo_tag*a2, needleBufferViewArrayInfo_tag*a3); } }
namespace hh { namespace needle { s64 CreateRenderSurface(hh_needle_RsdxObject*a1, needleBufferFactory_tag*a1_, needleBufferInitData_tag*a3); } }
namespace hh { namespace needle { s64 CreateConstantBuffer(needleBufferFactory_tag*a1, needleBufferInitData_tag*a1_); } }
namespace hh { namespace needle { s64 LoadVertexShader(needleVertexShaderSource_tag*stream, int flags, long device); } }
namespace hh { namespace needle { s64 QuickSortPairs(long result, needleOffsetEntry_tag*a1); } }
namespace hh { namespace needle { s64 SortFourPairs(needleSortPairFirst_tag*a0, needleSortPairSecond_tag*a1, needleSortPairThird_tag*a2, needleOffsetEntry_tag*a3); } }
namespace hh { namespace needle { bool InsertionSortPairsLimited(needlePairBlock_tag*a0, char*a1); } }
namespace hh { namespace needle { s64 CreateVertexShader(long a1, needleShaderSource_tag*a1_); } }
namespace hh { namespace needle { s64 LoadPixelShader(needlePixelShaderSource_tag*stream, int flags, long device); } }
namespace hh { namespace needle { s64 CreatePixelShader(long a1, needleShaderSource_tag*a1_); } }
namespace hh { namespace needle { s64 LoadGeometryShader(needleComputeShaderSource_tag*stream, int flags, long device); } }
namespace hh { namespace needle { s64 CreateGeometryShader(long a1, needleShaderSource_tag*a1_); } }
namespace hh { namespace needle { s64 SortRecord32Range(s64 result, char *a1, s64(*(*a3))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 SortRecord32Four(needleGpuBufferSlice_tag *a0, needleGpuBufferSlice_tag *a1, needleGpuBufferSlice_tag *a2, needleGpuBufferSlice_tag *a3, s64(*(*a4))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 InsertSortRecord32(needleGpuBufferSlice_tag *a0, s64 *a1, s64(*(*a2))(s64 *, s64 *)); } }
namespace hh { namespace needle { bool InsertSortRecord32Bounded(needleSortRecord32x4_tag *a0, s64 *a1, s64(*(*a2))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 SortRecord80Range(s64 result, char *a1, s64(*(*a3))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 SortRecord80Four(needleSortRecord80_tag *a0, needleSortRecord80_tag *a1, needleSortRecord80_tag *a2, needleSortRecord80_tag *a3, s64(*(*a4))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 InsertSortRecord80(needleSortRecord80_tag *a0, s64 *a1, s64(*(*a2))(s64 *, s64 *)); } }
namespace hh { namespace needle { bool InsertSortRecord80Bounded(needleSortRecord80x4_tag *a0, s64 *a1, s64(*(*a2))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 GetShaderObjectSize(unsigned long*a0, needleShaderSource_tag*a1); } }
namespace hh { namespace needle { s64 PipelineStateTableBuild(int*table, needlePipelineInput_tag*input); } }
namespace hh { namespace needle { s64 InitShaderObject(long a0, needleShaderArena_tag*a1, needleShaderSourceRef_tag*a2); } }
namespace hh { namespace needle { s64 BuildShaderTables(needleShaderSourceInfo_tag*a0, needleShaderTables_tag*a1, long a2); } }
namespace hh { namespace needle { s64 *PipelineArraysAlloc(long*table, hh_needle_HandlePair*arena, needlePipelineCounts_tag*counts); } }
namespace hh { namespace needle { u64 *PipelineStateCreate(long table, hh_needle_HandlePair*arena, long desc); } }
namespace hh { namespace needle { u16 *ReleaseResourceTable(needleResourceRangeTable_tag*a0); } }
namespace hh { namespace needle { u16 *ReleaseResourceTableGcm(needleResourceRangeTable_tag*a0); } }
namespace hh { namespace needle { s64 DestroyResourceArrays(needleShaderBase_tag*a0); } }
namespace hh { namespace needle { void CopyNameString(unsigned char*a1, char const*a1_); } }
namespace hh { namespace needle { bool CompareKeyMod37(unsigned long*a1, unsigned long*a1_); } }
namespace hh { namespace needle { s64 SortRecord16Range(s64 result, char *a1, s64(*(*a3))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 Sort3(needleSortElement_tag *a0, needleSort3Second_tag *a1, needleSort3Third_tag *a2, needleSort3Fourth_tag *a3, s64(*(*a4))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 InsertionSort(needleSortRecord16_tag *a0, u64 *a1, s64(*(*a2))(u64, u64)); } }
namespace hh { namespace needle { bool Introsort(needleSortRecord16x4_tag *a0, s64 *a1, s64(*(*a2))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 QuickSort(long result, needleSort4Fourth_tag*a1, long a3); } }
namespace hh { namespace needle { s64 Sort4(needleSortPair_tag*a0, needleSort4Second_tag*a1, needleSort4Third_tag*a2, needleSort4Fourth_tag*a3); } }
namespace hh { namespace needle { bool IntrosortLess(needlePairBlock_tag*a0, char*a1); } }
namespace hh { namespace needle { s64 ParseVertexElements(needleVertexLayout_tag*layout, unsigned long*stream, unsigned long*outEnd); } }
namespace hh { namespace needle { void ReleaseRefArrays(long**arrays); } }
namespace hh { namespace needle { s64 ParseParamList(long a1, hh_needle_HandlePair*a1_); } }
namespace hh { namespace needle { s64 SortPair(long result, needlePairFourth_tag*a1, long a3); } }
namespace hh { namespace needle { u32 SortPairFour(needlePairFirst_tag*a, needlePairSecond_tag*b, needlePairThird_tag*c, needlePairFourth_tag*d); } }
namespace hh { namespace needle { bool InsertionSortPair(needlePairBlock_tag*first, char*last); } }
namespace hh { namespace needle { s64 ParseAttributeList(long a1, hh_needle_HandlePair*a1_); } }
namespace hh { namespace needle { s64 SortEntry(long result, needleEntryFourth_tag*a1, long a3); } }
namespace hh { namespace needle { u32 SortEntryFour(needleEntryFirst_tag*a, needleEntrySecond_tag*b, needleEntryThird_tag*c, needleEntryFourth_tag*d); } }
namespace hh { namespace needle { bool InsertionSortEntry(needlePairBlock_tag*a0, char*a1); } }
namespace hh { namespace needle { s64 ParseUniformList(long a1, hh_needle_HandlePair*a1_); } }
namespace hh { namespace needle { s64 SortItem(long result, needleItemFourth_tag*a1, long a3); } }
namespace hh { namespace needle { u32 SortItemFour(needleItemFirst_tag*a, needleItemSecond_tag*b, needleItemThird_tag*c, needleItemFourth_tag*d); } }
namespace hh { namespace needle { bool InsertionSortItem(needlePairBlock_tag*a0, char*a1); } }
namespace hh { namespace needle { s64 ParseTextureList(long a1, needleParser_tag*a1_); } }
namespace hh { namespace needle { s64 SortRecord(long result, needleRecordFourth_tag*a1, long a3); } }
namespace hh { namespace needle { u32 SortRecordFour(needleRecordFirst_tag*a, needleRecordSecond_tag*b, needleRecordThird_tag*c, needleRecordFourth_tag*d); } }
namespace hh { namespace needle { bool InsertionSortRecord(needlePairBlock_tag*a0, char*a1); } }
namespace hh { namespace needle { s64 ParseSamplerList(long a1, needleParser_tag*a1_); } }
namespace hh { namespace needle { s64 SortSlot(long result, needleSlotFourth_tag*a1, long a3); } }
namespace hh { namespace needle { u32 SortSlotFour(needleSlotFirst_tag*a, needleSlotSecond_tag*b, needleSlotThird_tag*c, needleSlotFourth_tag*d); } }
namespace hh { namespace needle { bool InsertionSortBoundedA(needlePairBlock_tag*a0, char*a1); } }
namespace hh { namespace needle { s64 ParseVaryingList(long a1, hh_needle_HandlePair*a1_); } }
namespace hh { namespace needle { s64 IntroSortA(long result, needleSortElement3_tag*a1, long a3); } }
namespace hh { namespace needle { s64 SortFourElementsA(needleSortElement_tag*a0, needleSortElement1_tag*a1, needleSortElement2_tag*a2, needleSortElement3_tag*a3); } }
namespace hh { namespace needle { bool InsertionSortBoundedB(needlePairBlock_tag*a0, char*a1); } }
namespace hh { namespace needle { s64 ParseBufferList(long a1, hh_needle_HandlePair*a1_); } }
namespace hh { namespace needle { s64 IntroSortB(long result, needleSortElementAlt3_tag*a1, long a3); } }
namespace hh { namespace needle { s64 SortFourElementsB(needleSortElementAlt_tag*a0, needleSortElementAlt1_tag*a1, needleSortElementAlt2_tag*a2, needleSortElementAlt3_tag*a3); } }
namespace hh { namespace needle { bool InsertionSortBoundedC(needlePairBlock_tag*a0, char*a1); } }
namespace hh { namespace needle { s64 ReadMaterialBinaryTableWithTexOffset(long records, hh_needle_HandlePair*reader); } }
namespace hh { namespace needle { s64 SortPairsRange(long first, needleSortPairFourth_tag*last, long depth); } }
namespace hh { namespace needle { s64 SortPairsFour(needleSortPairFirst_tag*a, needleSortPairSecond_tag*b, needleSortPairThird_tag*c, needleSortPairFourth_tag*d); } }
namespace hh { namespace needle { bool SortPairsInsertion(needlePairBlock_tag*a0, char*a1); } }
namespace hh { namespace needle { s64 ReadMaterialBinaryTableEx(long records, hh_needle_HandlePair*reader); } }
namespace hh { namespace needle { s64 SortRecordsRange(long first, needleSortRecordFourth_tag*last, long depth); } }
namespace hh { namespace needle { s64 SortRecordsFour(needleSortRecordFirst_tag*a, needleSortRecordSecond_tag*b, needleSortRecordThird_tag*c, needleSortRecordFourth_tag*d); } }
namespace hh { namespace needle { bool SortRecordsInsertion(needlePairBlock_tag*a0, char*a1); } }
namespace hh { namespace needle { s64 ReadMaterialBinaryTable(long records, hh_needle_HandlePair*reader); } }
namespace hh { namespace needle { s64 SortEntriesRange(long first, needleSortEntryFourth_tag*last, long depth); } }
namespace hh { namespace needle { s64 SortEntriesFour(needleSortEntryFirst_tag*a, needleSortEntrySecond_tag*b, needleSortEntryThird_tag*c, needleSortEntryFourth_tag*d); } }
namespace hh { namespace needle { bool SortEntriesInsertion(needlePairBlock_tag*a0, char*a1); } }
namespace hh { namespace needle { u64 *ListInit(needleCommandContext_tag*a0); } }
namespace hh { namespace needle { void NoopRelease(); } }
namespace hh { namespace needle { void NoopBeginFrame(); } }
namespace hh { namespace needle { void NoopInit(); } }
namespace hh { namespace needle { void NoopTerm(long a0); } }
namespace hh { namespace needle { s64 GpuAllocatorAllocZeroed(long a0, long a1, needleAllocContext_tag*a2, unsigned long*a3, long a4); } }
namespace hh { namespace needle { s64 GpuAllocatorGetOwner(long a0, long a1, needleAllocContextRef_tag*a2); } }
