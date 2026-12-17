#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

struct gfdSkinBoneObject_tag
{
    void *offsetRevMatrixArray;
    void *nodeIndexArray;
    gfdReference_tag ref;
    u8 unk14[4];
};
SIZE_ASSERT(gfdSkinBoneObject_tag, 24);
OFFSET_ASSERT(gfdSkinBoneObject_tag, offsetRevMatrixArray, 0);
OFFSET_ASSERT(gfdSkinBoneObject_tag, nodeIndexArray, 8);
OFFSET_ASSERT(gfdSkinBoneObject_tag, ref, 16);
OFFSET_ASSERT(gfdSkinBoneObject_tag, unk14, 20);

struct gfdSkin_tag
{
    s64 pBuffer;
};
SIZE_ASSERT(gfdSkin_tag, 8);
OFFSET_ASSERT(gfdSkin_tag, pBuffer, 0);

#ifdef __cplusplus
extern "C" {
#endif
gfdSkin_tag *gfdSkinCreate(s32 numVertices, u32 fvf);
void gfdSkinTransferImData(void **a1, s32 a1_, s32 a3, s64 a4, u8 *a5);
void gfdSkinRelease(gfdSkin_tag *pSkin);
gfdSkinBoneObject_tag *gfdSkinBoneObjectCreate(s32 a0);
void gfdSkinBoneObjectRelease(gfdSkinBoneObject_tag *pSkinBoneObj);
#ifdef __cplusplus
}
#endif
