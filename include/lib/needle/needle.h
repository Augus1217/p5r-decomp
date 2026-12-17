#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct OwnerRef
{
    u8 __vftable[16];
    s64 m_pRef;
    ~OwnerRef();
};
} }
SIZE_ASSERT(hh_needle_OwnerRef, 24);
OFFSET_ASSERT(hh_needle_OwnerRef, __vftable, 0);
OFFSET_ASSERT(hh_needle_OwnerRef, m_pRef, 16);

namespace hh { namespace needle { 
struct Rsdx11CommandBlockMemory_fields
{
    u8 m_unk8[8];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    u8 m_unk30[200];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11CommandBlockMemory_fields, 240);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBlockMemory_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBlockMemory_fields, m_unk10, 8);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBlockMemory_fields, m_unk18, 16);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBlockMemory_fields, m_unk20, 24);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBlockMemory_fields, m_unk28, 32);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBlockMemory_fields, m_unk30, 40);

namespace hh { namespace needle { 
struct Rsdx11CommandBlockMemory
{
    hh_needle_Rsdx11CommandBlockMemory_fields fields;
    virtual ~Rsdx11CommandBlockMemory();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11CommandBlockMemory, 248);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBlockMemory, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11CommandBlockMemory_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11CommandBlockMemory_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBlockMemory_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBlockMemory_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBlockMemory_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBlockMemory_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBlockMemory_vtbl, DeviceBegin, 32);

namespace hh { namespace needle { 
struct Rsdx11ComputeShader_fields
{
    u8 m_unk8[8];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20;
    u8 m_unk21[231];
    s64 m_unk108;
    u8 m_unk110[8];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11ComputeShader_fields, 272);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader_fields, m_unk10, 8);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader_fields, m_unk18, 16);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader_fields, m_unk20, 24);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader_fields, m_unk21, 25);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader_fields, m_unk108, 256);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader_fields, m_unk110, 264);

namespace hh { namespace needle { 
struct Rsdx11ComputeShader
{
    hh_needle_Rsdx11ComputeShader_fields fields;
    virtual ~Rsdx11ComputeShader();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11ComputeShader, 280);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11ComputeShader_vtbl
{
    void(*DeviceEnd)(void);
    s64(*GetResource)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*SetResource)(s64);
    s64(*GetAllocator)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11ComputeShader_vtbl, 48);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader_vtbl, GetResource, 8);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader_vtbl, SetResource, 32);
OFFSET_ASSERT(hh_needle_Rsdx11ComputeShader_vtbl, GetAllocator, 40);

namespace hh { namespace needle { 
struct Rsdx11PixelShader_fields
{
    u8 m_unk8[8];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20;
    u8 m_unk21[231];
    s64 m_unk108;
    u8 m_unk110[8];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11PixelShader_fields, 272);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader_fields, m_unk10, 8);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader_fields, m_unk18, 16);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader_fields, m_unk20, 24);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader_fields, m_unk21, 25);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader_fields, m_unk108, 256);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader_fields, m_unk110, 264);

namespace hh { namespace needle { 
struct Rsdx11PixelShader
{
    hh_needle_Rsdx11PixelShader_fields fields;
    virtual ~Rsdx11PixelShader();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11PixelShader, 280);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11PixelShader_vtbl
{
    void(*DeviceEnd)(void);
    s64(*GetResource)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*SetResource)(s64);
    s64(*GetAllocator)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11PixelShader_vtbl, 48);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader_vtbl, GetResource, 8);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader_vtbl, SetResource, 32);
OFFSET_ASSERT(hh_needle_Rsdx11PixelShader_vtbl, GetAllocator, 40);

namespace hh { namespace needle { 
struct Rsdx11ShaderPool_fields
{
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[376];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11ShaderPool_fields, 392);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderPool_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderPool_fields, m_unk10, 8);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderPool_fields, m_unk18, 16);

namespace hh { namespace needle { 
struct Rsdx11ShaderPool
{
    hh_needle_Rsdx11ShaderPool_fields fields;
    virtual ~Rsdx11ShaderPool();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11ShaderPool, 400);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderPool, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11ShaderPool_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11ShaderPool_vtbl, 32);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderPool_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderPool_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderPool_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderPool_vtbl, dtor_del, 24);

namespace hh { namespace needle { 
struct Rsdx11VertexShader_fields
{
    u8 m_unk8[8];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20;
    u8 m_unk21[231];
    s64 m_unk108;
    u8 m_unk110[8];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11VertexShader_fields, 272);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader_fields, m_unk10, 8);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader_fields, m_unk18, 16);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader_fields, m_unk20, 24);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader_fields, m_unk21, 25);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader_fields, m_unk108, 256);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader_fields, m_unk110, 264);

namespace hh { namespace needle { 
struct Rsdx11VertexShader
{
    hh_needle_Rsdx11VertexShader_fields fields;
    virtual ~Rsdx11VertexShader();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11VertexShader, 280);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11VertexShader_vtbl
{
    void(*DeviceEnd)(void);
    s64(*GetResource)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*SetResource)(s64);
    s64(*GetAllocator)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11VertexShader_vtbl, 48);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader_vtbl, GetResource, 8);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader_vtbl, SetResource, 32);
OFFSET_ASSERT(hh_needle_Rsdx11VertexShader_vtbl, GetAllocator, 40);

namespace hh { namespace needle { 
struct RsdxDevice11CommandList
{
    // layout unknown: no IDB struct
    void Finalize();
};
} }

namespace hh { namespace needle { 
struct RsdxDevice11Context_fields
{
    u8 m_unk8[2912];
};
} }
SIZE_ASSERT(hh_needle_RsdxDevice11Context_fields, 2912);
OFFSET_ASSERT(hh_needle_RsdxDevice11Context_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct RsdxDevice11Context
{
    hh_needle_RsdxDevice11Context_fields fields;
    virtual ~RsdxDevice11Context();
    RsdxDevice11Context(unsigned int*pParam, long pResource, int mode);
};
} }
SIZE_ASSERT(hh_needle_RsdxDevice11Context, 2920);
OFFSET_ASSERT(hh_needle_RsdxDevice11Context, fields, 8);

