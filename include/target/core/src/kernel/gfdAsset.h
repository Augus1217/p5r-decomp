#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"
#include "target/core/src/utility/gfdName.h"

struct gfdAssetRecord_tag
{
    u8 unk0[36];
    s32 mode;
    s32 kind;
    u8 unk2c[4];
    s32 name;
    u8 unk34[4];
    s64 pTextures;
    s64 pBuffer;
    s32 status;
    u8 unk4c[4];
    s64 pCache;
    s64 pNext;
};
SIZE_ASSERT(gfdAssetRecord_tag, 96);
OFFSET_ASSERT(gfdAssetRecord_tag, unk0, 0);
OFFSET_ASSERT(gfdAssetRecord_tag, mode, 36);
OFFSET_ASSERT(gfdAssetRecord_tag, kind, 40);
OFFSET_ASSERT(gfdAssetRecord_tag, unk2c, 44);
OFFSET_ASSERT(gfdAssetRecord_tag, name, 48);
OFFSET_ASSERT(gfdAssetRecord_tag, unk34, 52);
OFFSET_ASSERT(gfdAssetRecord_tag, pTextures, 56);
OFFSET_ASSERT(gfdAssetRecord_tag, pBuffer, 64);
OFFSET_ASSERT(gfdAssetRecord_tag, status, 72);
OFFSET_ASSERT(gfdAssetRecord_tag, unk4c, 76);
OFFSET_ASSERT(gfdAssetRecord_tag, pCache, 80);
OFFSET_ASSERT(gfdAssetRecord_tag, pNext, 88);

struct gfdAsset_FB59B0_ret_t
{
    u8 unk0[24];
    s64 pParam;
};
SIZE_ASSERT(gfdAsset_FB59B0_ret_t, 32);
OFFSET_ASSERT(gfdAsset_FB59B0_ret_t, unk0, 0);
OFFSET_ASSERT(gfdAsset_FB59B0_ret_t, pParam, 24);

struct gfdAsset_tag
{
    s32 type;
    u8 unk4[4];
    void *data;
    s32 size;
    u8 unk14[4];
    void *handle;
    s32 dirty;
    s32 access;
    s32 attribute;
    u8 unk2c[4];
    gfdName_tag name;
    s32 length;
    gfdReference_tag ref;
    gfdAsset_tag *prev;
    gfdAsset_tag *next;
};
SIZE_ASSERT(gfdAsset_tag, 96);
OFFSET_ASSERT(gfdAsset_tag, type, 0);
OFFSET_ASSERT(gfdAsset_tag, unk4, 4);
OFFSET_ASSERT(gfdAsset_tag, data, 8);
OFFSET_ASSERT(gfdAsset_tag, size, 16);
OFFSET_ASSERT(gfdAsset_tag, unk14, 20);
OFFSET_ASSERT(gfdAsset_tag, handle, 24);
OFFSET_ASSERT(gfdAsset_tag, dirty, 32);
OFFSET_ASSERT(gfdAsset_tag, access, 36);
OFFSET_ASSERT(gfdAsset_tag, attribute, 40);
OFFSET_ASSERT(gfdAsset_tag, unk2c, 44);
OFFSET_ASSERT(gfdAsset_tag, name, 48);
OFFSET_ASSERT(gfdAsset_tag, length, 72);
OFFSET_ASSERT(gfdAsset_tag, ref, 76);
OFFSET_ASSERT(gfdAsset_tag, prev, 80);
OFFSET_ASSERT(gfdAsset_tag, next, 88);

#ifdef __cplusplus
extern "C" {
#endif
u32 *gfdAssetRecordNew(s32 a0, char *a1, s64 a2, u32 a3);
gfdAssetRecord_tag *gfdAssetCreateFromMemory(s32 type, void *data, u32 size, char *name, s64 kind, u32 mode);
s64 gfdAssetReleaseDelayed(gfdAsset_tag *asset);
s64 gfdAssetReleaseInside(gfdAsset_tag *a1, u32 a1_);
void gfdAssetRelease(gfdAsset_tag *pAsset);
gfdAsset_FB59B0_ret_t *gfdAssetFindByName(s64 a1);
gfdAssetRecord_tag *gfdAssetFindByNameRef(const char *name);
gfdAsset_tag *gfdAssetStreamRead(gfdStream_tag *a0);
s64 gfdAssetStreamWrite(gfdStream_tag *a0, gfdAsset_tag *a1);
void *gfdAssetCloneHandle(gfdAsset_tag *pAsset);
u32 *gfdAssetReleaseHandle(gfdAsset_tag *result, s64 a1);
void gfdAssetRecordDestroy(gfdName_tag *record);
#ifdef __cplusplus
}
#endif
