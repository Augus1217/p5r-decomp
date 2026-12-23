#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void gfdEPLRangeStreamRead(gfdStream *pStream, gfdRange *pRange)
{
    pRange->datums = gfdStreamReadFloat(pStream);
    pRange->range = gfdStreamReadFloat(pStream);
}

s32 gfdEPLRangeStreamWrite(gfdStream *pStream, gfdRange *pRange)
{
    s32 n = gfdStreamWriteFloat(pStream, pRange->datums);
    return gfdStreamWriteFloat(pStream, pRange->range) + n;
}

void gfdEPLFadeStreamRead(gfdStream *pStream, gfdEPLFadeRange *a1)
{
    a1->fadeStart = gfdStreamReadFloat(pStream);
    a1->fadeEnd = gfdStreamReadFloat(pStream);
}

s32 gfdEPLFadeStreamWrite(gfdStream *pStream, gfdEPLFadeRange *a1)
{
    s32 n = gfdStreamWriteFloat(pStream, a1->fadeStart);
    return gfdStreamWriteFloat(pStream, a1->fadeEnd) + n;
}

#ifdef NON_MATCHING
// 2/60 words differ
void gfdEPLCurveStreamRead(gfdStream *pStream, gfdCurve *pCurve)
{
    u16 type = gfdStreamReadUInt16(pStream);
    pCurve->type = type;
    switch (type)
    {
    case 0:
        *(s32 *)&pCurve->value = gfdStreamReadInt32(pStream);
        *(s32 *)&pCurve->startTime = gfdStreamReadInt32(pStream);
        break;
    case 1:
        pCurve->value = gfdStreamReadFloat(pStream);
        pCurve->startTime = gfdStreamReadFloat(pStream);
        break;
    case 2:
        *(u32 *)&pCurve->value = gfdStreamReadUInt32(pStream);
        *(u32 *)&pCurve->startTime = gfdStreamReadUInt32(pStream);
        break;
    case 3:
        pCurve->value = gfdStreamReadFloat(pStream);
        pCurve->range = gfdStreamReadFloat(pStream);
        pCurve->startTime = gfdStreamReadFloat(pStream);
        pCurve->time = gfdStreamReadFloat(pStream);
        break;
    default:
        break;
    }
    gfdStreamReadFloatArray(pStream, &pCurve->points, 16);
    gfdStreamReadInt16Array(pStream, (s16 *)(&pCurve->points + 4), 46);
}
#else
INCLUDE_ASM(gfdEPLCurveStreamRead);
#endif

#ifdef NON_MATCHING
// 3/70 words differ
s32 gfdEPLCurveStreamWrite(gfdStream *pStream, gfdCurve *pCurve)
{
    s32 n = gfdStreamWriteUInt16(pStream, pCurve->type);
    switch ((u16)pCurve->type)
    {
    case 0:
        n += gfdStreamWriteInt32(pStream, *(u32 *)&pCurve->value);
        n += gfdStreamWriteInt32(pStream, *(u32 *)&pCurve->startTime);
        break;
    case 1:
        n += gfdStreamWriteFloat(pStream, pCurve->value);
        n += gfdStreamWriteFloat(pStream, pCurve->startTime);
        break;
    case 2:
        n += gfdStreamWriteUInt32(pStream, *(u32 *)&pCurve->value);
        n += gfdStreamWriteUInt32(pStream, *(u32 *)&pCurve->startTime);
        break;
    case 3:
        n += gfdStreamWriteFloat(pStream, pCurve->value);
        n += gfdStreamWriteFloat(pStream, pCurve->range);
        n += gfdStreamWriteFloat(pStream, pCurve->startTime);
        n += gfdStreamWriteFloat(pStream, pCurve->time);
        break;
    default:
        break;
    }
    n += j_gfdStreamWriteBuffer(pStream, (u64)&pCurve->points, 16);
    return n + gfdStreamWriteInt16Array(pStream, (s16 *)(&pCurve->points + 4), 46);
}
#else
INCLUDE_ASM(gfdEPLCurveStreamWrite);
#endif

