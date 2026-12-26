#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct gfdDeferredJobNode_tag
{
    u8 unk0[32]; ///< 0x0
    s64 shader; ///< 0x20
} gfdDeferredJobNode;
SIZE_ASSERT(gfdDeferredJobNode, 40);
OFFSET_ASSERT(gfdDeferredJobNode, unk0, 0);
OFFSET_ASSERT(gfdDeferredJobNode, shader, 32);

/// Size 0x40.
typedef struct gfdShaderCacheEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s16 flags; ///< 0x18
    u8 unk1a[30]; ///< 0x1A
    s32 refCount; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} gfdShaderCacheEntry;
SIZE_ASSERT(gfdShaderCacheEntry, 64);
OFFSET_ASSERT(gfdShaderCacheEntry, unk0, 0);
OFFSET_ASSERT(gfdShaderCacheEntry, flags, 24);
OFFSET_ASSERT(gfdShaderCacheEntry, unk1a, 26);
OFFSET_ASSERT(gfdShaderCacheEntry, refCount, 56);
OFFSET_ASSERT(gfdShaderCacheEntry, unk3c, 60);

/// Size 0x20.
typedef struct gfdShaderCacheNode_tag
{
    s64 pDeviceObj; ///< 0x0
    s64 pEntry; ///< 0x8
    s64 pNext; ///< 0x10
    s32 refCount; ///< 0x18
    s16 key; ///< 0x1C
    u8 unk1e[2]; ///< 0x1E
} gfdShaderCacheNode;
SIZE_ASSERT(gfdShaderCacheNode, 32);
OFFSET_ASSERT(gfdShaderCacheNode, pDeviceObj, 0);
OFFSET_ASSERT(gfdShaderCacheNode, pEntry, 8);
OFFSET_ASSERT(gfdShaderCacheNode, pNext, 16);
OFFSET_ASSERT(gfdShaderCacheNode, refCount, 24);
OFFSET_ASSERT(gfdShaderCacheNode, key, 28);
OFFSET_ASSERT(gfdShaderCacheNode, unk1e, 30);

#ifdef __cplusplus
extern "C" {
#endif
gfdShaderCacheNode *gfdShaderCacheNodeCreate(s16 *key, s64 source, s32 flags);
void gfdShaderCacheNodeRelease(gfdShaderCacheNode *node, s32 delayFrame);
s64 *gfdXorBufferCreate(void *pData, u32 size);
u32 gfdShaderKeyHash(s32 *pKey, gfdShaderID *pShaderId, u32 *pMask, u32 hashMask);
void gfdDeviceShaderVertexRelease(gfdDeferredJobNode *pNode) HIDDEN;
void gfdXorBufferFree(s64 *buffer) HIDDEN;
s64 gfdShaderCacheLoadFiles(void);
void gfdShaderCacheLoadInside(char *pFilename);
void gfdShaderCacheStartThread(void);
void gfdShaderCacheLoad(void);
void gfdShaderCachePrefetchVertex(gfdShaderVertex *pShaderVp);
void gfdShaderFragmentPrefetch(gfdShaderRequest *request);
s32 gfdShaderCacheEntryPrefetch(gfdShaderCacheEntry *entry);
extern const char *gfdShaderCacheGscName;
extern const char *gfdShaderCachePresetDName;
extern const char *gfdShaderCachePresetGName;
extern s64(*gfdShaderCacheThreadFunc)(void) HIDDEN;
extern char **gfdShaderCacheLoadInfo HIDDEN;
extern void *gfdShaderCacheHead HIDDEN;
extern void *gfdShaderCacheThread HIDDEN;
#ifdef __cplusplus
}
#endif
