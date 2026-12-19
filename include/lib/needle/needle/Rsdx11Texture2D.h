#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct appSaveBuffer_tag
{
    s64 pData; ///< 0x0
    s64 size; ///< 0x8
    s32 isLoad; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} appSaveBuffer;
SIZE_ASSERT(appSaveBuffer, 24);
OFFSET_ASSERT(appSaveBuffer, pData, 0);
OFFSET_ASSERT(appSaveBuffer, size, 8);
OFFSET_ASSERT(appSaveBuffer, isLoad, 16);

namespace hh { namespace needle { 
/// Size 0x138.
class Rsdx11Texture2D
{
public:
    u8 m_unk8[8]; ///< 0x8
    hh::needle::Resource *m_pResource; ///< 0x10
    u8 m_pHandle; ///< 0x18
    u8 m_unk19[7]; ///< 0x19
    s64 m_pAlloc; ///< 0x20
    s64 m_pMemory; ///< 0x28
    u8 m_unk30[176]; ///< 0x30
    s64 m_pLink; ///< 0xE0
    s64 m_pExtra; ///< 0xE8
    s64 m_pNode; ///< 0xF0
    s64 m_unkf8; ///< 0xF8
    u8 m_unk100[56]; ///< 0x100

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11Texture2D();
    virtual u64 *SetResource(s64 a0);
    virtual s64 MeasureMemory();
    virtual s64 SetupSurfaceMemory();
    virtual s64 UpdateData();
    virtual s64 GetMapInfo();
    virtual void OnFinalize();
    virtual s64 FlushUpdateData();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11Texture2D, 312);
OFFSET_ASSERT(hh::needle::Rsdx11Texture2D, m_unk8, 8);
OFFSET_ASSERT(hh::needle::Rsdx11Texture2D, m_pResource, 16);
OFFSET_ASSERT(hh::needle::Rsdx11Texture2D, m_pHandle, 24);
OFFSET_ASSERT(hh::needle::Rsdx11Texture2D, m_unk19, 25);
OFFSET_ASSERT(hh::needle::Rsdx11Texture2D, m_pAlloc, 32);
OFFSET_ASSERT(hh::needle::Rsdx11Texture2D, m_pMemory, 40);
OFFSET_ASSERT(hh::needle::Rsdx11Texture2D, m_unk30, 48);
OFFSET_ASSERT(hh::needle::Rsdx11Texture2D, m_pLink, 224);
OFFSET_ASSERT(hh::needle::Rsdx11Texture2D, m_pExtra, 232);
OFFSET_ASSERT(hh::needle::Rsdx11Texture2D, m_pNode, 240);
OFFSET_ASSERT(hh::needle::Rsdx11Texture2D, m_unkf8, 248);
OFFSET_ASSERT(hh::needle::Rsdx11Texture2D, m_unk100, 256);

/// Size 0xB0.
typedef struct nxGfxTextureDesc2d_tag
{
    s32 format; ///< 0x0
    s32 width; ///< 0x4
    s32 height; ///< 0x8
    s32 layers; ///< 0xC
    s32 meshId; ///< 0x10
    s32 mipCount; ///< 0x14
    u8 unk18[4]; ///< 0x18
    s32 target; ///< 0x1C
    s32 sampleCount; ///< 0x20
    u8 unk24[2]; ///< 0x24
    s8 usageBits; ///< 0x26
    u8 unk27[1]; ///< 0x27
    s32 flags; ///< 0x28
    u8 unk2c[108]; ///< 0x2C
    u8 unk98; ///< 0x98
    u8 unk99[15]; ///< 0x99
    u8 unka8; ///< 0xA8
    u8 unka9[7]; ///< 0xA9
} nxGfxTextureDesc2d;
SIZE_ASSERT(nxGfxTextureDesc2d, 176);
OFFSET_ASSERT(nxGfxTextureDesc2d, format, 0);
OFFSET_ASSERT(nxGfxTextureDesc2d, width, 4);
OFFSET_ASSERT(nxGfxTextureDesc2d, height, 8);
OFFSET_ASSERT(nxGfxTextureDesc2d, layers, 12);
OFFSET_ASSERT(nxGfxTextureDesc2d, meshId, 16);
OFFSET_ASSERT(nxGfxTextureDesc2d, mipCount, 20);
OFFSET_ASSERT(nxGfxTextureDesc2d, unk18, 24);
OFFSET_ASSERT(nxGfxTextureDesc2d, target, 28);
OFFSET_ASSERT(nxGfxTextureDesc2d, sampleCount, 32);
OFFSET_ASSERT(nxGfxTextureDesc2d, unk24, 36);
OFFSET_ASSERT(nxGfxTextureDesc2d, usageBits, 38);
OFFSET_ASSERT(nxGfxTextureDesc2d, unk27, 39);
OFFSET_ASSERT(nxGfxTextureDesc2d, flags, 40);
OFFSET_ASSERT(nxGfxTextureDesc2d, unk2c, 44);
OFFSET_ASSERT(nxGfxTextureDesc2d, unk98, 152);
OFFSET_ASSERT(nxGfxTextureDesc2d, unk99, 153);
OFFSET_ASSERT(nxGfxTextureDesc2d, unka8, 168);
OFFSET_ASSERT(nxGfxTextureDesc2d, unka9, 169);

/// Size 0x88.
typedef struct nxGfxTextureMeasure2d_tag
{
    u8 unk0[1]; ///< 0x0
    u8 dimension; ///< 0x1
    s16 levelCount; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 height; ///< 0x6
    s16 mipCount; ///< 0x8
    u8 unka[2]; ///< 0xA
    s32 rowPitch; ///< 0xC
    s32 size; ///< 0x10
    s32 sliceSize; ///< 0x14
    s32 width; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 layers; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 pitchAlign; ///< 0x28
    u8 unk2c[20]; ///< 0x2C
    s64 pSizeInfo; ///< 0x40
    u8 unk48[16]; ///< 0x48
    s32 storageSize; ///< 0x58
    s32 format; ///< 0x5C
    s32 texWidth; ///< 0x60
    s32 arrayCount; ///< 0x64
    s32 texHeight; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s64 dataSize; ///< 0x70
    s64 alignment; ///< 0x78
    u8 isStorage; ///< 0x80
    u8 unk81[7]; ///< 0x81
} nxGfxTextureMeasure2d;
SIZE_ASSERT(nxGfxTextureMeasure2d, 136);
OFFSET_ASSERT(nxGfxTextureMeasure2d, unk0, 0);
OFFSET_ASSERT(nxGfxTextureMeasure2d, dimension, 1);
OFFSET_ASSERT(nxGfxTextureMeasure2d, levelCount, 2);
OFFSET_ASSERT(nxGfxTextureMeasure2d, unk4, 4);
OFFSET_ASSERT(nxGfxTextureMeasure2d, height, 6);
OFFSET_ASSERT(nxGfxTextureMeasure2d, mipCount, 8);
OFFSET_ASSERT(nxGfxTextureMeasure2d, unka, 10);
OFFSET_ASSERT(nxGfxTextureMeasure2d, rowPitch, 12);
OFFSET_ASSERT(nxGfxTextureMeasure2d, size, 16);
OFFSET_ASSERT(nxGfxTextureMeasure2d, sliceSize, 20);
OFFSET_ASSERT(nxGfxTextureMeasure2d, width, 24);
OFFSET_ASSERT(nxGfxTextureMeasure2d, unk1c, 28);
OFFSET_ASSERT(nxGfxTextureMeasure2d, layers, 32);
OFFSET_ASSERT(nxGfxTextureMeasure2d, unk24, 36);
OFFSET_ASSERT(nxGfxTextureMeasure2d, pitchAlign, 40);
OFFSET_ASSERT(nxGfxTextureMeasure2d, unk2c, 44);
OFFSET_ASSERT(nxGfxTextureMeasure2d, pSizeInfo, 64);
OFFSET_ASSERT(nxGfxTextureMeasure2d, unk48, 72);
OFFSET_ASSERT(nxGfxTextureMeasure2d, storageSize, 88);
OFFSET_ASSERT(nxGfxTextureMeasure2d, format, 92);
OFFSET_ASSERT(nxGfxTextureMeasure2d, texWidth, 96);
OFFSET_ASSERT(nxGfxTextureMeasure2d, arrayCount, 100);
OFFSET_ASSERT(nxGfxTextureMeasure2d, texHeight, 104);
OFFSET_ASSERT(nxGfxTextureMeasure2d, unk6c, 108);
OFFSET_ASSERT(nxGfxTextureMeasure2d, dataSize, 112);
OFFSET_ASSERT(nxGfxTextureMeasure2d, alignment, 120);
OFFSET_ASSERT(nxGfxTextureMeasure2d, isStorage, 128);
OFFSET_ASSERT(nxGfxTextureMeasure2d, unk81, 129);

/// Size 0x138.
typedef struct nxGfxTextureResource2d_tag
{
    u8 unk0[306]; ///< 0x0
    u8 flags; ///< 0x132
    u8 unk133[5]; ///< 0x133
} nxGfxTextureResource2d;
SIZE_ASSERT(nxGfxTextureResource2d, 312);
OFFSET_ASSERT(nxGfxTextureResource2d, unk0, 0);
OFFSET_ASSERT(nxGfxTextureResource2d, flags, 306);
OFFSET_ASSERT(nxGfxTextureResource2d, unk133, 307);

/// Size 0x110.
typedef struct nxGfxTextureSurface_tag
{
    u8 unk0[32]; ///< 0x0
    s64 handle; ///< 0x20
    u8 unk28[208]; ///< 0x28
    s64 pImpl; ///< 0xF8
    u8 unk100[12]; ///< 0x100
    s32 slot; ///< 0x10C
} nxGfxTextureSurface;
SIZE_ASSERT(nxGfxTextureSurface, 272);
OFFSET_ASSERT(nxGfxTextureSurface, unk0, 0);
OFFSET_ASSERT(nxGfxTextureSurface, handle, 32);
OFFSET_ASSERT(nxGfxTextureSurface, unk28, 40);
OFFSET_ASSERT(nxGfxTextureSurface, pImpl, 248);
OFFSET_ASSERT(nxGfxTextureSurface, unk100, 256);
OFFSET_ASSERT(nxGfxTextureSurface, slot, 268);

namespace hh { namespace needle { s32 nxGfxTextureMeasureSetup2d(nxGfxTextureMeasure2d *a0, nxGfxTextureDesc2d *a1); } }
