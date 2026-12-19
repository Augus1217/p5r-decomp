#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

/// Size 0x18.
typedef struct gfdSkinBoneObject_tag
{
    void *offsetRevMatrixArray; ///< 0x0
    void *nodeIndexArray; ///< 0x8
    gfdReference ref; ///< 0x10
    u8 unk14[4]; ///< 0x14
} gfdSkinBoneObject;
SIZE_ASSERT(gfdSkinBoneObject, 24);
OFFSET_ASSERT(gfdSkinBoneObject, offsetRevMatrixArray, 0);
OFFSET_ASSERT(gfdSkinBoneObject, nodeIndexArray, 8);
OFFSET_ASSERT(gfdSkinBoneObject, ref, 16);
OFFSET_ASSERT(gfdSkinBoneObject, unk14, 20);

/// Size 0x8.
typedef struct gfdSkin_tag
{
    gfdDeviceRenderGpuBufferRef *pBuffer; ///< 0x0
} gfdSkin;
SIZE_ASSERT(gfdSkin, 8);
OFFSET_ASSERT(gfdSkin, pBuffer, 0);

#ifdef __cplusplus
extern "C" {
#endif
gfdSkin *gfdSkinCreate(s32 numVertices, u32 fvf);
void gfdSkinTransferImData(void **a1, s32 a2, s32 a3, s64 a4, u8 *a5);
void gfdSkinRelease(gfdSkin *pSkin);
gfdSkinBoneObject *gfdSkinBoneObjectCreate(s32 a0);
void gfdSkinBoneObjectRelease(gfdSkinBoneObject *pSkinBoneObj);
#ifdef __cplusplus
}
#endif
