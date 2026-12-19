#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
namespace nn { namespace gfx { 
/// Size 0x8.
class BufferInfo
{
public:
    s64 m_size; ///< 0x0

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::BufferInfo, 8);
OFFSET_ASSERT(nn::gfx::BufferInfo, m_size, 0);
#endif

#ifdef __cplusplus
namespace nn { namespace gfx { 
/// Size 0x18.
class BufferTextureViewInfo
{
public:
    s64 m_format; ///< 0x0
    s32 m_width; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pBuffer; ///< 0x10

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::BufferTextureViewInfo, 24);
OFFSET_ASSERT(nn::gfx::BufferTextureViewInfo, m_format, 0);
OFFSET_ASSERT(nn::gfx::BufferTextureViewInfo, m_width, 8);
OFFSET_ASSERT(nn::gfx::BufferTextureViewInfo, m_unkc, 12);
OFFSET_ASSERT(nn::gfx::BufferTextureViewInfo, m_pBuffer, 16);
#endif

#ifdef __cplusplus
namespace nn { namespace gfx { 
/// Size 0x8.
class CommandBufferInfo
{
public:
    u8 m_mode; ///< 0x0
    u8 m_unk1[1]; ///< 0x1
    u16 m_maxSlots; ///< 0x2
    u8 m_unk4[4]; ///< 0x4

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::CommandBufferInfo, 8);
OFFSET_ASSERT(nn::gfx::CommandBufferInfo, m_mode, 0);
OFFSET_ASSERT(nn::gfx::CommandBufferInfo, m_unk1, 1);
OFFSET_ASSERT(nn::gfx::CommandBufferInfo, m_maxSlots, 2);
OFFSET_ASSERT(nn::gfx::CommandBufferInfo, m_unk4, 4);
#endif

#ifdef __cplusplus
namespace nn { namespace gfx { 
/// Size 0x8.
class DeviceInfo
{
public:
    u8 m_flags; ///< 0x0
    u8 m_unk1[3]; ///< 0x1
    s32 m_version; ///< 0x4

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::DeviceInfo, 8);
OFFSET_ASSERT(nn::gfx::DeviceInfo, m_flags, 0);
OFFSET_ASSERT(nn::gfx::DeviceInfo, m_unk1, 1);
OFFSET_ASSERT(nn::gfx::DeviceInfo, m_version, 4);
#endif

#ifdef __cplusplus
namespace nn { namespace gfx { 
/// Size 0x10.
class MemoryPoolInfo
{
public:
    s64 m_flags; ///< 0x0
    s64 m_address; ///< 0x8

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::MemoryPoolInfo, 16);
OFFSET_ASSERT(nn::gfx::MemoryPoolInfo, m_flags, 0);
OFFSET_ASSERT(nn::gfx::MemoryPoolInfo, m_address, 8);
#endif

#ifdef __cplusplus
namespace nn { namespace gfx { 
class ResShaderFile
{
public:
    // layout unknown: no IDB struct
    u64 ResCast(void *a0);
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace gfx { 
/// Size 0x18.
class SamplerInfo
{
public:
    s64 m_state; ///< 0x0
    s64 m_lodClamp; ///< 0x8
    s32 m_compareFunc; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::SamplerInfo, 24);
OFFSET_ASSERT(nn::gfx::SamplerInfo, m_state, 0);
OFFSET_ASSERT(nn::gfx::SamplerInfo, m_lodClamp, 8);
OFFSET_ASSERT(nn::gfx::SamplerInfo, m_compareFunc, 16);
OFFSET_ASSERT(nn::gfx::SamplerInfo, m_unk14, 20);
#endif

#ifdef __cplusplus
extern "C" {
#endif
s32 criFsStdio_CalculateWorkSize(s32 a0, s32 *a1);
s32 criFsStdio_Initialize(s32 a0, void *a1, s32 a2);
s32 criFsStdio_Finalize(void);
s32 *criFsStdio_DestroyAll(void);
void criFsStdio_Destroy(s64 a0, s64 a1);
void *malloc(size_t size);
void free(void *a0);
void *calloc(u64 a0, u64 a1);
void *realloc(void *a0, u64 a1);
void *aligned_alloc(u64 a0, u64 a1);
extern void *g_cri_alloc_base HIDDEN;
extern u64 g_cri_alloc_size HIDDEN;
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
namespace nn { namespace init { u64 InitializeAllocator(void *a0, u64 a1); } }
#endif
