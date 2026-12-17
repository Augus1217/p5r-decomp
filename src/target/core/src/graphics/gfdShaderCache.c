#include "include_asm.h"
#include "target/core/src/graphics/gfdShaderCache.h"

INCLUDE_ASM(gfdShaderCacheNodeCreate); // struct gfdShaderCacheNode_tag *gfdShaderCacheNodeCreate(__int16 *key, __int64 source, int flags)
INCLUDE_ASM(gfdShaderCacheNodeRelease); // void gfdShaderCacheNodeRelease(struct gfdShaderCacheNode_tag *node, int delayFrame)
INCLUDE_ASM(gfdXorBufferCreate); // __int64 *gfdXorBufferCreate(void *, unsigned int)
INCLUDE_ASM(gfdShaderKeyHash); // unsigned int gfdShaderKeyHash(int *a1, gfdShaderID_tag *a2, _DWORD *a3, unsigned int a4)
INCLUDE_ASM(gfdDeviceShaderVertexRelease); // void gfdDeviceShaderVertexRelease(gfdDeferredJobNode_tag *)
INCLUDE_ASM(gfdXorBufferFree); // void gfdXorBufferFree(__int64 *buffer)
INCLUDE_ASM(gfdShaderCacheLoadFiles); // __int64 gfdShaderCacheLoadFiles()
INCLUDE_ASM(gfdShaderCacheLoadInside); // void gfdShaderCacheLoadInside(char *pFilename)
INCLUDE_ASM(gfdShaderCacheStartThread); // void gfdShaderCacheStartThread()
INCLUDE_ASM(gfdShaderCacheLoad); // void gfdShaderCacheLoad()
INCLUDE_ASM(gfdShaderCachePrefetchVertex); // void gfdShaderCachePrefetchVertex(gfdShaderVertex_tag *pShaderVp)
INCLUDE_ASM(gfdShaderFragmentPrefetch); // void gfdShaderFragmentPrefetch(struct gfdShaderRequest_tag *request)
INCLUDE_ASM(gfdShaderCacheEntryPrefetch); // __int64 gfdShaderCacheEntryPrefetch(gfdShaderCacheEntry_tag *)
