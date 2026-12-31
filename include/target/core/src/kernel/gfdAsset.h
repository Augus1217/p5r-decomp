#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"
#include "target/core/src/utility/gfdName.h"

/// Size 0x60.
typedef struct gfdAssetRecord_tag
{
    s32 assetId; ///< 0x0
    u8 unk4[20]; ///< 0x4
    gfdTexture *pTexture; ///< 0x18
    u8 unk20[4]; ///< 0x20
    s32 mode; ///< 0x24
    s32 kind; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 name; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pTextures; ///< 0x38
    s64 pBuffer; ///< 0x40
    s32 status; ///< 0x48
    s32 refCount; ///< 0x4C
    s64 pCache; ///< 0x50
    s64 pNext; ///< 0x58
} gfdAssetRecord;
SIZE_ASSERT(gfdAssetRecord, 96);
OFFSET_ASSERT(gfdAssetRecord, assetId, 0);
OFFSET_ASSERT(gfdAssetRecord, unk4, 4);
OFFSET_ASSERT(gfdAssetRecord, pTexture, 24);
OFFSET_ASSERT(gfdAssetRecord, unk20, 32);
OFFSET_ASSERT(gfdAssetRecord, mode, 36);
OFFSET_ASSERT(gfdAssetRecord, kind, 40);
OFFSET_ASSERT(gfdAssetRecord, unk2c, 44);
OFFSET_ASSERT(gfdAssetRecord, name, 48);
OFFSET_ASSERT(gfdAssetRecord, unk34, 52);
OFFSET_ASSERT(gfdAssetRecord, pTextures, 56);
OFFSET_ASSERT(gfdAssetRecord, pBuffer, 64);
OFFSET_ASSERT(gfdAssetRecord, status, 72);
OFFSET_ASSERT(gfdAssetRecord, refCount, 76);
OFFSET_ASSERT(gfdAssetRecord, pCache, 80);
OFFSET_ASSERT(gfdAssetRecord, pNext, 88);

/// Size 0x10.
typedef struct gfdAssetTexInfo_tag
{
    u8 unk0[8]; ///< 0x0
    gfdDeviceRenderTextureDesc *pDesc; ///< 0x8
} gfdAssetTexInfo;
SIZE_ASSERT(gfdAssetTexInfo, 16);
OFFSET_ASSERT(gfdAssetTexInfo, unk0, 0);
OFFSET_ASSERT(gfdAssetTexInfo, pDesc, 8);

/// Size 0x60.
typedef struct gfdAsset_tag
{
    s32 type; ///< 0x0
    u8 unk4[4]; ///< 0x4
    void *data; ///< 0x8
    s32 size; ///< 0x10
    u8 unk14[4]; ///< 0x14
    gfdAssetTexInfo *handle; ///< 0x18
    s32 dirty; ///< 0x20
    s32 access; ///< 0x24
    s32 attribute; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    gfdName name; ///< 0x30
    s32 length; ///< 0x48
    gfdReference ref; ///< 0x4C
    gfdAsset *prev; ///< 0x50
    gfdAsset *next; ///< 0x58
} gfdAsset;
SIZE_ASSERT(gfdAsset, 96);
OFFSET_ASSERT(gfdAsset, type, 0);
OFFSET_ASSERT(gfdAsset, unk4, 4);
OFFSET_ASSERT(gfdAsset, data, 8);
OFFSET_ASSERT(gfdAsset, size, 16);
OFFSET_ASSERT(gfdAsset, unk14, 20);
OFFSET_ASSERT(gfdAsset, handle, 24);
OFFSET_ASSERT(gfdAsset, dirty, 32);
OFFSET_ASSERT(gfdAsset, access, 36);
OFFSET_ASSERT(gfdAsset, attribute, 40);
OFFSET_ASSERT(gfdAsset, unk2c, 44);
OFFSET_ASSERT(gfdAsset, name, 48);
OFFSET_ASSERT(gfdAsset, length, 72);
OFFSET_ASSERT(gfdAsset, ref, 76);
OFFSET_ASSERT(gfdAsset, prev, 80);
OFFSET_ASSERT(gfdAsset, next, 88);

/// Size 0x10.
typedef struct gfdDeviceRenderTextureDesc_tag
{
    u8 unk0[12]; ///< 0x0
    s32 format; ///< 0xC
} gfdDeviceRenderTextureDesc;
SIZE_ASSERT(gfdDeviceRenderTextureDesc, 16);
OFFSET_ASSERT(gfdDeviceRenderTextureDesc, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderTextureDesc, format, 12);

#ifdef __cplusplus
extern "C" {
#endif
u32 *gfdAssetRecordNew(s32 a0, char *a1, s64 a2, u32 a3);
gfdAssetRecord *gfdAssetCreateFromMemory(s32 type, void *data, u32 size, char *name, s64 kind, u32 mode);
void gfdAssetReleaseDelayed(gfdAsset *pAsset);
s64 gfdAssetReleaseInside(gfdAsset *a1, u32 a2);
void gfdAssetRelease(gfdAsset *pAsset);
gfdAsset *gfdAssetFindByName(const char *name);
gfdAsset *gfdAssetFindByNameRef(const char *name);
gfdAsset *gfdAssetStreamRead(gfdStream *a0);
s32 gfdAssetStreamWrite(gfdStream *pStream, gfdAsset *pAsset);
void *gfdAssetCloneHandle(gfdAsset *pAsset);
void gfdAssetReleaseHandle(gfdAsset *pAsset, void *pHandle);
void gfdAssetRecordDestroy(gfdName *record) HIDDEN;
extern s64(*gfdAssetFunctionTable[5])(u64, u64) HIDDEN;
extern s32(*gfdAssetStreamWriteHook)(gfdStream *, u32, void *, u32, void *) HIDDEN;
extern void *gfdAssetStreamWriteContext HIDDEN;
#ifdef __cplusplus
}
#endif
