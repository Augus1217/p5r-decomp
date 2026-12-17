#pragma once

#include "types.h"
#include "forward.h"

struct gfdResBuffer_tag
{
    u8 unk0[24];
    s64 pAllocator;
};
SIZE_ASSERT(gfdResBuffer_tag, 32);
OFFSET_ASSERT(gfdResBuffer_tag, unk0, 0);
OFFSET_ASSERT(gfdResBuffer_tag, pAllocator, 24);

struct gfdResourcesAllocEx_ret_t
{
    s64 pBlock;
};
SIZE_ASSERT(gfdResourcesAllocEx_ret_t, 8);
OFFSET_ASSERT(gfdResourcesAllocEx_ret_t, pBlock, 0);

struct gfdResourcesAllocator_tag
{
    u8 unk0[16];
    s64 pTlsfHead;
};
SIZE_ASSERT(gfdResourcesAllocator_tag, 24);
OFFSET_ASSERT(gfdResourcesAllocator_tag, unk0, 0);
OFFSET_ASSERT(gfdResourcesAllocator_tag, pTlsfHead, 16);

struct gfdResourcesEntry_tag
{
    u8 unk0[24];
    gfdResourcesOwner_tag *pOwner;
};
SIZE_ASSERT(gfdResourcesEntry_tag, 32);
OFFSET_ASSERT(gfdResourcesEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdResourcesEntry_tag, pOwner, 24);

struct gfdResourcesHandle_tag
{
    s64 pPool;
    s64 size;
    s64 pHeap;
    u8 unk18[32];
    u8 isValid;
    u8 unk39[7];
};
SIZE_ASSERT(gfdResourcesHandle_tag, 64);
OFFSET_ASSERT(gfdResourcesHandle_tag, pPool, 0);
OFFSET_ASSERT(gfdResourcesHandle_tag, size, 8);
OFFSET_ASSERT(gfdResourcesHandle_tag, pHeap, 16);
OFFSET_ASSERT(gfdResourcesHandle_tag, unk18, 24);
OFFSET_ASSERT(gfdResourcesHandle_tag, isValid, 56);
OFFSET_ASSERT(gfdResourcesHandle_tag, unk39, 57);

struct gfdResourcesOwner_tag
{
    u8 unk0[16];
    gfdResourcesPool_tag *pPool;
};
SIZE_ASSERT(gfdResourcesOwner_tag, 24);
OFFSET_ASSERT(gfdResourcesOwner_tag, unk0, 0);
OFFSET_ASSERT(gfdResourcesOwner_tag, pPool, 16);

struct gfdResourcesPool_tag
{
    u8 unk0[32];
    s32 usedBits;
    u8 unk24[4];
};
SIZE_ASSERT(gfdResourcesPool_tag, 40);
OFFSET_ASSERT(gfdResourcesPool_tag, unk0, 0);
OFFSET_ASSERT(gfdResourcesPool_tag, usedBits, 32);
OFFSET_ASSERT(gfdResourcesPool_tag, unk24, 36);

struct gfdTlsfBlock_tag
{
    u8 unk0[8];
    s64 size;
};
SIZE_ASSERT(gfdTlsfBlock_tag, 16);
OFFSET_ASSERT(gfdTlsfBlock_tag, unk0, 0);
OFFSET_ASSERT(gfdTlsfBlock_tag, size, 8);

struct gfdTlsfControl_tag
{
    u8 unk0[32];
    s32 flBitmap;
};
SIZE_ASSERT(gfdTlsfControl_tag, 36);
OFFSET_ASSERT(gfdTlsfControl_tag, unk0, 0);
OFFSET_ASSERT(gfdTlsfControl_tag, flBitmap, 32);

#ifdef __cplusplus
extern "C" {
#endif
void tlsf_free(gfdResourcesPool_tag *a0, void *ptr);
gfdTlsfBlock_tag *gfdResourcesFreeBlock(gfdTlsfControl_tag *a0, gfdTlsfBlock_tag *a1);
gfdResourcesHandle_tag *gfdResourcesCreate(gfdTlsfPool_tag *pool, s64 size, char *label, s64 allocArg);
void gfdResourcesRelease(gfdResources_tag *pResources);
gfdResourcesAllocEx_ret_t *gfdResourcesAllocEx(gfdResourcesAllocator_tag *a0, s64 a1);
void gfdResourcesEntryFree(gfdResourcesEntry_tag *entry);
void gfdResourcesFreeDelayed(gfdResBuffer_tag *pResBuffer);
void gfdResourcesFree(gfdResBuffer_tag *pResBuffer);
#ifdef __cplusplus
}
#endif