namespace hh { namespace needle { 
struct RsdxDevice11Context_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_RsdxDevice11Context_vtbl, 40);
OFFSET_ASSERT(hh_needle_RsdxDevice11Context_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_RsdxDevice11Context_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_RsdxDevice11Context_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_RsdxDevice11Context_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_RsdxDevice11Context_vtbl, DeviceBegin, 32);

struct needleAlignedAllocator_tag
{
    u8 unk0[16];
    s64 pDevice;
};
SIZE_ASSERT(needleAlignedAllocator_tag, 24);
OFFSET_ASSERT(needleAlignedAllocator_tag, unk0, 0);
OFFSET_ASSERT(needleAlignedAllocator_tag, pDevice, 16);

struct needleArena_tag
{
    s64 pEntries;
    s64 pItems;
    s64 pCounts;
    s64 usedSize;
    s64 pShaderFile;
};
SIZE_ASSERT(needleArena_tag, 40);
OFFSET_ASSERT(needleArena_tag, pEntries, 0);
OFFSET_ASSERT(needleArena_tag, pItems, 8);
OFFSET_ASSERT(needleArena_tag, pCounts, 16);
OFFSET_ASSERT(needleArena_tag, usedSize, 24);
OFFSET_ASSERT(needleArena_tag, pShaderFile, 32);

struct needleBlendDesc_tag
{
    u8 unk0[4];
    s32 refValue;
};
SIZE_ASSERT(needleBlendDesc_tag, 8);
OFFSET_ASSERT(needleBlendDesc_tag, unk0, 0);
OFFSET_ASSERT(needleBlendDesc_tag, refValue, 4);

struct needleBufferAllocation_tag
{
    s64 pMemory;
};
SIZE_ASSERT(needleBufferAllocation_tag, 8);
OFFSET_ASSERT(needleBufferAllocation_tag, pMemory, 0);

struct needleBufferInitDesc_tag
{
    u8 unk0[96];
    s64 pAllocator;
    s64 pBuffer;
    u8 unk70[48];
    s64 pDevice;
    u8 unka8[8];
    s64 pSharedMem;
    u8 unkb8[4];
    s32 mode;
};
SIZE_ASSERT(needleBufferInitDesc_tag, 192);
OFFSET_ASSERT(needleBufferInitDesc_tag, unk0, 0);
OFFSET_ASSERT(needleBufferInitDesc_tag, pAllocator, 96);
OFFSET_ASSERT(needleBufferInitDesc_tag, pBuffer, 104);
OFFSET_ASSERT(needleBufferInitDesc_tag, unk70, 112);
OFFSET_ASSERT(needleBufferInitDesc_tag, pDevice, 160);
OFFSET_ASSERT(needleBufferInitDesc_tag, unka8, 168);
OFFSET_ASSERT(needleBufferInitDesc_tag, pSharedMem, 176);
OFFSET_ASSERT(needleBufferInitDesc_tag, unkb8, 184);
OFFSET_ASSERT(needleBufferInitDesc_tag, mode, 188);

struct needleBufferSlots_tag
{
    u8 unk0[4];
    s32 startSlot;
    s32 endSlot;
    s32 stepSlot;
};
SIZE_ASSERT(needleBufferSlots_tag, 16);
OFFSET_ASSERT(needleBufferSlots_tag, unk0, 0);
OFFSET_ASSERT(needleBufferSlots_tag, startSlot, 4);
OFFSET_ASSERT(needleBufferSlots_tag, endSlot, 8);
OFFSET_ASSERT(needleBufferSlots_tag, stepSlot, 12);

struct needleClearContext_tag
{
    u8 unk0[176];
    s64 pDevice;
};
SIZE_ASSERT(needleClearContext_tag, 184);
OFFSET_ASSERT(needleClearContext_tag, unk0, 0);
OFFSET_ASSERT(needleClearContext_tag, pDevice, 176);

struct needleCommandListStateBinding_tag
{
    u8 unk0[128];
    s32 flags;
    u8 unk84[344];
    s32 mode;
    s32 value;
    u8 unk1e4[4];
};
SIZE_ASSERT(needleCommandListStateBinding_tag, 488);
OFFSET_ASSERT(needleCommandListStateBinding_tag, unk0, 0);
OFFSET_ASSERT(needleCommandListStateBinding_tag, flags, 128);
OFFSET_ASSERT(needleCommandListStateBinding_tag, unk84, 132);
OFFSET_ASSERT(needleCommandListStateBinding_tag, mode, 476);
OFFSET_ASSERT(needleCommandListStateBinding_tag, value, 480);
OFFSET_ASSERT(needleCommandListStateBinding_tag, unk1e4, 484);

struct needleContextCache_tag
{
    u8 unk0[8];
    s64 bindSrc;
    s64 bindDst;
    s64 bindMode;
    s64 bindFlags;
    s64 bindIndex;
    s64 bindCount;
    s64 bindOffset;
    s64 bindStride;
    s64 bindFormat;
    s64 bindMask;
    u8 unk58[72];
    s32 unka0;
    u8 unka4[12];
    s32 enabled;
    u8 unkb4[36];
    s32 unkd8;
    u8 unkdc[4];
    s32 unke0;
    u8 unke4[260];
    s64 pCommandBuffer;
    u8 unk1f0[224];
    u8 unk2d0;
    u8 unk2d1[55];
    s32 unk308;
    u8 unk30c[4];
    s32 unk310;
    u8 unk314[4];
    s32 unk318;
    u8 unk31c[4];
    s32 unk320;
    u8 unk324[12];
    s32 unk330;
    u8 unk334[4];
    s32 unk338;
    u8 unk33c[4];
    s32 unk340;
    u8 unk344[4];
    s32 unk348;
    u8 unk34c[4];
    s32 unk350;
    u8 unk354[4];
    s32 unk358;
    u8 unk35c[4];
    s32 unk360;
    u8 unk364[4];
    s32 unk368;
    u8 unk36c[4];
    s32 unk370;
    u8 unk374[4];
    s32 unk378;
    u8 unk37c[4];
    s32 unk380;
    u8 unk384[4];
    s32 unk388;
    u8 unk38c[4];
    s32 unk390;
    u8 unk394[4];
    s32 unk398;
    u8 unk39c[4];
    s32 unk3a0;
    u8 unk3a4[4];
    s32 unk3a8;
    u8 unk3ac[4];
    s32 unk3b0;
    u8 unk3b4[4];
    s32 unk3b8;
    u8 unk3bc[4];
    s32 unk3c0;
    u8 unk3c4[188];
    u8 unk480;
    u8 unk481[255];
    u8 unk580;
    u8 unk581[207];
    s16 unk650;
    u8 unk652[46];
    u8 unk680;
    u8 unk681[255];
    u8 unk780;
    u8 unk781[255];
    u8 unk880;
    u8 unk881[255];
    u8 unk980;
    u8 unk981[255];
    u8 unka80;
    u8 unka81[255];
    u8 unkb80;
    u8 unkb81[287];
    u8 unkca0;
    u8 unkca1[7];
    u8 unkca8;
    u8 unkca9[2263];
    s32 unk1580;
    u8 unk1584[60];
    s32 unk15c0;
    u8 unk15c4[4];
    s32 unk15c8;
    u8 unk15cc[4];
};
SIZE_ASSERT(needleContextCache_tag, 5584);
OFFSET_ASSERT(needleContextCache_tag, unk0, 0);
OFFSET_ASSERT(needleContextCache_tag, bindSrc, 8);
OFFSET_ASSERT(needleContextCache_tag, bindDst, 16);
OFFSET_ASSERT(needleContextCache_tag, bindMode, 24);
OFFSET_ASSERT(needleContextCache_tag, bindFlags, 32);
OFFSET_ASSERT(needleContextCache_tag, bindIndex, 40);
OFFSET_ASSERT(needleContextCache_tag, bindCount, 48);
OFFSET_ASSERT(needleContextCache_tag, bindOffset, 56);
OFFSET_ASSERT(needleContextCache_tag, bindStride, 64);
OFFSET_ASSERT(needleContextCache_tag, bindFormat, 72);
OFFSET_ASSERT(needleContextCache_tag, bindMask, 80);
OFFSET_ASSERT(needleContextCache_tag, unk58, 88);
OFFSET_ASSERT(needleContextCache_tag, unka0, 160);
OFFSET_ASSERT(needleContextCache_tag, unka4, 164);
OFFSET_ASSERT(needleContextCache_tag, enabled, 176);
OFFSET_ASSERT(needleContextCache_tag, unkb4, 180);
OFFSET_ASSERT(needleContextCache_tag, unkd8, 216);
OFFSET_ASSERT(needleContextCache_tag, unkdc, 220);
OFFSET_ASSERT(needleContextCache_tag, unke0, 224);
OFFSET_ASSERT(needleContextCache_tag, unke4, 228);
OFFSET_ASSERT(needleContextCache_tag, pCommandBuffer, 488);
OFFSET_ASSERT(needleContextCache_tag, unk1f0, 496);
OFFSET_ASSERT(needleContextCache_tag, unk2d0, 720);
OFFSET_ASSERT(needleContextCache_tag, unk2d1, 721);
OFFSET_ASSERT(needleContextCache_tag, unk308, 776);
OFFSET_ASSERT(needleContextCache_tag, unk30c, 780);
OFFSET_ASSERT(needleContextCache_tag, unk310, 784);
OFFSET_ASSERT(needleContextCache_tag, unk314, 788);
OFFSET_ASSERT(needleContextCache_tag, unk318, 792);
OFFSET_ASSERT(needleContextCache_tag, unk31c, 796);
OFFSET_ASSERT(needleContextCache_tag, unk320, 800);
OFFSET_ASSERT(needleContextCache_tag, unk324, 804);
OFFSET_ASSERT(needleContextCache_tag, unk330, 816);
OFFSET_ASSERT(needleContextCache_tag, unk334, 820);
OFFSET_ASSERT(needleContextCache_tag, unk338, 824);
OFFSET_ASSERT(needleContextCache_tag, unk33c, 828);
OFFSET_ASSERT(needleContextCache_tag, unk340, 832);
OFFSET_ASSERT(needleContextCache_tag, unk344, 836);
OFFSET_ASSERT(needleContextCache_tag, unk348, 840);
OFFSET_ASSERT(needleContextCache_tag, unk34c, 844);
OFFSET_ASSERT(needleContextCache_tag, unk350, 848);
OFFSET_ASSERT(needleContextCache_tag, unk354, 852);
OFFSET_ASSERT(needleContextCache_tag, unk358, 856);
OFFSET_ASSERT(needleContextCache_tag, unk35c, 860);
OFFSET_ASSERT(needleContextCache_tag, unk360, 864);
OFFSET_ASSERT(needleContextCache_tag, unk364, 868);
OFFSET_ASSERT(needleContextCache_tag, unk368, 872);
OFFSET_ASSERT(needleContextCache_tag, unk36c, 876);
OFFSET_ASSERT(needleContextCache_tag, unk370, 880);
OFFSET_ASSERT(needleContextCache_tag, unk374, 884);
OFFSET_ASSERT(needleContextCache_tag, unk378, 888);
OFFSET_ASSERT(needleContextCache_tag, unk37c, 892);
OFFSET_ASSERT(needleContextCache_tag, unk380, 896);
OFFSET_ASSERT(needleContextCache_tag, unk384, 900);
OFFSET_ASSERT(needleContextCache_tag, unk388, 904);
OFFSET_ASSERT(needleContextCache_tag, unk38c, 908);
OFFSET_ASSERT(needleContextCache_tag, unk390, 912);
OFFSET_ASSERT(needleContextCache_tag, unk394, 916);
OFFSET_ASSERT(needleContextCache_tag, unk398, 920);
OFFSET_ASSERT(needleContextCache_tag, unk39c, 924);
OFFSET_ASSERT(needleContextCache_tag, unk3a0, 928);
OFFSET_ASSERT(needleContextCache_tag, unk3a4, 932);
OFFSET_ASSERT(needleContextCache_tag, unk3a8, 936);
OFFSET_ASSERT(needleContextCache_tag, unk3ac, 940);
OFFSET_ASSERT(needleContextCache_tag, unk3b0, 944);
OFFSET_ASSERT(needleContextCache_tag, unk3b4, 948);
OFFSET_ASSERT(needleContextCache_tag, unk3b8, 952);
OFFSET_ASSERT(needleContextCache_tag, unk3bc, 956);
OFFSET_ASSERT(needleContextCache_tag, unk3c0, 960);
OFFSET_ASSERT(needleContextCache_tag, unk3c4, 964);
OFFSET_ASSERT(needleContextCache_tag, unk480, 1152);
OFFSET_ASSERT(needleContextCache_tag, unk481, 1153);
OFFSET_ASSERT(needleContextCache_tag, unk580, 1408);
OFFSET_ASSERT(needleContextCache_tag, unk581, 1409);
OFFSET_ASSERT(needleContextCache_tag, unk650, 1616);
OFFSET_ASSERT(needleContextCache_tag, unk652, 1618);
OFFSET_ASSERT(needleContextCache_tag, unk680, 1664);
OFFSET_ASSERT(needleContextCache_tag, unk681, 1665);
OFFSET_ASSERT(needleContextCache_tag, unk780, 1920);
OFFSET_ASSERT(needleContextCache_tag, unk781, 1921);
OFFSET_ASSERT(needleContextCache_tag, unk880, 2176);
OFFSET_ASSERT(needleContextCache_tag, unk881, 2177);
OFFSET_ASSERT(needleContextCache_tag, unk980, 2432);
OFFSET_ASSERT(needleContextCache_tag, unk981, 2433);
OFFSET_ASSERT(needleContextCache_tag, unka80, 2688);
OFFSET_ASSERT(needleContextCache_tag, unka81, 2689);
OFFSET_ASSERT(needleContextCache_tag, unkb80, 2944);
OFFSET_ASSERT(needleContextCache_tag, unkb81, 2945);
OFFSET_ASSERT(needleContextCache_tag, unkca0, 3232);
OFFSET_ASSERT(needleContextCache_tag, unkca1, 3233);
OFFSET_ASSERT(needleContextCache_tag, unkca8, 3240);
OFFSET_ASSERT(needleContextCache_tag, unkca9, 3241);
OFFSET_ASSERT(needleContextCache_tag, unk1580, 5504);
OFFSET_ASSERT(needleContextCache_tag, unk1584, 5508);
OFFSET_ASSERT(needleContextCache_tag, unk15c0, 5568);
OFFSET_ASSERT(needleContextCache_tag, unk15c4, 5572);
OFFSET_ASSERT(needleContextCache_tag, unk15c8, 5576);
OFFSET_ASSERT(needleContextCache_tag, unk15cc, 5580);

struct needleContextComputeShader_tag
{
    u8 pVtbl[528];
    s64 pDevice;
    u8 stateBytes[1992];
    s64 pShader;
};
SIZE_ASSERT(needleContextComputeShader_tag, 2536);
OFFSET_ASSERT(needleContextComputeShader_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextComputeShader_tag, pDevice, 528);
OFFSET_ASSERT(needleContextComputeShader_tag, stateBytes, 536);
OFFSET_ASSERT(needleContextComputeShader_tag, pShader, 2528);

struct needleContextComputeTextures_tag
{
    u8 pVtbl[128];
    s32 dirtyFlags;
    u8 stageState[1958];
    s16 slotMask;
    u8 samplerSlotMask[4];
};
SIZE_ASSERT(needleContextComputeTextures_tag, 2096);
OFFSET_ASSERT(needleContextComputeTextures_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextComputeTextures_tag, dirtyFlags, 128);
OFFSET_ASSERT(needleContextComputeTextures_tag, stageState, 132);
OFFSET_ASSERT(needleContextComputeTextures_tag, slotMask, 2090);
OFFSET_ASSERT(needleContextComputeTextures_tag, samplerSlotMask, 2092);

struct needleContextComputeUnbind_tag
{
    u8 pVtbl[528];
    s64 pDevice;
};
SIZE_ASSERT(needleContextComputeUnbind_tag, 536);
OFFSET_ASSERT(needleContextComputeUnbind_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextComputeUnbind_tag, pDevice, 528);

struct needleContextLayoutDesc_tag
{
    u8 slotHeader[16];
    s16 slotCount;
    s16 elementCount;
    u8 pElements[4];
};
SIZE_ASSERT(needleContextLayoutDesc_tag, 24);
OFFSET_ASSERT(needleContextLayoutDesc_tag, slotHeader, 0);
OFFSET_ASSERT(needleContextLayoutDesc_tag, slotCount, 16);
OFFSET_ASSERT(needleContextLayoutDesc_tag, elementCount, 18);
OFFSET_ASSERT(needleContextLayoutDesc_tag, pElements, 20);

struct needleContextLayout_tag
{
    u8 pVtbl[128];
    s32 dirtyFlags;
    u8 stageState[396];
    s64 pDevice;
    u8 stateBytes[2256];
    s32 slotCount;
    u8 elementCount[4];
};
SIZE_ASSERT(needleContextLayout_tag, 2800);
OFFSET_ASSERT(needleContextLayout_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextLayout_tag, dirtyFlags, 128);
OFFSET_ASSERT(needleContextLayout_tag, stageState, 132);
OFFSET_ASSERT(needleContextLayout_tag, pDevice, 528);
OFFSET_ASSERT(needleContextLayout_tag, stateBytes, 536);
OFFSET_ASSERT(needleContextLayout_tag, slotCount, 2792);
OFFSET_ASSERT(needleContextLayout_tag, elementCount, 2796);

struct needleContextPixelSampler_tag
{
    u8 pVtbl[528];
    s64 pDevice;
};
SIZE_ASSERT(needleContextPixelSampler_tag, 536);
OFFSET_ASSERT(needleContextPixelSampler_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextPixelSampler_tag, pDevice, 528);

struct needleContextPixelShader_tag
{
    u8 pVtbl[528];
    s64 pDevice;
    u8 stateBytes[1984];
    s64 pShader;
};
SIZE_ASSERT(needleContextPixelShader_tag, 2528);
OFFSET_ASSERT(needleContextPixelShader_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextPixelShader_tag, pDevice, 528);
OFFSET_ASSERT(needleContextPixelShader_tag, stateBytes, 536);
OFFSET_ASSERT(needleContextPixelShader_tag, pShader, 2520);

struct needleContextPixelTextures_tag
{
    u8 pVtbl[128];
    s32 dirtyFlags;
    u8 stageState[1956];
    s16 slotMask;
    u8 samplerSlotMask[6];
};
SIZE_ASSERT(needleContextPixelTextures_tag, 2096);
OFFSET_ASSERT(needleContextPixelTextures_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextPixelTextures_tag, dirtyFlags, 128);
OFFSET_ASSERT(needleContextPixelTextures_tag, stageState, 132);
OFFSET_ASSERT(needleContextPixelTextures_tag, slotMask, 2088);
OFFSET_ASSERT(needleContextPixelTextures_tag, samplerSlotMask, 2090);

struct needleContextPixelUnbind_tag
{
    u8 pVtbl[528];
    s64 pDevice;
};
SIZE_ASSERT(needleContextPixelUnbind_tag, 536);
OFFSET_ASSERT(needleContextPixelUnbind_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextPixelUnbind_tag, pDevice, 528);

struct needleContextState_tag
{
    u8 unk0[8];
    s64 stateHandle;
    s64 stateTag;
    s64 stateKey;
    s64 stateMask;
    s64 stateBits;
    s64 stateLimit;
    s64 stateRange;
    s64 stateMode;
    s64 stateFormat;
    s64 stateLayout;
    s64 stateFlags;
    u8 unk60[56];
    s32 unk98;
    u8 unk9c[20];
    s32 unkb0;
    u8 unkb4[124];
    s16 unk130;
    u8 unk132[182];
    s64 pCommandList;
    s64 pSyncObj;
    u8 unk1f8[464];
    s32 unk3c8;
    u8 unk3cc[1476];
    s64 cacheHandle;
    s64 cacheKey;
    s64 cacheIndex;
    s64 cacheSlot;
    s64 cacheBase;
    s64 cacheRef;
    u8 unk9c0[288];
    s64 cacheTail;
};
SIZE_ASSERT(needleContextState_tag, 2792);
OFFSET_ASSERT(needleContextState_tag, unk0, 0);
OFFSET_ASSERT(needleContextState_tag, stateHandle, 8);
OFFSET_ASSERT(needleContextState_tag, stateTag, 16);
OFFSET_ASSERT(needleContextState_tag, stateKey, 24);
OFFSET_ASSERT(needleContextState_tag, stateMask, 32);
OFFSET_ASSERT(needleContextState_tag, stateBits, 40);
OFFSET_ASSERT(needleContextState_tag, stateLimit, 48);
OFFSET_ASSERT(needleContextState_tag, stateRange, 56);
OFFSET_ASSERT(needleContextState_tag, stateMode, 64);
OFFSET_ASSERT(needleContextState_tag, stateFormat, 72);
OFFSET_ASSERT(needleContextState_tag, stateLayout, 80);
OFFSET_ASSERT(needleContextState_tag, stateFlags, 88);
OFFSET_ASSERT(needleContextState_tag, unk60, 96);
OFFSET_ASSERT(needleContextState_tag, unk98, 152);
OFFSET_ASSERT(needleContextState_tag, unk9c, 156);
OFFSET_ASSERT(needleContextState_tag, unkb0, 176);
OFFSET_ASSERT(needleContextState_tag, unkb4, 180);
OFFSET_ASSERT(needleContextState_tag, unk130, 304);
OFFSET_ASSERT(needleContextState_tag, unk132, 306);
OFFSET_ASSERT(needleContextState_tag, pCommandList, 488);
OFFSET_ASSERT(needleContextState_tag, pSyncObj, 496);
OFFSET_ASSERT(needleContextState_tag, unk1f8, 504);
OFFSET_ASSERT(needleContextState_tag, unk3c8, 968);
OFFSET_ASSERT(needleContextState_tag, unk3cc, 972);
OFFSET_ASSERT(needleContextState_tag, cacheHandle, 2448);
OFFSET_ASSERT(needleContextState_tag, cacheKey, 2456);
OFFSET_ASSERT(needleContextState_tag, cacheIndex, 2464);
OFFSET_ASSERT(needleContextState_tag, cacheSlot, 2472);
OFFSET_ASSERT(needleContextState_tag, cacheBase, 2480);
OFFSET_ASSERT(needleContextState_tag, cacheRef, 2488);
OFFSET_ASSERT(needleContextState_tag, unk9c0, 2496);
OFFSET_ASSERT(needleContextState_tag, cacheTail, 2784);

struct needleContextUniformBlocks_tag
{
    u8 pVtbl[528];
    s64 pDevice;
    s64 stateBytes;
};
SIZE_ASSERT(needleContextUniformBlocks_tag, 544);
OFFSET_ASSERT(needleContextUniformBlocks_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextUniformBlocks_tag, pDevice, 528);
OFFSET_ASSERT(needleContextUniformBlocks_tag, stateBytes, 536);

struct needleContextVertexBuffer_tag
{
    u8 pVtbl[528];
    s64 pDevice;
};
SIZE_ASSERT(needleContextVertexBuffer_tag, 536);
OFFSET_ASSERT(needleContextVertexBuffer_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextVertexBuffer_tag, pDevice, 528);

struct needleContextVertexSampler_tag
{
    u8 pVtbl[528];
    s64 pDevice;
};
SIZE_ASSERT(needleContextVertexSampler_tag, 536);
OFFSET_ASSERT(needleContextVertexSampler_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextVertexSampler_tag, pDevice, 528);

struct needleContextVertexShader_tag
{
    u8 pVtbl[528];
    s64 pDevice;
    u8 stateBytes[1952];
    s64 pShader;
};
SIZE_ASSERT(needleContextVertexShader_tag, 2496);
OFFSET_ASSERT(needleContextVertexShader_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextVertexShader_tag, pDevice, 528);
OFFSET_ASSERT(needleContextVertexShader_tag, stateBytes, 536);
OFFSET_ASSERT(needleContextVertexShader_tag, pShader, 2488);

struct needleContextVertexTextures_tag
{
    u8 pVtbl[128];
    s32 dirtyFlags;
    u8 stageState[1948];
    s16 slotMask;
    u8 samplerSlotMask[6];
};
SIZE_ASSERT(needleContextVertexTextures_tag, 2088);
OFFSET_ASSERT(needleContextVertexTextures_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextVertexTextures_tag, dirtyFlags, 128);
OFFSET_ASSERT(needleContextVertexTextures_tag, stageState, 132);
OFFSET_ASSERT(needleContextVertexTextures_tag, slotMask, 2080);
OFFSET_ASSERT(needleContextVertexTextures_tag, samplerSlotMask, 2082);

struct needleContextVertexUnbind_tag
{
    u8 pVtbl[528];
    s64 pDevice;
};
SIZE_ASSERT(needleContextVertexUnbind_tag, 536);
OFFSET_ASSERT(needleContextVertexUnbind_tag, pVtbl, 0);
OFFSET_ASSERT(needleContextVertexUnbind_tag, pDevice, 528);

struct needleDevice11CmdContext_tag
{
    u8 unk0[528];
    s64 pBufferAlloc;
};
SIZE_ASSERT(needleDevice11CmdContext_tag, 536);
OFFSET_ASSERT(needleDevice11CmdContext_tag, unk0, 0);
OFFSET_ASSERT(needleDevice11CmdContext_tag, pBufferAlloc, 528);

struct needleDevice11Context_tag
{
    u8 unk0[128];
    s32 contextFlags;
    u8 unk84[396];
    s64 pCommandBuffer;
};
SIZE_ASSERT(needleDevice11Context_tag, 536);
OFFSET_ASSERT(needleDevice11Context_tag, unk0, 0);
OFFSET_ASSERT(needleDevice11Context_tag, contextFlags, 128);
OFFSET_ASSERT(needleDevice11Context_tag, unk84, 132);
OFFSET_ASSERT(needleDevice11Context_tag, pCommandBuffer, 528);

struct needleDevice11IndexBuffer_tag
{
    u8 unk0[2544];
    s64 gpuAddr;
    s64 gpuBuffer;
    s32 indexType;
    u8 unka04[4];
};
SIZE_ASSERT(needleDevice11IndexBuffer_tag, 2568);
OFFSET_ASSERT(needleDevice11IndexBuffer_tag, unk0, 0);
OFFSET_ASSERT(needleDevice11IndexBuffer_tag, gpuAddr, 2544);
OFFSET_ASSERT(needleDevice11IndexBuffer_tag, gpuBuffer, 2552);
OFFSET_ASSERT(needleDevice11IndexBuffer_tag, indexType, 2560);
OFFSET_ASSERT(needleDevice11IndexBuffer_tag, unka04, 2564);

struct needleDevice11StateBlock_tag
{
    u8 unk0[76];
    s16 boundSampler;
    u8 unk4e[10];
    s32 sampleMask;
    s32 stencilRef;
    s64 pIndexBuffer;
    u8 unk68[1];
    u8 vertexMask;
    u8 unk6a[34];
    s32 blendOpA;
    u8 writeMaskA;
    u8 unk91[27];
    s32 blendOpB;
    u8 writeMaskB;
    u8 unkb1[27];
    s32 blendOpC;
    u8 writeMaskC;
    u8 unkd1[27];
    s32 blendOpD;
    u8 writeMaskD;
    u8 unkf1[27];
    s32 blendOpE;
    u8 writeMaskE;
    u8 unk111[27];
    s32 blendOpF;
    u8 writeMaskF;
    u8 unk131[27];
    s32 blendOpG;
    u8 writeMaskG;
    u8 unk151[27];
    s32 blendOpH;
    u8 writeMaskH;
    u8 unk171[35];
    s16 boundTexture;
    u8 unk196[2];
    s64 samplerHandle;
    s64 pixelRange;
    s64 rangeStart;
    s64 vertexRange;
    u8 unk1b8[36];
    s32 drawMode;
    s32 depthClear;
    s32 commandListType;
    u8 unk1e8[8];
    s64 pCommandList;
    u8 unk1f8[1944];
    s64 cacheHandle;
    s64 cacheKey;
    s64 cacheIndex;
    s64 cacheSlot;
    s64 cacheBase;
    s64 cacheRef;
    u8 unk9c0[288];
    s64 cacheTail;
    u8 unkae8[72];
    s64 viewportSize;
    s32 queryCount;
    u8 unkb3c[4];
};
SIZE_ASSERT(needleDevice11StateBlock_tag, 2880);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk0, 0);
OFFSET_ASSERT(needleDevice11StateBlock_tag, boundSampler, 76);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk4e, 78);
OFFSET_ASSERT(needleDevice11StateBlock_tag, sampleMask, 88);
OFFSET_ASSERT(needleDevice11StateBlock_tag, stencilRef, 92);
OFFSET_ASSERT(needleDevice11StateBlock_tag, pIndexBuffer, 96);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk68, 104);
OFFSET_ASSERT(needleDevice11StateBlock_tag, vertexMask, 105);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk6a, 106);
OFFSET_ASSERT(needleDevice11StateBlock_tag, blendOpA, 140);
OFFSET_ASSERT(needleDevice11StateBlock_tag, writeMaskA, 144);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk91, 145);
OFFSET_ASSERT(needleDevice11StateBlock_tag, blendOpB, 172);
OFFSET_ASSERT(needleDevice11StateBlock_tag, writeMaskB, 176);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unkb1, 177);
OFFSET_ASSERT(needleDevice11StateBlock_tag, blendOpC, 204);
OFFSET_ASSERT(needleDevice11StateBlock_tag, writeMaskC, 208);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unkd1, 209);
OFFSET_ASSERT(needleDevice11StateBlock_tag, blendOpD, 236);
OFFSET_ASSERT(needleDevice11StateBlock_tag, writeMaskD, 240);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unkf1, 241);
OFFSET_ASSERT(needleDevice11StateBlock_tag, blendOpE, 268);
OFFSET_ASSERT(needleDevice11StateBlock_tag, writeMaskE, 272);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk111, 273);
OFFSET_ASSERT(needleDevice11StateBlock_tag, blendOpF, 300);
OFFSET_ASSERT(needleDevice11StateBlock_tag, writeMaskF, 304);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk131, 305);
OFFSET_ASSERT(needleDevice11StateBlock_tag, blendOpG, 332);
OFFSET_ASSERT(needleDevice11StateBlock_tag, writeMaskG, 336);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk151, 337);
OFFSET_ASSERT(needleDevice11StateBlock_tag, blendOpH, 364);
OFFSET_ASSERT(needleDevice11StateBlock_tag, writeMaskH, 368);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk171, 369);
OFFSET_ASSERT(needleDevice11StateBlock_tag, boundTexture, 404);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk196, 406);
OFFSET_ASSERT(needleDevice11StateBlock_tag, samplerHandle, 408);
OFFSET_ASSERT(needleDevice11StateBlock_tag, pixelRange, 416);
OFFSET_ASSERT(needleDevice11StateBlock_tag, rangeStart, 424);
OFFSET_ASSERT(needleDevice11StateBlock_tag, vertexRange, 432);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk1b8, 440);
OFFSET_ASSERT(needleDevice11StateBlock_tag, drawMode, 476);
OFFSET_ASSERT(needleDevice11StateBlock_tag, depthClear, 480);
OFFSET_ASSERT(needleDevice11StateBlock_tag, commandListType, 484);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk1e8, 488);
OFFSET_ASSERT(needleDevice11StateBlock_tag, pCommandList, 496);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk1f8, 504);
OFFSET_ASSERT(needleDevice11StateBlock_tag, cacheHandle, 2448);
OFFSET_ASSERT(needleDevice11StateBlock_tag, cacheKey, 2456);
OFFSET_ASSERT(needleDevice11StateBlock_tag, cacheIndex, 2464);
OFFSET_ASSERT(needleDevice11StateBlock_tag, cacheSlot, 2472);
OFFSET_ASSERT(needleDevice11StateBlock_tag, cacheBase, 2480);
OFFSET_ASSERT(needleDevice11StateBlock_tag, cacheRef, 2488);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unk9c0, 2496);
OFFSET_ASSERT(needleDevice11StateBlock_tag, cacheTail, 2784);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unkae8, 2792);
OFFSET_ASSERT(needleDevice11StateBlock_tag, viewportSize, 2864);
OFFSET_ASSERT(needleDevice11StateBlock_tag, queryCount, 2872);
OFFSET_ASSERT(needleDevice11StateBlock_tag, unkb3c, 2876);

