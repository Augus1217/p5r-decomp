#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11Texture1D_fields
{
    u8 m_unk8[16];
    u8 m_unk18;
    u8 m_unk19[215];
    s64 m_unkf0;
    s64 m_unkf8;
    u8 m_unk100[40];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Texture1D_fields, 288);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_fields, m_unk18, 16);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_fields, m_unk19, 17);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_fields, m_unkf0, 232);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_fields, m_unkf8, 240);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_fields, m_unk100, 248);

namespace hh { namespace needle { 
struct Rsdx11Texture1D
{
    hh_needle_Rsdx11Texture1D_fields fields;
    virtual ~Rsdx11Texture1D();
    virtual s64 MeasureMemory();
    virtual s64 SetupSurfaceMemory();
    virtual s64 UpdateData();
    virtual s64 GetLayout();
    virtual void OnFinalize();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Texture1D, 296);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11Texture1D_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    u64 *(*SetResource)(s64);
    void *GfxTextureMeasureMemory1d;
    s64(*GfxTextureSetupSurfaceMemory1d)(u64 *, s64 *);
    s64(*GfxTextureUpdateData1d)(u64 *);
    s64(*GfxTexture1dGetLayout)(u64 *, u32 *, u32 *);
    void(*OnFinalize)(void);
    s64(*GetResource)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Texture1D_vtbl, 88);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_vtbl, SetResource, 32);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_vtbl, GfxTextureMeasureMemory1d, 40);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_vtbl, GfxTextureSetupSurfaceMemory1d, 48);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_vtbl, GfxTextureUpdateData1d, 56);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_vtbl, GfxTexture1dGetLayout, 64);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_vtbl, OnFinalize, 72);
OFFSET_ASSERT(hh_needle_Rsdx11Texture1D_vtbl, GetResource, 80);

struct nxGfxTextureResource1d_tag
{
    u8 unk0[294];
    u8 flags;
    u8 unk127[1];
};
SIZE_ASSERT(nxGfxTextureResource1d_tag, 296);
OFFSET_ASSERT(nxGfxTextureResource1d_tag, unk0, 0);
OFFSET_ASSERT(nxGfxTextureResource1d_tag, flags, 294);
OFFSET_ASSERT(nxGfxTextureResource1d_tag, unk127, 295);

struct nxTexture1dLayoutDesc_tag
{
    u8 unk0[32];
    s64 pTexture;
    u8 unk28[224];
    s32 format;
    s32 mode;
    u8 unk110[4];
    s32 meshListEntry;
    u8 unk118[12];
    s32 flags;
};
SIZE_ASSERT(nxTexture1dLayoutDesc_tag, 296);
OFFSET_ASSERT(nxTexture1dLayoutDesc_tag, unk0, 0);
OFFSET_ASSERT(nxTexture1dLayoutDesc_tag, pTexture, 32);
OFFSET_ASSERT(nxTexture1dLayoutDesc_tag, unk28, 40);
OFFSET_ASSERT(nxTexture1dLayoutDesc_tag, format, 264);
OFFSET_ASSERT(nxTexture1dLayoutDesc_tag, mode, 268);
OFFSET_ASSERT(nxTexture1dLayoutDesc_tag, unk110, 272);
OFFSET_ASSERT(nxTexture1dLayoutDesc_tag, meshListEntry, 276);
OFFSET_ASSERT(nxTexture1dLayoutDesc_tag, unk118, 280);
OFFSET_ASSERT(nxTexture1dLayoutDesc_tag, flags, 292);
