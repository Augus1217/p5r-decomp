#include "include_asm.h"
#include "target/core/src/utility/compress/gfdCompress.h"

INCLUDE_ASM(gfdCompressDecode);
s32 gfdInitGetSize(gfdInitParam *a0)
{
    return a0->heapSize;
}

INCLUDE_ASM(gfdCompressHuffmanDecode);
s32 gfdCompressGetSize(gfdCompressHeader *a0)
{
    return a0->outSize;
}

INCLUDE_ASM(gfdCompressExpandRuns);
#ifdef NON_MATCHING
// 9/26 words differ
s32 gfdTextReadChar(char **a1)
{
    char *ptr = *a1;
    s8 c = *ptr++;
    u32 ch = (u8)c;
    u32 limit;
    u32 mask;

    if (c < 0)
    {
        if ((u8)(ch + 62) > 50)
        {
            *a1 = ptr;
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
    *a1 = ptr;
    return ch;
}
#else
INCLUDE_ASM(gfdTextReadChar);
#endif

INCLUDE_ASM(gfdTextWriteChar);
INCLUDE_ASM(gfdBezierCurveBuildLut);
