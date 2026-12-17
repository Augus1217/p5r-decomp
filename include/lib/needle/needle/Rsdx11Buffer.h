#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11Buffer_fields
{
    u8 m_Resource[160];
    s32 m_State;
    u8 m_Reserved[12];
    s64 m_pNext;
    s64 m_pResource;
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Buffer_fields, 192);
OFFSET_ASSERT(hh_needle_Rsdx11Buffer_fields, m_Resource, 0);
OFFSET_ASSERT(hh_needle_Rsdx11Buffer_fields, m_State, 160);
OFFSET_ASSERT(hh_needle_Rsdx11Buffer_fields, m_Reserved, 164);
OFFSET_ASSERT(hh_needle_Rsdx11Buffer_fields, m_pNext, 176);
OFFSET_ASSERT(hh_needle_Rsdx11Buffer_fields, m_pResource, 184);

namespace hh { namespace needle { 
struct Rsdx11Buffer
{
    hh_needle_Rsdx11Buffer_fields fields;
    virtual ~Rsdx11Buffer();
    virtual s64 SetResource(long a0);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Buffer, 200);
OFFSET_ASSERT(hh_needle_Rsdx11Buffer, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11Buffer_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*SetResource)(s64);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Buffer_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11Buffer_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11Buffer_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11Buffer_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11Buffer_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11Buffer_vtbl, SetResource, 32);

struct needleBufferDesc_tag
{
    s32 size;
    u8 unk4[4];
    s64 flags;
    s32 mode;
    u8 pad_14[4];
};
SIZE_ASSERT(needleBufferDesc_tag, 24);
OFFSET_ASSERT(needleBufferDesc_tag, size, 0);
OFFSET_ASSERT(needleBufferDesc_tag, unk4, 4);
OFFSET_ASSERT(needleBufferDesc_tag, flags, 8);
OFFSET_ASSERT(needleBufferDesc_tag, mode, 16);

struct needleDrawCommand_tag
{
    u8 unk0[64];
    s64 pSource;
};
SIZE_ASSERT(needleDrawCommand_tag, 72);
OFFSET_ASSERT(needleDrawCommand_tag, unk0, 0);
OFFSET_ASSERT(needleDrawCommand_tag, pSource, 64);

struct needleDrawFrame_tag
{
    u8 unk0[464];
    s64 pBuf;
    u8 unk1d8[48];
    s64 pBufAlt;
    u8 unk210[48];
    s64 pResult;
    u8 unk248[112];
    u8 flags;
    u8 unk2b9[39];
    s64 allocSize;
};
SIZE_ASSERT(needleDrawFrame_tag, 744);
OFFSET_ASSERT(needleDrawFrame_tag, unk0, 0);
OFFSET_ASSERT(needleDrawFrame_tag, pBuf, 464);
OFFSET_ASSERT(needleDrawFrame_tag, unk1d8, 472);
OFFSET_ASSERT(needleDrawFrame_tag, pBufAlt, 520);
OFFSET_ASSERT(needleDrawFrame_tag, unk210, 528);
OFFSET_ASSERT(needleDrawFrame_tag, pResult, 576);
OFFSET_ASSERT(needleDrawFrame_tag, unk248, 584);
OFFSET_ASSERT(needleDrawFrame_tag, flags, 696);
OFFSET_ASSERT(needleDrawFrame_tag, unk2b9, 697);
OFFSET_ASSERT(needleDrawFrame_tag, allocSize, 736);

struct needleGfxDevice_tag
{
    u8 unk0[696];
    u8 isEnabled;
    u8 unk2b9[3];
    s32 width;
    s32 height;
    s32 depth;
    s32 rowPitch;
    s32 sampleCount;
    s32 mipCount;
    s32 arraySize;
    s32 flags;
    u8 unk2dc[4];
    s64 memorySize;
};
SIZE_ASSERT(needleGfxDevice_tag, 744);
OFFSET_ASSERT(needleGfxDevice_tag, unk0, 0);
OFFSET_ASSERT(needleGfxDevice_tag, isEnabled, 696);
OFFSET_ASSERT(needleGfxDevice_tag, unk2b9, 697);
OFFSET_ASSERT(needleGfxDevice_tag, width, 700);
OFFSET_ASSERT(needleGfxDevice_tag, height, 704);
OFFSET_ASSERT(needleGfxDevice_tag, depth, 708);
OFFSET_ASSERT(needleGfxDevice_tag, rowPitch, 712);
OFFSET_ASSERT(needleGfxDevice_tag, sampleCount, 716);
OFFSET_ASSERT(needleGfxDevice_tag, mipCount, 720);
OFFSET_ASSERT(needleGfxDevice_tag, arraySize, 724);
OFFSET_ASSERT(needleGfxDevice_tag, flags, 728);
OFFSET_ASSERT(needleGfxDevice_tag, unk2dc, 732);
OFFSET_ASSERT(needleGfxDevice_tag, memorySize, 736);

namespace hh { namespace needle { s64 nxGfxBufferResourceCreate(long a0, needleBufferDesc_tag*a1, unsigned long*a2, needleResource_tag**a3); } }
namespace hh { namespace needle { u64 *ProcessDrawCommand(needleDrawCommand_tag*a0, long a1, char a2); } }
namespace hh { namespace needle { void SetupGfxDeviceState(needleGfxDevice_tag*a0, needleGfxSetupInfo_tag*a1, char a2); } }
namespace hh { namespace needle { s64 nxOsCommandBufferSetup(needleDrawFrame_tag*a0); } }
namespace hh { namespace needle { void nxGfxTextureBuilderSetup(long a1, long a1_, unsigned char*a3, char a4); } }