struct needleDeviceContext_tag
{
    u8 unk0[128];
    s32 dirtyMask;
    u8 unk84[4];
};
SIZE_ASSERT(needleDeviceContext_tag, 136);
OFFSET_ASSERT(needleDeviceContext_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceContext_tag, dirtyMask, 128);
OFFSET_ASSERT(needleDeviceContext_tag, unk84, 132);

struct needleDeviceState_tag
{
    u8 unk0[116];
    s16 dirtyMaskLow;
    u8 unk76[10];
    s32 dirtyMask;
    u8 unk84[4];
};
SIZE_ASSERT(needleDeviceState_tag, 136);
OFFSET_ASSERT(needleDeviceState_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceState_tag, dirtyMaskLow, 116);
OFFSET_ASSERT(needleDeviceState_tag, unk76, 118);
OFFSET_ASSERT(needleDeviceState_tag, dirtyMask, 128);
OFFSET_ASSERT(needleDeviceState_tag, unk84, 132);

struct needleDrawItem_tag
{
    u8 unk0[16];
    s32 state;
    u8 unk14[52];
    s64 sortKey;
};
SIZE_ASSERT(needleDrawItem_tag, 80);
OFFSET_ASSERT(needleDrawItem_tag, unk0, 0);
OFFSET_ASSERT(needleDrawItem_tag, state, 16);
OFFSET_ASSERT(needleDrawItem_tag, unk14, 20);
OFFSET_ASSERT(needleDrawItem_tag, sortKey, 72);

