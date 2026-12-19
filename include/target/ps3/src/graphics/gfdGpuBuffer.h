#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/ResourceGarbage.h"

/// Size 0x20.
typedef struct gfdGfxReleaseEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pRelease; ///< 0x18
} gfdGfxReleaseEntry;
SIZE_ASSERT(gfdGfxReleaseEntry, 32);
OFFSET_ASSERT(gfdGfxReleaseEntry, unk0, 0);
OFFSET_ASSERT(gfdGfxReleaseEntry, pRelease, 24);

/// Size 0x8.
typedef struct gfdGfxReleaser_tag
{
    gfdGfxReleaseEntry *pEntry; ///< 0x0
} gfdGfxReleaser;
SIZE_ASSERT(gfdGfxReleaser, 8);
OFFSET_ASSERT(gfdGfxReleaser, pEntry, 0);

#ifdef __cplusplus
/// Size 0x98.
class gfdGfxResource
{
public:
    u8 m_unk8[144]; ///< 0x8

    virtual ~gfdGfxResource();
};
SIZE_ASSERT(gfdGfxResource, 152);
OFFSET_ASSERT(gfdGfxResource, m_unk8, 8);
#endif

/// Size 0x98.
typedef struct gfdGfxResourceData_tag
{
    s64 pVtable; ///< 0x0
    gfdGfxHandle gfxHandle; ///< 0x8
    u8 unk68[8]; ///< 0x68
    gfdGfxReleaser *pReleaser; ///< 0x70
    s64 pMemory; ///< 0x78
    u8 unk80[16]; ///< 0x80
    s32 heapId; ///< 0x90
    u8 pad_94[4]; ///< 0x94
} gfdGfxResourceData;
SIZE_ASSERT(gfdGfxResourceData, 152);
OFFSET_ASSERT(gfdGfxResourceData, pVtable, 0);
OFFSET_ASSERT(gfdGfxResourceData, gfxHandle, 8);
OFFSET_ASSERT(gfdGfxResourceData, unk68, 104);
OFFSET_ASSERT(gfdGfxResourceData, pReleaser, 112);
OFFSET_ASSERT(gfdGfxResourceData, pMemory, 120);
OFFSET_ASSERT(gfdGfxResourceData, unk80, 128);
OFFSET_ASSERT(gfdGfxResourceData, heapId, 144);

/// Size 0x54.
struct gfdGpuBufferAlloc_ret_t
{
    s32 slot; ///< 0x0
    s32 offset; ///< 0x4
    s32 size; ///< 0x8
    s32 scaleU; ///< 0xC
    s32 scaleV; ///< 0x10
    s32 scaleW; ///< 0x14
    s32 stride; ///< 0x18
    s32 offsetU; ///< 0x1C
    s32 offsetV; ///< 0x20
    s32 offsetW; ///< 0x24
    s32 fadeIn; ///< 0x28
    s32 fadeOut; ///< 0x2C
    s32 timeScale; ///< 0x30
    s32 timeOffset; ///< 0x34
    s32 lifeTime; ///< 0x38
    s32 index; ///< 0x3C
    s32 handle; ///< 0x40
    f32 pivotX; ///< 0x44
    f32 pivotY; ///< 0x48
    f32 pivotZ; ///< 0x4C
    s32 bufferId; ///< 0x50
};
SIZE_ASSERT(gfdGpuBufferAlloc_ret_t, 84);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, slot, 0);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, offset, 4);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, size, 8);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, scaleU, 12);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, scaleV, 16);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, scaleW, 20);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, stride, 24);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, offsetU, 28);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, offsetV, 32);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, offsetW, 36);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, fadeIn, 40);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, fadeOut, 44);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, timeScale, 48);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, timeOffset, 52);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, lifeTime, 56);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, index, 60);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, handle, 64);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, pivotX, 68);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, pivotY, 72);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, pivotZ, 76);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, bufferId, 80);

/// Size 0x60.
typedef struct gfdGpuBufferAllocator_tag
{
    s64 buffers[3]; ///< 0x0
    s64 allocBegin; ///< 0x18
    s64 allocEnd; ///< 0x20
    s64 allocTop; ///< 0x28
    s64 freeBegin; ///< 0x30
    s64 freeEnd; ///< 0x38
    s64 freeTop; ///< 0x40
    s32 frameIndex; ///< 0x48
    s32 swapped; ///< 0x4C
    s64 bytesPending; ///< 0x50
    s32 mode; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} gfdGpuBufferAllocator;
