#pragma once

#include "types.h"
#include "forward.h"

struct gfdJobHeader_tag
{
    u8 unk0[32];
    s32 queued;
};
SIZE_ASSERT(gfdJobHeader_tag, 36);
OFFSET_ASSERT(gfdJobHeader_tag, unk0, 0);
OFFSET_ASSERT(gfdJobHeader_tag, queued, 32);

struct gfdObject_tag
{
    s32 id;
    u8 unk4[4];
    gfdObject_tag_8_t *parent;
    gfdObject_tag_10_t *prev;
    gfdObject_tag_18_t *next;
};
SIZE_ASSERT(gfdObject_tag, 32);
OFFSET_ASSERT(gfdObject_tag, id, 0);
OFFSET_ASSERT(gfdObject_tag, unk4, 4);
OFFSET_ASSERT(gfdObject_tag, parent, 8);
OFFSET_ASSERT(gfdObject_tag, prev, 16);
OFFSET_ASSERT(gfdObject_tag, next, 24);

#ifdef __cplusplus
struct gfdObject_tag_10_t
{
    u8 unk8[16];
    s64 pNext;
    virtual ~gfdObject_tag_10_t();
};
#else
struct gfdObject_tag_10_t
{
    gfdObject_tag_10_t_vtbl *__vftable;
    u8 unk8[16];
    s64 pNext;
};
#endif
SIZE_ASSERT(gfdObject_tag_10_t, 32);
OFFSET_ASSERT(gfdObject_tag_10_t, unk8, 8);
OFFSET_ASSERT(gfdObject_tag_10_t, pNext, 24);

struct gfdObject_tag_10_t_vtbl
{
    void *vf0;
    void(*vf1)(gfdObject_tag_10_t *);
};
SIZE_ASSERT(gfdObject_tag_10_t_vtbl, 16);
OFFSET_ASSERT(gfdObject_tag_10_t_vtbl, vf0, 0);
OFFSET_ASSERT(gfdObject_tag_10_t_vtbl, vf1, 8);

struct gfdObject_tag_18_t
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(gfdObject_tag_18_t, 24);
OFFSET_ASSERT(gfdObject_tag_18_t, unk0, 0);
OFFSET_ASSERT(gfdObject_tag_18_t, pNext, 16);

struct gfdObject_tag_8_t
{
    u8 unk0[216];
    s64 pFirstChild;
};
SIZE_ASSERT(gfdObject_tag_8_t, 224);
OFFSET_ASSERT(gfdObject_tag_8_t, unk0, 0);
OFFSET_ASSERT(gfdObject_tag_8_t, pFirstChild, 216);

#ifdef __cplusplus
extern "C" {
#endif
void gfdObjectInitialize(gfdObject_tag *pObject, u32 id);
void gfdObjectSetNode(gfdObject_tag *pObject, gfdNode_tag *pNode);
s64 gfdObjectClone(u32 *a1);
void gfdObjectReleaseDelayed(gfdObject_tag *pObject);
s64 gfdObjectRelease(gfdMesh_tag *a0);
void gfdObjectApplyKey(gfdObject_tag *pObject, gfdKeyTrack_tag *pKey);
void gfdObjectSetVisible(gfdObject_tag *pObject, char visible);
void gfdObjectSetCulled(gfdObject_tag *pObject, char cull);
gfdObject_tag *gfdObjectStreamRead(gfdStream_tag *pStream);
s32 gfdObjectStreamWrite(gfdStream_tag *pStream, gfdObject_tag *pObject);
char *gfdObjectGetIdName(gfdObject_tag *pObject);
s64 gfdObjectAddRef(u32 *a1);
s64 gfdObjectIsCloneable(u32 *object);
char gfdObjectCheckDirtied(gfdObject_tag *pObject, u32 mask);
u64 gfdObjectEntrySyncCallback(s32 a1, s64 a1_, gfdMesh_tag *a3, s64 a4, s64 a5, gfdMesh_tag *a6, gfdMesh_tag *a7, s32 a8);
bool gfdJobIsQueued(gfdJobHeader_tag *a0);
void gfdJobQueueDrain(u32 id);
void gfdFadeRectDraw(u32 layer, u32 *color, gfdFadeRect_tag *rect, s32 flags, f32 z);
#ifdef __cplusplus
}
#endif