struct needleDrawRange_tag
{
    u8 unk0[4];
    s32 left;
    s32 top;
    s32 near;
    s32 right;
    s32 bottom;
};
SIZE_ASSERT(needleDrawRange_tag, 24);
OFFSET_ASSERT(needleDrawRange_tag, unk0, 0);
OFFSET_ASSERT(needleDrawRange_tag, left, 4);
OFFSET_ASSERT(needleDrawRange_tag, top, 8);
OFFSET_ASSERT(needleDrawRange_tag, near, 12);
OFFSET_ASSERT(needleDrawRange_tag, right, 16);
OFFSET_ASSERT(needleDrawRange_tag, bottom, 20);

struct needleFindKey_tag
{
    u8 unk0[38];
    s16 keyId;
};
SIZE_ASSERT(needleFindKey_tag, 40);
OFFSET_ASSERT(needleFindKey_tag, unk0, 0);
OFFSET_ASSERT(needleFindKey_tag, keyId, 38);

struct needleFindTarget_tag
{
    u8 unk0[528];
    s64 pTarget;
};
SIZE_ASSERT(needleFindTarget_tag, 536);
OFFSET_ASSERT(needleFindTarget_tag, unk0, 0);
OFFSET_ASSERT(needleFindTarget_tag, pTarget, 528);

struct needleGfxContext_tag
{
    u8 unk0[488];
    s64 pDevice;
};
SIZE_ASSERT(needleGfxContext_tag, 496);
OFFSET_ASSERT(needleGfxContext_tag, unk0, 0);
OFFSET_ASSERT(needleGfxContext_tag, pDevice, 488);

struct needleGfxDeviceBufferResize_tag
{
    u8 unk0[528];
    s64 pAllocator;
};
SIZE_ASSERT(needleGfxDeviceBufferResize_tag, 536);
OFFSET_ASSERT(needleGfxDeviceBufferResize_tag, unk0, 0);
OFFSET_ASSERT(needleGfxDeviceBufferResize_tag, pAllocator, 528);

struct needleGfxDeviceBuffer_tag
{
    u8 unk0[528];
    s64 pAllocator;
};
SIZE_ASSERT(needleGfxDeviceBuffer_tag, 536);
OFFSET_ASSERT(needleGfxDeviceBuffer_tag, unk0, 0);
OFFSET_ASSERT(needleGfxDeviceBuffer_tag, pAllocator, 528);

struct needleGfxDeviceCopy_tag
{
    u8 unk0[716];
    s32 count;
};
SIZE_ASSERT(needleGfxDeviceCopy_tag, 720);
OFFSET_ASSERT(needleGfxDeviceCopy_tag, unk0, 0);
OFFSET_ASSERT(needleGfxDeviceCopy_tag, count, 716);

struct needleGfxDeviceDispatch_tag
{
    u8 unk0[128];
    s32 flags;
    u8 unk84[392];
    s32 isEnabled;
    s64 pDevice;
    s64 pFence;
    u8 unk220[2364];
    s32 state;
};
SIZE_ASSERT(needleGfxDeviceDispatch_tag, 2912);
OFFSET_ASSERT(needleGfxDeviceDispatch_tag, unk0, 0);
OFFSET_ASSERT(needleGfxDeviceDispatch_tag, flags, 128);
OFFSET_ASSERT(needleGfxDeviceDispatch_tag, unk84, 132);
OFFSET_ASSERT(needleGfxDeviceDispatch_tag, isEnabled, 524);
OFFSET_ASSERT(needleGfxDeviceDispatch_tag, pDevice, 528);
OFFSET_ASSERT(needleGfxDeviceDispatch_tag, pFence, 536);
OFFSET_ASSERT(needleGfxDeviceDispatch_tag, unk220, 544);
OFFSET_ASSERT(needleGfxDeviceDispatch_tag, state, 2908);

struct needleGfxDeviceSetup_tag
{
    u8 unk0[716];
    s32 count;
};
SIZE_ASSERT(needleGfxDeviceSetup_tag, 720);
OFFSET_ASSERT(needleGfxDeviceSetup_tag, unk0, 0);
OFFSET_ASSERT(needleGfxDeviceSetup_tag, count, 716);

struct needleGfxDeviceTrace_tag
{
    u8 unk0[576];
    s64 pDevice;
    u8 unk248[112];
    u8 isEnabled;
    u8 unk2b9[27];
    s32 peakUsed;
    s32 peakSize;
    u8 unk2dc[4];
    s64 size;
};
SIZE_ASSERT(needleGfxDeviceTrace_tag, 744);
OFFSET_ASSERT(needleGfxDeviceTrace_tag, unk0, 0);
OFFSET_ASSERT(needleGfxDeviceTrace_tag, pDevice, 576);
OFFSET_ASSERT(needleGfxDeviceTrace_tag, unk248, 584);
OFFSET_ASSERT(needleGfxDeviceTrace_tag, isEnabled, 696);
OFFSET_ASSERT(needleGfxDeviceTrace_tag, unk2b9, 697);
OFFSET_ASSERT(needleGfxDeviceTrace_tag, peakUsed, 724);
OFFSET_ASSERT(needleGfxDeviceTrace_tag, peakSize, 728);
OFFSET_ASSERT(needleGfxDeviceTrace_tag, unk2dc, 732);
OFFSET_ASSERT(needleGfxDeviceTrace_tag, size, 736);

