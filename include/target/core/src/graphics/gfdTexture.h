#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"
#include "target/core/src/utility/gfdName.h"

/// Size 0x33.
typedef struct gfdTextureAttr_tag
{
    u8 unk0[50]; ///< 0x0
    u8 mipCount; ///< 0x32
} gfdTextureAttr;
SIZE_ASSERT(gfdTextureAttr, 51);
OFFSET_ASSERT(gfdTextureAttr, unk0, 0);
OFFSET_ASSERT(gfdTextureAttr, mipCount, 50);

/// Size 0x10.
typedef struct gfdTextureBiasTarget_tag
{
    u8 unk0[8]; ///< 0x0
    gfdDeviceRenderTexture *pTexture; ///< 0x8
} gfdTextureBiasTarget;
SIZE_ASSERT(gfdTextureBiasTarget, 16);
OFFSET_ASSERT(gfdTextureBiasTarget, unk0, 0);
OFFSET_ASSERT(gfdTextureBiasTarget, pTexture, 8);

/// Size 0x10.
typedef struct gfdTextureCreateRequest_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pTextureSource; ///< 0x8
} gfdTextureCreateRequest;
SIZE_ASSERT(gfdTextureCreateRequest, 16);
OFFSET_ASSERT(gfdTextureCreateRequest, flags, 0);
OFFSET_ASSERT(gfdTextureCreateRequest, unk4, 4);
OFFSET_ASSERT(gfdTextureCreateRequest, pTextureSource, 8);

/// Size 0x90.
typedef struct gfdTextureHandleData_tag
{
    u8 unk0[136]; ///< 0x0
    s64 unk88; ///< 0x88
} gfdTextureHandleData;
SIZE_ASSERT(gfdTextureHandleData, 144);
OFFSET_ASSERT(gfdTextureHandleData, unk0, 0);
OFFSET_ASSERT(gfdTextureHandleData, unk88, 136);

/// Size 0x10.
typedef struct gfdTextureObjectHolder_tag
{
    u8 unk0[8]; ///< 0x0
    gfdDeviceRenderTextureObject *pTextureObject; ///< 0x8
} gfdTextureObjectHolder;
SIZE_ASSERT(gfdTextureObjectHolder, 16);
OFFSET_ASSERT(gfdTextureObjectHolder, unk0, 0);
OFFSET_ASSERT(gfdTextureObjectHolder, pTextureObject, 8);

/// Size 0x10.
typedef struct gfdTextureRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pDevice; ///< 0x8
} gfdTextureRef;
SIZE_ASSERT(gfdTextureRef, 16);
OFFSET_ASSERT(gfdTextureRef, unk0, 0);
OFFSET_ASSERT(gfdTextureRef, pDevice, 8);

/// Size 0x38.
typedef struct gfdTextureSampler_tag
{
    u8 unk0[48]; ///< 0x0
    u8 minFilter; ///< 0x30
    u8 magFilter; ///< 0x31
    u8 unk32[6]; ///< 0x32
} gfdTextureSampler;
SIZE_ASSERT(gfdTextureSampler, 56);
OFFSET_ASSERT(gfdTextureSampler, unk0, 0);
OFFSET_ASSERT(gfdTextureSampler, minFilter, 48);
OFFSET_ASSERT(gfdTextureSampler, magFilter, 49);
OFFSET_ASSERT(gfdTextureSampler, unk32, 50);

/// Size 0x50.
typedef struct gfdTexture_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    gfdTextureHandleData *handle; ///< 0x8
    gfdReference ref; ///< 0x10
    u8 unk14[4]; ///< 0x14
    gfdName name; ///< 0x18
    u8 min; ///< 0x30
    u8 mag; ///< 0x31
    u8 wraps; ///< 0x32
    u8 wrapt; ///< 0x33
    s16 id; ///< 0x34
    s16 subId; ///< 0x36
    gfdTexture *prev; ///< 0x38
    gfdTexture *next; ///< 0x40
    s32 dirty; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} gfdTexture;
