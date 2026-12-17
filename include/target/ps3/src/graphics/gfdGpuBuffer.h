#pragma once

#include "types.h"
#include "forward.h"

struct gfdGfxReleaseEntry_tag
{
    u8 unk0[24];
    s64 pRelease;
};
SIZE_ASSERT(gfdGfxReleaseEntry_tag, 32);
OFFSET_ASSERT(gfdGfxReleaseEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdGfxReleaseEntry_tag, pRelease, 24);

struct gfdGfxReleaser_tag
{
    gfdGfxReleaseEntry_tag *pEntry;
};
SIZE_ASSERT(gfdGfxReleaser_tag, 8);
OFFSET_ASSERT(gfdGfxReleaser_tag, pEntry, 0);

struct gfdGfxResource_fields
{
    u8 m_unk8[144];
};
SIZE_ASSERT(gfdGfxResource_fields, 144);
OFFSET_ASSERT(gfdGfxResource_fields, m_unk8, 0);

#ifdef __cplusplus
struct gfdGfxResource
{
    gfdGfxResource_fields fields;
    virtual ~gfdGfxResource();
};
#else
struct gfdGfxResource
{
    gfdGfxResource_vtbl *__vftable;
    gfdGfxResource_fields fields;
};
#endif
SIZE_ASSERT(gfdGfxResource, 152);
OFFSET_ASSERT(gfdGfxResource, fields, 8);

struct gfdGfxResourceData_tag
{
    s64 pVtable;
    u8 unk8[104];
    gfdGfxReleaser_tag *pReleaser;
    s64 pMemory;
    u8 unk80[16];
    s32 heapId;
    u8 pad_94[4];
};
SIZE_ASSERT(gfdGfxResourceData_tag, 152);
OFFSET_ASSERT(gfdGfxResourceData_tag, pVtable, 0);
OFFSET_ASSERT(gfdGfxResourceData_tag, unk8, 8);
OFFSET_ASSERT(gfdGfxResourceData_tag, pReleaser, 112);
OFFSET_ASSERT(gfdGfxResourceData_tag, pMemory, 120);
OFFSET_ASSERT(gfdGfxResourceData_tag, unk80, 128);
OFFSET_ASSERT(gfdGfxResourceData_tag, heapId, 144);

struct gfdGfxResource_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(gfdGfxResource_vtbl, 16);
OFFSET_ASSERT(gfdGfxResource_vtbl, dtor, 0);
OFFSET_ASSERT(gfdGfxResource_vtbl, dtor_del, 8);

struct gfdGpuBufferAlloc_ret_t
{
    u8 unk0[4];
    s32 offset;
    s32 size;
    s32 scaleU;
    s32 scaleV;
    s32 scaleW;
    s32 stride;
    s32 offsetU;
    s32 offsetV;
    s32 offsetW;
    s32 fadeIn;
    s32 fadeOut;
    s32 timeScale;
    s32 timeOffset;
    s32 lifeTime;
    s32 index;
    s32 handle;
    f32 pivotX;
    f32 pivotY;
    f32 pivotZ;
    s32 bufferId;
};
SIZE_ASSERT(gfdGpuBufferAlloc_ret_t, 84);
OFFSET_ASSERT(gfdGpuBufferAlloc_ret_t, unk0, 0);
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

struct gfdGpuBufferAllocator_tag
{
    u8 unk0[24];
    s64 allocBegin;
    s64 allocEnd;
    s64 allocTop;
    s64 freeBegin;
    s64 freeEnd;
    s64 freeTop;
    s32 frameIndex;
    s32 swapped;
    s64 bytesPending;
    s32 mode;
    u8 unk5c[4];
};
SIZE_ASSERT(gfdGpuBufferAllocator_tag, 96);
OFFSET_ASSERT(gfdGpuBufferAllocator_tag, unk0, 0);
OFFSET_ASSERT(gfdGpuBufferAllocator_tag, allocBegin, 24);
OFFSET_ASSERT(gfdGpuBufferAllocator_tag, allocEnd, 32);
OFFSET_ASSERT(gfdGpuBufferAllocator_tag, allocTop, 40);
OFFSET_ASSERT(gfdGpuBufferAllocator_tag, freeBegin, 48);
OFFSET_ASSERT(gfdGpuBufferAllocator_tag, freeEnd, 56);
OFFSET_ASSERT(gfdGpuBufferAllocator_tag, freeTop, 64);
OFFSET_ASSERT(gfdGpuBufferAllocator_tag, frameIndex, 72);
OFFSET_ASSERT(gfdGpuBufferAllocator_tag, swapped, 76);
OFFSET_ASSERT(gfdGpuBufferAllocator_tag, bytesPending, 80);
OFFSET_ASSERT(gfdGpuBufferAllocator_tag, mode, 88);
OFFSET_ASSERT(gfdGpuBufferAllocator_tag, unk5c, 92);