struct needleGfxSetupInfo_tag
{
    u8 unk0[1];
    u8 flags;
    u8 unk2[4];
    s16 sampleCount;
    u8 unk8[4];
    s32 mipCount;
    u8 unk10[4];
    s32 width;
    s32 height;
    s32 depth;
    s32 rowPitch;
    u8 unk24[56];
    s32 prevWidth;
};
SIZE_ASSERT(needleGfxSetupInfo_tag, 96);
OFFSET_ASSERT(needleGfxSetupInfo_tag, unk0, 0);
OFFSET_ASSERT(needleGfxSetupInfo_tag, flags, 1);
OFFSET_ASSERT(needleGfxSetupInfo_tag, unk2, 2);
OFFSET_ASSERT(needleGfxSetupInfo_tag, sampleCount, 6);
OFFSET_ASSERT(needleGfxSetupInfo_tag, unk8, 8);
OFFSET_ASSERT(needleGfxSetupInfo_tag, mipCount, 12);
OFFSET_ASSERT(needleGfxSetupInfo_tag, unk10, 16);
OFFSET_ASSERT(needleGfxSetupInfo_tag, width, 20);
OFFSET_ASSERT(needleGfxSetupInfo_tag, height, 24);
OFFSET_ASSERT(needleGfxSetupInfo_tag, depth, 28);
OFFSET_ASSERT(needleGfxSetupInfo_tag, rowPitch, 32);
OFFSET_ASSERT(needleGfxSetupInfo_tag, unk24, 36);
OFFSET_ASSERT(needleGfxSetupInfo_tag, prevWidth, 92);

struct needleGfxShaderBufferView_tag
{
    u8 vftable[16];
    s64 pMemory;
};
SIZE_ASSERT(needleGfxShaderBufferView_tag, 24);
OFFSET_ASSERT(needleGfxShaderBufferView_tag, vftable, 0);
OFFSET_ASSERT(needleGfxShaderBufferView_tag, pMemory, 16);

struct needleGfxShaderBuffer_tag
{
    u8 data[2160];
    s32 size;
    u8 unk874[4];
};
SIZE_ASSERT(needleGfxShaderBuffer_tag, 2168);
OFFSET_ASSERT(needleGfxShaderBuffer_tag, data, 0);
OFFSET_ASSERT(needleGfxShaderBuffer_tag, size, 2160);
OFFSET_ASSERT(needleGfxShaderBuffer_tag, unk874, 2164);

struct needleIndexContext_tag
{
    u8 unk0[528];
    s64 pDevice;
};
SIZE_ASSERT(needleIndexContext_tag, 536);
OFFSET_ASSERT(needleIndexContext_tag, unk0, 0);
OFFSET_ASSERT(needleIndexContext_tag, pDevice, 528);

struct needleInputElement_tag
{
    u8 unk0[16];
    s32 unk10;
    u8 unk14[4];
    s32 unk18;
    u8 unk1c[4];
};
SIZE_ASSERT(needleInputElement_tag, 32);
OFFSET_ASSERT(needleInputElement_tag, unk0, 0);
OFFSET_ASSERT(needleInputElement_tag, unk10, 16);
OFFSET_ASSERT(needleInputElement_tag, unk14, 20);
OFFSET_ASSERT(needleInputElement_tag, unk18, 24);
OFFSET_ASSERT(needleInputElement_tag, unk1c, 28);

struct needleMipLevelParams_tag
{
    u8 unk0[6];
    s16 flags;
    u8 unk8[4];
    s32 format;
    u8 unk10[4];
    s32 width;
    s32 height;
    s32 depth;
};
SIZE_ASSERT(needleMipLevelParams_tag, 32);
OFFSET_ASSERT(needleMipLevelParams_tag, unk0, 0);
OFFSET_ASSERT(needleMipLevelParams_tag, flags, 6);
OFFSET_ASSERT(needleMipLevelParams_tag, unk8, 8);
OFFSET_ASSERT(needleMipLevelParams_tag, format, 12);
OFFSET_ASSERT(needleMipLevelParams_tag, unk10, 16);
OFFSET_ASSERT(needleMipLevelParams_tag, width, 20);
OFFSET_ASSERT(needleMipLevelParams_tag, height, 24);
OFFSET_ASSERT(needleMipLevelParams_tag, depth, 28);

struct needleNativeBuffer_tag
{
    u8 unk0[152];
    s64 baseAddr;
    s64 mapAddr;
};
SIZE_ASSERT(needleNativeBuffer_tag, 168);
OFFSET_ASSERT(needleNativeBuffer_tag, unk0, 0);
OFFSET_ASSERT(needleNativeBuffer_tag, baseAddr, 152);
OFFSET_ASSERT(needleNativeBuffer_tag, mapAddr, 160);

struct needlePipelineContext_tag
{
    u8 unk0[528];
    s64 pState;
};
SIZE_ASSERT(needlePipelineContext_tag, 536);
OFFSET_ASSERT(needlePipelineContext_tag, unk0, 0);
OFFSET_ASSERT(needlePipelineContext_tag, pState, 528);

struct needlePrimContext_tag
{
    u8 unk0[116];
    s16 flags;
    u8 unk76[10];
    s32 stateBits;
    u8 unk84[396];
    s64 pClear;
};
SIZE_ASSERT(needlePrimContext_tag, 536);
OFFSET_ASSERT(needlePrimContext_tag, unk0, 0);
OFFSET_ASSERT(needlePrimContext_tag, flags, 116);
OFFSET_ASSERT(needlePrimContext_tag, unk76, 118);
OFFSET_ASSERT(needlePrimContext_tag, stateBits, 128);
OFFSET_ASSERT(needlePrimContext_tag, unk84, 132);
OFFSET_ASSERT(needlePrimContext_tag, pClear, 528);

struct needleRasterizerState_tag
{
    u8 unk0[32];
    s32 depthBias;
    f32 depthBiasClamp;
    f32 slopeScaledBias;
    s32 depthClipEnable;
    s32 frontCcw;
    s32 multisampleEnable;
};
SIZE_ASSERT(needleRasterizerState_tag, 56);
OFFSET_ASSERT(needleRasterizerState_tag, unk0, 0);
OFFSET_ASSERT(needleRasterizerState_tag, depthBias, 32);
OFFSET_ASSERT(needleRasterizerState_tag, depthBiasClamp, 36);
OFFSET_ASSERT(needleRasterizerState_tag, slopeScaledBias, 40);
OFFSET_ASSERT(needleRasterizerState_tag, depthClipEnable, 44);
OFFSET_ASSERT(needleRasterizerState_tag, frontCcw, 48);
OFFSET_ASSERT(needleRasterizerState_tag, multisampleEnable, 52);

struct needleRemoveKey_tag
{
    u8 unk0[38];
    s16 queryTarget;
};
SIZE_ASSERT(needleRemoveKey_tag, 40);
OFFSET_ASSERT(needleRemoveKey_tag, unk0, 0);
OFFSET_ASSERT(needleRemoveKey_tag, queryTarget, 38);

struct needleRenderingDeviceContext_tag
{
    u8 unk0[32];
    s32 bInsideCommandList;
    u8 unk24[4];
    s64 pBlendState;
    s64 pDepthState;
    s64 pRasterState;
    s64 pSamplerState;
    s64 pViewportState;
    s64 pScissorState;
    s64 pShaderState;
    s64 pInputState;
    s64 pTargetState;
    s64 pBindingState;
    s64 pPipelineState;
    s32 stateFlags;
    u8 unk84[396];
    s64 pCommandBuffer;
    s64 bCanEndState;
};
SIZE_ASSERT(needleRenderingDeviceContext_tag, 544);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, unk0, 0);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, bInsideCommandList, 32);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, unk24, 36);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, pBlendState, 40);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, pDepthState, 48);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, pRasterState, 56);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, pSamplerState, 64);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, pViewportState, 72);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, pScissorState, 80);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, pShaderState, 88);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, pInputState, 96);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, pTargetState, 104);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, pBindingState, 112);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, pPipelineState, 120);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, stateFlags, 128);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, unk84, 132);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, pCommandBuffer, 528);
OFFSET_ASSERT(needleRenderingDeviceContext_tag, bCanEndState, 536);

struct needleResourcePipelineObject_tag
{
    u8 unk0[16];
    s64 pResource;
};
SIZE_ASSERT(needleResourcePipelineObject_tag, 24);
OFFSET_ASSERT(needleResourcePipelineObject_tag, unk0, 0);
OFFSET_ASSERT(needleResourcePipelineObject_tag, pResource, 16);

struct needleResourceRef_tag
{
    u8 unk0[8];
    s64 gpuAddress;
};
SIZE_ASSERT(needleResourceRef_tag, 16);
OFFSET_ASSERT(needleResourceRef_tag, unk0, 0);
OFFSET_ASSERT(needleResourceRef_tag, gpuAddress, 8);

struct needleResourceShaderAllocView_tag
{
    u8 unk0[272];
    s64 pAlloc;
};
SIZE_ASSERT(needleResourceShaderAllocView_tag, 280);
OFFSET_ASSERT(needleResourceShaderAllocView_tag, unk0, 0);
OFFSET_ASSERT(needleResourceShaderAllocView_tag, pAlloc, 272);

struct needleResourceShaderObject_tag
{
    u8 unk0[16];
    s64 pBinary;
};
SIZE_ASSERT(needleResourceShaderObject_tag, 24);
OFFSET_ASSERT(needleResourceShaderObject_tag, unk0, 0);
OFFSET_ASSERT(needleResourceShaderObject_tag, pBinary, 16);

struct needleRsdxBufferBody_tag
{
    s64 pVtable;
    u8 unk8[8];
    s64 pResource;
    s64 pOwner;
    u8 isOwned;
    u8 unk21[231];
    s64 pShaderContainer;
};
SIZE_ASSERT(needleRsdxBufferBody_tag, 272);
OFFSET_ASSERT(needleRsdxBufferBody_tag, pVtable, 0);
OFFSET_ASSERT(needleRsdxBufferBody_tag, unk8, 8);
OFFSET_ASSERT(needleRsdxBufferBody_tag, pResource, 16);
OFFSET_ASSERT(needleRsdxBufferBody_tag, pOwner, 24);
OFFSET_ASSERT(needleRsdxBufferBody_tag, isOwned, 32);
OFFSET_ASSERT(needleRsdxBufferBody_tag, unk21, 33);
OFFSET_ASSERT(needleRsdxBufferBody_tag, pShaderContainer, 264);

struct needleRsdxCommandListBody_tag
{
    s64 pVtable;
    u8 unk8[16];
    u8 texture;
    u8 unk19[215];
    s64 pResource;
    s64 pRenderTarget;
};
SIZE_ASSERT(needleRsdxCommandListBody_tag, 256);
OFFSET_ASSERT(needleRsdxCommandListBody_tag, pVtable, 0);
OFFSET_ASSERT(needleRsdxCommandListBody_tag, unk8, 8);
OFFSET_ASSERT(needleRsdxCommandListBody_tag, texture, 24);
OFFSET_ASSERT(needleRsdxCommandListBody_tag, unk19, 25);
OFFSET_ASSERT(needleRsdxCommandListBody_tag, pResource, 240);
OFFSET_ASSERT(needleRsdxCommandListBody_tag, pRenderTarget, 248);

struct needleRsdxDeviceBody_tag
{
    u8 unk0[16];
    s64 pResource;
};
SIZE_ASSERT(needleRsdxDeviceBody_tag, 24);
OFFSET_ASSERT(needleRsdxDeviceBody_tag, unk0, 0);
OFFSET_ASSERT(needleRsdxDeviceBody_tag, pResource, 16);

