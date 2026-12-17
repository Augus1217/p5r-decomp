#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
namespace nn { namespace gfx { 
struct BufferInfo
{
    s64 m_unk0;
    u64 SetDefault();
};
} }
#else
struct nn_gfx_BufferInfo
{
    s64 m_unk0;
};
#endif
SIZE_ASSERT(nn_gfx_BufferInfo, 8);
OFFSET_ASSERT(nn_gfx_BufferInfo, m_unk0, 0);

#ifdef __cplusplus
namespace nn { namespace gfx { 
struct BufferTextureViewInfo
{
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
    u64 SetDefault();
};
} }
#else
struct nn_gfx_BufferTextureViewInfo
{
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
};
#endif
SIZE_ASSERT(nn_gfx_BufferTextureViewInfo, 24);
OFFSET_ASSERT(nn_gfx_BufferTextureViewInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_BufferTextureViewInfo, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_BufferTextureViewInfo, m_unkc, 12);
OFFSET_ASSERT(nn_gfx_BufferTextureViewInfo, m_unk10, 16);

#ifdef __cplusplus
namespace nn { namespace gfx { 
struct CommandBufferInfo
{
    u8 m_unk0;
    u8 m_unk1[1];
    u16 m_unk2;
    u8 m_unk4[4];
    u64 SetDefault();
};
} }
#else
struct nn_gfx_CommandBufferInfo
{
    u8 m_unk0;
    u8 m_unk1[1];
    u16 m_unk2;
    u8 m_unk4[4];
};
#endif
SIZE_ASSERT(nn_gfx_CommandBufferInfo, 8);
OFFSET_ASSERT(nn_gfx_CommandBufferInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_CommandBufferInfo, m_unk1, 1);
OFFSET_ASSERT(nn_gfx_CommandBufferInfo, m_unk2, 2);
OFFSET_ASSERT(nn_gfx_CommandBufferInfo, m_unk4, 4);

#ifdef __cplusplus
namespace nn { namespace gfx { 
struct DeviceInfo
{
    u8 m_unk0;
    u8 m_unk1[3];
    s32 m_unk4;
    u64 SetDefault();
};
} }
#else
struct nn_gfx_DeviceInfo
{
    u8 m_unk0;
    u8 m_unk1[3];
    s32 m_unk4;
};
#endif
SIZE_ASSERT(nn_gfx_DeviceInfo, 8);
OFFSET_ASSERT(nn_gfx_DeviceInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_DeviceInfo, m_unk1, 1);
OFFSET_ASSERT(nn_gfx_DeviceInfo, m_unk4, 4);

#ifdef __cplusplus
namespace nn { namespace gfx { 
struct MemoryPoolInfo
{
    s64 m_unk0;
    s64 m_unk8;
    u64 SetDefault();
};
} }
#else
struct nn_gfx_MemoryPoolInfo
{
    s64 m_unk0;
    s64 m_unk8;
};
#endif
SIZE_ASSERT(nn_gfx_MemoryPoolInfo, 16);
OFFSET_ASSERT(nn_gfx_MemoryPoolInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_MemoryPoolInfo, m_unk8, 8);

#ifdef __cplusplus
namespace nn { namespace gfx { 
struct ResShaderFile
{
    // layout unknown: no IDB struct
    u64 ResCast(void*a0);
};
} }
#else
#endif

#ifdef __cplusplus
namespace nn { namespace gfx { 
struct SamplerInfo
{
    s64 m_unk0;
    s64 m_unk8;
    s32 m_unk10;
    u8 m_unk14[4];
    u64 SetDefault();
};
} }
#else
struct nn_gfx_SamplerInfo
{
    s64 m_unk0;
    s64 m_unk8;
    s32 m_unk10;
    u8 m_unk14[4];
};
#endif
SIZE_ASSERT(nn_gfx_SamplerInfo, 24);
OFFSET_ASSERT(nn_gfx_SamplerInfo, m_unk0, 0);
OFFSET_ASSERT(nn_gfx_SamplerInfo, m_unk8, 8);
OFFSET_ASSERT(nn_gfx_SamplerInfo, m_unk10, 16);
OFFSET_ASSERT(nn_gfx_SamplerInfo, m_unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
s32 criFsStdio_CalculateWorkSize(s32 a0, s32 *a1);
s32 criFsStdio_Initialize(s32 a0, void *a1, s32 a2);
s32 criFsStdio_Finalize(void);
s32 *criFsStdio_DestroyAll(void);
void criFsStdio_Destroy(s64 a0, s64 a1);
void *malloc(u64 a0);
void free(void *a0);
void *calloc(u64 a0, u64 a1);
void *realloc(void *a0, u64 a1);
void *aligned_alloc(u64 a0, u64 a1);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
namespace nn { namespace init { u64 InitializeAllocator(void*a0, unsigned long a1); } }
#endif
