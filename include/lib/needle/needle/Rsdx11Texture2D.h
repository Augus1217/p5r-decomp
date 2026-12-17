#pragma once

#include "types.h"
#include "forward.h"

struct appSaveBuffer_tag
{
    s64 pData;
    s64 size;
    s32 isLoad;
    u8 pad_14[4];
};
SIZE_ASSERT(appSaveBuffer_tag, 24);
OFFSET_ASSERT(appSaveBuffer_tag, pData, 0);
OFFSET_ASSERT(appSaveBuffer_tag, size, 8);
OFFSET_ASSERT(appSaveBuffer_tag, isLoad, 16);

namespace hh { namespace needle { 
struct Rsdx11Texture2D_fields
{
    u8 m_unk8[16];
    u8 m_pHandle;
    u8 m_unk19[215];
    s64 m_pNode;
    s64 m_unkf8;
    u8 m_unk100[56];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Texture2D_fields, 304);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_fields, m_pHandle, 16);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_fields, m_unk19, 17);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_fields, m_pNode, 232);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_fields, m_unkf8, 240);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_fields, m_unk100, 248);

namespace hh { namespace needle { 
struct Rsdx11Texture2D
{
    hh_needle_Rsdx11Texture2D_fields fields;
    virtual ~Rsdx11Texture2D();
    virtual s64 MeasureMemory();
    virtual s64 SetupSurfaceMemory();
    virtual s64 UpdateData();
    virtual s64 GetMapInfo();
    virtual void OnFinalize();
    virtual s64 FlushUpdateData();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Texture2D, 312);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11Texture2D_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    u64 *(*SetResource)(s64);
    void *GfxTextureMeasureMemory2d;
    s64(*GfxTextureSetupSurfaceMemory2d)(u64 *, s64 *);
    s64(*GfxTextureUpdateData2d)(u64 *);
    s64(*GfxTextureGetMapInfo)(u64 *, u32 *, u32 *);
    void(*OnFinalize)(void);
    s64(*GfxTextureUpdateDataFlush2d)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Texture2D_vtbl, 88);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_vtbl, SetResource, 32);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_vtbl, GfxTextureMeasureMemory2d, 40);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_vtbl, GfxTextureSetupSurfaceMemory2d, 48);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_vtbl, GfxTextureUpdateData2d, 56);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_vtbl, GfxTextureGetMapInfo, 64);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_vtbl, OnFinalize, 72);
OFFSET_ASSERT(hh_needle_Rsdx11Texture2D_vtbl, GfxTextureUpdateDataFlush2d, 80);

struct nxGfxTextureDesc2d_tag
{
    u8 unk0[4];
    s32 width;
    s32 height;
    s32 layers;
    s32 meshId;
    s32 mipCount;
    u8 unk18[4];
    s32 target;
    s32 sampleCount;
    u8 unk24[4];
    s32 flags;
    u8 unk2c[108];
    u8 unk98;
    u8 unk99[15];
    u8 unka8;
    u8 unka9[7];
};
SIZE_ASSERT(nxGfxTextureDesc2d_tag, 176);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, unk0, 0);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, width, 4);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, height, 8);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, layers, 12);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, meshId, 16);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, mipCount, 20);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, unk18, 24);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, target, 28);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, sampleCount, 32);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, unk24, 36);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, flags, 40);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, unk2c, 44);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, unk98, 152);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, unk99, 153);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, unka8, 168);
OFFSET_ASSERT(nxGfxTextureDesc2d_tag, unka9, 169);

struct nxGfxTextureMeasure2d_tag
{
    u8 unk0[1];
    u8 dimension;
    s16 levelCount;
    u8 unk4[2];
    s16 height;
    s16 mipCount;
    u8 unka[2];
    s32 rowPitch;
    s32 size;
    s32 sliceSize;
    s32 width;
    u8 unk1c[4];
    s32 layers;
    u8 unk24[52];
    s32 storageSize;
    s32 format;
    s32 texWidth;
    s32 arrayCount;
    s32 texHeight;
    u8 unk6c[4];
    s64 dataSize;
    s64 alignment;
    u8 isStorage;
    u8 unk81[7];
};
SIZE_ASSERT(nxGfxTextureMeasure2d_tag, 136);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, unk0, 0);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, dimension, 1);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, levelCount, 2);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, unk4, 4);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, height, 6);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, mipCount, 8);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, unka, 10);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, rowPitch, 12);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, size, 16);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, sliceSize, 20);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, width, 24);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, unk1c, 28);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, layers, 32);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, unk24, 36);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, storageSize, 88);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, format, 92);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, texWidth, 96);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, arrayCount, 100);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, texHeight, 104);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, unk6c, 108);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, dataSize, 112);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, alignment, 120);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, isStorage, 128);
OFFSET_ASSERT(nxGfxTextureMeasure2d_tag, unk81, 129);

struct nxGfxTextureResource2d_tag
{
    u8 unk0[306];
    u8 flags;
    u8 unk133[5];
};
SIZE_ASSERT(nxGfxTextureResource2d_tag, 312);
OFFSET_ASSERT(nxGfxTextureResource2d_tag, unk0, 0);
OFFSET_ASSERT(nxGfxTextureResource2d_tag, flags, 306);
OFFSET_ASSERT(nxGfxTextureResource2d_tag, unk133, 307);

struct nxGfxTextureSurface_tag
{
    u8 unk0[32];
    s64 handle;
    u8 unk28[208];
    s64 pImpl;
    u8 unk100[12];
    s32 slot;
};
SIZE_ASSERT(nxGfxTextureSurface_tag, 272);
OFFSET_ASSERT(nxGfxTextureSurface_tag, unk0, 0);
OFFSET_ASSERT(nxGfxTextureSurface_tag, handle, 32);
OFFSET_ASSERT(nxGfxTextureSurface_tag, unk28, 40);
OFFSET_ASSERT(nxGfxTextureSurface_tag, pImpl, 248);
OFFSET_ASSERT(nxGfxTextureSurface_tag, unk100, 256);
OFFSET_ASSERT(nxGfxTextureSurface_tag, slot, 268);

namespace hh { namespace needle { s64 nxGfxTextureMeasureSetup2d(nxGfxTextureMeasure2d_tag*a0, nxGfxTextureDesc2d_tag*a1); } }
