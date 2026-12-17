#pragma once

#include "types.h"
#include "forward.h"

struct gfdRange_tag
{
    f32 datums;
    f32 range;
};
SIZE_ASSERT(gfdRange_tag, 8);
OFFSET_ASSERT(gfdRange_tag, datums, 0);
OFFSET_ASSERT(gfdRange_tag, range, 4);

union gfdCurveTarget_tag
{
    s32 i;
    f32 f;
    s32 c;
    gfdRange_tag r;
};
SIZE_ASSERT(gfdCurveTarget_tag, 8);
OFFSET_ASSERT(gfdCurveTarget_tag, i, 0);
OFFSET_ASSERT(gfdCurveTarget_tag, f, 0);
OFFSET_ASSERT(gfdCurveTarget_tag, c, 0);
OFFSET_ASSERT(gfdCurveTarget_tag, r, 0);

struct gfdCurvePoint_tag
{
    f32 x;
    f32 y;
};
SIZE_ASSERT(gfdCurvePoint_tag, 8);
OFFSET_ASSERT(gfdCurvePoint_tag, x, 0);
OFFSET_ASSERT(gfdCurvePoint_tag, y, 4);

struct gfdCurve4_tag
{
    s16 type;
    u8 unk2[2];
    gfdCurveTarget_tag target[4];
    gfdCurvePoint_tag point[2];
    s16 table[23];
    u8 unk62[2];
};
SIZE_ASSERT(gfdCurve4_tag, 100);
OFFSET_ASSERT(gfdCurve4_tag, type, 0);
OFFSET_ASSERT(gfdCurve4_tag, unk2, 2);
OFFSET_ASSERT(gfdCurve4_tag, target, 4);
OFFSET_ASSERT(gfdCurve4_tag, point, 36);
OFFSET_ASSERT(gfdCurve4_tag, table, 52);
OFFSET_ASSERT(gfdCurve4_tag, unk62, 98);

struct gfdCurve_tag
{
    s16 type;
    u8 unk2[14];
    f32 time;
    u8 unk14[4];
};
SIZE_ASSERT(gfdCurve_tag, 24);
OFFSET_ASSERT(gfdCurve_tag, type, 0);
OFFSET_ASSERT(gfdCurve_tag, unk2, 2);
OFFSET_ASSERT(gfdCurve_tag, time, 16);
OFFSET_ASSERT(gfdCurve_tag, unk14, 20);

struct gfdEPLFadeRange_tag
{
    f32 fadeStart;
    f32 fadeEnd;
};
SIZE_ASSERT(gfdEPLFadeRange_tag, 8);
OFFSET_ASSERT(gfdEPLFadeRange_tag, fadeStart, 0);
OFFSET_ASSERT(gfdEPLFadeRange_tag, fadeEnd, 4);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLRangeStreamRead(gfdStream_tag *pStream, gfdRange_tag *pRange);
s32 gfdEPLRangeStreamWrite(gfdStream_tag *pStream, gfdRange_tag *pRange);
void gfdEPLFadeStreamRead(gfdStream_tag *pStream, gfdEPLFadeRange_tag *a1);
s32 gfdEPLFadeStreamWrite(gfdStream_tag *pStream, gfdEPLFadeRange_tag *a1);
void gfdEPLCurveStreamRead(gfdStream_tag *pStream, gfdCurve_tag *pCurve);
s32 gfdEPLCurveStreamWrite(gfdStream_tag *pStream, gfdCurve_tag *pCurve);
void gfdEPLCurve4StreamRead(gfdStream_tag *pStream, gfdCurve4_tag *pCurve4);
s32 gfdEPLCurve4StreamWrite(gfdStream_tag *pStream, gfdCurve4_tag *pCurve4);
void gfdEPLCurve4MakeFromCurve(gfdCurve4_tag *pCurve4, gfdCurve_tag *pCurve);
#ifdef __cplusplus
}
#endif
