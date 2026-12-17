#pragma once

#include "types.h"
#include "forward.h"

struct plgHandle_tag
{
    s64 pPrimData;
    s64 pPrimTable;
    u8 unk10[32];
    s32 primNum;
    u8 unk34[4];
};
SIZE_ASSERT(plgHandle_tag, 56);
OFFSET_ASSERT(plgHandle_tag, pPrimData, 0);
OFFSET_ASSERT(plgHandle_tag, pPrimTable, 8);
OFFSET_ASSERT(plgHandle_tag, unk10, 16);
OFFSET_ASSERT(plgHandle_tag, primNum, 48);
OFFSET_ASSERT(plgHandle_tag, unk34, 52);

struct plgPrim_tag
{
    u8 unk0[12];
    s16 vertNum;
    u8 unke[2];
};
SIZE_ASSERT(plgPrim_tag, 16);
OFFSET_ASSERT(plgPrim_tag, unk0, 0);
OFFSET_ASSERT(plgPrim_tag, vertNum, 12);
OFFSET_ASSERT(plgPrim_tag, unke, 14);

struct polygonPrimSet_tag
{
    u8 unk0[48];
    s32 primNum;
    u8 unk34[4];
};
SIZE_ASSERT(polygonPrimSet_tag, 56);
OFFSET_ASSERT(polygonPrimSet_tag, unk0, 0);
OFFSET_ASSERT(polygonPrimSet_tag, primNum, 48);
OFFSET_ASSERT(polygonPrimSet_tag, unk34, 52);

struct polygonRectBounds_tag
{
    u8 unk0[24];
    f32 boundMin;
    u8 unk1c[4];
    f32 boundMax;
    u8 unk24[4];
};
SIZE_ASSERT(polygonRectBounds_tag, 40);
OFFSET_ASSERT(polygonRectBounds_tag, unk0, 0);
OFFSET_ASSERT(polygonRectBounds_tag, boundMin, 24);
OFFSET_ASSERT(polygonRectBounds_tag, unk1c, 28);
OFFSET_ASSERT(polygonRectBounds_tag, boundMax, 32);
OFFSET_ASSERT(polygonRectBounds_tag, unk24, 36);

struct polygonRectColor_tag
{
    u8 unk0[8];
    s64 pRects;
};
SIZE_ASSERT(polygonRectColor_tag, 16);
OFFSET_ASSERT(polygonRectColor_tag, unk0, 0);
OFFSET_ASSERT(polygonRectColor_tag, pRects, 8);

#ifdef __cplusplus
extern "C" {
#endif
void plgHandleDestroy(plgHandle_tag *handle);
s64 plgPrimDataDrawInternal(polygonRectColor_tag *a0, s64 a1, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s32 plgPrimSearchByName(plgHandle_tag *handle, char *pName);
s32 polygonGetPrimCount(polygonPrimSet_tag *a0);
polygonRectBounds_tag *polygonGetRect(polygonRectColor_tag *a0, u32 a1);
f32 polygonGetRectWidth(polygonRectColor_tag *a0, u32 a1);
f32 polygonGetRectHeight(polygonRectColor_tag *a0, u32 a1);
plgPrim_tag *plgPrimCreate(plgHandle_tag *handle, u32 no);
char *polygonResolveOffset(u32 *offset);
s64 j_gfdMemFree_19(s64 a1);
void plgPrimDataDraw(plgPrim_tag *pPrim, f32 x, f32 y, f32 z, u32 col, f32 sclX, f32 sclY, f32 mX, f32 mY, f32 rot, u32 prio);
#ifdef __cplusplus
}
#endif
