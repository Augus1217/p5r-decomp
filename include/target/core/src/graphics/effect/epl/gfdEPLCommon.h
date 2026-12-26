#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct gfdRange_tag
{
    f32 datums; ///< 0x0
    f32 range; ///< 0x4
} gfdRange;
SIZE_ASSERT(gfdRange, 8);
OFFSET_ASSERT(gfdRange, datums, 0);
OFFSET_ASSERT(gfdRange, range, 4);

/// Size 0x8.
typedef union gfdCurveTarget_tag
{
    s32 i; ///< 0x0
    f32 f; ///< 0x0
    s32 c; ///< 0x0
    gfdRange r; ///< 0x0
} gfdCurveTarget;
SIZE_ASSERT(gfdCurveTarget, 8);
OFFSET_ASSERT(gfdCurveTarget, i, 0);
OFFSET_ASSERT(gfdCurveTarget, f, 0);
OFFSET_ASSERT(gfdCurveTarget, c, 0);
OFFSET_ASSERT(gfdCurveTarget, r, 0);

/// Size 0x8.
typedef struct gfdCurvePoint_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} gfdCurvePoint;
SIZE_ASSERT(gfdCurvePoint, 8);
OFFSET_ASSERT(gfdCurvePoint, x, 0);
OFFSET_ASSERT(gfdCurvePoint, y, 4);

/// Size 0x64.
typedef struct gfdCurve4_tag
{
    s16 type; ///< 0x0
    u8 unk2[2]; ///< 0x2
    gfdCurveTarget target[4]; ///< 0x4
    gfdCurvePoint point[2]; ///< 0x24
    s16 table[23]; ///< 0x34
    u8 unk62[2]; ///< 0x62
} gfdCurve4;
SIZE_ASSERT(gfdCurve4, 100);
OFFSET_ASSERT(gfdCurve4, type, 0);
OFFSET_ASSERT(gfdCurve4, unk2, 2);
OFFSET_ASSERT(gfdCurve4, target, 4);
OFFSET_ASSERT(gfdCurve4, point, 36);
OFFSET_ASSERT(gfdCurve4, table, 52);
OFFSET_ASSERT(gfdCurve4, unk62, 98);

/// Size 0x18.
typedef struct gfdCurve_tag
{
    s16 type; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 value; ///< 0x4
    f32 range; ///< 0x8
    f32 startTime; ///< 0xC
    f32 time; ///< 0x10
    f32 points; ///< 0x14
} gfdCurve;
SIZE_ASSERT(gfdCurve, 24);
OFFSET_ASSERT(gfdCurve, type, 0);
OFFSET_ASSERT(gfdCurve, unk2, 2);
OFFSET_ASSERT(gfdCurve, value, 4);
OFFSET_ASSERT(gfdCurve, range, 8);
OFFSET_ASSERT(gfdCurve, startTime, 12);
OFFSET_ASSERT(gfdCurve, time, 16);
OFFSET_ASSERT(gfdCurve, points, 20);

/// Size 0x8.
typedef struct gfdEPLFadeRange_tag
{
    f32 fadeStart; ///< 0x0
    f32 fadeEnd; ///< 0x4
} gfdEPLFadeRange;
SIZE_ASSERT(gfdEPLFadeRange, 8);
OFFSET_ASSERT(gfdEPLFadeRange, fadeStart, 0);
OFFSET_ASSERT(gfdEPLFadeRange, fadeEnd, 4);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLRangeStreamRead(gfdStream *pStream, gfdRange *pRange);
s32 gfdEPLRangeStreamWrite(gfdStream *pStream, gfdRange *pRange);
void gfdEPLFadeStreamRead(gfdStream *pStream, gfdEPLFadeRange *pFade);
s32 gfdEPLFadeStreamWrite(gfdStream *pStream, gfdEPLFadeRange *pFade);
void gfdEPLCurveStreamRead(gfdStream *pStream, gfdCurve *pCurve);
s32 gfdEPLCurveStreamWrite(gfdStream *pStream, gfdCurve *pCurve);
void gfdEPLCurve4StreamRead(gfdStream *pStream, gfdCurve4 *pCurve4);
s32 gfdEPLCurve4StreamWrite(gfdStream *pStream, gfdCurve4 *pCurve4);
void gfdEPLCurve4MakeFromCurve(gfdCurve4 *pCurve4, gfdCurve *pCurve);
#ifdef __cplusplus
}
#endif
