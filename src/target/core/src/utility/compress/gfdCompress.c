#include "include_asm.h"
#include "target/core/src/utility/compress/gfdCompress.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonBoardRender.h"

#ifdef NON_MATCHING
// 36/52 words differ
s32 gfdCompressDecode(gfdCompressDecodeParams *pParams)
{
    void *pData = pParams->src + 2;
    s32 flags = pParams->src->offset;
    s64 size = pParams->src->size;
    bool bAllocated;
    gfdEPLPolygonRender in;

    if (flags == 0)
    {
        j_memcpy_got(pParams->dst, pData, size);
        return size;
    }
    bAllocated = false;
    if ((flags & 2) != 0)
    {
        void *pBuf = ((void *(*)(void *, s64))pParams->pool.malloc)(pParams->pool.arg, gfdCompressGetSize(pData));

        in.pInstance = pData;
        in.slotIndex = (s64)pBuf;
        gfdCompressHuffmanDecode(&in);
        bAllocated = true;
        pData = pBuf;
    }
    if ((flags & 1) != 0)
    {
        in.pInstance = pData;
        in.slotIndex = (s64)pParams->dst;
        gfdCompressExpandRuns(&in);
    }
    if (bAllocated)
    {
        ((void (*)(void *, void *))pParams->pool.free)(pParams->pool.arg, pData);
    }
    return size;
}

#else
#ifdef NON_MATCHING
// 37/52 words differ
s32 gfdCompressDecode(gfdCompressDecodeParams *pParams)
{
    gfdCompressHeader *pData = (gfdCompressHeader *)(pParams->src + 2);
    s32 flags = pParams->src->offset;
    s64 size = pParams->src->size;
    s32 bAllocated;
    gfdEPLPolygonRender in;

    if (flags == 0) {
        j_memcpy_got(pParams->dst, pData, size);
        return size;
    }
    if (flags & 2) {
        void *pBuf = ((void *(*)(void *, s32))pParams->pool.malloc)(pParams->pool.arg, gfdCompressGetSize(pData));
        in.pInstance = (gfdEPLPolygonInstance *)pData;
        in.slotIndex = (s64)pBuf;
        gfdCompressHuffmanDecode(&in);
        bAllocated = 1;
        pData = (gfdCompressHeader *)pBuf;
    } else {
        bAllocated = 0;
    }
    if (flags & 1) {
        in.pInstance = (gfdEPLPolygonInstance *)pData;
        in.slotIndex = (s64)pParams->dst;
        gfdCompressExpandRuns(&in);
    }
    if (bAllocated) {
        ((void (*)(void *, void *))pParams->pool.free)(pParams->pool.arg, pData);
    }
    return size;
}
#else
INCLUDE_ASM(gfdCompressDecode);
#endif

#endif

s32 gfdInitGetSize(gfdInitParam *pParam)
{
    return pParam->heapSize;
}

INCLUDE_ASM(gfdCompressHuffmanDecode);
s32 gfdCompressGetSize(gfdCompressHeader *pHeader)
{
    return pHeader->outSize;
}

INCLUDE_ASM(gfdCompressExpandRuns);
#ifdef NON_MATCHING
// 9/26 words differ
s32 gfdTextReadChar(char **ppText)
{
    char *ptr = *ppText;
    s8 c = *ptr++;
    u32 ch = (u8)c;
    u32 limit;
    u32 mask;

    if (c < 0)
    {
        if ((u8)(ch + 62) > 50)
        {
            *ppText = ptr;
            return 0;
        }
        ch &= 0x7F;
        limit = 64;
        do
        {
            u32 next;

            mask = limit - 1;
            limit *= 32;
            next = *ptr++;
            ch = (next & 0x3F) | ((mask & ch) << 6);
        } while (ch >= limit);
    }
    *ppText = ptr;
    return ch;
}

#else
INCLUDE_ASM(gfdTextReadChar);
#endif

INCLUDE_ASM(gfdTextWriteChar);
INCLUDE_ASM(gfdBezierCurveBuildLut);