SIZE_ASSERT(gfdGpuBufferAllocator, 96);
OFFSET_ASSERT(gfdGpuBufferAllocator, buffers, 0);
OFFSET_ASSERT(gfdGpuBufferAllocator, allocBegin, 24);
OFFSET_ASSERT(gfdGpuBufferAllocator, allocEnd, 32);
OFFSET_ASSERT(gfdGpuBufferAllocator, allocTop, 40);
OFFSET_ASSERT(gfdGpuBufferAllocator, freeBegin, 48);
OFFSET_ASSERT(gfdGpuBufferAllocator, freeEnd, 56);
OFFSET_ASSERT(gfdGpuBufferAllocator, freeTop, 64);
OFFSET_ASSERT(gfdGpuBufferAllocator, frameIndex, 72);
OFFSET_ASSERT(gfdGpuBufferAllocator, swapped, 76);
OFFSET_ASSERT(gfdGpuBufferAllocator, bytesPending, 80);
OFFSET_ASSERT(gfdGpuBufferAllocator, mode, 88);
OFFSET_ASSERT(gfdGpuBufferAllocator, unk5c, 92);

/// Size 0x98.
typedef struct gfdGpuBufferMemory_tag
{
    u8 unk0[80]; ///< 0x0
    s64 offset; ///< 0x50
    u8 unk58[24]; ///< 0x58
    s64 pMemory; ///< 0x70
    s64 userData; ///< 0x78
    s64 lastResult; ///< 0x80
    s64 lastSize; ///< 0x88
    s32 lastIndex; ///< 0x90
    u8 pad_94[4]; ///< 0x94
} gfdGpuBufferMemory;
SIZE_ASSERT(gfdGpuBufferMemory, 152);
OFFSET_ASSERT(gfdGpuBufferMemory, unk0, 0);
OFFSET_ASSERT(gfdGpuBufferMemory, offset, 80);
OFFSET_ASSERT(gfdGpuBufferMemory, unk58, 88);
OFFSET_ASSERT(gfdGpuBufferMemory, pMemory, 112);
OFFSET_ASSERT(gfdGpuBufferMemory, userData, 120);
OFFSET_ASSERT(gfdGpuBufferMemory, lastResult, 128);
OFFSET_ASSERT(gfdGpuBufferMemory, lastSize, 136);
OFFSET_ASSERT(gfdGpuBufferMemory, lastIndex, 144);

#ifdef __cplusplus
/// Size 0x8.
class gfdGpuBufferObject_tag
{
public:
    virtual ~gfdGpuBufferObject_tag();
};
SIZE_ASSERT(gfdGpuBufferObject, 8);
#endif

/// Size 0x18.
typedef struct gfdGpuBufferRef_tag
{
#ifdef __cplusplus
    gfdGpuBufferObject *pObject; ///< 0x0
#else
    void *pObject; ///< 0x0
#endif
    s64 pOwner; ///< 0x8
    s64 unk10; ///< 0x10
} gfdGpuBufferRef;
SIZE_ASSERT(gfdGpuBufferRef, 24);
OFFSET_ASSERT(gfdGpuBufferRef, pObject, 0);
OFFSET_ASSERT(gfdGpuBufferRef, pOwner, 8);
OFFSET_ASSERT(gfdGpuBufferRef, unk10, 16);

/// Size 0x30.
typedef struct gfdGpuBuffer_tag
{
    s64 pContext; ///< 0x0
    s64 pMemory; ///< 0x8
    s64 alignedOffset; ///< 0x10
    s32 usedBytes; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    gfdGpuBufferAlloc_ret_t *pHead; ///< 0x20
    gfdGpuBufferAlloc_ret_t *limit; ///< 0x28
} gfdGpuBuffer;
SIZE_ASSERT(gfdGpuBuffer, 48);
OFFSET_ASSERT(gfdGpuBuffer, pContext, 0);
OFFSET_ASSERT(gfdGpuBuffer, pMemory, 8);
OFFSET_ASSERT(gfdGpuBuffer, alignedOffset, 16);
OFFSET_ASSERT(gfdGpuBuffer, usedBytes, 24);
OFFSET_ASSERT(gfdGpuBuffer, unk1c, 28);
OFFSET_ASSERT(gfdGpuBuffer, pHead, 32);
OFFSET_ASSERT(gfdGpuBuffer, limit, 40);

#ifdef __cplusplus
extern "C" {
#endif
gfdGpuBufferAlloc_ret_t *gfdGpuBufferAlloc(gfdGpuBuffer *a0, s64 a1);
void gfdGpuBufferRingNext(gfdGpuBufferAllocator *a0, s32 a1);
s64 gfdGpuBufferRingCreate(s64 a1, s64 a2, s64 a3, s64 a4);
void gfdGpuBufferRingRelease(gfdGpuBufferRef **ppRefs);
s64 gfdGpuBufferLock(void);
s64 gfdGpuBufferUnlock(void);
u64 *gfdGpuBufferCreate(s64 a0, s64 a1, s64 a2, u32 a3);
u64 nxGfxCreateGpuBufferMemory(gfdGpuBufferMemory *a0, s64 a1, s64 a2, bool a3, char a4);
void gfdGpuBufferRelease(gfdGpuBufferRef *a0);
s64 gfdGpuBufferMutexInitialize(void);
extern u32 gfdGpuBufferMutex[8] HIDDEN;
#ifdef __cplusplus
}
#endif
