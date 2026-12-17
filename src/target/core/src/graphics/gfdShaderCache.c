#include "include_asm.h"
#include "target/core/src/graphics/gfdShaderCache.h"

INCLUDE_ASM(gfdShaderCacheNodeCreate); // struct gfdShaderCacheNode *gfdShaderCacheNodeCreate(__int16 *key, __int64 source, int flags)
INCLUDE_ASM(gfdShaderCacheNodeRelease); // void gfdShaderCacheNodeRelease(struct gfdShaderCacheNode *node, int delayFrame)
INCLUDE_ASM(gfdXorBufferCreate); // __int64 *gfdXorBufferCreate(void *, unsigned int)
INCLUDE_ASM(gfdShaderKeyHash); // unsigned int gfdShaderKeyHash(int *a1, gfdShaderID *a2, _DWORD *a3, unsigned int a4)
INCLUDE_ASM(gfdDeviceShaderVertexRelease); // void gfdDeviceShaderVertexRelease(gfdDeferredJobNode *)
INCLUDE_ASM(gfdXorBufferFree); // void gfdXorBufferFree(__int64 *buffer)
INCLUDE_ASM(gfdShaderCacheLoadFiles); // __int64 gfdShaderCacheLoadFiles()
INCLUDE_ASM(gfdShaderCacheLoadInside); // void gfdShaderCacheLoadInside(char *pFilename)
INCLUDE_ASM(gfdShaderCacheStartThread); // void gfdShaderCacheStartThread()
INCLUDE_ASM(gfdShaderCacheLoad); // void gfdShaderCacheLoad()
INCLUDE_ASM(gfdShaderCachePrefetchVertex); // void gfdShaderCachePrefetchVertex(gfdShaderVertex *pShaderVp)
INCLUDE_ASM(gfdShaderFragmentPrefetch); // void gfdShaderFragmentPrefetch(struct gfdShaderRequest *request)
INCLUDE_ASM(gfdShaderCacheEntryPrefetch); // __int64 gfdShaderCacheEntryPrefetch(gfdShaderCacheEntry *)
