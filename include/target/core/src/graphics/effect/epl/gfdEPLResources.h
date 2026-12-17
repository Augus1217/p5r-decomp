#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

/// Size 0x18.
typedef struct gfdAssetHolderForced_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAsset; ///< 0x10
} gfdAssetHolderForced;
SIZE_ASSERT(gfdAssetHolderForced, 24);
OFFSET_ASSERT(gfdAssetHolderForced, unk0, 0);
OFFSET_ASSERT(gfdAssetHolderForced, pAsset, 16);

/// Size 0x18.
typedef struct gfdAssetHolder_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAsset; ///< 0x10
} gfdAssetHolder;
SIZE_ASSERT(gfdAssetHolder, 24);
OFFSET_ASSERT(gfdAssetHolder, unk0, 0);
OFFSET_ASSERT(gfdAssetHolder, pAsset, 16);

/// Size 0x10.
struct gfdEPLMaterialCreate_ret_t
{
    gfdAsset *pAsset; ///< 0x0
    s64 pMesh; ///< 0x8
};
SIZE_ASSERT(gfdEPLMaterialCreate_ret_t, 16);
OFFSET_ASSERT(gfdEPLMaterialCreate_ret_t, pAsset, 0);
OFFSET_ASSERT(gfdEPLMaterialCreate_ret_t, pMesh, 8);

/// Size 0x10.
typedef struct gfdEPLParameter_tag
{
    void *data; ///< 0x0
    s32 size; ///< 0x8
    gfdReference ref; ///< 0xC
} gfdEPLParameter;
SIZE_ASSERT(gfdEPLParameter, 16);
OFFSET_ASSERT(gfdEPLParameter, data, 0);
OFFSET_ASSERT(gfdEPLParameter, size, 8);
OFFSET_ASSERT(gfdEPLParameter, ref, 12);

/// Size 0x18.
typedef struct gfdResourceRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pResource; ///< 0x10
} gfdResourceRef;
SIZE_ASSERT(gfdResourceRef, 24);
OFFSET_ASSERT(gfdResourceRef, unk0, 0);
OFFSET_ASSERT(gfdResourceRef, pResource, 16);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLMaterialCreate_ret_t *gfdEPLMaterialCreate(gfdAsset *a0);
void gfdEPLMaterialRelease(gfdAsset **a1);
gfdAsset **gfdEPLMaterialClone(gfdAsset **a1, u32 a1_, char *a3, u32 a4);
s64 gfdEPLMaterialGetAssetType(u32 **a1);
gfdEPLParameter *gfdEPLParameterCreate(void *pData, s32 size);
void gfdEPLParameterRelease(gfdEPLParameter *pParam);
void *gfdEPLLoadPointer(void **ppValue);
s32 gfdEPLParameterGetSize(gfdEPLParameter *pParam);
void gfdAssetHolderRelease(gfdAssetHolder *a0);
void gfdAssetHolderForcedRelease(gfdAssetHolderForced *a0);
s32 *gfdResourceCopy(gfdResourceRef *a0, u32 a1, char *a2, u32 a3);
#ifdef __cplusplus
}
#endif
