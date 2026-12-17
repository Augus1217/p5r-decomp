#pragma once

#include "types.h"
#include "forward.h"

struct btlFacialBuffer_tag
{
    u8 unk0[16];
    s64 pBuffer;
    u8 unk18[8];
    s32 entryCount;
    u8 unk24[4];
};
SIZE_ASSERT(btlFacialBuffer_tag, 40);
OFFSET_ASSERT(btlFacialBuffer_tag, unk0, 0);
OFFSET_ASSERT(btlFacialBuffer_tag, pBuffer, 16);
OFFSET_ASSERT(btlFacialBuffer_tag, unk18, 24);
OFFSET_ASSERT(btlFacialBuffer_tag, entryCount, 32);
OFFSET_ASSERT(btlFacialBuffer_tag, unk24, 36);

struct btlFacialHandle_tag
{
    u8 unk0[24];
    s64 pResource;
};
SIZE_ASSERT(btlFacialHandle_tag, 32);
OFFSET_ASSERT(btlFacialHandle_tag, unk0, 0);
OFFSET_ASSERT(btlFacialHandle_tag, pResource, 24);

struct btlFacialState_tag
{
    u8 unk0[8];
    s64 pFrames;
    s64 pBuffer;
    s64 unk18;
    s32 entryCount;
    s32 lastIndex;
    s32 lastTime;
    u8 pad_2c[4];
};
SIZE_ASSERT(btlFacialState_tag, 48);
OFFSET_ASSERT(btlFacialState_tag, unk0, 0);
OFFSET_ASSERT(btlFacialState_tag, pFrames, 8);
OFFSET_ASSERT(btlFacialState_tag, pBuffer, 16);
OFFSET_ASSERT(btlFacialState_tag, unk18, 24);
OFFSET_ASSERT(btlFacialState_tag, entryCount, 32);
OFFSET_ASSERT(btlFacialState_tag, lastIndex, 36);
OFFSET_ASSERT(btlFacialState_tag, lastTime, 40);

struct btlMeshActor_fields
{
    u8 m_unk8[584];
};
SIZE_ASSERT(btlMeshActor_fields, 584);
OFFSET_ASSERT(btlMeshActor_fields, m_unk8, 0);

#ifdef __cplusplus
struct btlMeshActor
{
    btlMeshActor_fields fields;
    virtual ~btlMeshActor();
};
#else
struct btlMeshActor
{
    btlMeshActor_vtbl *__vftable;
    btlMeshActor_fields fields;
};
#endif
SIZE_ASSERT(btlMeshActor, 592);
OFFSET_ASSERT(btlMeshActor, fields, 8);

struct btlMeshActor_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
};
SIZE_ASSERT(btlMeshActor_vtbl, 16);
OFFSET_ASSERT(btlMeshActor_vtbl, dtor, 0);
OFFSET_ASSERT(btlMeshActor_vtbl, dtor_del, 8);

#ifdef __cplusplus
extern "C" {
#endif
void *btlFacialCreateFromID(u16 id);
char btlFacialFileLoadCompleted(btlFacialHandle_tag *a0);
void btlFacialSetData(void *pFace);
void btlFacialStart(btlFacialBuffer_tag *a0, gfdAnimController_tag *pAnimCtrl);
void btlFacialReset(void *pFace, gfdAnimController_tag *pAnimCtrl);
s64 btlFacialUpdate(btlFacialState_tag *a0, s64 a1, s64 a2);
void btlActionReleaseBuffers(void **a1);
#ifdef __cplusplus
}
#endif
