#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLPolygonCurveParams_tag
{
    u8 unk0[36];
    f32 lifeTime;
    s16 curve;
    u8 unk2a[2];
    s32 unk2c;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    u8 unk3c[64];
    s16 scaleCurve;
    u8 unk7e[2];
    s32 unk80;
    f32 unk84;
    f32 unk88;
    f32 unk8c;
    u8 unk90[64];
    f32 fadeRange;
    f32 unkd4;
    s32 mode;
    s32 loopNum;
    s32 keyNum;
};
SIZE_ASSERT(gfdEPLPolygonCurveParams_tag, 228);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, lifeTime, 36);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, curve, 40);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unk2a, 42);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unk2c, 44);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unk30, 48);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unk34, 52);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unk38, 56);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unk3c, 60);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, scaleCurve, 124);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unk7e, 126);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unk80, 128);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unk84, 132);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unk88, 136);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unk8c, 140);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unk90, 144);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, fadeRange, 208);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, unkd4, 212);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, mode, 216);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, loopNum, 220);
OFFSET_ASSERT(gfdEPLPolygonCurveParams_tag, keyNum, 224);

struct gfdEPLPolygonWorkSlot_tag
{
    u8 unk0[144];
    s64 pValue;
};
SIZE_ASSERT(gfdEPLPolygonWorkSlot_tag, 152);
OFFSET_ASSERT(gfdEPLPolygonWorkSlot_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWorkSlot_tag, pValue, 144);

struct gfdEPLPolygonWork_tag
{
    u8 unk0[144];
    s64 pValue;
};
SIZE_ASSERT(gfdEPLPolygonWork_tag, 152);
OFFSET_ASSERT(gfdEPLPolygonWork_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWork_tag, pValue, 144);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLPolygonWork_tag *gfdEPLPolygonSetFloat(gfdEPLPolygonWork_tag *a0, f32 a1);
s64 gfdEPLPolygonCurveStreamRead(gfdStream_tag *a0, gfdEPLPolygonCurveParams_tag *a1);
s64 gfdEPLPolygonCurveStreamWrite(gfdStream_tag *a0, gfdEPLPolygonCurveParams_tag *a1);
gfdEPLPolygonWorkSlot_tag *gfdEPLPolygonSetFloatSlot(gfdEPLPolygonWorkSlot_tag *a0, f32 a1);
#ifdef __cplusplus
}
#endif
