#include "include_asm.h"
#include "target/core/src/graphics/gfdImage.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 2/48 words differ
gfdImage *gfdImageLoadFile(char *path, s64 format)
{
    void *pFile;
    void *pSrc;
    gfdImage *pImage;
    s64 copySize;
    s32 size;

    pFile = gfdDevFileReadAsyncCore(path, NULL, 0, 0xFF000002);
    if (!pFile)
    {
        return NULL;
    }
    gfdDevFileSync(pFile);
    pSrc = gfdDevFileGetData(pFile, &size);
    copySize = size;
    pImage = (gfdImage *)gfdMemAllocCore(sizeof(gfdImage));
    gfdDevMemSetZero(pImage, sizeof(gfdImage));
    pImage->pData = (void *)gfdMemAllocCore(copySize);
    pImage->size = copySize;
    pImage->type = format;
    if (pSrc)
    {
        gfdDevMemCopy((s64)pImage->pData, (s64)pSrc, copySize);
    }
    gfdAtomicIncrement(&pImage->ref.count);
    gfdDevFileRelease(pFile);
    return pImage;
}
#else
INCLUDE_ASM(gfdImageLoadFile);
#endif

void gfdImageRelease(gfdImage *pImage)
{
    if (!gfdAtomicDecrement(&pImage->ref.count))
    {
        if (pImage->pData)
        {
            gfdMemFree(pImage->pData);
        }
        gfdMemFree(pImage);
    }
}
