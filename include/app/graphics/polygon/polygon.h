#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
typedef struct plgHandle_tag
{
    s64 pPrimData; ///< 0x0
    s64 pPrimTable; ///< 0x8
    u8 unk10[32]; ///< 0x10
    s32 primNum; ///< 0x30
    u8 unk34[4]; ///< 0x34
} plgHandle_t;
SIZE_ASSERT(plgHandle_t, 56);
OFFSET_ASSERT(plgHandle_t, pPrimData, 0);
OFFSET_ASSERT(plgHandle_t, pPrimTable, 8);
OFFSET_ASSERT(plgHandle_t, unk10, 16);
OFFSET_ASSERT(plgHandle_t, primNum, 48);
OFFSET_ASSERT(plgHandle_t, unk34, 52);

/// Size 0x10.
typedef struct plgPrim_tag
{
    u8 unk0[12]; ///< 0x0
    s16 vertNum; ///< 0xC
    u8 unke[2]; ///< 0xE
} plgPrim_t;
SIZE_ASSERT(plgPrim_t, 16);
OFFSET_ASSERT(plgPrim_t, unk0, 0);
OFFSET_ASSERT(plgPrim_t, vertNum, 12);
OFFSET_ASSERT(plgPrim_t, unke, 14);

/// Size 0x38.
typedef struct polygonPrimSet_tag
{
    u8 unk0[48]; ///< 0x0
    s32 primNum; ///< 0x30
    u8 unk34[4]; ///< 0x34
} polygonPrimSet;
SIZE_ASSERT(polygonPrimSet, 56);
OFFSET_ASSERT(polygonPrimSet, unk0, 0);
OFFSET_ASSERT(polygonPrimSet, primNum, 48);
OFFSET_ASSERT(polygonPrimSet, unk34, 52);

/// Size 0x48.
typedef struct polygonRectBounds_tag
{
    u8 unk0[24]; ///< 0x0
    f32 boundMin; ///< 0x18
    f32 extentMin; ///< 0x1C
    f32 boundMax; ///< 0x20
    f32 extentMax; ///< 0x24
    u8 unk28[32]; ///< 0x28
} polygonRectBounds;
SIZE_ASSERT(polygonRectBounds, 72);
OFFSET_ASSERT(polygonRectBounds, unk0, 0);
OFFSET_ASSERT(polygonRectBounds, boundMin, 24);
OFFSET_ASSERT(polygonRectBounds, extentMin, 28);
OFFSET_ASSERT(polygonRectBounds, boundMax, 32);
OFFSET_ASSERT(polygonRectBounds, extentMax, 36);
OFFSET_ASSERT(polygonRectBounds, unk28, 40);

/// Size 0x10.
typedef struct polygonRectColor_tag
{
    u8 unk0[8]; ///< 0x0
    polygonRectBounds *pRects; ///< 0x8
} polygonRectColor;
SIZE_ASSERT(polygonRectColor, 16);
OFFSET_ASSERT(polygonRectColor, unk0, 0);
OFFSET_ASSERT(polygonRectColor, pRects, 8);

#ifdef __cplusplus
extern "C" {
#endif
void plgHandleDestroy(plgHandle_t *handle);
void plgPrimDataDrawInternal(polygonRectColor *a0, u32 a1, u32 a2, u32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s32 plgPrimSearchByName(plgHandle_t *handle, char *pName);
s32 polygonGetPrimCount(polygonPrimSet *pSet);
polygonRectBounds *polygonGetRect(polygonRectColor *pRects, u32 index);
f32 polygonGetRectWidth(polygonRectColor *pRects, u32 index);
f32 polygonGetRectHeight(polygonRectColor *pRects, u32 index);
plgPrim_t *plgPrimCreate(plgHandle_t *handle, u32 no);
char *polygonResolveOffset(u32 *offset);
s64 j_gfdMemFree_19(s64 a1);
void plgPrimDataDraw(plgPrim_t *pPrim, f32 x, f32 y, f32 z, u32 col, f32 sclX, f32 sclY, f32 mX, f32 mY, f32 rot, u32 prio);
extern s32 primTypeCnvTable[6] HIDDEN;
#ifdef __cplusplus
}
#endif
