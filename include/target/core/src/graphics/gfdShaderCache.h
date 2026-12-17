#pragma once

#include "types.h"
#include "forward.h"

struct gfdDeferredJobNode_tag
{
    u8 unk0[32];
    s64 shader;
};
SIZE_ASSERT(gfdDeferredJobNode_tag, 40);
OFFSET_ASSERT(gfdDeferredJobNode_tag, unk0, 0);
OFFSET_ASSERT(gfdDeferredJobNode_tag, shader, 32);

struct gfdShaderCacheEntry_tag
{
    u8 unk0[24];
    s16 flags;
    u8 unk1a[30];
    s32 refCount;
    u8 unk3c[4];
};
SIZE_ASSERT(gfdShaderCacheEntry_tag, 64);
OFFSET_ASSERT(gfdShaderCacheEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdShaderCacheEntry_tag, flags, 24);
OFFSET_ASSERT(gfdShaderCacheEntry_tag, unk1a, 26);
OFFSET_ASSERT(gfdShaderCacheEntry_tag, refCount, 56);
OFFSET_ASSERT(gfdShaderCacheEntry_tag, unk3c, 60);

struct gfdShaderCacheNode_tag
{
    u8 unk0[8];
    s64 pEntry;
    s64 pNext;
    u8 unk18[4];
    s16 key;
    u8 unk1e[2];
};
SIZE_ASSERT(gfdShaderCacheNode_tag, 32);
OFFSET_ASSERT(gfdShaderCacheNode_tag, unk0, 0);
OFFSET_ASSERT(gfdShaderCacheNode_tag, pEntry, 8);
OFFSET_ASSERT(gfdShaderCacheNode_tag, pNext, 16);
OFFSET_ASSERT(gfdShaderCacheNode_tag, unk18, 24);
OFFSET_ASSERT(gfdShaderCacheNode_tag, key, 28);
OFFSET_ASSERT(gfdShaderCacheNode_tag, unk1e, 30);

#ifdef __cplusplus
extern "C" {
#endif
gfdShaderCacheNode_tag *gfdShaderCacheNodeCreate(s16 *key, s64 source, s32 flags);
void gfdShaderCacheNodeRelease(gfdShaderCacheNode_tag *node, s32 delayFrame);
s64 *gfdXorBufferCreate(void *a0, u32 a1);
u32 gfdShaderKeyHash(s32 *a1, gfdShaderID_tag *a1_, u32 *a3, u32 a4);
void gfdDeviceShaderVertexRelease(gfdDeferredJobNode_tag *a0);
void gfdXorBufferFree(s64 *buffer);
s64 gfdShaderCacheLoadFiles(void);
void gfdShaderCacheLoadInside(char *pFilename);
void gfdShaderCacheStartThread(void);
void gfdShaderCacheLoad(void);
void gfdShaderCachePrefetchVertex(gfdShaderVertex_tag *pShaderVp);
void gfdShaderFragmentPrefetch(gfdShaderRequest_tag *request);
s64 gfdShaderCacheEntryPrefetch(gfdShaderCacheEntry_tag *a0);
#ifdef __cplusplus
}
#endif
