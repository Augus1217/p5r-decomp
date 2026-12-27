#include "include_asm.h"
#include "app/field/fldCollis.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldCommon.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "app/field/fldPCD.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "target/core/src/utility/gfdProperty.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdObject.h"
#include "app/resource/resrcCamInfo.h"
#include "target/core/src/utility/gfdProperty.h"
#include "app/resource/resrcCamInfo.h"

INCLUDE_ASM(collisMakeOBB);
INCLUDE_ASM(fldCollisMakeAABB);
#ifdef NON_MATCHING
// 27/36 words differ
bool collisPntInTriangle2D(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c)
{
    f32 x = pt->x;
    f32 y = pt->y;

    if ((x - a->x) * (b->y - a->y) - (y - a->y) * (b->x - a->x) < 0.0f)
    {
        return false;
    }
    if ((x - b->x) * (c->y - b->y) - (y - b->y) * (c->x - b->x) < 0.0f)
    {
        return false;
    }
    return (x - c->x) * (a->y - c->y) - (a->x - c->x) * (y - c->y) >= 0.0f;
}

#else
#ifdef NON_MATCHING
// 26/36 words differ
bool collisPntInTriangle2D(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c)
{
    f32 x = pt->x;
    f32 y = pt->y;
    f32 ay = a->y;
    f32 by = b->y;
    if ((x - a->x) * (by - ay) - (y - ay) * (b->x - a->x) < 0.0f)
    {
        return false;
    }
    f32 cy = c->y;
    if ((x - b->x) * (cy - by) - (y - by) * (c->x - b->x) < 0.0f)
    {
        return false;
    }
    return !((x - c->x) * (ay - cy) - (a->x - c->x) * (y - cy) < 0.0f);
}

#else
#ifdef NON_MATCHING
// 27/36 words differ
bool collisPntInTriangle2D(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c)
{
    f32 dy = pt->y - a->y;
    f32 edgeY = b->y - a->y;
    f32 dx = pt->x - a->x;
    f32 edgeX = b->x - a->x;

    if (dx * edgeY - dy * edgeX < 0.0f) {
        return false;
    }
    return (pt->x - b->x) * (c->y - b->y) - (pt->y - b->y) * (c->x - b->x) >= 0.0f
        && (pt->x - c->x) * (a->y - c->y) - (a->x - c->x) * (pt->y - c->y) >= 0.0f;
}

#else
#ifdef NON_MATCHING
// 26/36 words differ
bool collisPntInTriangle2D(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c)
{
    f32 x = pt->x;
    f32 y = pt->y;
    f32 ay = a->y;
    f32 by = b->y;
    f32 cy;

    if ((pt->x - a->x) * (by - ay) - (y - ay) * (b->x - a->x) < 0.0f)
    {
        return false;
    }
    cy = c->y;
    if ((x - b->x) * (cy - by) - (y - by) * (c->x - b->x) < 0.0f)
    {
        return false;
    }
    return !((x - c->x) * (ay - cy) - (a->x - c->x) * (y - cy) < 0.0f);
}

#else
#ifdef NON_MATCHING
// 21/36 words differ
bool collisPntInTriangle2D(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c)
{
    f32 x = pt->x;
    f32 y = pt->y;
    f32 ax = a->x;
    f32 ay = a->y;
    f32 bx = b->x;
    f32 by = b->y;
    f32 cx;
    f32 cy;

    if ((x - ax) * (by - ay) - (y - ay) * (bx - ax) < 0.0f) {
        return false;
    }
    cx = c->x;
    cy = c->y;
    return (x - bx) * (cy - by) - (y - by) * (cx - bx) >= 0.0f
        && (x - cx) * (ay - cy) - (ax - cx) * (y - cy) >= 0.0f;
}

