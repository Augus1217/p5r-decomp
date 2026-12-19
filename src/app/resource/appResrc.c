#include "include_asm.h"
#include "app/resource/appResrc.h"

INCLUDE_ASM(appResrcFormatCullingPath);
INCLUDE_ASM(appResrcCullingDataCreate);
u32 *fldSwapWordsU32(u32 *result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    result[2] = __builtin_bswap32(result[2]);
    result[3] = __builtin_bswap32(result[3]);
    result[4] = __builtin_bswap32(result[4]);
    result[5] = __builtin_bswap32(result[5]);
    return result;
}

INCLUDE_ASM(appResrcCullBlockSwapEndian);
INCLUDE_ASM(appResrcCullSizeSwapEndian);
u16 *fldSwapWordsU16(u16 *result)
{
    result[0] = __builtin_bswap16(result[0]);
    result[1] = __builtin_bswap16(result[1]);
    result[2] = __builtin_bswap16(result[2]);
    result[3] = __builtin_bswap16(result[3]);
    result[4] = __builtin_bswap16(result[4]);
    return result;
}

INCLUDE_ASM(appResrcRelocDataClone);
INCLUDE_ASM(fldFreeIfSet);
