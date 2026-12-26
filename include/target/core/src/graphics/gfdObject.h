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
    s32 id; ///< 0x0
    f32 posY; ///< 0x4
    gfdObject_tag_8_t *parent; ///< 0x8
#ifdef __cplusplus
    gfdObject_tag_10_t *prev; ///< 0x10
#else
    void *prev; ///< 0x10
#endif
    gfdObject_tag_18_t *next; ///< 0x18
} gfdObject;
SIZE_ASSERT(gfdObject, 32);
OFFSET_ASSERT(gfdObject, id, 0);
OFFSET_ASSERT(gfdObject, posY, 4);
OFFSET_ASSERT(gfdObject, parent, 8);
OFFSET_ASSERT(gfdObject, prev, 16);
OFFSET_ASSERT(gfdObject, next, 24);

#ifdef __cplusplus
/// Size 0x20.
class gfdObject_tag_10_t
{
public:
    u8 unk8[16]; ///< 0x8
    s64 pNext; ///< 0x18

    virtual ~gfdObject_tag_10_t();
};
SIZE_ASSERT(gfdObject_tag_10_t, 32);
OFFSET_ASSERT(gfdObject_tag_10_t, unk8, 8);
OFFSET_ASSERT(gfdObject_tag_10_t, pNext, 24);
#endif

/// Size 0x18.
struct gfdObject_tag_18_t
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
    s64 pNext; ///< 0x10
};
SIZE_ASSERT(gfdObject_tag_18_t, 24);
OFFSET_ASSERT(gfdObject_tag_18_t, unk0, 0);
OFFSET_ASSERT(gfdObject_tag_18_t, pData, 8);
OFFSET_ASSERT(gfdObject_tag_18_t, pNext, 16);

/// Size 0xE0.
struct gfdObject_tag_8_t
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
    u8 unk10[16]; ///< 0x10
    __int128 rowX; ///< 0x20
    __int128 rowY; ///< 0x30
    __int128 rowZ; ///< 0x40
    __int128 rowW; ///< 0x50
    u8 unk60[120]; ///< 0x60
    s64 pFirstChild; ///< 0xD8
};
SIZE_ASSERT(gfdObject_tag_8_t, 224);
OFFSET_ASSERT(gfdObject_tag_8_t, unk0, 0);
OFFSET_ASSERT(gfdObject_tag_8_t, pLink, 8);
OFFSET_ASSERT(gfdObject_tag_8_t, unk10, 16);
OFFSET_ASSERT(gfdObject_tag_8_t, rowX, 32);
OFFSET_ASSERT(gfdObject_tag_8_t, rowY, 48);
OFFSET_ASSERT(gfdObject_tag_8_t, rowZ, 64);
OFFSET_ASSERT(gfdObject_tag_8_t, rowW, 80);
OFFSET_ASSERT(gfdObject_tag_8_t, unk60, 96);
OFFSET_ASSERT(gfdObject_tag_8_t, pFirstChild, 216);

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
s32 gfdObjectIsCloneable(u32 *object);
char gfdObjectCheckDirtied(gfdObject *pObject, u32 mask);
u64 gfdObjectEntrySyncCallback(s32 a1, s64 a2, gfdMesh *a3, s64 a4, s64 a5, gfdMesh *a6, gfdMesh *a7, s32 a8);
bool gfdJobIsQueued(gfdJobHeader *pJob);
void gfdJobQueueDrain(u32 id);
void gfdFadeRectDraw(u32 layer, u32 *color, gfdFadeRect *rect, s32 flags, f32 z);
extern s64(*gfdObjectFunctionTable[14])(u64) HIDDEN;
#ifdef __cplusplus
}
#endif