#ifdef NON_MATCHING
// 89/137 words differ
void gfdEPLCurve4StreamRead(gfdStream *pStream, gfdCurve4 *pCurve4)
{
    pCurve4->type = gfdStreamReadUInt16(pStream);
    switch ((u16)pCurve4->type)
    {
    case 0:
        pCurve4->target[0].i = gfdStreamReadInt32(pStream);
        break;
    case 1:
        pCurve4->target[0].f = gfdStreamReadFloat(pStream);
        break;
    case 2:
        pCurve4->target[0].i = gfdStreamReadUInt32(pStream);
        break;
    case 3:
        pCurve4->target[0].f = gfdStreamReadFloat(pStream);
        pCurve4->target[0].r.range = gfdStreamReadFloat(pStream);
        break;
    default:
        break;
    }
    switch ((u16)pCurve4->type)
    {
    case 0:
        pCurve4->target[1].i = gfdStreamReadInt32(pStream);
        break;
    case 1:
        pCurve4->target[1].f = gfdStreamReadFloat(pStream);
        break;
    case 2:
        pCurve4->target[1].i = gfdStreamReadUInt32(pStream);
        break;
    case 3:
        pCurve4->target[1].f = gfdStreamReadFloat(pStream);
        pCurve4->target[1].r.range = gfdStreamReadFloat(pStream);
        break;
    default:
        break;
    }
    switch ((u16)pCurve4->type)
    {
    case 0:
        pCurve4->target[2].i = gfdStreamReadInt32(pStream);
        break;
    case 1:
        pCurve4->target[2].f = gfdStreamReadFloat(pStream);
        break;
    case 2:
        pCurve4->target[2].i = gfdStreamReadUInt32(pStream);
        break;
    case 3:
        pCurve4->target[2].f = gfdStreamReadFloat(pStream);
        pCurve4->target[2].r.range = gfdStreamReadFloat(pStream);
        break;
    default:
        break;
    }
    switch ((u16)pCurve4->type)
    {
    case 0:
        pCurve4->target[3].i = gfdStreamReadInt32(pStream);
        break;
    case 1:
        pCurve4->target[3].f = gfdStreamReadFloat(pStream);
        break;
    case 2:
        pCurve4->target[3].i = gfdStreamReadUInt32(pStream);
        break;
    case 3:
        pCurve4->target[3].f = gfdStreamReadFloat(pStream);
        pCurve4->target[3].r.range = gfdStreamReadFloat(pStream);
        break;
    default:
        break;
    }
    gfdStreamReadFloatArray(pStream, &pCurve4->point[0].x, 16);
    gfdStreamReadInt16Array(pStream, pCurve4->table, 46);
}
#else
INCLUDE_ASM(gfdEPLCurve4StreamRead);
#endif

#ifdef NON_MATCHING
// 102/160 words differ
s32 gfdEPLCurve4StreamWrite(gfdStream *pStream, gfdCurve4 *pCurve4)
{
    s32 n = gfdStreamWriteUInt16(pStream, pCurve4->type);

    switch ((u16)pCurve4->type)
    {
    case 0:
        n += gfdStreamWriteInt32(pStream, pCurve4->target[0].i);
        break;
    case 1:
        n += gfdStreamWriteFloat(pStream, pCurve4->target[0].f);
        break;
    case 2:
        n += gfdStreamWriteUInt32(pStream, pCurve4->target[0].i);
        break;
    case 3:
        n += gfdStreamWriteFloat(pStream, pCurve4->target[0].f);
        n += gfdStreamWriteFloat(pStream, pCurve4->target[0].r.range);
        break;
    default:
        break;
    }
    switch ((u16)pCurve4->type)
    {
    case 0:
        n += gfdStreamWriteInt32(pStream, pCurve4->target[1].i);
        break;
    case 1:
        n += gfdStreamWriteFloat(pStream, pCurve4->target[1].f);
        break;
    case 2:
        n += gfdStreamWriteUInt32(pStream, pCurve4->target[1].i);
        break;
    case 3:
        n += gfdStreamWriteFloat(pStream, pCurve4->target[1].f);
        n += gfdStreamWriteFloat(pStream, pCurve4->target[1].r.range);
        break;
    default:
        break;
    }
    switch ((u16)pCurve4->type)
    {
    case 0:
        n += gfdStreamWriteInt32(pStream, pCurve4->target[2].i);
        break;
    case 1:
        n += gfdStreamWriteFloat(pStream, pCurve4->target[2].f);
        break;
    case 2:
        n += gfdStreamWriteUInt32(pStream, pCurve4->target[2].i);
        break;
    case 3:
        n += gfdStreamWriteFloat(pStream, pCurve4->target[2].f);
        n += gfdStreamWriteFloat(pStream, pCurve4->target[2].r.range);
        break;
    default:
        break;
    }
    switch ((u16)pCurve4->type)
    {
    case 0:
        n += gfdStreamWriteInt32(pStream, pCurve4->target[3].i);
        break;
    case 1:
        n += gfdStreamWriteFloat(pStream, pCurve4->target[3].f);
        break;
    case 2:
        n += gfdStreamWriteUInt32(pStream, pCurve4->target[3].i);
        break;
    case 3:
        n += gfdStreamWriteFloat(pStream, pCurve4->target[3].f);
        n += gfdStreamWriteFloat(pStream, pCurve4->target[3].r.range);
        break;
    default:
        break;
    }
    n += j_gfdStreamWriteBuffer(pStream, (u64)pCurve4->point, 16);
    return n + gfdStreamWriteInt16Array(pStream, pCurve4->table, 46);
}
#else
INCLUDE_ASM(gfdEPLCurve4StreamWrite);
#endif

