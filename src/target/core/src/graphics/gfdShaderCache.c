#include "include_asm.h"
#include "target/core/src/graphics/gfdShaderCache.h"
#include "target/ps3/src/device/gfdDeviceShader.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/graphics/gfdShader.h"
#include "target/ps3/src/device/gfdDev_6.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceFile.h"

INCLUDE_ASM(gfdShaderCacheNodeCreate);
INCLUDE_ASM(gfdShaderCacheNodeRelease);
#ifdef NON_MATCHING
// 52/71 words differ
s64 *gfdXorBufferCreate(void *a0, u32 a1)
{
    void *raw;
    s64 *buffer;
    u8 *src;
    u8 *dst;
    u32 i;

    src = a0;
    raw = gfdMemAllocCore(16);
    buffer = raw;
    gfdDevMemSetZero(buffer, 16);
    dst = gfdMemAllocCore(a1);
    for (i = 0; i < a1; i++)
    {
        dst[i] = src[i] ^ 0xFD;
    }
    buffer[0] = (s64)dst;
    *(u32 *)&buffer[1] = a1;
    gfdAtomicIncrement((s32 *)&buffer[1] + 1);
    return buffer;
}

#else
INCLUDE_ASM(gfdXorBufferCreate);
#endif

#ifdef NON_MATCHING
// 63/76 words differ
u32 gfdShaderKeyHash(s32 *a1, gfdShaderID *a2, u32 *a3, u32 a4)
{
    s32 localKey[4];
    char pStr[26];
    s32 *key;
    u32 hash;
    u32 mask;
    u32 sum;
    u32 shift;
    u32 bits;

    if (a1 != 0)
    {
        key = a1;
    }
    else
    {
        key = localKey;
    }
    bits = a4 - ((a4 >> 1) & 0x55555555);
    bits = ((bits >> 2) & 0x33333333) + (bits & 0x33333333);
    bits = (bits + (bits >> 4)) & 0x0F0F0F0F;
    bits = bits + (bits >> 8);
    bits = bits + (bits >> 16);
    shift = bits & 0x3F;
    key[0] = a3[0] & a2->flag[0];
    key[1] = a3[1] & a2->flag[1];
    key[2] = a3[2] & a2->flag[2];
    key[3] = a3[3] & a2->texcoord.in;
    gfdDevMemCopy(pStr, key, 16);
    gfdDevMemCopy((pStr + 16), a2, 2);
    gfdDevMemCopy((pStr + 18), &a2->texcoord.out, 8);
    hash = gfdHash32CRCCalc(pStr, 26);
    mask = 0;
    sum = 0;
    do
    {
        sum += shift;
        mask += hash & a4;
        hash >>= shift;
    } while (sum < 32);
    return mask & a4;
}

#else
INCLUDE_ASM(gfdShaderKeyHash);
#endif

void gfdDeviceShaderVertexRelease(gfdDeferredJobNode *a0)
{
    if (a0->shader != 0)
    {
        gfdDeviceShaderReleaseRef(a0->shader);
    }
    gfdMemFree(a0);
}

void gfdXorBufferFree(s64 *buffer)
{
    if (*buffer != 0)
    {
        j_needleReleaseRef_0(*buffer);
    }
    gfdMemFree(buffer);
}

INCLUDE_ASM(gfdShaderCacheLoadFiles);
INCLUDE_ASM(gfdShaderCacheLoadInside);
INCLUDE_ASM(gfdShaderCacheStartThread);
INCLUDE_ASM(gfdShaderCacheLoad);
void gfdShaderCachePrefetchVertex(gfdShaderVertex *pShaderVp)
{
    pShaderVp->flags |= 1;
    gfdAtomicIncrement((s32 *)&pShaderVp->device);
}

void gfdShaderFragmentPrefetch(gfdShaderRequest *request)
{
    gfdShaderEntry *pEntry = gfdShaderEntryCreate(request);

    pEntry->flags |= 1;
}

s32 gfdShaderCacheEntryPrefetch(gfdShaderCacheEntry *a0)
{
    a0->flags |= 1;
    return gfdAtomicIncrement(&a0->refCount);
}
