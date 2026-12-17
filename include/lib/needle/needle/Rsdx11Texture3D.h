#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11Texture3D_fields
{
    u8 m_Reserved[16];
    u8 m_State;
    u8 m_Reserved2[215];
    s64 m_pList;
    s64 m_pNext;
    u8 m_Reserved3[48];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Texture3D_fields, 296);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_fields, m_Reserved, 0);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_fields, m_State, 16);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_fields, m_Reserved2, 17);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_fields, m_pList, 232);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_fields, m_pNext, 240);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_fields, m_Reserved3, 248);

namespace hh { namespace needle { 
struct Rsdx11Texture3D
{
    hh_needle_Rsdx11Texture3D_fields fields;
    virtual ~Rsdx11Texture3D();
    virtual s64 SetupSurfaceMemory();
    virtual s64 UpdateData();
    virtual s64 GetLayout();
    virtual void OnReset();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Texture3D, 304);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11Texture3D_vtbl
{
    void(*Reset)(void);
    s64(*GetResource)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    u64 *(*SetResource)(s64);
    void *GetAllocator;
    s64(*AddToList)(u64 *, s64 *);
    s64(*OnRelease)(u64 *);
    s64(*OnUpdate)(u64 *, u32 *, u32 *);
    void(*OnReset)(void);
    s64(*ResourceHandle_GetResource)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Texture3D_vtbl, 88);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_vtbl, Reset, 0);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_vtbl, GetResource, 8);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_vtbl, SetResource, 32);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_vtbl, GetAllocator, 40);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_vtbl, AddToList, 48);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_vtbl, OnRelease, 56);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_vtbl, OnUpdate, 64);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_vtbl, OnReset, 72);
OFFSET_ASSERT(hh_needle_Rsdx11Texture3D_vtbl, ResourceHandle_GetResource, 80);

struct nxGfxTextureResource3d_tag
{
    u8 unk0[298];
    u8 flags;
    u8 unk12b[5];
};
SIZE_ASSERT(nxGfxTextureResource3d_tag, 304);
OFFSET_ASSERT(nxGfxTextureResource3d_tag, unk0, 0);
OFFSET_ASSERT(nxGfxTextureResource3d_tag, flags, 298);
OFFSET_ASSERT(nxGfxTextureResource3d_tag, unk12b, 299);

struct nxTexture2dLayoutDesc_tag
{
    u8 unk0[32];
    s64 pTexture;
    u8 unk28[224];
    s32 format;
    s32 mode;
    u8 unk110[4];
    s32 dimX;
    s32 meshListEntry;
    u8 unk11c[12];
    s32 flags;
    u8 unk12c[4];
};
SIZE_ASSERT(nxTexture2dLayoutDesc_tag, 304);
OFFSET_ASSERT(nxTexture2dLayoutDesc_tag, unk0, 0);
OFFSET_ASSERT(nxTexture2dLayoutDesc_tag, pTexture, 32);
OFFSET_ASSERT(nxTexture2dLayoutDesc_tag, unk28, 40);
OFFSET_ASSERT(nxTexture2dLayoutDesc_tag, format, 264);
OFFSET_ASSERT(nxTexture2dLayoutDesc_tag, mode, 268);
OFFSET_ASSERT(nxTexture2dLayoutDesc_tag, unk110, 272);
OFFSET_ASSERT(nxTexture2dLayoutDesc_tag, dimX, 276);
OFFSET_ASSERT(nxTexture2dLayoutDesc_tag, meshListEntry, 280);
OFFSET_ASSERT(nxTexture2dLayoutDesc_tag, unk11c, 284);
OFFSET_ASSERT(nxTexture2dLayoutDesc_tag, flags, 296);
OFFSET_ASSERT(nxTexture2dLayoutDesc_tag, unk12c, 300);