struct gfdGpuBufferMemory_tag
{
    u8 unk0[80];
    s64 offset;
    u8 unk58[24];
    s64 pMemory;
    s64 userData;
    s64 lastResult;
    s64 lastSize;
    s32 lastIndex;
    u8 pad_94[4];
};
SIZE_ASSERT(gfdGpuBufferMemory_tag, 152);
OFFSET_ASSERT(gfdGpuBufferMemory_tag, unk0, 0);
OFFSET_ASSERT(gfdGpuBufferMemory_tag, offset, 80);
OFFSET_ASSERT(gfdGpuBufferMemory_tag, unk58, 88);
OFFSET_ASSERT(gfdGpuBufferMemory_tag, pMemory, 112);
OFFSET_ASSERT(gfdGpuBufferMemory_tag, userData, 120);
OFFSET_ASSERT(gfdGpuBufferMemory_tag, lastResult, 128);
OFFSET_ASSERT(gfdGpuBufferMemory_tag, lastSize, 136);
OFFSET_ASSERT(gfdGpuBufferMemory_tag, lastIndex, 144);

struct gfdGpuBufferRef_tag
{
    s64 pObject;
    s64 pOwner;
    s64 unk10;
};
SIZE_ASSERT(gfdGpuBufferRef_tag, 24);
OFFSET_ASSERT(gfdGpuBufferRef_tag, pObject, 0);
OFFSET_ASSERT(gfdGpuBufferRef_tag, pOwner, 8);
OFFSET_ASSERT(gfdGpuBufferRef_tag, unk10, 16);

struct gfdGpuBuffer_tag
{
    u8 unk0[8];
    s64 pMemory;
    s64 alignedOffset;
    s32 usedBytes;
    u8 unk1c[4];
    s64 pHead;
    s64 limit;
};
SIZE_ASSERT(gfdGpuBuffer_tag, 48);
OFFSET_ASSERT(gfdGpuBuffer_tag, unk0, 0);
OFFSET_ASSERT(gfdGpuBuffer_tag, pMemory, 8);
OFFSET_ASSERT(gfdGpuBuffer_tag, alignedOffset, 16);
OFFSET_ASSERT(gfdGpuBuffer_tag, usedBytes, 24);
OFFSET_ASSERT(gfdGpuBuffer_tag, unk1c, 28);
OFFSET_ASSERT(gfdGpuBuffer_tag, pHead, 32);
OFFSET_ASSERT(gfdGpuBuffer_tag, limit, 40);

#ifdef __cplusplus
extern "C" {
#endif
gfdGpuBufferAlloc_ret_t *gfdGpuBufferAlloc(gfdGpuBuffer_tag *a0, s64 a1);
void gfdGpuBufferRingNext(gfdGpuBufferAllocator_tag *a0, s32 a1);
s64 gfdGpuBufferRingCreate(s64 a1, s64 a1_, s64 a3, s64 a4);
void gfdGpuBufferRingRelease(gfdGpuBufferRef_tag **a1);
s64 gfdGpuBufferLock(void);
s64 gfdGpuBufferUnlock(void);
u64 *gfdGpuBufferCreate(s64 a0, s64 a1, s64 a2, u32 a3);
u64 nxGfxCreateGpuBufferMemory(gfdGpuBufferMemory_tag *a0, s64 a1, s64 a2, char a3, char a4);
void gfdGpuBufferRelease(gfdGpuBufferRef_tag *a0);
s64 gfdGpuBufferMutexInitialize(void);
#ifdef __cplusplus
}
#endif
