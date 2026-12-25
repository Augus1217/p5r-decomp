#include "include_asm.h"
#include "target/core/src/graphics/gfdSkin.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdSystem.h"

gfdSkin *gfdSkinCreate(s32 numVertices, u32 fvf)
{
    gfdSkin *pSkin = (gfdSkin *)gfdChipAllocCore(0x10);

    gfdDevMemSetZero(pSkin, 0x10);
    pSkin->pBuffer = (gfdDeviceRenderGpuBufferRef *)gfdDeviceRenderCreateSkinBuffer(numVertices, fvf);
    gfdAtomicIncrement(&((gfdReference *)(pSkin + 1))->count);
    return pSkin;
}

INCLUDE_ASM(gfdSkinTransferImData);
INCLUDE_ASM(gfdSkinRelease);
INCLUDE_ASM(gfdSkinBoneObjectCreate);
void gfdSkinBoneObjectRelease(gfdSkinBoneObject *pSkinBoneObj)
{
    if (!gfdAtomicDecrement(&pSkinBoneObj->ref.count))
    {
        gfdItemArrayRelease((gfdItemArray *)pSkinBoneObj->nodeIndexArray);
        gfdItemArrayRelease((gfdItemArray *)pSkinBoneObj->offsetRevMatrixArray);
        gfdChipFree(pSkinBoneObj);
    }
}
