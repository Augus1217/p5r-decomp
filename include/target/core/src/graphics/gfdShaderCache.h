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
typedef struct gfdShaderCacheNode_tag
{
    s64 pDeviceObj; ///< 0x0
    gfdShaderCacheNode *pPrev; ///< 0x8
    gfdShaderCacheNode *pNext; ///< 0x10
    s16 flags; ///< 0x18
    u8 unk1a[2]; ///< 0x1A
    s16 key; ///< 0x1C
    u8 unk1e[26]; ///< 0x1E
    s32 refCount; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} gfdShaderCacheNode;
SIZE_ASSERT(gfdShaderCacheNode, 64);
OFFSET_ASSERT(gfdShaderCacheNode, pDeviceObj, 0);
OFFSET_ASSERT(gfdShaderCacheNode, pPrev, 8);
OFFSET_ASSERT(gfdShaderCacheNode, pNext, 16);
OFFSET_ASSERT(gfdShaderCacheNode, flags, 24);
OFFSET_ASSERT(gfdShaderCacheNode, unk1a, 26);
OFFSET_ASSERT(gfdShaderCacheNode, key, 28);
OFFSET_ASSERT(gfdShaderCacheNode, unk1e, 30);
OFFSET_ASSERT(gfdShaderCacheNode, refCount, 56);
OFFSET_ASSERT(gfdShaderCacheNode, unk3c, 60);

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
s32 gfdShaderCacheEntryPrefetch(gfdShaderCacheNode *pNode);
extern const char *gfdShaderCacheGscName;
extern const char *gfdShaderCachePresetDName;
extern const char *gfdShaderCachePresetGName;
extern s64(*gfdShaderCacheThreadFunc)(void) HIDDEN;
extern char **gfdShaderCacheLoadInfo HIDDEN;
#ifdef __cplusplus
}
#endif
