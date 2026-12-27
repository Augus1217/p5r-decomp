#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x24.
typedef struct gfdJobHeader_tag
{
    u8 unk0[32]; ///< 0x0
    s32 queued; ///< 0x20
} gfdJobHeader;
SIZE_ASSERT(gfdJobHeader, 36);
OFFSET_ASSERT(gfdJobHeader, unk0, 0);
OFFSET_ASSERT(gfdJobHeader, queued, 32);

/// Size 0x20.
typedef struct gfdObject_tag
{
    u32 id; ///< 0x0
    f32 posY; ///< 0x4
    gfdNode *parent; ///< 0x8
    gfdObject *prev; ///< 0x10
    gfdObject *next; ///< 0x18
} gfdObject;
SIZE_ASSERT(gfdObject, 32);
OFFSET_ASSERT(gfdObject, id, 0);
OFFSET_ASSERT(gfdObject, posY, 4);
OFFSET_ASSERT(gfdObject, parent, 8);
OFFSET_ASSERT(gfdObject, prev, 16);
OFFSET_ASSERT(gfdObject, next, 24);

#ifdef __cplusplus
extern "C" {
#endif
void gfdObjectInitialize(gfdObject *pObject, u32 id);
void gfdObjectSetNode(gfdObject *pObject, gfdNode *pNode);
gfdObject *gfdObjectClone(gfdObject *pObject);
void gfdObjectReleaseDelayed(gfdObject *pObject);
void gfdObjectRelease(gfdObject *pObject);
void gfdObjectApplyKey(gfdObject *pObject, gfdKeyTrack *pKey);
void gfdObjectSetVisible(gfdObject *pObject, char visible);
void gfdObjectSetCulled(gfdObject *pObject, char cull);
gfdObject *gfdObjectStreamRead(gfdStream *pStream);
s32 gfdObjectStreamWrite(gfdStream *pStream, gfdObject *pObject);
char *gfdObjectGetIdName(gfdObject *pObject);
void gfdObjectAddRef(gfdObject *pObject);
bool gfdObjectIsCloneable(gfdObject *pObject);
bool gfdObjectCheckDirtied(gfdObject *pObject, u32 mask);
u64 gfdObjectEntrySyncCallback(s32 a1, s64 a2, gfdMesh *a3, s64 a4, s64 a5, gfdMesh *a6, gfdMesh *a7, s32 a8);
bool gfdJobIsQueued(gfdJobHeader *pJob);
void gfdJobQueueDrain(u32 id);
void gfdFadeRectDraw(u32 layer, u32 *color, gfdFadeRect *rect, s32 flags, f32 z);
extern s64(*gfdObjectFunctionTable[14])(u64) HIDDEN;
#ifdef __cplusplus
}
#endif
