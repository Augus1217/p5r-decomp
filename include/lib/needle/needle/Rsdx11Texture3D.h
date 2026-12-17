#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x130.
class Rsdx11Texture3D
{
public:
    u8 m_Reserved[16]; ///< 0x8
    u8 m_State; ///< 0x18
    u8 m_Reserved2[215]; ///< 0x19
    s64 m_pList; ///< 0xF0
    s64 m_pNext; ///< 0xF8
    u8 m_Reserved3[48]; ///< 0x100

    virtual void Reset();
    virtual s64 GetResource();
    virtual ~Rsdx11Texture3D();
    virtual u64 *SetResource(s64 a0);
    virtual void GetAllocator();
    virtual s64 SetupSurfaceMemory();
    virtual s64 UpdateData();
    virtual s64 GetLayout();
    virtual void OnReset();
    virtual s64 ResourceHandle_GetResource();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11Texture3D, 304);
OFFSET_ASSERT(hh::needle::Rsdx11Texture3D, m_Reserved, 8);
OFFSET_ASSERT(hh::needle::Rsdx11Texture3D, m_State, 24);
OFFSET_ASSERT(hh::needle::Rsdx11Texture3D, m_Reserved2, 25);
OFFSET_ASSERT(hh::needle::Rsdx11Texture3D, m_pList, 240);
OFFSET_ASSERT(hh::needle::Rsdx11Texture3D, m_pNext, 248);
OFFSET_ASSERT(hh::needle::Rsdx11Texture3D, m_Reserved3, 256);

/// Size 0x130.
typedef struct nxGfxTextureResource3d_tag
{
    u8 unk0[298]; ///< 0x0
    u8 flags; ///< 0x12A
    u8 unk12b[5]; ///< 0x12B
} nxGfxTextureResource3d;
SIZE_ASSERT(nxGfxTextureResource3d, 304);
OFFSET_ASSERT(nxGfxTextureResource3d, unk0, 0);
OFFSET_ASSERT(nxGfxTextureResource3d, flags, 298);
OFFSET_ASSERT(nxGfxTextureResource3d, unk12b, 299);

/// Size 0x130.
typedef struct nxTexture2dLayoutDesc_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pTexture; ///< 0x20
    u8 unk28[224]; ///< 0x28
    s32 format; ///< 0x108
    s32 mode; ///< 0x10C
    u8 unk110[4]; ///< 0x110
    s32 dimX; ///< 0x114
    s32 meshListEntry; ///< 0x118
    u8 unk11c[12]; ///< 0x11C
    s32 flags; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
} nxTexture2dLayoutDesc;
SIZE_ASSERT(nxTexture2dLayoutDesc, 304);
OFFSET_ASSERT(nxTexture2dLayoutDesc, unk0, 0);
OFFSET_ASSERT(nxTexture2dLayoutDesc, pTexture, 32);
OFFSET_ASSERT(nxTexture2dLayoutDesc, unk28, 40);
OFFSET_ASSERT(nxTexture2dLayoutDesc, format, 264);
OFFSET_ASSERT(nxTexture2dLayoutDesc, mode, 268);
OFFSET_ASSERT(nxTexture2dLayoutDesc, unk110, 272);
OFFSET_ASSERT(nxTexture2dLayoutDesc, dimX, 276);
OFFSET_ASSERT(nxTexture2dLayoutDesc, meshListEntry, 280);
OFFSET_ASSERT(nxTexture2dLayoutDesc, unk11c, 284);
OFFSET_ASSERT(nxTexture2dLayoutDesc, flags, 296);
OFFSET_ASSERT(nxTexture2dLayoutDesc, unk12c, 300);
