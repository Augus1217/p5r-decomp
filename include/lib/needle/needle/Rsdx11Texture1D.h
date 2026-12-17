#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x128.
class Rsdx11Texture1D
{
public:
    u8 m_unk8[16]; ///< 0x8
    u8 m_unk18; ///< 0x18
    u8 m_unk19[215]; ///< 0x19
    s64 m_unkf0; ///< 0xF0
    s64 m_unkf8; ///< 0xF8
    u8 m_unk100[40]; ///< 0x100

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11Texture1D();
    virtual u64 *SetResource(s64 a0);
    virtual s64 MeasureMemory();
    virtual s64 SetupSurfaceMemory();
    virtual s64 UpdateData();
    virtual s64 GetLayout();
    virtual void OnFinalize();
    virtual s64 GetResource();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11Texture1D, 296);
OFFSET_ASSERT(hh::needle::Rsdx11Texture1D, m_unk8, 8);
OFFSET_ASSERT(hh::needle::Rsdx11Texture1D, m_unk18, 24);
OFFSET_ASSERT(hh::needle::Rsdx11Texture1D, m_unk19, 25);
OFFSET_ASSERT(hh::needle::Rsdx11Texture1D, m_unkf0, 240);
OFFSET_ASSERT(hh::needle::Rsdx11Texture1D, m_unkf8, 248);
OFFSET_ASSERT(hh::needle::Rsdx11Texture1D, m_unk100, 256);

/// Size 0x128.
typedef struct nxGfxTextureResource1d_tag
{
    u8 unk0[294]; ///< 0x0
    u8 flags; ///< 0x126
    u8 unk127[1]; ///< 0x127
} nxGfxTextureResource1d;
SIZE_ASSERT(nxGfxTextureResource1d, 296);
OFFSET_ASSERT(nxGfxTextureResource1d, unk0, 0);
OFFSET_ASSERT(nxGfxTextureResource1d, flags, 294);
OFFSET_ASSERT(nxGfxTextureResource1d, unk127, 295);

/// Size 0x128.
typedef struct nxTexture1dLayoutDesc_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pTexture; ///< 0x20
    u8 unk28[224]; ///< 0x28
    s32 format; ///< 0x108
    s32 mode; ///< 0x10C
    u8 unk110[4]; ///< 0x110
    s32 meshListEntry; ///< 0x114
    u8 unk118[12]; ///< 0x118
    s32 flags; ///< 0x124
} nxTexture1dLayoutDesc;
SIZE_ASSERT(nxTexture1dLayoutDesc, 296);
OFFSET_ASSERT(nxTexture1dLayoutDesc, unk0, 0);
OFFSET_ASSERT(nxTexture1dLayoutDesc, pTexture, 32);
OFFSET_ASSERT(nxTexture1dLayoutDesc, unk28, 40);
OFFSET_ASSERT(nxTexture1dLayoutDesc, format, 264);
OFFSET_ASSERT(nxTexture1dLayoutDesc, mode, 268);
OFFSET_ASSERT(nxTexture1dLayoutDesc, unk110, 272);
OFFSET_ASSERT(nxTexture1dLayoutDesc, meshListEntry, 276);
OFFSET_ASSERT(nxTexture1dLayoutDesc, unk118, 280);
OFFSET_ASSERT(nxTexture1dLayoutDesc, flags, 292);
