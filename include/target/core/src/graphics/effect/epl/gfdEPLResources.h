#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

struct gfdAssetHolderForced_tag
{
    u8 unk0[16];
    s64 pAsset;
};
SIZE_ASSERT(gfdAssetHolderForced_tag, 24);
OFFSET_ASSERT(gfdAssetHolderForced_tag, unk0, 0);
OFFSET_ASSERT(gfdAssetHolderForced_tag, pAsset, 16);

struct gfdAssetHolder_tag
{
    u8 unk0[16];
    s64 pAsset;
};
SIZE_ASSERT(gfdAssetHolder_tag, 24);
OFFSET_ASSERT(gfdAssetHolder_tag, unk0, 0);
OFFSET_ASSERT(gfdAssetHolder_tag, pAsset, 16);

struct gfdEPLMaterialCreate_ret_t
{
    u8 unk0[8];
    s64 pMesh;
};
SIZE_ASSERT(gfdEPLMaterialCreate_ret_t, 16);
OFFSET_ASSERT(gfdEPLMaterialCreate_ret_t, unk0, 0);
OFFSET_ASSERT(gfdEPLMaterialCreate_ret_t, pMesh, 8);

struct gfdEPLParameter_tag
{
    void *data;
    s32 size;
    gfdReference_tag ref;
};
SIZE_ASSERT(gfdEPLParameter_tag, 16);
OFFSET_ASSERT(gfdEPLParameter_tag, data, 0);
OFFSET_ASSERT(gfdEPLParameter_tag, size, 8);
OFFSET_ASSERT(gfdEPLParameter_tag, ref, 12);

struct gfdResourceRef_tag
{
    u8 unk0[16];
    s64 pResource;
};
SIZE_ASSERT(gfdResourceRef_tag, 24);
OFFSET_ASSERT(gfdResourceRef_tag, unk0, 0);
OFFSET_ASSERT(gfdResourceRef_tag, pResource, 16);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLMaterialCreate_ret_t *gfdEPLMaterialCreate(gfdAsset_tag *a0);
void gfdEPLMaterialRelease(gfdAsset_tag **a1);
gfdAsset_tag **gfdEPLMaterialClone(gfdAsset_tag **a1, u32 a1_, char *a3, u32 a4);
s64 gfdEPLMaterialGetAssetType(u32 **a1);
gfdEPLParameter_tag *gfdEPLParameterCreate(void *pData, s32 size);
void gfdEPLParameterRelease(gfdEPLParameter_tag *pParam);
s32 gfdEPLParameterGetSize(gfdEPLParameter_tag *pParam);
void gfdAssetHolderRelease(gfdAssetHolder_tag *a0);
void gfdAssetHolderForcedRelease(gfdAssetHolderForced_tag *a0);
s32 *gfdResourceCopy(gfdResourceRef_tag *a0, u32 a1, char *a2, u32 a3);
#ifdef __cplusplus
}
#endif
