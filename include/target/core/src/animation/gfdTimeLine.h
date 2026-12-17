#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

struct gfdTimeLine_tag
{
    s32 flags;
    f32 fps;
    f32 current;
    u8 unkc[4];
    gfdTimeLine_tag_10_t *animation;
    s32 numTracks;
    u8 unk1c[4];
    void *head;
    gfdTimeLine_tag_28_t *tail;
    gfdReference_tag ref;
    u8 unk34[4];
};
SIZE_ASSERT(gfdTimeLine_tag, 56);
OFFSET_ASSERT(gfdTimeLine_tag, flags, 0);
OFFSET_ASSERT(gfdTimeLine_tag, fps, 4);
OFFSET_ASSERT(gfdTimeLine_tag, current, 8);
OFFSET_ASSERT(gfdTimeLine_tag, unkc, 12);
OFFSET_ASSERT(gfdTimeLine_tag, animation, 16);
OFFSET_ASSERT(gfdTimeLine_tag, numTracks, 24);
OFFSET_ASSERT(gfdTimeLine_tag, unk1c, 28);
OFFSET_ASSERT(gfdTimeLine_tag, head, 32);
OFFSET_ASSERT(gfdTimeLine_tag, tail, 40);
OFFSET_ASSERT(gfdTimeLine_tag, ref, 48);
OFFSET_ASSERT(gfdTimeLine_tag, unk34, 52);

struct gfdTimeLine_tag_10_t
{
    u8 unk0[4];
    f32 duration;
};
SIZE_ASSERT(gfdTimeLine_tag_10_t, 8);
OFFSET_ASSERT(gfdTimeLine_tag_10_t, unk0, 0);
OFFSET_ASSERT(gfdTimeLine_tag_10_t, duration, 4);

struct gfdTimeLine_tag_28_t
{
    u8 unk0[4];
    f32 time;
};
SIZE_ASSERT(gfdTimeLine_tag_28_t, 8);
OFFSET_ASSERT(gfdTimeLine_tag_28_t, unk0, 0);
OFFSET_ASSERT(gfdTimeLine_tag_28_t, time, 4);

#ifdef __cplusplus
extern "C" {
#endif
void gfdTimeLineRelease(gfdTimeLine_tag *pTimeLine);
gfdTimeLine_tag *gfdTimeLineClone(gfdTimeLine_tag *pSrc, gfdItemArray_tag *pSrcObjArray, gfdItemArray_tag *pDstObjArray);
void gfdTimeLineSeekKey(gfdTimeLine_tag *a0, long double a1);
f32 gfdTimeLineGetDuration(gfdTimeLine_tag *pTimeLine);
s64 gfdTimeLineStreamRead(gfdStream_tag *a0, gfdItemArray_tag *a1);
s64 gfdTimeLineStreamWrite(gfdStream_tag *a0, gfdTimeLine_tag *a1, gfdItemArray_tag *a2);
#ifdef __cplusplus
}
#endif
