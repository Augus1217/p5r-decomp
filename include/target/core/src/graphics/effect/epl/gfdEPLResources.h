#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

/// Size 0x30.
typedef struct gfdAssetHolderForced_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAsset; ///< 0x10
    u8 unk18[20]; ///< 0x18
    gfdReference ref; ///< 0x2C
} gfdAssetHolderForced;
SIZE_ASSERT(gfdAssetHolderForced, 48);
OFFSET_ASSERT(gfdAssetHolderForced, unk0, 0);
OFFSET_ASSERT(gfdAssetHolderForced, pAsset, 16);
OFFSET_ASSERT(gfdAssetHolderForced, unk18, 24);
OFFSET_ASSERT(gfdAssetHolderForced, ref, 44);

/// Size 0x30.
typedef struct gfdAssetHolder_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAsset; ///< 0x10
    u8 unk18[20]; ///< 0x18
    gfdReference ref; ///< 0x2C
} gfdAssetHolder;
SIZE_ASSERT(gfdAssetHolder, 48);
OFFSET_ASSERT(gfdAssetHolder, unk0, 0);
OFFSET_ASSERT(gfdAssetHolder, pAsset, 16);
OFFSET_ASSERT(gfdAssetHolder, unk18, 24);
OFFSET_ASSERT(gfdAssetHolder, ref, 44);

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

/// Size 0x30.
typedef struct gfdResourceRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pResource; ///< 0x10
    u8 unk18[20]; ///< 0x18
    gfdReference ref; ///< 0x2C
} gfdResourceRef;
SIZE_ASSERT(gfdResourceRef, 48);
OFFSET_ASSERT(gfdResourceRef, unk0, 0);
OFFSET_ASSERT(gfdResourceRef, pResource, 16);
OFFSET_ASSERT(gfdResourceRef, unk18, 24);
OFFSET_ASSERT(gfdResourceRef, ref, 44);

/// Size 0x18.
typedef struct gfdResource_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAsset; ///< 0x10
} gfdResource;
SIZE_ASSERT(gfdResource, 24);
OFFSET_ASSERT(gfdResource, unk0, 0);
OFFSET_ASSERT(gfdResource, pAsset, 16);

#ifdef __cplusplus
extern "C" {
#endif
gfdAsset **gfdEPLMaterialCreate(gfdAsset *pAsset);
void gfdEPLMaterialRelease(gfdAsset **pMaterial);
gfdAsset **gfdEPLMaterialClone(gfdAsset **pSrcMaterial);
s32 gfdEPLMaterialGetAssetType(u32 **pMaterial);
gfdEPLParameter *gfdEPLParameterCreate(void *pData, s32 size);
void gfdEPLParameterRelease(gfdEPLParameter *pParam);
void *gfdEPLLoadPointer(void **ppValue);
s32 gfdEPLParameterGetSize(gfdEPLParameter *pParam);
void gfdAssetHolderRelease(gfdAssetHolder *pHolder);
void gfdAssetHolderForcedRelease(gfdAssetHolderForced *pHolder);
gfdResource *gfdResourceCopy(gfdResourceRef *pSrc);
#ifdef __cplusplus
}
#endif