#ifdef NON_MATCHING
// 100/167 words differ
void gfdEPLCurve4MakeFromCurve(gfdCurve4 *pCurve4, gfdCurve *pCurve)
{
    pCurve4->type = pCurve->type;
    switch ((u16)pCurve->type)
    {
    case 0:
    {
        s32 a = *(s32 *)&pCurve->value;
        s32 d = *(s32 *)&pCurve->startTime - a;
        pCurve4->target[0].i = a;
        pCurve4->target[1].i = (s32)((f32)d * 0.33333334f + (f32)*(s32 *)&pCurve->value);
        pCurve4->target[2].i = (s32)((f32)d * 0.6666667f + (f32)*(s32 *)&pCurve->value);
        pCurve4->target[3].i = *(s32 *)&pCurve->startTime;
        break;
    }
    case 1:
    {
        f32 d;
        pCurve4->target[0].f = pCurve->value;
        d = pCurve->startTime - pCurve->value;
        pCurve4->target[1].f = pCurve->value + d * 0.33333334f;
        pCurve4->target[2].f = pCurve->value + d * 0.6666667f;
        pCurve4->target[3].f = pCurve->startTime;
        break;
    }
    case 2:
    {
        u32 a = *(u32 *)&pCurve->value;
        u32 b = *(u32 *)&pCurve->startTime;
        s32 lo = a & 0xFF;
        s32 m1 = (a >> 8) & 0xFF;
        s32 m2 = (a >> 16) & 0xFF;
        s32 hi = a >> 24;
        f32 d0 = (f32)((b & 0xFF) - lo);
        f32 d1 = (f32)(((b >> 8) & 0xFF) - m1);
        f32 d2 = (f32)(((b >> 16) & 0xFF) - m2);
        f32 d3 = (f32)((b >> 24) - hi);
        pCurve4->target[0].i = a;
        pCurve4->target[1].i = (s32)(d0 * 0.33333334f + (f32)lo) | ((s32)(d3 * 0.33333334f + (f32)hi) << 24) |
                               ((s32)(d2 * 0.33333334f + (f32)m2) << 16) | ((s32)(d1 * 0.33333334f + (f32)m1) << 8);
        pCurve4->target[2].i = (s32)(d0 * 0.6666667f + (f32)lo) | ((s32)(d3 * 0.6666667f + (f32)hi) << 24) |
                               ((s32)(d2 * 0.6666667f + (f32)m2) << 16) | ((s32)(d1 * 0.6666667f + (f32)m1) << 8);
        pCurve4->target[3].i = b;
        break;
    }
    case 3:
    {
        f32 d;
        f32 e;
        pCurve4->target[0].f = pCurve->value;
        pCurve4->target[0].r.range = pCurve->range;
        d = pCurve->startTime - pCurve->value;
        pCurve4->target[1].f = pCurve->value + d * 0.33333334f;
        pCurve4->target[2].f = pCurve->value + d * 0.6666667f;
        e = pCurve->time - pCurve->range;
        pCurve4->target[1].r.range = pCurve->range + e * 0.33333334f;
        pCurve4->target[2].r.range = pCurve->range + e * 0.6666667f;
        pCurve4->target[3].f = pCurve->startTime;
        pCurve4->target[3].r.range = pCurve->time;
        break;
    }
    default:
        break;
    }
    gfdDevMemCopy((s64)pCurve4->point, (s64)&pCurve->points, 16);
    gfdDevMemCopy((s64)pCurve4->table, (s64)(&pCurve->points + 4), 46);
}
#else
INCLUDE_ASM(gfdEPLCurve4MakeFromCurve);
#endif
