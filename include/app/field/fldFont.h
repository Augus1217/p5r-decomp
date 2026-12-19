#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct fldDngPosRec_tag
{
    u8 tileX; ///< 0x0
    u8 flags; ///< 0x1
    u8 mode; ///< 0x2
    u8 unk3[5]; ///< 0x3
} fldDngPosRec;
SIZE_ASSERT(fldDngPosRec, 8);
OFFSET_ASSERT(fldDngPosRec, tileX, 0);
OFFSET_ASSERT(fldDngPosRec, flags, 1);
OFFSET_ASSERT(fldDngPosRec, mode, 2);
OFFSET_ASSERT(fldDngPosRec, unk3, 3);

/// Size 0x8.
typedef struct fldFontStrEndPos_tag
{
    u8 x[4]; ///< 0x0
    f32 y; ///< 0x4
} fldFontStrEndPos;
SIZE_ASSERT(fldFontStrEndPos, 8);
OFFSET_ASSERT(fldFontStrEndPos, x, 0);
OFFSET_ASSERT(fldFontStrEndPos, y, 4);

/// Size 0x8.
typedef struct fldFontStrPos_tag
{
    u8 x[4]; ///< 0x0
    f32 y; ///< 0x4
} fldFontStrPos;
SIZE_ASSERT(fldFontStrPos, 8);
OFFSET_ASSERT(fldFontStrPos, x, 0);
OFFSET_ASSERT(fldFontStrPos, y, 4);

/// Size 0x8.
typedef struct fldFontStrStartPos_tag
{
    u8 x[4]; ///< 0x0
    f32 y; ///< 0x4
} fldFontStrStartPos;
SIZE_ASSERT(fldFontStrStartPos, 8);
OFFSET_ASSERT(fldFontStrStartPos, x, 0);
OFFSET_ASSERT(fldFontStrStartPos, y, 4);

/// Size 0x8.
typedef struct fldPanelStampEntry_tag
{
    s16 id; ///< 0x0
    u8 flags; ///< 0x2
    u8 unk3[1]; ///< 0x3
    u16 itemId; ///< 0x4
    u8 tboxId; ///< 0x6
    s8 index; ///< 0x7
} fldPanelStampEntry;
SIZE_ASSERT(fldPanelStampEntry, 8);
OFFSET_ASSERT(fldPanelStampEntry, id, 0);
OFFSET_ASSERT(fldPanelStampEntry, flags, 2);
OFFSET_ASSERT(fldPanelStampEntry, unk3, 3);
OFFSET_ASSERT(fldPanelStampEntry, itemId, 4);
OFFSET_ASSERT(fldPanelStampEntry, tboxId, 6);
OFFSET_ASSERT(fldPanelStampEntry, index, 7);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldFontDrawStrRotateWide(u32 a0, u32 a1, char a2, char a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, s64 a9, u8 a10, fldPanelStampEntry *a11, s64 a12, s64 a13, fldFontStrStartPos *a14, fldFontStrEndPos *a15);
s64 fldFontDrawStrRotateMb(u32 a0, f32 a1, f32 a2, long double a3, f32 a4, s64 a5, char a6, char a7, u8 a8, s64 a9, fldDngPosRec *a10, s64 a11, s64 a12, fldFontStrPos *a13, fldFontStrPos *a14);
s64 fldFontDrawStrRotateShadowA(u32 a0, u32 a1, char a2, u8 a3, f32 a4, f32 a5, long double a6, f32 a7, f32 a8, u8 a9, u8 a10, char *a11, s64 a12, s64 a13, fldFontStrPos *a14, fldFontStrPos *a15);
s64 fldFontDrawStrRotateShadowB(u32 a0, u32 a1, char a2, u8 a3, f32 a4, f32 a5, long double a6, f32 a7, f32 a8, u8 a9, u8 a10, char *a11, s64 a12, s64 a13, fldFontStrPos *a14, fldFontStrPos *a15);
s64 fldFontDrawStrRotateShadowC(u32 a0, u32 a1, char a2, u8 a3, f32 a4, f32 a5, long double a6, f32 a7, f32 a8, u8 a9, u8 a10, char *a11, s64 a12, s64 a13, fldFontStrPos *a14, fldFontStrPos *a15);
#ifdef __cplusplus
}
#endif