struct needleRsdxMemoryBlockBody_tag
{
    u8 unk0[16];
    s64 pHeap;
    s64 bufferSize;
    s64 pBuffer;
    s64 pBuffer2;
};
SIZE_ASSERT(needleRsdxMemoryBlockBody_tag, 48);
OFFSET_ASSERT(needleRsdxMemoryBlockBody_tag, unk0, 0);
OFFSET_ASSERT(needleRsdxMemoryBlockBody_tag, pHeap, 16);
OFFSET_ASSERT(needleRsdxMemoryBlockBody_tag, bufferSize, 24);
OFFSET_ASSERT(needleRsdxMemoryBlockBody_tag, pBuffer, 32);
OFFSET_ASSERT(needleRsdxMemoryBlockBody_tag, pBuffer2, 40);

struct needleSceneState_tag
{
    u8 unk0[16];
    s64 pState;
    u8 unk18[8];
    s32 clearMask;
    u8 unk24[492];
    s64 pCommandList;
};
SIZE_ASSERT(needleSceneState_tag, 536);
OFFSET_ASSERT(needleSceneState_tag, unk0, 0);
OFFSET_ASSERT(needleSceneState_tag, pState, 16);
OFFSET_ASSERT(needleSceneState_tag, unk18, 24);
OFFSET_ASSERT(needleSceneState_tag, clearMask, 32);
OFFSET_ASSERT(needleSceneState_tag, unk24, 36);
OFFSET_ASSERT(needleSceneState_tag, pCommandList, 528);

struct needleShaderAllocInfo_tag
{
    u8 ofsMemory[8];
    s64 sizeMemory;
    s64 submitOffset;
    s64 submitSize;
    s64 memory0;
    s64 memory1;
    s64 memory2;
    s64 memory3;
    s64 pGraphicsMemory;
};
SIZE_ASSERT(needleShaderAllocInfo_tag, 72);
OFFSET_ASSERT(needleShaderAllocInfo_tag, ofsMemory, 0);
OFFSET_ASSERT(needleShaderAllocInfo_tag, sizeMemory, 8);
OFFSET_ASSERT(needleShaderAllocInfo_tag, submitOffset, 16);
OFFSET_ASSERT(needleShaderAllocInfo_tag, submitSize, 24);
OFFSET_ASSERT(needleShaderAllocInfo_tag, memory0, 32);
OFFSET_ASSERT(needleShaderAllocInfo_tag, memory1, 40);
OFFSET_ASSERT(needleShaderAllocInfo_tag, memory2, 48);
OFFSET_ASSERT(needleShaderAllocInfo_tag, memory3, 56);
OFFSET_ASSERT(needleShaderAllocInfo_tag, pGraphicsMemory, 64);

struct needleShaderInitDesc_tag
{
    u8 ofsMemory[16];
    s64 submitOffset;
    s64 submitSize;
    s64 memory0;
    s64 memory1;
    s64 memory2;
    s64 memory3;
};
SIZE_ASSERT(needleShaderInitDesc_tag, 64);
OFFSET_ASSERT(needleShaderInitDesc_tag, ofsMemory, 0);
OFFSET_ASSERT(needleShaderInitDesc_tag, submitOffset, 16);
OFFSET_ASSERT(needleShaderInitDesc_tag, submitSize, 24);
OFFSET_ASSERT(needleShaderInitDesc_tag, memory0, 32);
OFFSET_ASSERT(needleShaderInitDesc_tag, memory1, 40);
OFFSET_ASSERT(needleShaderInitDesc_tag, memory2, 48);
OFFSET_ASSERT(needleShaderInitDesc_tag, memory3, 56);

struct needleShaderMemoryDesc_tag
{
    u8 ofsMemory[8];
    s64 sizeMemory;
    u8 data[16];
    s64 offset;
    s64 size;
    u8 unk30[8];
    s64 flags;
};
SIZE_ASSERT(needleShaderMemoryDesc_tag, 64);
OFFSET_ASSERT(needleShaderMemoryDesc_tag, ofsMemory, 0);
OFFSET_ASSERT(needleShaderMemoryDesc_tag, sizeMemory, 8);
OFFSET_ASSERT(needleShaderMemoryDesc_tag, data, 16);
OFFSET_ASSERT(needleShaderMemoryDesc_tag, offset, 32);
OFFSET_ASSERT(needleShaderMemoryDesc_tag, size, 40);
OFFSET_ASSERT(needleShaderMemoryDesc_tag, unk30, 48);
OFFSET_ASSERT(needleShaderMemoryDesc_tag, flags, 56);

struct needleStateObject_tag
{
    u8 unk0[92];
    s32 stateId;
};
SIZE_ASSERT(needleStateObject_tag, 96);
OFFSET_ASSERT(needleStateObject_tag, unk0, 0);
OFFSET_ASSERT(needleStateObject_tag, stateId, 92);

struct needleSubmitItem_tag
{
    u8 unk0[24];
    s64 pDevice;
    u8 unk20[496];
    s64 pSyncList;
};
SIZE_ASSERT(needleSubmitItem_tag, 536);
OFFSET_ASSERT(needleSubmitItem_tag, unk0, 0);
OFFSET_ASSERT(needleSubmitItem_tag, pDevice, 24);
OFFSET_ASSERT(needleSubmitItem_tag, unk20, 32);
OFFSET_ASSERT(needleSubmitItem_tag, pSyncList, 528);

struct needleSubresourceUpdater_tag
{
    u8 unk0[488];
    s64 pCommandBuffer;
};
SIZE_ASSERT(needleSubresourceUpdater_tag, 496);
OFFSET_ASSERT(needleSubresourceUpdater_tag, unk0, 0);
OFFSET_ASSERT(needleSubresourceUpdater_tag, pCommandBuffer, 488);

struct needleTargetDesc_tag
{
    u8 unk0[16];
    s32 mode;
    u8 unk14[4];
};
SIZE_ASSERT(needleTargetDesc_tag, 24);
OFFSET_ASSERT(needleTargetDesc_tag, unk0, 0);
OFFSET_ASSERT(needleTargetDesc_tag, mode, 16);
OFFSET_ASSERT(needleTargetDesc_tag, unk14, 20);

struct needleTargetSetDesc_tag
{
    u8 unk0[16];
    s32 mode;
    u8 unk14[4];
};
SIZE_ASSERT(needleTargetSetDesc_tag, 24);
OFFSET_ASSERT(needleTargetSetDesc_tag, unk0, 0);
OFFSET_ASSERT(needleTargetSetDesc_tag, mode, 16);
OFFSET_ASSERT(needleTargetSetDesc_tag, unk14, 20);

struct needleTextureDesc_tag
{
    u8 unk0[96];
    s64 pResource;
    s64 pFormat;
};
SIZE_ASSERT(needleTextureDesc_tag, 112);
OFFSET_ASSERT(needleTextureDesc_tag, unk0, 0);
OFFSET_ASSERT(needleTextureDesc_tag, pResource, 96);
OFFSET_ASSERT(needleTextureDesc_tag, pFormat, 104);

struct needleUniformBlockRef_tag
{
    u8 pBuffer[8];
    s64 offset;
    u8 unk10[8];
    s64 size;
};
SIZE_ASSERT(needleUniformBlockRef_tag, 32);
OFFSET_ASSERT(needleUniformBlockRef_tag, pBuffer, 0);
OFFSET_ASSERT(needleUniformBlockRef_tag, offset, 8);
OFFSET_ASSERT(needleUniformBlockRef_tag, unk10, 16);
OFFSET_ASSERT(needleUniformBlockRef_tag, size, 24);

struct needleVertexContext_tag
{
    u8 unk0[528];
    s64 pDevice;
};
SIZE_ASSERT(needleVertexContext_tag, 536);
OFFSET_ASSERT(needleVertexContext_tag, unk0, 0);
OFFSET_ASSERT(needleVertexContext_tag, pDevice, 528);

struct nxGfxContextState_tag
{
    u8 unk0[488];
    s64 pDevice;
    u8 unk1f0[2368];
    s32 mode;
    u8 unkb34[4];
};
SIZE_ASSERT(nxGfxContextState_tag, 2872);
OFFSET_ASSERT(nxGfxContextState_tag, unk0, 0);
OFFSET_ASSERT(nxGfxContextState_tag, pDevice, 488);
OFFSET_ASSERT(nxGfxContextState_tag, unk1f0, 496);
OFFSET_ASSERT(nxGfxContextState_tag, mode, 2864);
OFFSET_ASSERT(nxGfxContextState_tag, unkb34, 2868);

struct nxGfxShaderBinaryHeader_tag
{
    u8 size;
    u8 unk1[3];
    u8 unk4;
    u8 unk5[3];
    u8 unk8;
    u8 unk9[3];
    u8 unkc;
    u8 unkd[35];
    s32 dataOffset;
    s32 codeOffset;
    s32 codeSize;
    s32 totalSize;
};
SIZE_ASSERT(nxGfxShaderBinaryHeader_tag, 64);
OFFSET_ASSERT(nxGfxShaderBinaryHeader_tag, size, 0);
OFFSET_ASSERT(nxGfxShaderBinaryHeader_tag, unk1, 1);
OFFSET_ASSERT(nxGfxShaderBinaryHeader_tag, unk4, 4);
OFFSET_ASSERT(nxGfxShaderBinaryHeader_tag, unk5, 5);
OFFSET_ASSERT(nxGfxShaderBinaryHeader_tag, unk8, 8);
OFFSET_ASSERT(nxGfxShaderBinaryHeader_tag, unk9, 9);
OFFSET_ASSERT(nxGfxShaderBinaryHeader_tag, unkc, 12);
OFFSET_ASSERT(nxGfxShaderBinaryHeader_tag, unkd, 13);
OFFSET_ASSERT(nxGfxShaderBinaryHeader_tag, dataOffset, 48);
OFFSET_ASSERT(nxGfxShaderBinaryHeader_tag, codeOffset, 52);
OFFSET_ASSERT(nxGfxShaderBinaryHeader_tag, codeSize, 56);
OFFSET_ASSERT(nxGfxShaderBinaryHeader_tag, totalSize, 60);

struct nxGfxShaderPool_tag
{
    u8 unk0[16];
    s64 pHeap;
    u8 unk18[360];
    s64 poolSize;
    s64 pBuffer;
};
SIZE_ASSERT(nxGfxShaderPool_tag, 400);
OFFSET_ASSERT(nxGfxShaderPool_tag, unk0, 0);
OFFSET_ASSERT(nxGfxShaderPool_tag, pHeap, 16);
OFFSET_ASSERT(nxGfxShaderPool_tag, unk18, 24);
OFFSET_ASSERT(nxGfxShaderPool_tag, poolSize, 384);
OFFSET_ASSERT(nxGfxShaderPool_tag, pBuffer, 392);

