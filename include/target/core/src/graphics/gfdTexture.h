#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"
#include "target/core/src/utility/gfdName.h"

struct gfdTextureAttr_tag
{
    u8 unk0[50];
    u8 mipCount;
};
SIZE_ASSERT(gfdTextureAttr_tag, 51);
OFFSET_ASSERT(gfdTextureAttr_tag, unk0, 0);
OFFSET_ASSERT(gfdTextureAttr_tag, mipCount, 50);

struct gfdTextureBiasTarget_tag
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(gfdTextureBiasTarget_tag, 16);
OFFSET_ASSERT(gfdTextureBiasTarget_tag, unk0, 0);
OFFSET_ASSERT(gfdTextureBiasTarget_tag, pTexture, 8);

struct gfdTextureCreateRequest_tag
{
    s32 flags;
    u8 unk4[4];
    s64 pTextureSource;
};
SIZE_ASSERT(gfdTextureCreateRequest_tag, 16);
OFFSET_ASSERT(gfdTextureCreateRequest_tag, flags, 0);
OFFSET_ASSERT(gfdTextureCreateRequest_tag, unk4, 4);
OFFSET_ASSERT(gfdTextureCreateRequest_tag, pTextureSource, 8);

struct gfdTextureHandleData_tag
{
    u8 unk0[136];
    s64 unk88;
};
SIZE_ASSERT(gfdTextureHandleData_tag, 144);
OFFSET_ASSERT(gfdTextureHandleData_tag, unk0, 0);
OFFSET_ASSERT(gfdTextureHandleData_tag, unk88, 136);

struct gfdTextureObjectHolder_tag
{
    u8 unk0[8];
    s64 pTextureObject;
};
SIZE_ASSERT(gfdTextureObjectHolder_tag, 16);
OFFSET_ASSERT(gfdTextureObjectHolder_tag, unk0, 0);
OFFSET_ASSERT(gfdTextureObjectHolder_tag, pTextureObject, 8);

struct gfdTextureRef_tag
{
    u8 unk0[8];
    s64 pDevice;
};
SIZE_ASSERT(gfdTextureRef_tag, 16);
OFFSET_ASSERT(gfdTextureRef_tag, unk0, 0);
OFFSET_ASSERT(gfdTextureRef_tag, pDevice, 8);

struct gfdTextureSampler_tag
{
    u8 unk0[48];
    u8 minFilter;
    u8 magFilter;
    u8 unk32[6];
};
SIZE_ASSERT(gfdTextureSampler_tag, 56);
OFFSET_ASSERT(gfdTextureSampler_tag, unk0, 0);
OFFSET_ASSERT(gfdTextureSampler_tag, minFilter, 48);
OFFSET_ASSERT(gfdTextureSampler_tag, magFilter, 49);
OFFSET_ASSERT(gfdTextureSampler_tag, unk32, 50);

struct gfdTexture_tag
{
    s32 flags;
    u8 unk4[4];
    gfdTextureHandleData_tag *handle;
    gfdReference_tag ref;
    u8 unk14[4];
    gfdName_tag name;
    u8 min;
    u8 mag;
    u8 wraps;
    u8 wrapt;
    u8 unk34[4];
    gfdTexture_tag *prev;
    gfdTexture_tag *next;
    s32 dirty;
    u8 unk4c[4];
};
SIZE_ASSERT(gfdTexture_tag, 80);
OFFSET_ASSERT(gfdTexture_tag, flags, 0);
OFFSET_ASSERT(gfdTexture_tag, unk4, 4);
OFFSET_ASSERT(gfdTexture_tag, handle, 8);
OFFSET_ASSERT(gfdTexture_tag, ref, 16);
OFFSET_ASSERT(gfdTexture_tag, unk14, 20);
OFFSET_ASSERT(gfdTexture_tag, name, 24);
OFFSET_ASSERT(gfdTexture_tag, min, 48);
OFFSET_ASSERT(gfdTexture_tag, mag, 49);
OFFSET_ASSERT(gfdTexture_tag, wraps, 50);
OFFSET_ASSERT(gfdTexture_tag, wrapt, 51);
OFFSET_ASSERT(gfdTexture_tag, unk34, 52);
OFFSET_ASSERT(gfdTexture_tag, prev, 56);
OFFSET_ASSERT(gfdTexture_tag, next, 64);
OFFSET_ASSERT(gfdTexture_tag, dirty, 72);
OFFSET_ASSERT(gfdTexture_tag, unk4c, 76);

#ifdef __cplusplus
extern "C" {
#endif
gfdTexture_tag *gfdTextureCreateFromFile(char *path, s64 format, u32 flags);
gfdTexture_tag *gfdTextureCreateFromMemory(u8 *pTexData, s32 texSize, u32 imgType, u32 flags);
gfdTexture_tag *gfdTextureCreate(void *pImage, s32 size, u32 flags);
gfdTexture_tag *gfdTextureCreateAsyncFromFile(char *pFilename, u32 imgType, u32 flags);
void gfdTextureCreateAsyncFromFileJob(gfdJobWork_tag *pWork);
gfdTexture_tag *gfdTextureCreateAsyncFromMemory(u8 *pTexData, s32 texSize, u32 imgType, u32 flags);
void gfdTextureCreateAsyncFromMemoryJob(gfdJobWork_tag *pWork);
gfdTexture_tag *gfdTextureCreateBlank(u32 width, u32 height, u32 format, u32 flags);
void gfdTextureReleaseInside(gfdName_tag *texture);
void gfdTextureRelease(gfdTexture_tag *pTexture);
gfdTexture_tag *gfdTextureClone(gfdTexture_tag *pSrc);
char gfdTextureCheckPrepared(gfdTexture_tag *pTexture);
void gfdTextureSetFilter(gfdTexture_tag *pTexture, u8 min, u8 mag);
void gfdTextureGetFilter(gfdTextureSampler_tag *a0, u8 *a1, u8 *a2);
s64 gfdTextureGetFormatCode(gfdTextureRef_tag *a0);
s64 *gfdTextureCreateObject(gfdTextureCreateRequest_tag *a0, u32 *a1, s32 a2, s32 a3);
void gfdTextureReleaseObject(gfdTextureObjectHolder_tag *a0);
void gfdTextureSetWrap(gfdTexture_tag *pTexture, u8 s, u8 t);
u8 gfdTextureGetWrapMode(gfdTextureAttr_tag *a0);
void *gfdTextureStreamRead(gfdStream_tag *pStream);
gfdTexture_tag *gfdTextureListFindNamedTexture(char *pStr);
void gfdTextureSetBiasByPool(gfdTextureBiasTarget_tag *a0, u8 *a1);
void *gfdTexturePathStreamRead(gfdStream_tag *pStream);
s32 gfdTextureStreamWrite(gfdStream_tag *pStream, gfdTexture_tag *pTexture);
gfdTexture_tag *gfdTextureCreateFromInstance(void *data, u32 size);
void gfdAssetSetStreamFunc(s64 a0);
void gfdTextureDestroy(gfdName_tag *a1);
#ifdef __cplusplus
}
#endif
