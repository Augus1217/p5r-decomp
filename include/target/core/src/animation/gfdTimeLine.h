#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

/// Size 0x28.
typedef struct gfdTimeLineNode_tag
{
    f32 startTime; ///< 0x0
    f32 endTime; ///< 0x4
    s32 jointIndex; ///< 0x8
    u8 unkc[4]; ///< 0xC
    gfdKeyTrack *pKeyTracks; ///< 0x10
    gfdObject *pObject; ///< 0x18
    gfdTimeLineNode *pNext; ///< 0x20
} gfdTimeLineNode;
SIZE_ASSERT(gfdTimeLineNode, 40);
OFFSET_ASSERT(gfdTimeLineNode, startTime, 0);
OFFSET_ASSERT(gfdTimeLineNode, endTime, 4);
OFFSET_ASSERT(gfdTimeLineNode, jointIndex, 8);
OFFSET_ASSERT(gfdTimeLineNode, unkc, 12);
OFFSET_ASSERT(gfdTimeLineNode, pKeyTracks, 16);
OFFSET_ASSERT(gfdTimeLineNode, pObject, 24);
OFFSET_ASSERT(gfdTimeLineNode, pNext, 32);

/// Size 0x38.
typedef struct gfdTimeLine_tag
{
    s32 flags; ///< 0x0
    f32 fps; ///< 0x4
    f32 current; ///< 0x8
    u8 unkc[4]; ///< 0xC
    gfdTimeLine_tag_10_t *animation; ///< 0x10
    s32 numTracks; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    void *head; ///< 0x20
    gfdTimeLineNode *tail; ///< 0x28
    gfdReference ref; ///< 0x30
    u8 unk34[4]; ///< 0x34
} gfdTimeLine;
SIZE_ASSERT(gfdTimeLine, 56);
OFFSET_ASSERT(gfdTimeLine, flags, 0);
OFFSET_ASSERT(gfdTimeLine, fps, 4);
OFFSET_ASSERT(gfdTimeLine, current, 8);
OFFSET_ASSERT(gfdTimeLine, unkc, 12);
OFFSET_ASSERT(gfdTimeLine, animation, 16);
OFFSET_ASSERT(gfdTimeLine, numTracks, 24);
OFFSET_ASSERT(gfdTimeLine, unk1c, 28);
OFFSET_ASSERT(gfdTimeLine, head, 32);
OFFSET_ASSERT(gfdTimeLine, tail, 40);
OFFSET_ASSERT(gfdTimeLine, ref, 48);
OFFSET_ASSERT(gfdTimeLine, unk34, 52);

/// Size 0x8.
struct gfdTimeLine_tag_10_t
{
    u8 unk0[4]; ///< 0x0
    f32 duration; ///< 0x4
};
SIZE_ASSERT(gfdTimeLine_tag_10_t, 8);
OFFSET_ASSERT(gfdTimeLine_tag_10_t, unk0, 0);
OFFSET_ASSERT(gfdTimeLine_tag_10_t, duration, 4);

#ifdef __cplusplus
extern "C" {
#endif
void gfdTimeLineRelease(gfdTimeLine *pTimeLine);
gfdTimeLine *gfdTimeLineClone(gfdTimeLine *pSrc, gfdItemArray *pSrcObjArray, gfdItemArray *pDstObjArray);
void gfdTimeLineSeekKey(gfdTimeLine *pTimeLine, f32 time);
f32 gfdTimeLineGetDuration(gfdTimeLine *pTimeLine);
gfdTimeLine *gfdTimeLineStreamRead(gfdStream *pStream, gfdItemArray *pObjArray);
s32 gfdTimeLineStreamWrite(gfdStream *pStream, gfdTimeLine *pTimeLine, gfdItemArray *pObjArray);
#ifdef __cplusplus
}
#endif
