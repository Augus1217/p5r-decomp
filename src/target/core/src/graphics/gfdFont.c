#include "include_asm.h"
#include "target/core/src/graphics/gfdFont.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/ps3/src/device/gfdDev_2.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

INCLUDE_ASM(gfdFontSystemInitialize);
void gfdTextureDefaultRelease(void)
{
    gfdDevNop0();
    gfdTextureReleaseInside((gfdName *)gfdGlb.gfdDefaultTexture);
}

#ifdef NON_MATCHING
// 2/21 words differ
gfdFont *gfdFontCreateSystemFont(u32 type, gfdFontParams *pParams)
{
    gfdResourceObject *pObject = (gfdResourceObject *)gfdMemAllocCore(sizeof(gfdResourceObject) + 8);

    gfdDevMemSetZero(pObject, sizeof(gfdResourceObject) + 8);
    gfdMutexInitialize(&pObject->mutex);
    pObject->resourceKind = 3;
    pObject->pBuffer = (void *)"GBF0";
    pObject->ownsBuffer = 0;
    return (gfdFont *)pObject;
}

#else
#ifdef NON_MATCHING
// 2/21 words differ
gfdFont *gfdFontCreateSystemFont(u32 type, gfdFontParams *pParams)
{
    gfdResourceObject *pObject = (gfdResourceObject *)gfdMemAllocCore(sizeof(gfdResourceObject) + 8);

    gfdDevMemSetZero(pObject, sizeof(gfdResourceObject) + 8);
    gfdMutexInitialize(&pObject->mutex);
    pObject->resourceKind = 3;
    pObject->pBuffer = (void *)"GBF0";
    pObject->ownsBuffer = 0;
    return (gfdFont *)pObject;
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
gfdFont *gfdFontCreateSystemFont(u32 type, gfdFontParams *pParams)
{
    gfdResourceObject *pObject = (gfdResourceObject *)gfdMemAllocCore(sizeof(gfdResourceObject) + 8);

    gfdDevMemSetZero(pObject, sizeof(gfdResourceObject) + 8);
    gfdMutexInitialize(&pObject->mutex);
    pObject->resourceKind = 3;
    pObject->pBuffer = (void *)"GBF0";
    pObject->ownsBuffer = 0;
    return (gfdFont *)pObject;
}
#else
INCLUDE_ASM(gfdFontCreateSystemFont);
#endif

#endif

#endif

INCLUDE_ASM(gfdResourceRelease);