SIZE_ASSERT(gfdTexture, 80);
OFFSET_ASSERT(gfdTexture, flags, 0);
OFFSET_ASSERT(gfdTexture, unk4, 4);
OFFSET_ASSERT(gfdTexture, handle, 8);
OFFSET_ASSERT(gfdTexture, ref, 16);
OFFSET_ASSERT(gfdTexture, unk14, 20);
OFFSET_ASSERT(gfdTexture, name, 24);
OFFSET_ASSERT(gfdTexture, min, 48);
OFFSET_ASSERT(gfdTexture, mag, 49);
OFFSET_ASSERT(gfdTexture, wraps, 50);
OFFSET_ASSERT(gfdTexture, wrapt, 51);
OFFSET_ASSERT(gfdTexture, id, 52);
OFFSET_ASSERT(gfdTexture, subId, 54);
OFFSET_ASSERT(gfdTexture, prev, 56);
OFFSET_ASSERT(gfdTexture, next, 64);
OFFSET_ASSERT(gfdTexture, dirty, 72);
OFFSET_ASSERT(gfdTexture, unk4c, 76);

#ifdef __cplusplus
extern "C" {
#endif
gfdTexture *gfdTextureCreateFromFile(char *path, s64 format, u32 flags);
gfdTexture *gfdTextureCreateFromMemory(u8 *pTexData, s32 texSize, u32 imgType, u32 flags);
gfdTexture *gfdTextureCreate(void *pImage, s32 size, u32 flags);
gfdTexture *gfdTextureCreateAsyncFromFile(char *pFilename, u32 imgType, u32 flags);
void gfdTextureCreateAsyncFromFileJob(gfdJobWork *pWork) HIDDEN;
gfdTexture *gfdTextureCreateAsyncFromMemory(u8 *pTexData, s32 texSize, u32 imgType, u32 flags);
void gfdTextureCreateAsyncFromMemoryJob(gfdJobWork *pWork) HIDDEN;
gfdTexture *gfdTextureCreateBlank(u32 width, u32 height, u32 format, u32 flags);
void gfdTextureReleaseInside(gfdName *texture);
void gfdTextureRelease(gfdTexture *pTexture);
gfdTexture *gfdTextureClone(gfdTexture *pSrc);
bool gfdTextureCheckPrepared(gfdTexture *pTexture);
void gfdTextureSetFilter(gfdTexture *pTexture, u8 min, u8 mag);
void gfdTextureGetFilter(gfdTextureSampler *pSampler, u8 *pMinFilter, u8 *pMagFilter);
s64 gfdTextureGetFormatCode(gfdTextureRef *a0);
s64 *gfdTextureCreateObject(gfdTextureCreateRequest *a0, u32 *a1, s32 a2, s32 a3);
void gfdTextureReleaseObject(gfdTextureObjectHolder *pHolder);
void gfdTextureSetWrap(gfdTexture *pTexture, u8 s, u8 t);
u8 gfdTextureGetWrapMode(gfdTextureAttr *pAttr);
void *gfdTextureStreamRead(gfdStream *pStream);
gfdTexture *gfdTextureListFindNamedTexture(char *pStr);
void gfdTextureSetBiasByPool(gfdTextureBiasTarget *pTarget, u8 *pPool);
void *gfdTexturePathStreamRead(gfdStream *pStream);
s32 gfdTextureStreamWrite(gfdStream *pStream, gfdTexture *pTexture);
gfdTexture *gfdTextureCreateFromInstance(void *data, u32 size);
void gfdAssetSetStreamFunc(s64 a0);
void gfdTextureDestroy(gfdName *pName) HIDDEN;
extern gfdTexture *gfdTextureListHead HIDDEN;
extern void *s_GfdAssetStreamFunc HIDDEN;
#ifdef __cplusplus
}
#endif
