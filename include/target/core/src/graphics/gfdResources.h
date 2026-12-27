#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct gfdResBuffer_tag
{
    u8 unk0[8]; ///< 0x0
    s64 cmdArg; ///< 0x8
    u8 unk10[8]; ///< 0x10
    gfdResourcesAllocator *pAllocator; ///< 0x18
} gfdResBuffer;
SIZE_ASSERT(gfdResBuffer, 32);
OFFSET_ASSERT(gfdResBuffer, unk0, 0);
OFFSET_ASSERT(gfdResBuffer, cmdArg, 8);
OFFSET_ASSERT(gfdResBuffer, unk10, 16);
OFFSET_ASSERT(gfdResBuffer, pAllocator, 24);

/// Size 0x8.
struct gfdResourcesAllocEx_ret_t
{
    s64 pBlock; ///< 0x0
};
SIZE_ASSERT(gfdResourcesAllocEx_ret_t, 8);
OFFSET_ASSERT(gfdResourcesAllocEx_ret_t, pBlock, 0);

/// Size 0x18.
typedef struct gfdResourcesAllocator_tag
{
    u32 mutex; ///< 0x0
    u8 unk4[12]; ///< 0x4
    gfdResourcesPool *pTlsfHead; ///< 0x10
} gfdResourcesAllocator;
SIZE_ASSERT(gfdResourcesAllocator, 24);
OFFSET_ASSERT(gfdResourcesAllocator, mutex, 0);
OFFSET_ASSERT(gfdResourcesAllocator, unk4, 4);
OFFSET_ASSERT(gfdResourcesAllocator, pTlsfHead, 16);

/// Size 0x20.
typedef struct gfdResourcesEntry_tag
{
    u8 unk0[24]; ///< 0x0
    gfdResourcesOwner *pOwner; ///< 0x18
} gfdResourcesEntry;
SIZE_ASSERT(gfdResourcesEntry, 32);
OFFSET_ASSERT(gfdResourcesEntry, unk0, 0);
OFFSET_ASSERT(gfdResourcesEntry, pOwner, 24);

/// Size 0x40.
typedef struct gfdResourcesHandle_tag
{
    gfdTlsfPool *pPool; ///< 0x0
    s64 size; ///< 0x8
    void *pHeap; ///< 0x10
    u32 mutex; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    u8 isValid; ///< 0x38
    u8 unk39[7]; ///< 0x39
} gfdResourcesHandle;
SIZE_ASSERT(gfdResourcesHandle, 64);
OFFSET_ASSERT(gfdResourcesHandle, pPool, 0);
OFFSET_ASSERT(gfdResourcesHandle, size, 8);
OFFSET_ASSERT(gfdResourcesHandle, pHeap, 16);
OFFSET_ASSERT(gfdResourcesHandle, mutex, 24);
OFFSET_ASSERT(gfdResourcesHandle, unk1c, 28);
OFFSET_ASSERT(gfdResourcesHandle, isValid, 56);
OFFSET_ASSERT(gfdResourcesHandle, unk39, 57);

/// Size 0x18.
typedef struct gfdResourcesOwner_tag
{
    u32 mutex; ///< 0x0
    u8 unk4[12]; ///< 0x4
    gfdResourcesPool *pPool; ///< 0x10
} gfdResourcesOwner;
SIZE_ASSERT(gfdResourcesOwner, 24);
OFFSET_ASSERT(gfdResourcesOwner, mutex, 0);
OFFSET_ASSERT(gfdResourcesOwner, unk4, 4);
OFFSET_ASSERT(gfdResourcesOwner, pPool, 16);

/// Size 0x28.
typedef struct gfdResourcesPool_tag
{
    u8 unk0[32]; ///< 0x0
    s32 usedBits; ///< 0x20
    u8 unk24[4]; ///< 0x24
} gfdResourcesPool;
SIZE_ASSERT(gfdResourcesPool, 40);
OFFSET_ASSERT(gfdResourcesPool, unk0, 0);
OFFSET_ASSERT(gfdResourcesPool, usedBits, 32);
OFFSET_ASSERT(gfdResourcesPool, unk24, 36);

/// Size 0x10.
typedef struct gfdTlsfBlock_tag
{
    u8 unk0[8]; ///< 0x0
    s64 size; ///< 0x8
} gfdTlsfBlock;
SIZE_ASSERT(gfdTlsfBlock, 16);
OFFSET_ASSERT(gfdTlsfBlock, unk0, 0);
OFFSET_ASSERT(gfdTlsfBlock, size, 8);

/// Size 0x24.
typedef struct gfdTlsfControl_tag
{
    u8 unk0[32]; ///< 0x0
    s32 flBitmap; ///< 0x20
} gfdTlsfControl;
SIZE_ASSERT(gfdTlsfControl, 36);
OFFSET_ASSERT(gfdTlsfControl, unk0, 0);
OFFSET_ASSERT(gfdTlsfControl, flBitmap, 32);

#ifdef __cplusplus
extern "C" {
#endif
void tlsf_free(gfdResourcesPool *a0, void *ptr);
gfdTlsfBlock *gfdResourcesFreeBlock(gfdTlsfControl *a0, gfdTlsfBlock *a1);
gfdResourcesHandle *gfdResourcesCreate(gfdTlsfPool *pool, s64 size, char *label, s64 allocArg);
void gfdResourcesRelease(gfdResources *pResources);
gfdResourcesAllocEx_ret_t *gfdResourcesAllocEx(gfdResourcesAllocator *a0, s64 a1);
void gfdResourcesEntryFree(gfdResourcesEntry *entry) HIDDEN;
void gfdResourcesFreeDelayed(gfdResBuffer *pResBuffer);
void gfdResourcesFree(gfdResBuffer *pResBuffer);
#ifdef __cplusplus
}
#endif