struct nxGfxTextureDesc1d_tag
{
    u8 unk0[4];
    s32 width;
    s32 layers;
    s32 meshId;
    s32 target;
    s32 mipCount;
    u8 unk18[4];
    s32 flags;
    u8 unk20[72];
    u8 unk68;
    u8 unk69[15];
    u8 unk78;
    u8 unk79[7];
};
SIZE_ASSERT(nxGfxTextureDesc1d_tag, 128);
OFFSET_ASSERT(nxGfxTextureDesc1d_tag, unk0, 0);
OFFSET_ASSERT(nxGfxTextureDesc1d_tag, width, 4);
OFFSET_ASSERT(nxGfxTextureDesc1d_tag, layers, 8);
OFFSET_ASSERT(nxGfxTextureDesc1d_tag, meshId, 12);
OFFSET_ASSERT(nxGfxTextureDesc1d_tag, target, 16);
OFFSET_ASSERT(nxGfxTextureDesc1d_tag, mipCount, 20);
OFFSET_ASSERT(nxGfxTextureDesc1d_tag, unk18, 24);
OFFSET_ASSERT(nxGfxTextureDesc1d_tag, flags, 28);
OFFSET_ASSERT(nxGfxTextureDesc1d_tag, unk20, 32);
OFFSET_ASSERT(nxGfxTextureDesc1d_tag, unk68, 104);
OFFSET_ASSERT(nxGfxTextureDesc1d_tag, unk69, 105);
OFFSET_ASSERT(nxGfxTextureDesc1d_tag, unk78, 120);
OFFSET_ASSERT(nxGfxTextureDesc1d_tag, unk79, 121);

struct nxGfxTextureDesc3d_tag
{
    u8 unk0[4];
    s32 width;
    s32 height;
    s32 depth;
    s32 meshId;
    s32 target;
    s32 mipCount;
    u8 unk1c[4];
    s32 flags;
    u8 unk24[84];
    u8 unk78;
    u8 unk79[15];
    u8 unk88;
    u8 unk89[7];
};
SIZE_ASSERT(nxGfxTextureDesc3d_tag, 144);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, unk0, 0);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, width, 4);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, height, 8);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, depth, 12);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, meshId, 16);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, target, 20);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, mipCount, 24);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, unk1c, 28);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, flags, 32);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, unk24, 36);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, unk78, 120);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, unk79, 121);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, unk88, 136);
OFFSET_ASSERT(nxGfxTextureDesc3d_tag, unk89, 137);

struct nxGfxTextureMeasure1d_tag
{
    u8 unk0[1];
    u8 dimension;
    s16 levelCount;
    u8 unk4[2];
    s16 width;
    s16 depth;
    u8 unka[2];
    s32 rowPitch;
    s32 size;
    s32 sliceSize;
    u8 unk18[8];
    s32 layers;
    u8 unk24[52];
    s32 storageSize;
    s32 format;
    s32 sampleCount;
    s32 arrayCount;
    s32 texWidth;
    u8 unk6c[4];
    s64 dataSize;
    s64 alignment;
    u8 isStorage;
    u8 unk81[7];
};
SIZE_ASSERT(nxGfxTextureMeasure1d_tag, 136);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, unk0, 0);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, dimension, 1);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, levelCount, 2);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, unk4, 4);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, width, 6);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, depth, 8);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, unka, 10);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, rowPitch, 12);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, size, 16);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, sliceSize, 20);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, unk18, 24);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, layers, 32);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, unk24, 36);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, storageSize, 88);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, format, 92);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, sampleCount, 96);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, arrayCount, 100);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, texWidth, 104);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, unk6c, 108);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, dataSize, 112);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, alignment, 120);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, isStorage, 128);
OFFSET_ASSERT(nxGfxTextureMeasure1d_tag, unk81, 129);

struct nxGfxTextureMeasure3d_tag
{
    u8 unk0[1];
    u8 kind;
    s16 arrayCount;
    u8 unk4[2];
    s16 samples;
    s16 layerCount;
    u8 unka[2];
    s32 width;
    s32 height;
    s32 depth;
    s32 pitch;
    s32 tileMode;
    u8 unk20[56];
    s32 storageSize;
    s32 format;
    s32 slotSize;
    s32 slotCount;
    s32 flags;
    u8 unk6c[4];
    s64 mipDataSize;
    s64 mipAlign;
    u8 isTiled;
    u8 unk81[7];
};
SIZE_ASSERT(nxGfxTextureMeasure3d_tag, 136);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, unk0, 0);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, kind, 1);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, arrayCount, 2);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, unk4, 4);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, samples, 6);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, layerCount, 8);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, unka, 10);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, width, 12);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, height, 16);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, depth, 20);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, pitch, 24);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, tileMode, 28);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, unk20, 32);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, storageSize, 88);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, format, 92);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, slotSize, 96);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, slotCount, 100);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, flags, 104);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, unk6c, 108);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, mipDataSize, 112);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, mipAlign, 120);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, isTiled, 128);
OFFSET_ASSERT(nxGfxTextureMeasure3d_tag, unk81, 129);