#else
#ifdef NON_MATCHING
// 26/36 words differ
bool collisPntInTriangle2D(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c)
{
    f32 x = pt->x;
    f32 y = pt->y;

    if ((x - a->x) * (b->y - a->y) - (y - a->y) * (b->x - a->x) < 0.0f)
    {
        return false;
    }
    if ((x - b->x) * (c->y - b->y) - (y - b->y) * (c->x - b->x) < 0.0f)
    {
        return false;
    }
    if ((x - c->x) * (a->y - c->y) - (a->x - c->x) * (y - c->y) < 0.0f)
    {
        return false;
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 20/36 words differ
bool collisPntInTriangle2D(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c)
{
    f32 x = pt->x;
    f32 y = pt->y;
    f32 ax = a->x;
    f32 ay = a->y;
    f32 bx = b->x;
    f32 by = b->y;
    f32 cx;
    f32 cy;

    if ((((x - ax) * (by - ay)) - ((y - ay) * (bx - ax))) < 0.0f) {
        return false;
    }
    cx = c->x;
    cy = c->y;
    if ((((x - bx) * (cy - by)) - ((y - by) * (cx - bx))) < 0.0f) {
        return false;
    }
    return (((x - cx) * (ay - cy)) - ((ax - cx) * (y - cy))) >= 0.0f;
}

#else
#ifdef NON_MATCHING
// 26/36 words differ
bool collisPntInTriangle2D(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c)
{
    f32 x = pt->x;
    f32 y = pt->y;
    f32 ay = a->y;
    f32 by = b->y;

    if ((pt->x - a->x) * (by - ay) - (y - ay) * (b->x - a->x) < 0.0f)
    {
        return false;
    }
    f32 cy = c->y;
    if ((x - b->x) * (cy - by) - (y - by) * (c->x - b->x) < 0.0f)
    {
        return false;
    }
    return !((x - c->x) * (ay - cy) - (a->x - c->x) * (y - cy) < 0.0f);
}

#else
#ifdef NON_MATCHING
// 28/36 words differ
bool collisPntInTriangle2D(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c)
{
    f32 x = pt->x;
    f32 y = pt->y;
    f32 ay = a->y;
    f32 by = b->y;
    f32 cy;

    if ((pt->x - a->x) * (by - ay) - (y - ay) * (b->x - a->x) < 0.0f)
    {
        return false;
    }
    cy = c->y;
    return (x - b->x) * (cy - by) - (y - by) * (c->x - b->x) >= 0.0f
        && (x - c->x) * (ay - cy) - (a->x - c->x) * (y - cy) >= 0.0f;
}

#else
#ifdef NON_MATCHING
// 28/36 words differ
bool collisPntInTriangle2D(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c)
{
    f32 x = pt->x;
    f32 y = pt->y;
    f32 ay = a->y;
    f32 by = b->y;
    f32 cy;

    if ((pt->x - a->x) * (by - ay) - (y - ay) * (b->x - a->x) < 0.0f)
    {
        return false;
    }
    cy = c->y;
    return (x - b->x) * (cy - by) - (y - by) * (c->x - b->x) >= 0.0f
        && (x - c->x) * (ay - cy) - (a->x - c->x) * (y - cy) >= 0.0f;
}
#else
INCLUDE_ASM(collisPntInTriangle2D);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldCollisPointInQuad);
INCLUDE_ASM(fldCollisClosestPointOnQuad);
#ifdef NON_MATCHING
// 49/104 words differ
char collisLineLine2D(gfdCommonVec2 *pA0, gfdCommonVec2 *pA1, gfdCommonVec2 *pB0, gfdCommonVec2 *pB1, gfdCommonVec2 *p)
{
    f32 x = pA0->x;
    f32 y = pA0->y;
    f32 b1y = pB1->y;
    f32 a1y = pA1->y;
    f32 d1 = (x - pB1->x) * (a1y - b1y) - (pA1->x - pB1->x) * (y - b1y);
    f32 b0y = pB0->y;
    f32 d2 = (x - pB0->x) * (a1y - b0y) - (pA1->x - pB0->x) * (y - b0y);

    if (d1 * d2 < 0.0f)
    {
        f32 d3 = (b1y - y) * (pB0->x - x) - (pB1->x - x) * (b0y - y);
        f32 d4 = d3 + d2 - d1;
        if (d3 * d4 < 0.0f)
        {
            f32 t = d3 / (d3 - d4);
            p->x = x + (pA1->x - x) * t;
            p->y = (a1y - y) * t + pA0->y;
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 49/104 words differ
char collisLineLine2D(gfdCommonVec2 *pA0, gfdCommonVec2 *pA1, gfdCommonVec2 *pB0, gfdCommonVec2 *pB1, gfdCommonVec2 *p)
{
    f32 x = pA0->x;
    f32 y = pA0->y;
    f32 b1y = pB1->y;
    f32 a1y = pA1->y;
    f32 d1 = (pA0->x - pB1->x) * (a1y - b1y) - (pA1->x - pB1->x) * (y - b1y);
    f32 b0y = pB0->y;
    f32 d2 = (pA0->x - pB0->x) * (a1y - b0y) - (pA1->x - pB0->x) * (y - b0y);
    if (d1 * d2 >= 0.0f)
    {
        return 0;
    }
    f32 d3 = (b1y - y) * (pB0->x - x) - (pB1->x - x) * (b0y - y);
    f32 d4 = (d3 + d2) - d1;
    if (d3 * d4 >= 0.0f)
    {
        return 0;
    }
    f32 t = d3 / (d3 - d4);
    p->x = x + (pA1->x - x) * t;
    f32 oy = pA0->y;
    p->y = (a1y - y) * t + oy;
    return 1;
}

#else
#ifdef NON_MATCHING
// 49/104 words differ
char collisLineLine2D(gfdCommonVec2 *pA0, gfdCommonVec2 *pA1, gfdCommonVec2 *pB0, gfdCommonVec2 *pB1, gfdCommonVec2 *p)
{
    f32 x = pA0->x;
    f32 y = pA0->y;
    f32 b1y = pB1->y;
    f32 a1y = pA1->y;
    f32 d1 = (pA0->x - pB1->x) * (a1y - b1y) - (pA1->x - pB1->x) * (y - b1y);
    f32 b0y = pB0->y;
    f32 d2 = (pA0->x - pB0->x) * (a1y - b0y) - (pA1->x - pB0->x) * (y - b0y);
    f32 d3;
    f32 d4;
    f32 t;

    if (d1 * d2 < 0.0f) {
        d3 = (b1y - y) * (pB0->x - x) - (pB1->x - x) * (b0y - y);
        d4 = d3 + d2 - d1;
        if (d3 * d4 < 0.0f) {
            t = d3 / (d3 - d4);
            p->x = x + (pA1->x - x) * t;
            p->y = (a1y - y) * t + pA0->y;
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 49/104 words differ
char collisLineLine2D(gfdCommonVec2 *pA0, gfdCommonVec2 *pA1, gfdCommonVec2 *pB0, gfdCommonVec2 *pB1, gfdCommonVec2 *p)
{
    f32 x = pA0->x;
    f32 y = pA0->y;
    f32 c1 = (pA0->x - pB1->x) * (pA1->y - pB1->y) - (pA1->x - pB1->x) * (y - pB1->y);
    f32 c2 = (pA0->x - pB0->x) * (pA1->y - pB0->y) - (pA1->x - pB0->x) * (y - pB0->y);
    f32 c3;
    f32 c4;
    f32 t;

    if (c1 * c2 >= 0.0f)
    {
        return 0;
    }
    c3 = (pB1->y - y) * (pB0->x - x) - (pB1->x - x) * (pB0->y - y);
    c4 = (c3 + c2) - c1;
    if (c3 * c4 >= 0.0f)
    {
        return 0;
    }
    t = c3 / (c3 - c4);
    p->x = x + (pA1->x - x) * t;
    p->y = (pA1->y - y) * t + pA0->y;
    return 1;
}

#else
#ifdef NON_MATCHING
// 26/48 words differ
char collisLineLine2D(gfdCommonVec2 *pA0, gfdCommonVec2 *pA1, gfdCommonVec2 *pB0, gfdCommonVec2 *pB1, gfdCommonVec2 *p)
{
    f32 x = pA0->x;
    f32 y = pA0->y;
    f32 b1y = pB1->y;
    f32 a1y = pA1->y;
    f32 c1;
    f32 b0y;
    f32 c2;
    f32 c3;
    f32 c4;
    f32 t;

    c1 = (pA0->x - pB1->x) * (a1y - b1y) - (pA1->x - pB1->x) * (y - b1y);
    b0y = pB0->y;
    c2 = (pA0->x - pB0->x) * (a1y - b0y) - (pA1->x - pB0->x) * (y - b0y);
    if (c1 * c2 >= 0.0f) {
        return 0;
    }
    c3 = (b1y - y) * (pB0->x - x) - (pB1->x - x) * (b0y - y);
    c4 = (c3 + c2) - c1;
    if (c3 * c4 >= 0.0f) {
        return 0;
    }
    t = c3 / (c3 - c4);
    p->x = x + (pA1->x - x) * t;
    p->y = (a1y - y) * t + pA0->y;
    return 1;
}

#else
#ifdef NON_MATCHING
// 24/48 words differ
char collisLineLine2D(gfdCommonVec2 *pA0, gfdCommonVec2 *pA1, gfdCommonVec2 *pB0, gfdCommonVec2 *pB1, gfdCommonVec2 *p)
{
    f32 x = pA0->x;
    f32 y = pA0->y;
    f32 b1y = pB1->y;
    f32 a1y = pA1->y;
    f32 d1 = (x - pB1->x) * (a1y - b1y) - (pA1->x - pB1->x) * (y - b1y);
    f32 b0y = pB0->y;
    f32 d2 = (x - pB0->x) * (a1y - b0y) - (pA1->x - pB0->x) * (y - b0y);
    f32 d3;
    f32 d4;
    f32 t;

    if (d1 * d2 < 0.0f)
    {
        d3 = (b1y - y) * (pB0->x - x) - (pB1->x - x) * (b0y - y);
        d4 = d3 + d2 - d1;
        if (d3 * d4 < 0.0f)
        {
            t = d3 / (d3 - d4);
            p->x = x + (pA1->x - x) * t;
            p->y = (a1y - y) * t + pA0->y;
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 50/104 words differ
char collisLineLine2D(gfdCommonVec2 *pA0, gfdCommonVec2 *pA1, gfdCommonVec2 *pB0, gfdCommonVec2 *pB1, gfdCommonVec2 *p)
{
    f32 x = pA0->x;
    f32 y = pA0->y;
    f32 b1y = pB1->y;
    f32 a1y = pA1->y;
    f32 d0 = (pA0->x - pB1->x) * (a1y - b1y) - (pA1->x - pB1->x) * (y - b1y);
    f32 b0y = pB0->y;
    f32 d1 = (pA0->x - pB0->x) * (a1y - b0y) - (pA1->x - pB0->x) * (y - b0y);
    if (!(d0 * d1 < 0.0f))
    {
        return 0;
    }
    f32 d2 = (b1y - y) * (pB0->x - x) - (pB1->x - x) * (b0y - y);
    f32 d3 = (d2 + d1) - d0;
    if (!(d2 * d3 < 0.0f))
    {
        return 0;
    }
    f32 t = d2 / (d2 - d3);
    p->x = x + (pA1->x - x) * t;
    p->y = (a1y - y) * t + pA0->y;
    return 1;
}

#else
#ifdef NON_MATCHING
// 26/48 words differ
char collisLineLine2D(gfdCommonVec2 *pA0, gfdCommonVec2 *pA1, gfdCommonVec2 *pB0, gfdCommonVec2 *pB1, gfdCommonVec2 *p)
{
    f32 x = pA0->x;
    f32 y = pA0->y;
    f32 b1y = pB1->y;
    f32 a1y = pA1->y;
    f32 d0 = (pA0->x - pB1->x) * (a1y - b1y) - (pA1->x - pB1->x) * (y - b1y);
    f32 b0y = pB0->y;
    f32 d1 = (pA0->x - pB0->x) * (a1y - b0y) - (pA1->x - pB0->x) * (y - b0y);
    f32 d2;
    f32 d3;
    f32 t;

    if (d0 * d1 >= 0.0f)
    {
        return 0;
    }
    d2 = (b1y - y) * (pB0->x - x) - (pB1->x - x) * (b0y - y);
    d3 = (d2 + d1) - d0;
    if (d2 * d3 >= 0.0f)
    {
        return 0;
    }
    t = d2 / (d2 - d3);
    p->x = x + (pA1->x - x) * t;
    p->y = (a1y - y) * t + pA0->y;
    return 1;
}

#else
#ifdef NON_MATCHING
// 26/48 words differ
char collisLineLine2D(gfdCommonVec2 *pA0, gfdCommonVec2 *pA1, gfdCommonVec2 *pB0, gfdCommonVec2 *pB1, gfdCommonVec2 *p)
{
    f32 x = pA0->x;
    f32 y = pA0->y;
    f32 b1y = pB1->y;
    f32 a1y = pA1->y;
    f32 d1;
    f32 b0y;
    f32 d2;
    f32 d3;
    f32 d4;
    f32 t;

    d1 = ((pA0->x - pB1->x) * (a1y - b1y)) - ((pA1->x - pB1->x) * (y - b1y));
    b0y = pB0->y;
    d2 = ((pA0->x - pB0->x) * (a1y - b0y)) - ((pA1->x - pB0->x) * (y - b0y));
    if (d1 * d2 >= 0.0f)
    {
        return 0;
    }
    d3 = ((b1y - y) * (pB0->x - x)) - ((pB1->x - x) * (b0y - y));
    d4 = (d3 + d2) - d1;
    if (d3 * d4 >= 0.0f)
    {
        return 0;
    }
    t = d3 / (d3 - d4);
    p->x = x + ((pA1->x - x) * t);
    p->y = ((a1y - y) * t) + pA0->y;
    return 1;
}
#else
INCLUDE_ASM(collisLineLine2D);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 51/56 words differ
f32 collisClosestPtPointLine(_VmathPoint3 *result, _VmathPoint3 *pt, collisLine_t *line)
{
    f32 sy = line->start.y;
    f32 dy = line->end.y - sy;
    f32 dx = line->end.x - line->start.x;
    f32 sz = line->start.z;
    f32 dz = line->end.z - sz;
    f32 t;
    f32 rx;
    f32 ry;
    f32 rz;
    f32 d2;

    t = __builtin_fminf(__builtin_fmaxf((dx * (pt->x - line->start.x) + dy * (pt->y - sy) + dz * (pt->z - sz))
                        / (dx * dx + dy * dy + dz * dz), 0.0f), 1.0f);
    rx = line->start.x + dx * t;
    result->x = rx;
    ry = line->start.y + dy * t;
    result->y = ry;
    rz = line->start.z + dz * t;
    result->z = rz;
    d2 = (rz - pt->z) * (rz - pt->z) + ((rx - pt->x) * (rx - pt->x) + (ry - pt->y) * (ry - pt->y));
    return __builtin_sqrtf(__builtin_fmaxf(d2, 0.0f));
}

#else
#ifdef NON_MATCHING
// 51/56 words differ
f32 collisClosestPtPointLine(_VmathPoint3 *result, _VmathPoint3 *pt, collisLine_t *line)
{
    f32 sy = line->start.y;
    f32 dy = line->end.y - sy;
    f32 dx = line->end.x - line->start.x;
    f32 sz = line->start.z;
    f32 dz = line->end.z - sz;
    f32 t = (((dx * (pt->x - line->start.x)) + (dy * (pt->y - sy))) + (dz * (pt->z - sz)))
          / (((dx * dx) + (dy * dy)) + (dz * dz));
    f32 px;
    f32 py;
    f32 pz;

    t = t < 0.0f ? 0.0f : t;
    t = 1.0f < t ? 1.0f : t;
    px = line->start.x + (dx * t);
    result->x = px;
    py = line->start.y + (dy * t);
    result->y = py;
    pz = line->start.z + (dz * t);
    result->z = pz;
    return __builtin_sqrtf(__builtin_fmaxf(((pz - pt->z) * (pz - pt->z)) + (((px - pt->x) * (px - pt->x)) + ((py - pt->y) * (py - pt->y))), 0.0f));
}

#else
#ifdef NON_MATCHING
// 51/56 words differ
f32 collisClosestPtPointLine(_VmathPoint3 *result, _VmathPoint3 *pt, collisLine_t *line)
{
    f32 sy = line->start.y;
    f32 dy = line->end.y - sy;
    f32 dx = line->end.x - line->start.x;
    f32 sz = line->start.z;
    f32 dz = line->end.z - sz;
    f32 t = (dx * (pt->x - line->start.x) + dy * (pt->y - sy) + dz * (pt->z - sz)) / (dx * dx + dy * dy + dz * dz);
    t = t > 0.0f ? t : 0.0f;
    t = 1.0f < t ? 1.0f : t;
    f32 px = line->start.x + dx * t;
    result->x = px;
    f32 py = line->start.y + dy * t;
    result->y = py;
    f32 pz = line->start.z + dz * t;
    result->z = pz;
    return __builtin_sqrtf(__builtin_fmaxf((pz - pt->z) * (pz - pt->z) + ((px - pt->x) * (px - pt->x) + (py - pt->y) * (py - pt->y)), 0.0f));
}

#else
#ifdef NON_MATCHING
// 51/56 words differ
f32 collisClosestPtPointLine(_VmathPoint3 *result, _VmathPoint3 *pt, collisLine_t *line)
{
    f32 sy = line->start.y;
    f32 dy = line->end.y - sy;
    f32 dx = line->end.x - line->start.x;
    f32 sz = line->start.z;
    f32 dz = line->end.z - sz;
    f32 t;
    f32 rx;
    f32 ry;
    f32 rz;
    f32 d2;

    t = (dx * (pt->x - line->start.x) + dy * (pt->y - sy) + dz * (pt->z - sz)) / (dx * dx + dy * dy + dz * dz);
    t = t < 0.0f ? 0.0f : t;
    t = 1.0f < t ? 1.0f : t;
    rx = line->start.x + dx * t;
    result->x = rx;
    ry = line->start.y + dy * t;
    result->y = ry;
    rz = line->start.z + dz * t;
    result->z = rz;
    d2 = (rz - pt->z) * (rz - pt->z) + ((rx - pt->x) * (rx - pt->x) + (ry - pt->y) * (ry - pt->y));
    return sqrtf(fmaxf(d2, 0.0f));
}

#else
#ifdef NON_MATCHING
// 51/56 words differ
f32 collisClosestPtPointLine(_VmathPoint3 *result, _VmathPoint3 *pt, collisLine_t *line)
{
    f32 sy = line->start.y;
    f32 dy = line->end.y - sy;
    f32 dx = line->end.x - line->start.x;
    f32 sz = line->start.z;
    f32 dz = line->end.z - sz;
    f32 t;
    f32 rx;
    f32 ry;
    f32 rz;
    f32 d2;

    t = (dx * (pt->x - line->start.x) + dy * (pt->y - sy) + dz * (pt->z - sz)) / (dx * dx + dy * dy + dz * dz);
    t = t < 0.0f ? 0.0f : t;
    t = t > 1.0f ? 1.0f : t;
    rx = line->start.x + dx * t;
    result->x = rx;
    ry = line->start.y + dy * t;
    result->y = ry;
    rz = line->start.z + dz * t;
    result->z = rz;
    d2 = (rz - pt->z) * (rz - pt->z) + ((rx - pt->x) * (rx - pt->x) + (ry - pt->y) * (ry - pt->y));
    return __builtin_sqrtf(__builtin_fmaxf(d2, 0.0f));
}
#else
INCLUDE_ASM(collisClosestPtPointLine);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 20/48 words differ
bool fldCollisIntersectPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSeg, fldCollisResult *pPlane)
{
    f32 dx = pSeg->dir[0] - pSeg->pos[0];
    f32 dy = pSeg->dir[1] - pSeg->pos[1];
    f32 dz = pSeg->dir[2] - pSeg->pos[2];
    f32 denom = dx * pPlane->n[0] + dy * pPlane->n[1] + dz * pPlane->n[2];
    f32 t;
    f32 ox;
    f32 oy;
    f32 oz;

    if (denom == 0.0f)
    {
        return false;
    }
    t = (pPlane->dist - (pSeg->pos[2] * pPlane->n[2] + (pSeg->pos[1] * pPlane->n[1] + pSeg->pos[0] * pPlane->n[0]))) / denom;
    *pT = t;
    if (!(t >= 0.0f && t <= 1.0f))
    {
        return false;
    }
    ox = dx * t;
    oy = dy * t;
    oz = dz * t;
    pOut->x = ox + pSeg->pos[0];
    pOut->y = oy + pSeg->pos[1];
    pOut->z = oz + pSeg->pos[2];
    return true;
}

#else
#ifdef NON_MATCHING
// 30/48 words differ
bool fldCollisIntersectPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSeg, fldCollisResult *pPlane)
{
    f32 posZ = pSeg->pos[2];
    f32 posY = pSeg->pos[1];
    f32 dx = pSeg->dir[0] - pSeg->pos[0];
    f32 dy = pSeg->dir[1] - posY;
    f32 dz = pSeg->dir[2] - posZ;
    f32 py = pPlane->n[1];
    f32 pz = pPlane->n[2];
    f32 denom = dx * pPlane->n[0] + dy * py + dz * pz;
    if (denom == 0.0f)
    {
        return false;
    }
    f32 t = (pPlane->dist - (pz * posZ + (py * posY + pPlane->n[0] * pSeg->pos[0]))) / denom;
    *pT = t;
    if (t >= 0.0f && t <= 1.0f)
    {
        pOut->x = dx * t + pSeg->pos[0];
        pOut->y = dy * t + pSeg->pos[1];
        pOut->z = dz * t + pSeg->pos[2];
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 20/48 words differ
bool fldCollisIntersectPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSeg, fldCollisResult *pPlane)
{
    f32 dx = pSeg->dir[0] - pSeg->pos[0];
    f32 dy = pSeg->dir[1] - pSeg->pos[1];
    f32 dz = pSeg->dir[2] - pSeg->pos[2];
    f32 denom = dx * pPlane->n[0] + dy * pPlane->n[1] + dz * pPlane->n[2];
    f32 t;
    f32 ox;
    f32 oy;
    f32 oz;

    if (denom == 0.0f) {
        return false;
    }
    t = (pPlane->dist - (pSeg->pos[2] * pPlane->n[2] + (pSeg->pos[1] * pPlane->n[1] + pSeg->pos[0] * pPlane->n[0]))) / denom;
    *pT = t;
    if (!(t >= 0.0f && t <= 1.0f)) {
        return false;
    }
    ox = dx * t;
    oy = dy * t;
    oz = dz * t;
    pOut->x = ox + pSeg->pos[0];
    pOut->y = oy + pSeg->pos[1];
    pOut->z = oz + pSeg->pos[2];
    return true;
}

#else
#ifdef NON_MATCHING
// 30/48 words differ
bool fldCollisIntersectPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSeg, fldCollisResult *pPlane)
{
    f32 posZ = pSeg->pos[2];
    f32 posY = pSeg->pos[1];
    f32 dx = pSeg->dir[0] - pSeg->pos[0];
    f32 dy = pSeg->dir[1] - posY;
    f32 dz = pSeg->dir[2] - posZ;
    f32 ny = pPlane->n[1];
    f32 nz = pPlane->n[2];
    f32 denom = (dx * pPlane->n[0] + dy * ny) + dz * nz;
    f32 t;

    if (denom == 0.0f)
    {
        return false;
    }
    t = (pPlane->dist - (nz * posZ + (ny * posY + pPlane->n[0] * pSeg->pos[0]))) / denom;
    *pT = t;
    if (t >= 0.0f && t <= 1.0f)
    {
        pOut->x = dx * t + pSeg->pos[0];
        pOut->y = dy * t + pSeg->pos[1];
        pOut->z = dz * t + pSeg->pos[2];
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 30/48 words differ
bool fldCollisIntersectPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSeg, fldCollisResult *pPlane)
{
    f32 posZ = pSeg->pos[2];
    f32 posY = pSeg->pos[1];
    f32 dx = pSeg->dir[0] - pSeg->pos[0];
    f32 dy = pSeg->dir[1] - posY;
    f32 dz = pSeg->dir[2] - posZ;
    f32 ny = pPlane->n[1];
    f32 nz = pPlane->n[2];
    f32 denom = dx * pPlane->n[0] + dy * ny + dz * nz;
    f32 t;

    if (denom == 0.0f) {
        return false;
    }
    t = (pPlane->dist - (nz * posZ + (ny * posY + pPlane->n[0] * pSeg->pos[0]))) / denom;
    *pT = t;
    if (t >= 0.0f && t <= 1.0f) {
        pOut->x = dx * t + pSeg->pos[0];
        pOut->y = dy * t + pSeg->pos[1];
        pOut->z = dz * t + pSeg->pos[2];
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 30/48 words differ
bool fldCollisIntersectPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSeg, fldCollisResult *pPlane)
{
    f32 posZ = pSeg->pos[2];
    f32 posY = pSeg->pos[1];
    f32 dx = pSeg->dir[0] - pSeg->pos[0];
    f32 dy = pSeg->dir[1] - posY;
    f32 dz = pSeg->dir[2] - posZ;
    f32 ny = pPlane->n[1];
    f32 nz = pPlane->n[2];
    f32 denom = dx * pPlane->n[0] + dy * ny + dz * nz;
    f32 t;

    if (denom == 0.0f)
    {
        return false;
    }
    t = (pPlane->dist - (nz * posZ + (ny * posY + pPlane->n[0] * pSeg->pos[0]))) / denom;
    *pT = t;
    if (!(t >= 0.0f && t <= 1.0f))
    {
        return false;
    }
    pOut->x = dx * t + pSeg->pos[0];
    pOut->y = dy * t + pSeg->pos[1];
    pOut->z = dz * t + pSeg->pos[2];
    return true;
}

#else
#ifdef NON_MATCHING
// 32/48 words differ
bool fldCollisIntersectPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSeg, fldCollisResult *pPlane)
{
    f32 dx = pSeg->dir[0] - pSeg->pos[0];
    f32 dy = pSeg->dir[1] - pSeg->pos[1];
    f32 dz = pSeg->dir[2] - pSeg->pos[2];
    f32 denom = ((dx * pPlane->n[0]) + (dy * pPlane->n[1])) + (dz * pPlane->n[2]);
    f32 t;

    if (denom == 0.0f) {
        return false;
    }
    t = (pPlane->dist - ((pPlane->n[2] * pSeg->pos[2]) + ((pPlane->n[1] * pSeg->pos[1]) + (pPlane->n[0] * pSeg->pos[0])))) / denom;
    *pT = t;
    if (t >= 0.0f && t <= 1.0f) {
        pOut->x = (dx * t) + pSeg->pos[0];
        pOut->y = (dy * t) + pSeg->pos[1];
        pOut->z = (dz * t) + pSeg->pos[2];
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 19/48 words differ
bool fldCollisIntersectPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSeg, fldCollisResult *pPlane)
{
    f32 posX = pSeg->pos[0];
    f32 posY = pSeg->pos[1];
    f32 posZ = pSeg->pos[2];
    f32 dx = pSeg->dir[0] - posX;
    f32 dy = pSeg->dir[1] - posY;
    f32 dz = pSeg->dir[2] - posZ;
    f32 nx = pPlane->n[0];
    f32 ny = pPlane->n[1];
    f32 nz = pPlane->n[2];
    f32 denom = dx * nx + dy * ny + dz * nz;

    if (denom == 0.0f)
    {
        return false;
    }
    f32 xy = ny * posY + nx * posX;
    f32 t = (pPlane->dist - (nz * posZ + xy)) / denom;
    *pT = t;
    if (!(t >= 0.0f && t <= 1.0f))
    {
        return false;
    }
    f32 ox = dx * t;
    f32 oy = dy * t;
    f32 oz = dz * t;
    pOut->x = ox + pSeg->pos[0];
    pOut->y = oy + pSeg->pos[1];
    pOut->z = oz + pSeg->pos[2];
    return true;
}

#else
#ifdef NON_MATCHING
// 30/48 words differ
bool fldCollisIntersectPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSeg, fldCollisResult *pPlane)
{
    f32 dx = pSeg->dir[0] - pSeg->pos[0];
    f32 dy = pSeg->dir[1] - pSeg->pos[1];
    f32 dz = pSeg->dir[2] - pSeg->pos[2];
    f32 denom = dx * pPlane->n[0] + dy * pPlane->n[1] + dz * pPlane->n[2];
    f32 t;
    f32 ox;
    f32 oy;
    f32 oz;

    if (denom == 0.0f)
    {
        return false;
    }
    t = (pPlane->dist - (pPlane->n[2] * pSeg->pos[2] + (pPlane->n[1] * pSeg->pos[1] + pPlane->n[0] * pSeg->pos[0]))) / denom;
    *pT = t;
    if (!(t >= 0.0f && t <= 1.0f))
    {
        return false;
    }
    ox = dx * t;
    oy = dy * t;
    oz = dz * t;
    pOut->x = ox + pSeg->pos[0];
    pOut->y = oy + pSeg->pos[1];
    pOut->z = oz + pSeg->pos[2];
    return true;
}

#else
#ifdef NON_MATCHING
// 18/48 words differ
bool fldCollisIntersectPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSeg, fldCollisResult *pPlane)
{
    f32 posZ = pSeg->pos[2];
    f32 posY = pSeg->pos[1];
    f32 dx = pSeg->dir[0] - pSeg->pos[0];
    f32 dy = pSeg->dir[1] - posY;
    f32 dz = pSeg->dir[2] - posZ;
    f32 ny = pPlane->n[1];
    f32 nz = pPlane->n[2];
    f32 denom = (dx * pPlane->n[0] + dy * ny) + dz * nz;
    f32 t;
    f32 ox;
    f32 oy;
    f32 oz;

    if (denom == 0.0f)
    {
        return false;
    }
    t = (pPlane->dist - (nz * posZ + (ny * posY + pPlane->n[0] * pSeg->pos[0]))) / denom;
    *pT = t;
    if (!(t >= 0.0f && t <= 1.0f))
    {
        return false;
    }
    ox = dx * t;
    oy = dy * t;
    oz = dz * t;
    pOut->x = ox + pSeg->pos[0];
    pOut->y = oy + pSeg->pos[1];
    pOut->z = oz + pSeg->pos[2];
    return true;
}
#else
INCLUDE_ASM(fldCollisIntersectPlane);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 45/52 words differ
s32 collisIntercectSegmentPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSegment, fldCollisResult *pPlane)
{
    f32 denom = pPlane->n[0] * pSegment->dir[0] + pPlane->n[1] * pSegment->dir[1] + pPlane->n[2] * pSegment->dir[2];
    f32 t;

    *pT = 0.0f;
    if (denom == 0.0f)
    {
        return 0;
    }
    t = (pPlane->dist - (pSegment->pos[0] * pPlane->n[0] + pSegment->pos[1] * pPlane->n[1] + pSegment->pos[2] * pPlane->n[2])) / denom;
    *pT = t;
    if (t < 0.0f)
    {
        return 0;
    }
    pOut->x = t * pSegment->dir[0] + pSegment->pos[0];
    pOut->y = t * pSegment->dir[1] + pSegment->pos[1];
    pOut->z = t * pSegment->dir[2] + pSegment->pos[2];
    return 1;
}

#else
#ifdef NON_MATCHING
// 31/52 words differ
s32 collisIntercectSegmentPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSegment, fldCollisResult *pPlane)
{
    f32 posZ = pSegment->pos[2];
    f32 dotXY = pPlane->n[0] * pSegment->dir[0] + pPlane->n[1] * pSegment->dir[1];
    f32 dotZ = pPlane->n[2] * pSegment->dir[2];
    f32 posX = pSegment->pos[0];
    f32 posY = pSegment->pos[1];
    *pT = 0.0f;
    f32 denom = dotXY + dotZ;
    if (denom == 0.0f)
    {
        return 0;
    }
    f32 t = (pPlane->dist - (posX * pPlane->n[0] + posY * pPlane->n[1] + posZ * pPlane->n[2])) / denom;
    *pT = t;
    if (t < 0.0f)
    {
        return 0;
    }
    f32 oy = t * pSegment->dir[1];
    f32 ox = t * pSegment->dir[0];
    f32 oz = t * pSegment->dir[2];
    pOut->x = ox + pSegment->pos[0];
    pOut->y = oy + pSegment->pos[1];
    pOut->z = oz + pSegment->pos[2];
    return 1;
}

#else
#ifdef NON_MATCHING
// 46/52 words differ
s32 collisIntercectSegmentPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSegment, fldCollisResult *pPlane)
{
    f32 posX = pSegment->pos[0];
    f32 posY = pSegment->pos[1];
    f32 posZ = pSegment->pos[2];
    f32 denom;
    f32 t;
    s32 hit;

    hit = 0;
    denom = pPlane->n[0] * pSegment->dir[0] + pPlane->n[1] * pSegment->dir[1] + pPlane->n[2] * pSegment->dir[2];
    *pT = 0.0f;
    if (denom != 0.0f) {
        t = (pPlane->dist - (posX * pPlane->n[0] + posY * pPlane->n[1] + posZ * pPlane->n[2])) / denom;
        *pT = t;
        if (t < 0.0f) {
            return 0;
        }
        pOut->x = t * pSegment->dir[0] + pSegment->pos[0];
        pOut->y = t * pSegment->dir[1] + pSegment->pos[1];
        pOut->z = t * pSegment->dir[2] + pSegment->pos[2];
        hit = 1;
    }
    return hit;
}

#else
#ifdef NON_MATCHING
// 38/52 words differ
s32 collisIntercectSegmentPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSegment, fldCollisResult *pPlane)
{
    f32 posZ = pSegment->pos[2];
    f32 xy = pPlane->n[0] * pSegment->dir[0] + pPlane->n[1] * pSegment->dir[1];
    f32 z = pPlane->n[2] * pSegment->dir[2];
    f32 posX = pSegment->pos[0];
    f32 posY = pSegment->pos[1];
    f32 denom;
    f32 t;

    *pT = 0.0f;
    denom = xy + z;
    if (denom == 0.0f)
    {
        return 0;
    }
    t = (pPlane->dist - (posX * pPlane->n[0] + posY * pPlane->n[1] + posZ * pPlane->n[2])) / denom;
    *pT = t;
    if (t < 0.0f)
    {
        return 0;
    }
    pOut->x = t * pSegment->dir[0] + pSegment->pos[0];
    pOut->y = t * pSegment->dir[1] + pSegment->pos[1];
    pOut->z = t * pSegment->dir[2] + pSegment->pos[2];
    return 1;
}

#else
#ifdef NON_MATCHING
// 45/52 words differ
s32 collisIntercectSegmentPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSegment, fldCollisResult *pPlane)
{
    s32 result = 0;
    f32 denom;
    f32 t;

    *pT = 0.0f;
    denom = pPlane->n[0] * pSegment->dir[0] + pPlane->n[1] * pSegment->dir[1] + pPlane->n[2] * pSegment->dir[2];
    if (denom != 0.0f) {
        t = (pPlane->dist - (pSegment->pos[0] * pPlane->n[0] + pSegment->pos[1] * pPlane->n[1] + pSegment->pos[2] * pPlane->n[2])) / denom;
        *pT = t;
        if (t >= 0.0f) {
            pOut->x = t * pSegment->dir[0] + pSegment->pos[0];
            pOut->y = t * pSegment->dir[1] + pSegment->pos[1];
            pOut->z = t * pSegment->dir[2] + pSegment->pos[2];
            result = 1;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 46/52 words differ
s32 collisIntercectSegmentPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSegment, fldCollisResult *pPlane)
{
    s32 result = 0;
    f32 posZ = pSegment->pos[2];
    f32 denom = pPlane->n[0] * pSegment->dir[0] + pPlane->n[1] * pSegment->dir[1] + pPlane->n[2] * pSegment->dir[2];
    f32 posX = pSegment->pos[0];
    f32 posY = pSegment->pos[1];
    f32 t;

    *pT = 0.0f;
    if (denom != 0.0f)
    {
        t = (pPlane->dist - (posX * pPlane->n[0] + posY * pPlane->n[1] + posZ * pPlane->n[2])) / denom;
        *pT = t;
        if (t < 0.0f)
        {
            return 0;
        }
        pOut->x = t * pSegment->dir[0] + pSegment->pos[0];
        pOut->y = t * pSegment->dir[1] + pSegment->pos[1];
        pOut->z = t * pSegment->dir[2] + pSegment->pos[2];
        result = 1;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 28/52 words differ
s32 collisIntercectSegmentPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSegment, fldCollisResult *pPlane)
{
    f32 posZ = pSegment->pos[2];
    f32 denom = ((pPlane->n[0] * pSegment->dir[0]) + (pPlane->n[1] * pSegment->dir[1])) + (pPlane->n[2] * pSegment->dir[2]);
    f32 posX = pSegment->pos[0];
    f32 posY = pSegment->pos[1];
    f32 t;
    f32 outY;
    f32 outX;
    f32 outZ;

    *pT = 0.0f;
    if (denom == 0.0f) {
        return 0;
    }
    t = (pPlane->dist - (((posX * pPlane->n[0]) + (posY * pPlane->n[1])) + (posZ * pPlane->n[2]))) / denom;
    *pT = t;
    if (t < 0.0f) {
        return 0;
    }
    outY = t * pSegment->dir[1];
    outX = t * pSegment->dir[0];
    outZ = t * pSegment->dir[2];
    pOut->x = outX + pSegment->pos[0];
    pOut->y = outY + pSegment->pos[1];
    pOut->z = outZ + pSegment->pos[2];
    return 1;
}

#else
#ifdef NON_MATCHING
// 33/52 words differ
s32 collisIntercectSegmentPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSegment, fldCollisResult *pPlane)
{
    s32 hit = 0;
    f32 denom = pPlane->n[0] * pSegment->dir[0] + pPlane->n[1] * pSegment->dir[1] + pPlane->n[2] * pSegment->dir[2];
    *pT = 0.0f;
    if (denom == 0.0f)
    {
        return hit;
    }
    f32 t = (pPlane->dist - (pSegment->pos[0] * pPlane->n[0] + pSegment->pos[1] * pPlane->n[1] + pSegment->pos[2] * pPlane->n[2])) / denom;
    *pT = t;
    if (t < 0.0f)
    {
        return 0;
    }
    f32 oy = t * pSegment->dir[1];
    f32 ox = t * pSegment->dir[0];
    f32 oz = t * pSegment->dir[2];
    pOut->x = ox + pSegment->pos[0];
    pOut->y = oy + pSegment->pos[1];
    pOut->z = oz + pSegment->pos[2];
    hit = 1;
    return hit;
}

#else
#ifdef NON_MATCHING
// 27/52 words differ
s32 collisIntercectSegmentPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSegment, fldCollisResult *pPlane)
{
    f32 posZ = pSegment->pos[2];
    f32 xy = pPlane->n[0] * pSegment->dir[0] + pPlane->n[1] * pSegment->dir[1];
    f32 z = pPlane->n[2] * pSegment->dir[2];
    f32 posX = pSegment->pos[0];
    f32 posY = pSegment->pos[1];
    f32 denom;
    f32 t;
    f32 oy;
    f32 ox;
    f32 oz;

    *pT = 0.0f;
    denom = xy + z;
    if (denom == 0.0f)
    {
        return 0;
    }
    t = (pPlane->dist - (posX * pPlane->n[0] + posY * pPlane->n[1] + posZ * pPlane->n[2])) / denom;
    *pT = t;
    if (t < 0.0f)
    {
        return 0;
    }
    oy = t * pSegment->dir[1];
    ox = t * pSegment->dir[0];
    oz = t * pSegment->dir[2];
    pOut->x = ox + pSegment->pos[0];
    pOut->y = oy + pSegment->pos[1];
    pOut->z = oz + pSegment->pos[2];
    return 1;
}

#else
#ifdef NON_MATCHING
// 38/52 words differ
s32 collisIntercectSegmentPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSegment, fldCollisResult *pPlane)
{
    f32 posZ = pSegment->pos[2];
    f32 a = (pPlane->n[0] * pSegment->dir[0]) + (pPlane->n[1] * pSegment->dir[1]);
    f32 b = pPlane->n[2] * pSegment->dir[2];
    f32 posX = pSegment->pos[0];
    f32 posY = pSegment->pos[1];
    f32 denom;
    f32 t;

    *pT = 0.0f;
    denom = a + b;
    if (denom == 0.0f)
    {
        return 0;
    }
    t = (pPlane->dist - (((posX * pPlane->n[0]) + (posY * pPlane->n[1])) + (posZ * pPlane->n[2]))) / denom;
    *pT = t;
    if (t < 0.0f)
    {
        return 0;
    }
    pOut->x = (t * pSegment->dir[0]) + pSegment->pos[0];
    pOut->y = (t * pSegment->dir[1]) + pSegment->pos[1];
    pOut->z = (t * pSegment->dir[2]) + pSegment->pos[2];
    return 1;
}
#else
INCLUDE_ASM(collisIntercectSegmentPlane);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(collisIntercectLineTriangle);
INCLUDE_ASM(collisIntercectLineAABB);
INCLUDE_ASM(collisGetLengthPtPointOBB);
INCLUDE_ASM(fldCollisClampToBox);
#ifdef NON_MATCHING
// 48/164 words differ
s32 fldCollisPointInOBB(resrcCollisPointVec *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d = dx * pOBB->vec[0].x + dy * pOBB->vec[0].y + dz * pOBB->vec[0].z;
    f32 r = pOBB->scalar[0];
    if (d < -r || d > r)
    {
        return 0;
    }
    f32 d1 = dx * pOBB->vec[1].x + dy * pOBB->vec[1].y + dz * pOBB->vec[1].z;
    f32 r1 = pOBB->scalar[1];
    if (d1 < -r1 || d1 > r1)
    {
        return 0;
    }
    f32 d2 = dx * pOBB->vec[2].x + dy * pOBB->vec[2].y + dz * pOBB->vec[2].z;
    return (d2 >= -pOBB->scalar[2]) & (d2 <= pOBB->scalar[2]);
}

#else
#ifdef NON_MATCHING
// 45/164 words differ
s32 fldCollisPointInOBB(resrcCollisPointVec *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d0 = dx * pOBB->vec[0].x + dy * pOBB->vec[0].y + dz * pOBB->vec[0].z;
    f32 d1;
    f32 d2;

    if (d0 < -pOBB->scalar[0] || d0 > pOBB->scalar[0])
    {
        return 0;
    }
    d1 = dx * pOBB->vec[1].x + dy * pOBB->vec[1].y + dz * pOBB->vec[1].z;
    if (d1 < -pOBB->scalar[1] || d1 > pOBB->scalar[1])
    {
        return 0;
    }
    d2 = dx * pOBB->vec[2].x + dy * pOBB->vec[2].y + dz * pOBB->vec[2].z;
    return d2 >= -pOBB->scalar[2] && d2 <= pOBB->scalar[2];
}

#else
#ifdef NON_MATCHING
// 46/164 words differ
s32 fldCollisPointInOBB(resrcCollisPointVec *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d0 = dx * pOBB->vec[0].x + dy * pOBB->vec[0].y + dz * pOBB->vec[0].z;
    f32 d1;
    f32 d2;

    if (d0 >= -pOBB->scalar[0] && d0 <= pOBB->scalar[0]) {
        d1 = dx * pOBB->vec[1].x + dy * pOBB->vec[1].y + dz * pOBB->vec[1].z;
        if (d1 >= -pOBB->scalar[1] && d1 <= pOBB->scalar[1]) {
            d2 = dx * pOBB->vec[2].x + dy * pOBB->vec[2].y + dz * pOBB->vec[2].z;
            return (d2 >= -pOBB->scalar[2]) & (d2 <= pOBB->scalar[2]);
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 45/164 words differ
s32 fldCollisPointInOBB(resrcCollisPointVec *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d0 = ((dx * pOBB->vec[0].x) + (dy * pOBB->vec[0].y)) + (dz * pOBB->vec[0].z);
    f32 r0 = pOBB->scalar[0];
    f32 d1;
    f32 d2;
    f32 r1;
    f32 r2;

    if (d0 < -r0 || d0 > r0) {
        return 0;
    }
    d1 = ((dx * pOBB->vec[1].x) + (dy * pOBB->vec[1].y)) + (dz * pOBB->vec[1].z);
    r1 = pOBB->scalar[1];
    if (d1 < -r1 || d1 > r1) {
        return 0;
    }
    d2 = ((dx * pOBB->vec[2].x) + (dy * pOBB->vec[2].y)) + (dz * pOBB->vec[2].z);
    r2 = pOBB->scalar[2];
    return (d2 >= -r2) & (d2 <= r2);
}

#else
#ifdef NON_MATCHING
// 46/164 words differ
s32 fldCollisPointInOBB(resrcCollisPointVec *pPoint, collisOBB_t *pOBB)
{
    f32 dz = pPoint->z - pOBB->center.z;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dx = pPoint->x - pOBB->center.x;
    f32 d0 = dx * pOBB->vec[0].x + dy * pOBB->vec[0].y + dz * pOBB->vec[0].z;
    f32 r0 = pOBB->scalar[0];
    if (d0 < -r0 || d0 > r0)
    {
        return 0;
    }
    f32 d1 = dx * pOBB->vec[1].x + dy * pOBB->vec[1].y + dz * pOBB->vec[1].z;
    f32 r1 = pOBB->scalar[1];
    if (d1 < -r1 || d1 > r1)
    {
        return 0;
    }
    f32 d2 = dx * pOBB->vec[2].x + dy * pOBB->vec[2].y + dz * pOBB->vec[2].z;
    f32 r2 = pOBB->scalar[2];
    return d2 >= -r2 && d2 <= r2;
}

#else
#ifdef NON_MATCHING
// 45/164 words differ
s32 fldCollisPointInOBB(resrcCollisPointVec *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d0 = (dx * pOBB->vec[0].x + dy * pOBB->vec[0].y) + dz * pOBB->vec[0].z;
    f32 d1;
    f32 d2;

    if (d0 < -pOBB->scalar[0] || d0 > pOBB->scalar[0])
    {
        return 0;
    }
    d1 = (dx * pOBB->vec[1].x + dy * pOBB->vec[1].y) + dz * pOBB->vec[1].z;
    if (d1 < -pOBB->scalar[1] || d1 > pOBB->scalar[1])
    {
        return 0;
    }
    d2 = (dx * pOBB->vec[2].x + dy * pOBB->vec[2].y) + dz * pOBB->vec[2].z;
    return (d2 >= -pOBB->scalar[2]) & (d2 <= pOBB->scalar[2]);
}
#else
INCLUDE_ASM(fldCollisPointInOBB);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(collisTestLineOBB);
#ifdef NON_MATCHING
// 35/68 words differ
char collisTestObbInFrustum(collisOBB_t *obb)
{
    s32 i;

    for (i = 0; i < 6; i++)
    {
        appResrcPlane *pPlane = ResrcCamInfoGetFrustumPlane(i);
        f32 r = 0.0f;
        f32 dist;

        r += obb->scalar[0] * __builtin_fabsf(pPlane->n.x * obb->vec[0].x + pPlane->n.y * obb->vec[0].y + pPlane->n.z * obb->vec[0].z);
        r += obb->scalar[1] * __builtin_fabsf(pPlane->n.x * obb->vec[1].x + pPlane->n.y * obb->vec[1].y + pPlane->n.z * obb->vec[1].z);
        r += obb->scalar[2] * __builtin_fabsf(pPlane->n.x * obb->vec[2].x + pPlane->n.y * obb->vec[2].y + pPlane->n.z * obb->vec[2].z);
        dist = pPlane->n.x * obb->center.x + pPlane->n.y * obb->center.y + pPlane->n.z * obb->center.z - pPlane->d;
        if (dist <= -r)
        {
            return 0;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 35/68 words differ
char collisTestObbInFrustum(collisOBB_t *obb)
{
    for (s32 i = 0; i < 6; i++)
    {
        appResrcPlane *pPlane = ResrcCamInfoGetFrustumPlane(i);
        f32 r = 0.0f;
        r += obb->scalar[0] * __builtin_fabsf(pPlane->n.x * obb->vec[0].x + pPlane->n.y * obb->vec[0].y + pPlane->n.z * obb->vec[0].z);
        r += obb->scalar[1] * __builtin_fabsf(pPlane->n.x * obb->vec[1].x + pPlane->n.y * obb->vec[1].y + pPlane->n.z * obb->vec[1].z);
        r += obb->scalar[2] * __builtin_fabsf(pPlane->n.x * obb->vec[2].x + pPlane->n.y * obb->vec[2].y + pPlane->n.z * obb->vec[2].z);
        f32 dist = pPlane->n.x * obb->center.x + pPlane->n.y * obb->center.y + pPlane->n.z * obb->center.z - pPlane->d;
        if (dist <= -r)
        {
            return 0;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 29/68 words differ
char collisTestObbInFrustum(collisOBB_t *obb)
{
    s32 i;
    s32 axis;

    for (i = 0; i < 6; i++) {
        appResrcPlane *pPlane = ResrcCamInfoGetFrustumPlane(i);
        f32 r = 0.0f;

        for (axis = 0; axis < 3; axis++) {
            r += obb->scalar[axis] * __builtin_fabsf(pPlane->n.x * obb->vec[axis].x + pPlane->n.y * obb->vec[axis].y
                                                     + pPlane->n.z * obb->vec[axis].z);
        }
        if (pPlane->n.x * obb->center.x + pPlane->n.y * obb->center.y + pPlane->n.z * obb->center.z - pPlane->d <= -r) {
            return 0;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 29/68 words differ
char collisTestObbInFrustum(collisOBB_t *obb)
{
    s32 i;

    for (i = 0; i < 6; i++)
    {
        appResrcPlane *pPlane = ResrcCamInfoGetFrustumPlane(i);
        f32 nx = pPlane->n.x;
        f32 ny = pPlane->n.y;
        f32 nz = pPlane->n.z;
        f32 r = obb->scalar[0] * __builtin_fabsf(nx * obb->vec[0].x + ny * obb->vec[0].y + nz * obb->vec[0].z) + 0.0f;
        f32 dist;

        r = r + obb->scalar[1] * __builtin_fabsf(nx * obb->vec[1].x + ny * obb->vec[1].y + nz * obb->vec[1].z);
        r = r + obb->scalar[2] * __builtin_fabsf(nx * obb->vec[2].x + ny * obb->vec[2].y + nz * obb->vec[2].z);
        dist = nx * obb->center.x + ny * obb->center.y + nz * obb->center.z - pPlane->d;
        if (dist <= -r)
        {
            return 0;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 33/68 words differ
char collisTestObbInFrustum(collisOBB_t *obb)
{
    s32 i;
    appResrcPlane *pPlane;
    f32 ny;
    f32 nz;
    f32 r;

    for (i = 0; i < 6; i++) {
        pPlane = ResrcCamInfoGetFrustumPlane(i);
        ny = pPlane->n.y;
        nz = pPlane->n.z;
        r = 0.0f;
        r += obb->scalar[0] * __builtin_fabsf(pPlane->n.x * obb->vec[0].x + ny * obb->vec[0].y + nz * obb->vec[0].z);
        r += obb->scalar[1] * __builtin_fabsf(pPlane->n.x * obb->vec[1].x + ny * obb->vec[1].y + nz * obb->vec[1].z);
        r += obb->scalar[2] * __builtin_fabsf(pPlane->n.x * obb->vec[2].x + ny * obb->vec[2].y + nz * obb->vec[2].z);
        if (pPlane->n.x * obb->center.x + ny * obb->center.y + nz * obb->center.z - pPlane->d <= -r) {
            return 0;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 30/68 words differ
char collisTestObbInFrustum(collisOBB_t *obb)
{
    u32 i = 0;
    appResrcPlane *pPlane;
    f32 nx;
    f32 ny;
    f32 nz;
    f32 extent;
    f32 dist;

    while (1) {
        pPlane = resrcCamInfoGetEntry(i);
        nx = pPlane->n.x;
        ny = pPlane->n.y;
        nz = pPlane->n.z;
        extent = obb->scalar[0] * __builtin_fabsf(((nx * obb->vec[0].x) + (ny * obb->vec[0].y)) + (nz * obb->vec[0].z));
        extent = (extent + 0.0f) + (obb->scalar[1] * __builtin_fabsf(((nx * obb->vec[1].x) + (ny * obb->vec[1].y)) + (nz * obb->vec[1].z)));
        extent = extent + (obb->scalar[2] * __builtin_fabsf(((nx * obb->vec[2].x) + (ny * obb->vec[2].y)) + (nz * obb->vec[2].z)));
        dist = (((nx * obb->center.x) + (ny * obb->center.y)) + (nz * obb->center.z)) - pPlane->d;
        if (dist <= -extent) {
            break;
        }
        if (++i == 6) {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 29/68 words differ
char collisTestObbInFrustum(collisOBB_t *obb)
{
    for (s32 i = 0; i < 6; i++)
    {
        appResrcPlane *pPlane = ResrcCamInfoGetFrustumPlane(i);
        f32 r = 0.0f;
        for (s32 axis = 0; axis < 3; axis++)
        {
            r += obb->scalar[axis] * __builtin_fabsf(pPlane->n.x * obb->vec[axis].x + pPlane->n.y * obb->vec[axis].y + pPlane->n.z * obb->vec[axis].z);
        }
        if (pPlane->n.x * obb->center.x + pPlane->n.y * obb->center.y + pPlane->n.z * obb->center.z - pPlane->d <= -r)
        {
            return 0;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 29/68 words differ
char collisTestObbInFrustum(collisOBB_t *obb)
{
    s32 i;

    for (i = 0; i < 6; i++)
    {
        appResrcPlane *pPlane = ResrcCamInfoGetFrustumPlane(i);
        f32 nx = pPlane->n.x;
        f32 ny = pPlane->n.y;
        f32 nz = pPlane->n.z;
        f32 r;
        f32 dist;

        r = obb->scalar[0] * fabsf(nx * obb->vec[0].x + ny * obb->vec[0].y + nz * obb->vec[0].z) + 0.0f;
        r = r + obb->scalar[1] * fabsf(nx * obb->vec[1].x + ny * obb->vec[1].y + nz * obb->vec[1].z);
        r = r + obb->scalar[2] * fabsf(nx * obb->vec[2].x + ny * obb->vec[2].y + nz * obb->vec[2].z);
        dist = nx * obb->center.x + ny * obb->center.y + nz * obb->center.z - pPlane->d;
        if (dist <= -r)
        {
            return 0;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 43/68 words differ
char collisTestObbInFrustum(collisOBB_t *obb)
{
    s32 i;
    appResrcPlane *pPlane;
    f32 nx;
    f32 ny;
    f32 nz;
    f32 r;
    f32 dist;

    for (i = 0; i < 6; i++)
    {
        pPlane = ResrcCamInfoGetFrustumPlane(i);
        nx = pPlane->n.x;
        ny = pPlane->n.y;
        nz = pPlane->n.z;
        r = obb->scalar[0] * __builtin_fabsf(nx * obb->vec[0].x + ny * obb->vec[0].y + nz * obb->vec[0].z);
        r = (r + 0.0f) + obb->scalar[1] * __builtin_fabsf(nx * obb->vec[1].x + ny * obb->vec[1].y + nz * obb->vec[1].z);
        r = r + obb->scalar[2] * __builtin_fabsf(nx * obb->vec[2].x + ny * obb->vec[2].y + nz * obb->vec[2].z);
        dist = nx * obb->center.x + ny * obb->center.y + nz * obb->center.z - pPlane->d;
        if (dist <= -r)
        {
            return 0;
        }
    }
    return 1;
}
#else
INCLUDE_ASM(collisTestObbInFrustum);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(collisTestVertsFrustum);
#ifdef NON_MATCHING
// 29/68 words differ
s32 fldCollisTestOBBInFrustum(fldCollisBox *box)
{
    s32 i;
    appResrcPlane *pPlane;
    f32 nx;
    f32 ny;
    f32 nz;
    f32 r;
    f32 dist;

    for (i = 0; i < 6; i++) {
        pPlane = resrcCamInfoGetEntry(i);
        nx = pPlane->n.x;
        ny = pPlane->n.y;
        nz = pPlane->n.z;
        r = 0.0f;
        r += box->planeX * __builtin_fabsf(nx * box->axisBX + ny * box->axisBY + nz * box->axisBZ);
        r += box->planeY * __builtin_fabsf(nx * box->axisCX + ny * box->axisCY + nz * box->axisCZ);
        r += box->planeZ * __builtin_fabsf(nx * box->axisDX + ny * box->axisDY + nz * box->axisDZ);
        dist = nx * box->axisAX + ny * box->axisAY + nz * box->axisAZ - pPlane->d;
        if (dist <= -r) {
            return 0;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 43/68 words differ
s32 fldCollisTestOBBInFrustum(fldCollisBox *box)
{
    u32 i = 0;
    appResrcPlane *pPlane;
    f32 nx;
    f32 ny;
    f32 nz;
    f32 extent;
    f32 dist;

    while (1) {
        pPlane = resrcCamInfoGetEntry(i);
        nx = pPlane->n.x;
        ny = pPlane->n.y;
        nz = pPlane->n.z;
        extent = box->planeX * __builtin_fabsf(((nx * box->axisBX) + (ny * box->axisBY)) + (nz * box->axisBZ));
        extent = (extent + 0.0f) + (box->planeY * __builtin_fabsf(((nx * box->axisCX) + (ny * box->axisCY)) + (nz * box->axisCZ)));
        extent = extent + (box->planeZ * __builtin_fabsf(((nx * box->axisDX) + (ny * box->axisDY)) + (nz * box->axisDZ)));
        dist = (((nx * box->axisAX) + (ny * box->axisAY)) + (nz * box->axisAZ)) - pPlane->d;
        if (dist <= -extent) {
            break;
        }
        if (++i == 6) {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 34/68 words differ
s32 fldCollisTestOBBInFrustum(fldCollisBox *box)
{
    for (s32 i = 0; i < 6; i++)
    {
        appResrcPlane *pPlane = resrcCamInfoGetEntry(i);
        f32 r = 0.0f;
        r += box->planeX * __builtin_fabsf(pPlane->n.x * box->axisBX + pPlane->n.y * box->axisBY + pPlane->n.z * box->axisBZ);
        r += box->planeY * __builtin_fabsf(pPlane->n.x * box->axisCX + pPlane->n.y * box->axisCY + pPlane->n.z * box->axisCZ);
        r += box->planeZ * __builtin_fabsf(pPlane->n.x * box->axisDX + pPlane->n.y * box->axisDY + pPlane->n.z * box->axisDZ);
        if (pPlane->n.x * box->axisAX + pPlane->n.y * box->axisAY + pPlane->n.z * box->axisAZ - pPlane->d <= -r)
        {
            return 0;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 29/68 words differ
s32 fldCollisTestOBBInFrustum(fldCollisBox *box)
{
    s32 i;

    for (i = 0; i < 6; i++)
    {
        appResrcPlane *pPlane = resrcCamInfoGetEntry(i);
        f32 nx = pPlane->n.x;
        f32 ny = pPlane->n.y;
        f32 nz = pPlane->n.z;
        f32 r;
        f32 dist;

        r = box->planeX * fabsf(nx * box->axisBX + ny * box->axisBY + nz * box->axisBZ) + 0.0f;
        r = r + box->planeY * fabsf(nx * box->axisCX + ny * box->axisCY + nz * box->axisCZ);
        r = r + box->planeZ * fabsf(nx * box->axisDX + ny * box->axisDY + nz * box->axisDZ);
        dist = nx * box->axisAX + ny * box->axisAY + nz * box->axisAZ - pPlane->d;
        if (dist <= -r)
        {
            return 0;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldCollisTestOBBInFrustum);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldCollisProjectPoint);
INCLUDE_ASM(fldCollisTestHeightMapVisible);
INCLUDE_ASM(collisTestPointInFan);
#ifdef NON_MATCHING
// 48/412 words differ
char collisTestPointInOBB(_VmathPoint3 *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d;

    d = dx * pOBB->vec[0].x + dy * pOBB->vec[0].y + dz * pOBB->vec[0].z;
    if (d < -pOBB->scalar[0] || d > pOBB->scalar[0])
    {
        return 0;
    }
    d = dx * pOBB->vec[1].x + dy * pOBB->vec[1].y + dz * pOBB->vec[1].z;
    if (d < -pOBB->scalar[1] || d > pOBB->scalar[1])
    {
        return 0;
    }
    d = dx * pOBB->vec[2].x + dy * pOBB->vec[2].y + dz * pOBB->vec[2].z;
    return (d >= -pOBB->scalar[2]) & (d <= pOBB->scalar[2]);
}

#else
#ifdef NON_MATCHING
// 48/412 words differ
char collisTestPointInOBB(_VmathPoint3 *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d = dx * pOBB->vec[0].x + dy * pOBB->vec[0].y + dz * pOBB->vec[0].z;
    f32 r = pOBB->scalar[0];
    if (d < -r || d > r)
    {
        return 0;
    }
    f32 d1 = dx * pOBB->vec[1].x + dy * pOBB->vec[1].y + dz * pOBB->vec[1].z;
    f32 r1 = pOBB->scalar[1];
    if (d1 < -r1 || d1 > r1)
    {
        return 0;
    }
    f32 d2 = dx * pOBB->vec[2].x + dy * pOBB->vec[2].y + dz * pOBB->vec[2].z;
    return (d2 >= -pOBB->scalar[2]) & (d2 <= pOBB->scalar[2]);
}

#else
#ifdef NON_MATCHING
// 48/412 words differ
char collisTestPointInOBB(_VmathPoint3 *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d;
    f32 r;

    d = dx * pOBB->vec[0].x + dy * pOBB->vec[0].y + dz * pOBB->vec[0].z;
    r = pOBB->scalar[0];
    if (d < -r || d > r) {
        return 0;
    }
    d = dx * pOBB->vec[1].x + dy * pOBB->vec[1].y + dz * pOBB->vec[1].z;
    r = pOBB->scalar[1];
    if (d < -r || d > r) {
        return 0;
    }
    d = dx * pOBB->vec[2].x + dy * pOBB->vec[2].y + dz * pOBB->vec[2].z;
    r = pOBB->scalar[2];
    return !(d < -r) & !(d > r);
}

#else
#ifdef NON_MATCHING
// 45/412 words differ
char collisTestPointInOBB(_VmathPoint3 *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d0 = (dx * pOBB->vec[0].x + dy * pOBB->vec[0].y) + dz * pOBB->vec[0].z;
    f32 d1 = (dx * pOBB->vec[1].x + dy * pOBB->vec[1].y) + dz * pOBB->vec[1].z;
    f32 d2 = (dx * pOBB->vec[2].x + dy * pOBB->vec[2].y) + dz * pOBB->vec[2].z;

    if (d0 < -pOBB->scalar[0] || d0 > pOBB->scalar[0])
    {
        return 0;
    }
    if (d1 < -pOBB->scalar[1] || d1 > pOBB->scalar[1])
    {
        return 0;
    }
    return d2 >= -pOBB->scalar[2] && d2 <= pOBB->scalar[2];
}

#else
#ifdef NON_MATCHING
// 46/412 words differ
char collisTestPointInOBB(_VmathPoint3 *pPoint, collisOBB_t *pOBB)
{
    f32 px = pPoint->x;
    f32 pz = pPoint->z;
    f32 py = pPoint->y;
    f32 vz = pOBB->vec[0].z;
    f32 dx = px - pOBB->center.x;
    f32 dy = py - pOBB->center.y;
    f32 dz = pz - pOBB->center.z;
    f32 d0 = dx * pOBB->vec[0].x + dy * pOBB->vec[0].y + dz * vz;
    f32 d1;
    f32 d2;

    if (d0 < -pOBB->scalar[0] || d0 > pOBB->scalar[0]) {
        return 0;
    }
    d1 = dx * pOBB->vec[1].x + dy * pOBB->vec[1].y + dz * pOBB->vec[1].z;
    if (d1 < -pOBB->scalar[1] || d1 > pOBB->scalar[1]) {
        return 0;
    }
    d2 = dx * pOBB->vec[2].x + dy * pOBB->vec[2].y + dz * pOBB->vec[2].z;
    return d2 >= -pOBB->scalar[2] && d2 <= pOBB->scalar[2];
}

#else
#ifdef NON_MATCHING
// 45/412 words differ
char collisTestPointInOBB(_VmathPoint3 *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d0 = ((dx * pOBB->vec[0].x) + (dy * pOBB->vec[0].y)) + (dz * pOBB->vec[0].z);
    f32 r0 = pOBB->scalar[0];
    f32 d1;
    f32 d2;
    f32 r1;

    if (d0 < -r0 || d0 > r0) {
        return 0;
    }
    d1 = ((dx * pOBB->vec[1].x) + (dy * pOBB->vec[1].y)) + (dz * pOBB->vec[1].z);
    r1 = pOBB->scalar[1];
    if (d1 < -r1 || d1 > r1) {
        return 0;
    }
    d2 = ((dx * pOBB->vec[2].x) + (dy * pOBB->vec[2].y)) + (dz * pOBB->vec[2].z);
    return (d2 >= -pOBB->scalar[2]) & (d2 <= pOBB->scalar[2]);
}

#else
#ifdef NON_MATCHING
// 45/412 words differ
char collisTestPointInOBB(_VmathPoint3 *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d0 = dx * pOBB->vec[0].x + dy * pOBB->vec[0].y + dz * pOBB->vec[0].z;
    f32 r0 = pOBB->scalar[0];
    if (d0 < -r0 || d0 > r0)
    {
        return 0;
    }
    f32 d1 = dx * pOBB->vec[1].x + dy * pOBB->vec[1].y + dz * pOBB->vec[1].z;
    f32 r1 = pOBB->scalar[1];
    if (d1 < -r1 || d1 > r1)
    {
        return 0;
    }
    f32 d2 = dx * pOBB->vec[2].x + dy * pOBB->vec[2].y + dz * pOBB->vec[2].z;
    f32 r2 = pOBB->scalar[2];
    return d2 >= -r2 && d2 <= r2;
}

#else
#ifdef NON_MATCHING
// 45/412 words differ
char collisTestPointInOBB(_VmathPoint3 *pPoint, collisOBB_t *pOBB)
{
    f32 dx = pPoint->x - pOBB->center.x;
    f32 dy = pPoint->y - pOBB->center.y;
    f32 dz = pPoint->z - pOBB->center.z;
    f32 d0 = dx * pOBB->vec[0].x + dy * pOBB->vec[0].y + dz * pOBB->vec[0].z;
    f32 r0 = pOBB->scalar[0];
    f32 d1;
    f32 r1;
    f32 d2;

    if (d0 < -r0 || d0 > r0)
    {
        return 0;
    }
    d1 = dx * pOBB->vec[1].x + dy * pOBB->vec[1].y + dz * pOBB->vec[1].z;
    r1 = pOBB->scalar[1];
    if (d1 < -r1 || d1 > r1)
    {
        return 0;
    }
    d2 = dx * pOBB->vec[2].x + dy * pOBB->vec[2].y + dz * pOBB->vec[2].z;
    return d2 >= -pOBB->scalar[2] && d2 <= pOBB->scalar[2];
}

#else
INCLUDE_ASM(collisTestPointInOBB);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldCollisTestSphereCone);
INCLUDE_ASM(collisTestCylinder);
INCLUDE_ASM(collisCreateCollisObject);
#ifdef NON_MATCHING
// 2/40 words differ
void getGeometryTriangleNum(s32 *pResult, gfdNode *pNode, char *pKeyword, char root)
{
    gfdObject *pObj;
    gfdNode *pChild;

    if (pKeyword && pNode->property)
    {
        if (gfdPropertyFind(pNode->property, pKeyword))
        {
            if (!(root & 1))
            {
                return;
            }
        }
    }
    for (pObj = pNode->objectHead; pObj; pObj = pObj->next)
    {
        if (pObj->id == 4)
        {
            *pResult += ((gfdGeometry *)pObj)->numTriangles;
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        getGeometryTriangleNum(pResult, pChild, pKeyword, 0);
    }
}

#else
#ifdef NON_MATCHING
// 2/40 words differ
void getGeometryTriangleNum(s32 *pResult, gfdNode *pNode, char *pKeyword, char root)
{
    gfdProperty *property;

    if (pKeyword && (property = pNode->property) != NULL)
    {
        gfdPropertyChunk *chunk = gfdPropertyFind(property, pKeyword);
        if (chunk != NULL && (root & 1) == 0)
        {
            return;
        }
    }
    for (gfdObject *pObj = pNode->objectHead; pObj; pObj = pObj->next)
    {
        if (pObj->id == 4)
        {
            *pResult += ((gfdGeometry *)pObj)->numTriangles;
        }
    }
    for (gfdNode *pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        getGeometryTriangleNum(pResult, pChild, pKeyword, 0);
    }
}

#else
#ifdef NON_MATCHING
// 2/40 words differ
void getGeometryTriangleNum(s32 *pResult, gfdNode *pNode, char *pKeyword, char root)
{
    gfdObject *pObj;
    gfdNode *pChild;
    gfdProperty *pProperty;

    if (pKeyword != NULL) {
        pProperty = pNode->property;
        if (pProperty != NULL) {
            if (gfdPropertyFind(pProperty, pKeyword) != NULL) {
                if (!(root & 1)) {
                    return;
                }
            }
        }
    }
    for (pObj = pNode->objectHead; pObj != NULL; pObj = pObj->next) {
        if (pObj->id == 4) {
            *pResult += ((gfdGeometry *)pObj)->numTriangles;
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild != NULL; pChild = pChild->link.next) {
        getGeometryTriangleNum(pResult, pChild, pKeyword, 0);
    }
}

#else
#ifdef NON_MATCHING
// 2/40 words differ
void getGeometryTriangleNum(s32 *pResult, gfdNode *pNode, char *pKeyword, char root)
{
    gfdProperty *pProperty;
    gfdObject *pObj;
    gfdNode *pChild;
    bool bRoot = root & 1;

    if (pKeyword && (pProperty = pNode->property) != NULL) {
        if (gfdPropertyFind(pProperty, pKeyword) && !bRoot) {
            return;
        }
    }
    for (pObj = pNode->objectHead; pObj; pObj = pObj->next) {
        if (pObj->id == 4) {
            *pResult += ((gfdGeometry *)pObj)->numTriangles;
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next) {
        getGeometryTriangleNum(pResult, pChild, pKeyword, 0);
    }
}

#else
#ifdef NON_MATCHING
// 2/40 words differ
void getGeometryTriangleNum(s32 *pResult, gfdNode *pNode, char *pKeyword, char root)
{
    if (pKeyword == NULL || pNode->property == NULL || gfdPropertyFind(pNode->property, pKeyword) == NULL || (root & 1))
    {
        for (gfdObject *pObj = pNode->objectHead; pObj; pObj = pObj->next)
        {
            if (pObj->id == 4)
            {
                *pResult += ((gfdGeometry *)pObj)->numTriangles;
            }
        }
        for (gfdNode *pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
        {
            getGeometryTriangleNum(pResult, pChild, pKeyword, 0);
        }
    }
}

#else
#ifdef NON_MATCHING
// 2/40 words differ
void getGeometryTriangleNum(s32 *pResult, gfdNode *pNode, char *pKeyword, char root)
{
    gfdObject *pObj;
    gfdNode *pChild;
    gfdProperty *pProperty;

    if (pKeyword == NULL
        || (pProperty = (gfdProperty *)pNode->property) == NULL
        || gfdPropertyFind(pProperty, pKeyword) == NULL
        || (root & 1) != 0) {
        for (pObj = pNode->objectHead; pObj != NULL; pObj = pObj->next) {
            if (pObj->id == 4) {
                *pResult += ((gfdGeometry *)pObj)->numTriangles;
            }
        }
        for (pChild = (gfdNode *)pNode->link.child; pChild != NULL; pChild = pChild->link.next) {
            getGeometryTriangleNum(pResult, pChild, pKeyword, 0);
        }
    }
}

#else
#ifdef NON_MATCHING
// 2/40 words differ
void getGeometryTriangleNum(s32 *pResult, gfdNode *pNode, char *pKeyword, char root)
{
    gfdProperty *pProperty = pNode->property;
    bool bSkip = false;

    if (pKeyword && pProperty && gfdPropertyFind(pProperty, pKeyword))
    {
        bSkip = !(root & 1);
    }
    if (bSkip)
    {
        return;
    }
    for (gfdObject *pObj = pNode->objectHead; pObj; pObj = pObj->next)
    {
        if (pObj->id == 4)
        {
            *pResult += ((gfdGeometry *)pObj)->numTriangles;
        }
    }
    for (gfdNode *pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        getGeometryTriangleNum(pResult, pChild, pKeyword, 0);
    }
}

#else
#ifdef NON_MATCHING
// 2/40 words differ
void getGeometryTriangleNum(s32 *pResult, gfdNode *pNode, char *pKeyword, char root)
{
    gfdProperty *pProperty;
    gfdPropertyChunk *pChunk;
    gfdObject *pObj;
    gfdNode *pChild;

    if (pKeyword != NULL)
    {
        pProperty = pNode->property;
        if (pProperty != NULL)
        {
            pChunk = gfdPropertyFind(pProperty, pKeyword);
            if (pChunk != NULL)
            {
                if ((root & 1) == 0)
                {
                    return;
                }
            }
        }
    }
    for (pObj = pNode->objectHead; pObj; pObj = pObj->next)
    {
        if (pObj->id == 4)
        {
            *pResult += ((gfdGeometry *)pObj)->numTriangles;
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        getGeometryTriangleNum(pResult, pChild, pKeyword, 0);
    }
}

#else
#ifdef NON_MATCHING
// 2/40 words differ
void getGeometryTriangleNum(s32 *pResult, gfdNode *pNode, char *pKeyword, char root)
{
    gfdObject *pObj;
    gfdNode *pChild;

    if (pKeyword && pNode->property && gfdPropertyFind(pNode->property, pKeyword) && !(root & 1))
    {
        return;
    }
    for (pObj = pNode->objectHead; pObj; pObj = pObj->next)
    {
        if (pObj->id == 4)
        {
            *pResult += ((gfdGeometry *)pObj)->numTriangles;
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = (gfdNode *)pChild->link.next)
    {
        getGeometryTriangleNum(pResult, pChild, pKeyword, 0);
    }
}
#else
INCLUDE_ASM(getGeometryTriangleNum);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(objectHierarchyCollisObject);
void collisFreeCollisObject(collisObject_t *pObject)
{
    if (pObject == NULL)
    {
        return;
    }
    if (pObject->pTriList != NULL)
    {
        gfdMemFree(pObject->pTriList);
    }
    if (pObject->pTriList_tm != NULL)
    {
        gfdMemFree(pObject->pTriList_tm);
    }
    if (pObject->pResrc[2] != NULL)
    {
        gfdItemArrayRelease((gfdItemArray *)pObject->pResrc[2]);
    }
    if (pObject->pResrc[3] != NULL)
    {
        fldPCDHandleDestroy((fldPCDHandle_t *)pObject->pResrc[3]);
    }
    if (pObject->pTask != NULL)
    {
        if (gfdTaskExist(pObject->pTask))
        {
            gfdTaskKill(pObject->pTask);
        }
    }
    gfdMemFree(pObject);
}

INCLUDE_ASM(fldCollisSetTransMatrix);
void collisSetTransMatrixCollisObjectArray(fldCollisObjectArray *pArray, _VmathMatrix4 *pTm)
{
    u64 i;

    if (pArray && pArray->num)
    {
        i = 0;
        do
        {
            fldCollisSetTransMatrix((pArray->pObjList)[i], pTm);
            i++;
        } while (i < (u32)pArray->num);
    }
}

INCLUDE_ASM(collisCorrectPropCollisObjectArray);
INCLUDE_ASM(fldCollisCheckRequest);
void collisFreeCollisObjectArray(fldCollisObjectArray *array)
{
    collisObject_t **list;
    u32 count;
    u64 i;

    if (array)
    {
        count = array->num;
        list = (collisObject_t **)array->pObjList;
        if (count)
        {
            i = 0;
            do
            {
                collisFreeCollisObject(list[i]);
                i++;
                list = (collisObject_t **)array->pObjList;
            } while (i < (u32)array->num);
        }
        if (list)
        {
            gfdMemFree(list);
        }
        gfdMemFree(array);
    }
}

INCLUDE_ASM(fldMergeLocalList);
INCLUDE_ASM(fldCollectBoxProps);
#ifdef NON_MATCHING
// 16/24 words differ
void fldCountBoxProps(fldBoxPropNode *pNode, s32 *pCount)
{
    fldBoxPropItem *pLink;
    fldBoxPropChild *pChild;

    for (pLink = pNode->pLinks; pLink; pLink = pLink->pNext)
    {
        (*pCount)++;
    }
    for (pChild = pNode->pChild; pChild; pChild = pChild->pNext)
    {
        fldCountBoxProps((fldBoxPropNode *)pChild, pCount);
    }
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
void fldCountBoxProps(fldBoxPropNode *pNode, s32 *pCount)
{
    fldBoxPropItem *link = pNode->pLinks;
    if (link)
    {
        s32 count = *pCount + 1;
        do
        {
            *pCount = count;
            link = link->pNext;
            count = count + 1;
        } while (link);
    }
    fldBoxPropChild *child = pNode->pChild;
    while (child)
    {
        fldCountBoxProps((fldBoxPropNode *)child, pCount);
        child = child->pNext;
    }
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
void fldCountBoxProps(fldBoxPropNode *pNode, s32 *pCount)
{
    fldBoxPropItem *pLink;
    fldBoxPropChild *pChild;
    s32 count;

    pLink = pNode->pLinks;
    if (pLink != NULL) {
        count = *pCount;
        do {
            count++;
            *pCount = count;
            pLink = pLink->pNext;
        } while (pLink != NULL);
    }
    for (pChild = pNode->pChild; pChild != NULL; pChild = pChild->pNext) {
        fldCountBoxProps((fldBoxPropNode *)pChild, pCount);
    }
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
void fldCountBoxProps(fldBoxPropNode *pNode, s32 *pCount)
{
    fldBoxPropItem *pLink = pNode->pLinks;
    fldBoxPropChild *pChild;

    for (; pLink != NULL; pLink = pLink->pNext)
    {
        (*pCount)++;
    }
    for (pChild = pNode->pChild; pChild != NULL; pChild = pChild->pNext)
    {
        fldCountBoxProps((fldBoxPropNode *)pChild, pCount);
    }
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
void fldCountBoxProps(fldBoxPropNode *pNode, s32 *pCount)
{
    fldBoxPropItem *pLink;
    fldBoxPropChild *pChild;

    for (pLink = pNode->pLinks; pLink; pLink = pLink->pNext) {
        (*pCount)++;
    }
    for (pChild = pNode->pChild; pChild; pChild = pChild->pNext) {
        fldCountBoxProps((fldBoxPropNode *)pChild, pCount);
    }
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
void fldCountBoxProps(fldBoxPropNode *pNode, s32 *pCount)
{
    for (fldBoxPropItem *pLink = pNode->pLinks; pLink; pLink = pLink->pNext)
    {
        (*pCount)++;
    }
    for (fldBoxPropChild *pChild = pNode->pChild; pChild; pChild = pChild->pNext)
    {
        fldCountBoxProps((fldBoxPropNode *)pChild, pCount);
    }
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
void fldCountBoxProps(fldBoxPropNode *pNode, s32 *pCount)
{
    fldBoxPropItem *pItem = pNode->pLinks;
    fldBoxPropChild *pChild;
    s32 count;

    if (pItem != NULL) {
        count = *pCount;
        while (pItem != NULL) {
            count++;
            *pCount = count;
            pItem = pItem->pNext;
        }
    }
    for (pChild = pNode->pChild; pChild != NULL; pChild = pChild->pNext) {
        fldCountBoxProps((fldBoxPropNode *)pChild, pCount);
    }
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
void fldCountBoxProps(fldBoxPropNode *pNode, s32 *pCount)
{
    fldBoxPropItem *pItem = pNode->pLinks;
    if (pItem)
    {
        s32 count = *pCount + 1;
        do
        {
            *pCount = count;
            pItem = pItem->pNext;
            ++count;
        } while (pItem);
    }
    for (fldBoxPropChild *pChild = pNode->pChild; pChild; pChild = pChild->pNext)
    {
        fldCountBoxProps((fldBoxPropNode *)pChild, pCount);
    }
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
void fldCountBoxProps(fldBoxPropNode *pNode, s32 *pCount)
{
    fldBoxPropItem *pLink = pNode->pLinks;
    fldBoxPropChild *pChild;

    if (pLink != NULL)
    {
        s32 count = *pCount + 1;
        do
        {
            *pCount = count;
            pLink = pLink->pNext;
            count++;
        } while (pLink != NULL);
    }
    pChild = pNode->pChild;
    while (pChild != NULL)
    {
        fldCountBoxProps((fldBoxPropNode *)pChild, pCount);
        pChild = pChild->pNext;
    }
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
void fldCountBoxProps(fldBoxPropNode *pNode, s32 *pCount)
{
    fldBoxPropItem *pLink;
    fldBoxPropChild *pChild;
    s32 count;

    pLink = pNode->pLinks;
    if (pLink != NULL)
    {
        count = *pCount;
        do
        {
            count++;
            *pCount = count;
            pLink = pLink->pNext;
        } while (pLink != NULL);
    }
    for (pChild = pNode->pChild; pChild; pChild = pChild->pNext)
    {
        fldCountBoxProps((fldBoxPropNode *)pChild, pCount);
    }
}
#else
INCLUDE_ASM(fldCountBoxProps);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 33/56 words differ
void fldFillBoxProps(fldBoxPropNode *pNode, fldBoxPropEntry *pOut, s32 *pCount)
{
    for (fldBoxPropItem *pItem = pNode->pLinks; pItem; pItem = pItem->pNext)
    {
        if (pItem->type == 4)
        {
            pItem->state = 2;
            pOut[*pCount].pNode = pNode;
            gfdBoundingBox *pBox = &pItem->box;
            pOut[*pCount].box = *pBox;
            collisMakeOBB(&pOut[*pCount].obb, pBox, (_VmathMatrix4 *)&pNode->unk0[32]);
            *pCount += 1;
        }
    }
    for (fldBoxPropChild *pChild = pNode->pChild; pChild; pChild = pChild->pNext)
    {
        fldFillBoxProps((fldBoxPropNode *)pChild, pOut, pCount);
    }
}

#else
#ifdef NON_MATCHING
// 33/56 words differ
void fldFillBoxProps(fldBoxPropNode *pNode, fldBoxPropEntry *pOut, s32 *pCount)
{
    fldBoxPropItem *pItem;
    fldBoxPropChild *pChild;
    gfdBoundingBox *pBox;

    for (pItem = pNode->pLinks; pItem; pItem = pItem->pNext)
    {
        if (pItem->type == 4)
        {
            pItem->state = 2;
            pOut[*pCount].pNode = pNode;
            pBox = &pItem->box;
            pOut[*pCount].box = *pBox;
            collisMakeOBB(&pOut[*pCount].obb, pBox, (_VmathMatrix4 *)&pNode->unk0[32]);
            *pCount += 1;
        }
    }
    for (pChild = pNode->pChild; pChild; pChild = pChild->pNext)
    {
        fldFillBoxProps((fldBoxPropNode *)pChild, pOut, pCount);
    }
}

#else
#ifdef NON_MATCHING
// 33/56 words differ
void fldFillBoxProps(fldBoxPropNode *pNode, fldBoxPropEntry *pOut, s32 *pCount)
{
    fldBoxPropItem *pItem;
    fldBoxPropChild *pChild;

    for (pItem = pNode->pLinks; pItem; pItem = pItem->pNext)
    {
        if (pItem->type == 4)
        {
            pItem->state = 2;
            pOut[*pCount].pNode = pNode;
            pOut[*pCount].box = pItem->box;
            collisMakeOBB(&pOut[*pCount].obb, &pItem->box, (_VmathMatrix4 *)&pNode->unk0[32]);
            (*pCount)++;
        }
    }
    for (pChild = pNode->pChild; pChild; pChild = pChild->pNext)
    {
        fldFillBoxProps((fldBoxPropNode *)pChild, pOut, pCount);
    }
}
#else
INCLUDE_ASM(fldFillBoxProps);
#endif

#endif

#endif

void fldFreeBufferAndSelfA(fldBufferOwner *owner)
{
    if (owner)
    {
        if (owner->pOwned)
        {
            gfdMemFree(owner->pOwned);
        }
        gfdMemFree(owner);
    }
}

u32 fldGetObjCount(u32 *pCount)
{
    if (pCount)
    {
        return *pCount;
    }
    return 0;
}

void *fldGetObjEntry(resrcObjList *list, s32 index)
{
    if (list)
    {
        return (u8 *)list->count + 112LL * index;
    }
    return list;
}

fldLocalFtdHeader *fldLocalFtdGetRoot(void *pFtd)
{
    return (fldLocalFtdHeader *)fldCmnFTDSetup(pFtd, 0);
}
