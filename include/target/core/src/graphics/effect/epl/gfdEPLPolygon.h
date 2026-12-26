#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xE4.
typedef struct gfdEPLPolygonCurveParams_tag
{
    u8 unk0[36]; ///< 0x0
    f32 lifeTime; ///< 0x24
    s16 curve; ///< 0x28
    u8 unk2a[2]; ///< 0x2A
    s32 unk2c; ///< 0x2C
    f32 unk30; ///< 0x30
    f32 unk34; ///< 0x34
    f32 unk38; ///< 0x38
    u8 unk3c[64]; ///< 0x3C
    s16 scaleCurve; ///< 0x7C
    u8 unk7e[2]; ///< 0x7E
    s32 unk80; ///< 0x80
    f32 unk84; ///< 0x84
    f32 unk88; ///< 0x88
    f32 unk8c; ///< 0x8C
    u8 unk90[64]; ///< 0x90
    f32 fadeRange; ///< 0xD0
    f32 unkd4; ///< 0xD4
    s32 mode; ///< 0xD8
    s32 loopNum; ///< 0xDC
    s32 keyNum; ///< 0xE0
} gfdEPLPolygonCurveParams;
SIZE_ASSERT(gfdEPLPolygonCurveParams, 228);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, lifeTime, 36);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, curve, 40);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unk2a, 42);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unk2c, 44);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unk30, 48);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unk34, 52);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unk38, 56);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unk3c, 60);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, scaleCurve, 124);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unk7e, 126);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unk80, 128);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unk84, 132);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unk88, 136);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unk8c, 140);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unk90, 144);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, fadeRange, 208);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, unkd4, 212);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, mode, 216);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, loopNum, 220);
OFFSET_ASSERT(gfdEPLPolygonCurveParams, keyNum, 224);

/// Size 0x98.
typedef struct gfdEPLPolygonWorkSlot_tag
{
    u8 unk0[144]; ///< 0x0
    f32 *pValue; ///< 0x90
} gfdEPLPolygonWorkSlot;
SIZE_ASSERT(gfdEPLPolygonWorkSlot, 152);
OFFSET_ASSERT(gfdEPLPolygonWorkSlot, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWorkSlot, pValue, 144);

/// Size 0x98.
typedef struct gfdEPLPolygonWork_tag
{
    u8 unk0[144]; ///< 0x0
    f32 *pValue; ///< 0x90
} gfdEPLPolygonWork;
SIZE_ASSERT(gfdEPLPolygonWork, 152);
OFFSET_ASSERT(gfdEPLPolygonWork, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWork, pValue, 144);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLPolygonWork *gfdEPLPolygonSetFloat(gfdEPLPolygonWork *pWork, f32 value);
void gfdEPLPolygonCurveStreamRead(gfdStream *pStream, gfdEPLPolygonCurveParams *pParams);
s64 gfdEPLPolygonCurveStreamWrite(gfdStream *a0, gfdEPLPolygonCurveParams *a1);
gfdEPLPolygonWorkSlot *gfdEPLPolygonSetFloatSlot(gfdEPLPolygonWorkSlot *pWork, f32 value);
#ifdef __cplusplus
}
#endif
