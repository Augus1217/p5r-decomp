#include "include_asm.h"
#include "app/resource/appResrc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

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

u16 *appResrcCullBlockSwapEndian(u16 *result)
{
    u32 *pWords = (u32 *)result;

    pWords[2] = __builtin_bswap32(pWords[2]);
    pWords[3] = __builtin_bswap32(pWords[3]);
    pWords[4] = __builtin_bswap32(pWords[4]);
    result[0] = __builtin_bswap16(result[0]);
    result[1] = __builtin_bswap16(result[1]);
    result[3] = __builtin_bswap16(result[3]);
    pWords[5] = __builtin_bswap32(pWords[5]);
    pWords[6] = __builtin_bswap32(pWords[6]);
    pWords[7] = __builtin_bswap32(pWords[7]);
    return result;
}

u32 *appResrcCullSizeSwapEndian(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

u16 *fldSwapWordsU16(u16 *result)
{
    result[0] = __builtin_bswap16(result[0]);
    result[1] = __builtin_bswap16(result[1]);
    result[2] = __builtin_bswap16(result[2]);
    result[3] = __builtin_bswap16(result[3]);
    result[4] = __builtin_bswap16(result[4]);
    return result;
}

#ifdef NON_MATCHING
// 18/34 words differ
appResrcRelocBlock *appResrcRelocDataClone(appResrcRelocBlock *pSrc)
{
    if (!pSrc)
    {
        return NULL;
    }
    appResrcRelocBlock *pDst = (appResrcRelocBlock *)gfdMemCalloc(1, (u32)pSrc->size);
    if (pDst)
    {
        s64 srcAddr = (s64)pSrc;
        s64 dstAddr = (s64)pDst;
        gfdDevMemCopy(dstAddr, srcAddr, (u32)pSrc->size);
        pDst->section0Offset = dstAddr + (srcAddr - pSrc->section0Offset);
        pDst->section1Offset = dstAddr + (srcAddr - pSrc->section1Offset);
        pDst->section2Offset = dstAddr + (srcAddr - pSrc->section2Offset);
        pDst->section3Offset = dstAddr + (srcAddr - pSrc->section3Offset);
    }
    return pDst;
}

#else
appResrcRelocBlock *appResrcRelocDataClone(appResrcRelocBlock *pSrc)
{
    appResrcRelocBlock *pClone;

    if (pSrc == NULL)
    {
        return NULL;
    }
    pClone = (appResrcRelocBlock *)gfdMemCalloc(1, (u32)pSrc->size);
    if (pClone != NULL)
    {
        gfdDevMemCopy(pClone, pSrc, (u32)pSrc->size);
        pClone->section0Offset = (s64)((u8 *)pClone + ((s64)pSrc - pSrc->section0Offset));
        pClone->section1Offset = (s64)((u8 *)pClone + ((s64)pSrc - pSrc->section1Offset));
        pClone->section2Offset = (s64)((u8 *)pClone + ((s64)pSrc - pSrc->section2Offset));
        pClone->section3Offset = (s64)((u8 *)pClone + ((s64)pSrc - pSrc->section3Offset));
    }
    return pClone;
}

#endif

void fldFreeIfSet(void * pData)
{
    if (pData)
    {
        gfdMemFree(pData);
    }
}