namespace hh { namespace needle { s64 DeviceIsEnabled(); } }
namespace hh { namespace needle { void DeviceBegin(); } }
namespace hh { namespace needle { void DeviceEnd(); } }
namespace hh { namespace needle { u32 *nxOsTextureCopyMipData(needleGfxDeviceSetup_tag*a0, long a1, long a2, long a3); } }
namespace hh { namespace needle { s64 TraceDrawCommand(needleGfxDeviceTrace_tag*a0, long a1, needleMipLevelParams_tag*a2); } }
namespace hh { namespace needle { void CopyLevelResources(needleGfxDeviceCopy_tag*a0, long a1, long a2, long a3); } }
namespace hh { namespace needle { s64 nxGfxShaderPoolCreate(needleGfxShaderBuffer_tag*a0, long a1, needleShaderMemoryDesc_tag*a2, unsigned long*a3, unsigned int**a4); } }
namespace hh { namespace needle { u64 *nxGfxShaderPoolInitialize(needleGfxShaderBufferView_tag*a0); } }
namespace hh { namespace needle { s64 nxGfxShaderPoolAllocMemory(nxGfxShaderPool_tag*a0, long a1, unsigned long a2); } }
namespace hh { namespace needle { s64 nxGfxTextureMeasureSetup3d(nxGfxTextureMeasure3d_tag*a0, nxGfxTextureDesc3d_tag*a1); } }
namespace hh { namespace needle { s64 nxGfxTextureMemorySetup3d(long a1, needleGfxSetupInfo_tag*a1_, unsigned long*a3, long*a4); } }
namespace hh { namespace needle { s64 nxGfxTextureMemorySetup2d(long a1, needleGfxSetupInfo_tag*a1_, unsigned long*a3, long*a4); } }
namespace hh { namespace needle { s64 nxGfxTextureMeasureSetup1d(nxGfxTextureMeasure1d_tag*a0, nxGfxTextureDesc1d_tag*a1); } }
namespace hh { namespace needle { s64 nxGfxTextureMemorySetup1d(long a1, needleGfxSetupInfo_tag*a1_, unsigned long*a3, long*a4); } }
namespace hh { namespace needle { s64 nxGfxVertexShaderCreateArray(long a1, unsigned long*a1_, unsigned int a3, needleResource_tag**a4, long a5, unsigned long*a6, needleResource_tag*a7); } }
namespace hh { namespace needle { bool DeviceCreateVertexShaders(long a1, unsigned int**a1_, unsigned long*a3, unsigned int a4, long*a5, needleShaderInitDesc_tag*a6, long a7); } }
namespace hh { namespace needle { s64 DeviceDestroyVertexShaders(long a1, unsigned int**a1_, unsigned long*a3, unsigned int a4, long*a5, needleShaderAllocInfo_tag*a6); } }
namespace hh { namespace needle { s64 nxGfxVertexShaderMeasure(long a0, unsigned int*a1, unsigned long a2, needleShaderPackCreateInfo_tag*a3); } }
namespace hh { namespace needle { void nxGfxVertexShaderBinaryParse(needleArena_tag*a0, nxGfxShaderBinaryHeader_tag*a1, unsigned long a2); } }
namespace hh { namespace needle { s64 nxGfxVertexShaderSetup(long a0, unsigned int*a1, unsigned long a2, needleShaderInitDesc_tag*a3); } }
namespace hh { namespace needle { s64 nxGfxVertexShaderPostSetup(long a0, unsigned int*a1, unsigned long a2, needleShaderAllocInfo_tag*a3, long a4); } }
namespace hh { namespace needle { s64 nxGfxPixelShaderCreateArray(long a1, unsigned long*a1_, unsigned int a3, needleResource_tag**a4, long a5, unsigned long*a6, needleResource_tag*a7); } }
namespace hh { namespace needle { bool DeviceCreatePixelShaders(long a1, unsigned int**a1_, unsigned long*a3, unsigned int a4, long*a5, needleShaderInitDesc_tag*a6, long a7); } }
namespace hh { namespace needle { s64 DeviceDestroyPixelShaders(long a1, unsigned int**a1_, unsigned long*a3, unsigned int a4, long*a5, needleShaderAllocInfo_tag*a6); } }
namespace hh { namespace needle { s64 nxGfxPixelShaderMeasure(long a0, unsigned int*a1, unsigned long a2, needleShaderPackCreateInfo_tag*a3); } }
namespace hh { namespace needle { void nxGfxPixelShaderBinaryParse(needleArena_tag*a0, nxGfxShaderBinaryHeader_tag*a1, unsigned long a2); } }
namespace hh { namespace needle { s64 nxGfxPixelShaderSetup(long a0, unsigned int*a1, unsigned long a2, needleShaderInitDesc_tag*a3); } }
namespace hh { namespace needle { s64 nxGfxPixelShaderPostSetup(long a0, unsigned int*a1, unsigned long a2, needleShaderAllocInfo_tag*a3, long a4); } }
namespace hh { namespace needle { s64 nxGfxComputeShaderCreateArray(long a1, unsigned long*a1_, unsigned int a3, needleResource_tag**a4, long a5, unsigned long*a6, needleResource_tag*a7); } }
namespace hh { namespace needle { bool DeviceCreateGeometryShaders(long a1, unsigned int**a1_, unsigned long*a3, unsigned int a4, long*a5, needleShaderInitDesc_tag*a6, long a7); } }
namespace hh { namespace needle { s64 DeviceDestroyGeometryShaders(long a1, unsigned int**a1_, unsigned long*a3, unsigned int a4, long*a5, needleShaderAllocInfo_tag*a6); } }
namespace hh { namespace needle { s64 nxGfxComputeShaderMeasure(long a0, unsigned int*a1, unsigned long a2, needleShaderPackCreateInfo_tag*a3); } }
namespace hh { namespace needle { void nxGfxComputeShaderBinaryParse(needleArena_tag*a0, nxGfxShaderBinaryHeader_tag*a1, unsigned long a2); } }
namespace hh { namespace needle { s64 nxGfxComputeShaderSetup(long a0, unsigned int*a1, unsigned long a2, needleShaderInitDesc_tag*a3); } }
namespace hh { namespace needle { s64 nxGfxComputeShaderPostSetup(long a0, unsigned int*a1, unsigned long a2, needleShaderAllocInfo_tag*a3, long a4); } }
namespace hh { namespace needle { s64 ContextSetInputLayout(needleContextLayout_tag*ctx, needleContextLayoutDesc_tag*layout); } }
namespace hh { namespace needle { void SetVertexBuffers(needleDevice11Context_tag*pContext, int startSlot, int numBuffers, void**ppBuffers, int*pStrides, unsigned int*pOffsets); } }
namespace hh { namespace needle { void SetIndexBuffer(needleDevice11IndexBuffer_tag*pContext, needleResourceRef_tag*pResource, int format, unsigned int offset); } }
namespace hh { namespace needle { s64 SetInputLayout(needleDevice11Context_tag*pContext, long layout); } }
namespace hh { namespace needle { s64 GetMemoryAlignment(needleAlignedAllocator_tag*pAllocator, unsigned int index); } }
namespace hh { namespace needle { s64 ContextAllocBuffer(needleGfxDeviceBuffer_tag*a0, unsigned int a1, unsigned long a2, unsigned long*a3); } }
namespace hh { namespace needle { void SetVertexBufferMemory(needleGfxDeviceBufferResize_tag*a0, unsigned int a1, unsigned long a2, long a3); } }
namespace hh { namespace needle { s64 GetNativeDevice(needleDevice11CmdContext_tag*pContext); } }
namespace hh { namespace needle { s64 SetVertexBufferMemoryDirect(needleDevice11Context_tag*pContext, int slot, needleResourceRef_tag*pResource, int format, long offset); } }
namespace hh { namespace needle { s64 SetIndexBufferMemoryDirect(needleDevice11IndexBuffer_tag*pContext, needleResourceRef_tag*pResource, long offset); } }
namespace hh { namespace needle { void SetVertexUniformBlock(needleContextVertexBuffer_tag*a0, long a1, needleUniformBlockRef_tag*a2); } }
namespace hh { namespace needle { void ContextSetVertexUniformBlocks(needleContextUniformBlocks_tag*ctx, unsigned int startSlot, unsigned int count, long*buffers); } }
namespace hh { namespace needle { void ContextSetVertexUniformBlock(needleContextVertexUnbind_tag*a0, unsigned int a1, long a2, unsigned int a3); } }
namespace hh { namespace needle { void nxGfxContextSetVertexShader(needleContextVertexShader_tag*context, long shader, long classInstances, int numClassInstances); } }
namespace hh { namespace needle { void ContextSetVertexTextures(needleContextVertexTextures_tag*ctx, unsigned int startSlot, unsigned int count, long*textures); } }
namespace hh { namespace needle { void ContextSetVertexSamplers(needleContextVertexTextures_tag*ctx, unsigned int startSlot, unsigned int count, long*samplers); } }
namespace hh { namespace needle { void SetPixelUniformBlock(needleContextVertexSampler_tag*a0, long a1, needleUniformBlockRef_tag*a2); } }
namespace hh { namespace needle { void ContextSetPixelUniformBlocks(needleContextUniformBlocks_tag*ctx, unsigned int startSlot, unsigned int count, long*buffers); } }
namespace hh { namespace needle { void ContextSetPixelUniformBlock(needleContextPixelUnbind_tag*a0, unsigned int a1, long a2, unsigned int a3); } }
namespace hh { namespace needle { void nxGfxContextSetPixelShader(needleContextPixelShader_tag*context, long shader, long classInstances, int numClassInstances); } }
namespace hh { namespace needle { void ContextSetPixelTextures(needleContextPixelTextures_tag*ctx, unsigned int startSlot, unsigned int count, long*textures); } }
namespace hh { namespace needle { void ContextSetPixelSamplers(needleContextPixelTextures_tag*ctx, unsigned int startSlot, unsigned int count, long*samplers); } }
namespace hh { namespace needle { void SetComputeUniformBlock(needleContextPixelSampler_tag*a0, long a1, needleUniformBlockRef_tag*a2); } }
namespace hh { namespace needle { void ContextSetComputeUniformBlocks(needleContextUniformBlocks_tag*ctx, unsigned int startSlot, unsigned int count, long*buffers); } }
namespace hh { namespace needle { void ContextSetComputeUniformBlock(needleContextComputeUnbind_tag*a0, unsigned int a1, long a2, unsigned int a3); } }
namespace hh { namespace needle { void nxGfxContextSetComputeShader(needleContextComputeShader_tag*context, long shader, long classInstances, int numClassInstances); } }
namespace hh { namespace needle { void ContextSetComputeTextures(needleContextComputeTextures_tag*ctx, unsigned int startSlot, unsigned int count, long*textures); } }
namespace hh { namespace needle { void ContextSetComputeSamplers(needleContextComputeTextures_tag*ctx, unsigned int startSlot, unsigned int count, long*samplers); } }
namespace hh { namespace needle { void SetUnorderedAccessViews(long result, unsigned int a1, unsigned int a3, long*a4); } }
namespace hh { namespace needle { void SetRenderTargetsAndUavs(needleDevice11Context_tag*pContext, unsigned int count, unsigned long*ppTargets, long depthStencil, unsigned int uavStartSlot, unsigned int uavCount, long*ppUavs); } }
namespace hh { namespace needle { s64 SetRenderTargets(needleDevice11Context_tag*pContext, unsigned int count, unsigned long*ppTargets, long depthStencil); } }
namespace hh { namespace needle { s64 WaitDrawDone(needleDevice11StateBlock_tag*pState); } }
namespace hh { namespace needle { void ClearState(needleDevice11StateBlock_tag*pState, long pCommandList, int commandListType, char fullReset); } }
namespace hh { namespace needle { s64 ApplyBlendState(needleDevice11StateBlock_tag*pState, needleBlendDesc_tag*pBlendDesc); } }
namespace hh { namespace needle { void nxGfxContextDrawIndexed(long a1, unsigned int a1_, unsigned int a3, unsigned int a4); } }
namespace hh { namespace needle { void nxGfxContextDraw(long device, unsigned int vertexCount, unsigned int firstVertex); } }
namespace hh { namespace needle { s64 nxGfxContextDispatch(needleGfxDeviceDispatch_tag*context, unsigned int groupsX, unsigned int groupsY, unsigned int groupsZ); } }
namespace hh { namespace needle { void nxGfxContextDrawIndexedInstanced(long a1, unsigned int a1_, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6); } }
namespace hh { namespace needle { void nxGfxContextDrawInstancedIndirect(long a0, needleNativeBuffer_tag*a1, unsigned int a2); } }
namespace hh { namespace needle { void nxGfxContextDrawIndexedInstancedIndirect(long a0, needleNativeBuffer_tag*a1, unsigned int a2); } }
namespace hh { namespace needle { void UpdateBlendState(needleDevice11StateBlock_tag*pState, long pCommandList, needleBlendDesc_tag*pBlendDesc); } }
namespace hh { namespace needle { s64 UpdateStateBlock(needleCommandListStateBinding_tag*a0, needleStateObject_tag*a1, int a2); } }
namespace hh { namespace needle { s64 SetDeviceRenderSettings(needleDevice11Context_tag*a0, needleRasterizerState_tag*a1); } }
namespace hh { namespace needle { void SetViewportsCore(needleDeviceContext_tag*a0, int a1, hh_needle_HandlePair*a2); } }
namespace hh { namespace needle { void SetScissorRectsCore(long a1, unsigned int a1_, unsigned int*a3); } }
namespace hh { namespace needle { void nxGfxContextCopySubresourceRegion(needleSubresourceUpdater_tag*a0, needleTargetDesc_tag*a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, needleTargetSetDesc_tag*a6, unsigned int a7, needleDrawRange_tag*a8); } }
namespace hh { namespace needle { s32 InitResourceView(void*a0, void*a1, void*a2); } }
namespace hh { namespace needle { void CopyResource(long a1, needleTargetDesc_tag*a1_, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6, needleTargetSetDesc_tag*a7, unsigned int a8, needleDrawRange_tag*a9); } }
namespace hh { namespace needle { void nxGfxContextCopyResource(needleGfxContext_tag*a0, needleDrawItem_tag*a1, needleDrawItem_tag*a2); } }
namespace hh { namespace needle { void CopyView(long a1, needleDrawItem_tag*a1_, needleDrawItem_tag*a3); } }
namespace hh { namespace needle { s64 ClearColorView(needleIndexContext_tag*a0, needleBufferInitDesc_tag*a1, needleBufferSlots_tag*a2); } }
namespace hh { namespace needle { s64 GetFormatDesc(needleTextureDesc_tag*a0, needleFormatDesc_tag*a1); } }
namespace hh { namespace needle { s64 ClearDepthStencilView(needleVertexContext_tag*a0, needleBufferInitDesc_tag*a1, needleBufferSlots_tag*a2); } }
namespace hh { namespace needle { void ContextUpdateSubresource(needleSubmitItem_tag*context, long resource, unsigned int subresource, needleDrawRange_tag*box, needleResource_tag*src, unsigned int rowPitch, unsigned int depthPitch); } }
namespace hh { namespace needle { void BeginEvent(); } }
namespace hh { namespace needle { void EndEvent(); } }
namespace hh { namespace needle { void ResolveSubresource(needlePipelineContext_tag*a0, long a1, unsigned int a2, long a3, unsigned int a4); } }
namespace hh { namespace needle { s64 GetResourceViewInfo(long a0, needleLoadRequest_tag*a1, long a2, long a3, long*a4, unsigned int*a5, unsigned int*a6); } }
namespace hh { namespace needle { s64 ClearColorState(needleClearContext_tag*a0, hh_needle_HandlePair*a1, long a2, unsigned int a3); } }
namespace hh { namespace needle { s64 CommandBufferClearDepthStencil(needlePrimContext_tag*a0, long a1, unsigned int a2, unsigned char a3, float a4); } }
namespace hh { namespace needle { s64 SetClearColorTarget(needlePrimContext_tag*a0, long a1, needleInputElement_tag*a2, unsigned int a3); } }
namespace hh { namespace needle { void ResetState(needleDevice11Context_tag*pContext); } }
namespace hh { namespace needle { void ContextFlush(needleContextState_tag*a0); } }
namespace hh { namespace needle { void nxGfxContextPreDraw(needleContextCache_tag*a0); } }
namespace hh { namespace needle { void ResetContextState(void*pContext); } }
namespace hh { namespace needle { needleDeviceState_tag *ResetDirtyFlags(needleDeviceState_tag*pState); } }
namespace hh { namespace needle { void Noop(); } }
namespace hh { namespace needle { s64 SynchronizeDrawResource(needleDevice11StateBlock_tag*pState); } }
namespace hh { namespace needle { s64 ContextBeginCommandList(needleSceneState_tag*a0); } }
namespace hh { namespace needle { s64 EndState(needleRenderingDeviceContext_tag*pContext, long a1, void**ppCommandBuffer); } }
namespace hh { namespace needle { void BeginExecuteCommandList(needleRenderingDeviceContext_tag*a0); } }
namespace hh { namespace needle { void ExecuteCommandList(needleRenderingDeviceContext_tag*pContext, void*pUser); } }
namespace hh { namespace needle { s64 SetQueryCounter(needleFindTarget_tag*a0, needleFindKey_tag*a1); } }
namespace hh { namespace needle { s64 CommandBufferEndQuery(needleDevice11Context_tag*pCommandBuffer, needleRemoveKey_tag*pQuery); } }
namespace hh { namespace needle { s64 nxGfxContextSetPredication(needleDevice11Context_tag*a0, needleBindParam_tag*a1, int a2); } }
namespace hh { namespace needle { s64 ReturnTrue(); } }
namespace hh { namespace needle { s64 nxGfxContextPreDispatch(nxGfxContextState_tag*a0); } }
namespace hh { namespace needle { s64 BufferAllocatorAlloc(unsigned long*a1, unsigned int a1_, unsigned long a3, needleGpuBufferSlice_tag*a4); } }
namespace hh { namespace needle { s64 GetNativeHandle(needleBufferAllocation_tag*a0); } }
namespace hh { namespace needle { void CommandListFinalizeCommandBuffer(hh_needle_Rsdx11Texture2D*a0); } }
