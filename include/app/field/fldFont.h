#pragma once

#include "types.h"
#include "forward.h"

struct fldDngPosRec_tag
{
    u8 unk0[1];
    u8 flags;
    u8 mode;
    u8 unk3[5];
};
SIZE_ASSERT(fldDngPosRec_tag, 8);
OFFSET_ASSERT(fldDngPosRec_tag, unk0, 0);
OFFSET_ASSERT(fldDngPosRec_tag, flags, 1);
OFFSET_ASSERT(fldDngPosRec_tag, mode, 2);
OFFSET_ASSERT(fldDngPosRec_tag, unk3, 3);

struct fldFontStrEndPos_tag
{
    u8 x[4];
    f32 y;
};
SIZE_ASSERT(fldFontStrEndPos_tag, 8);
OFFSET_ASSERT(fldFontStrEndPos_tag, x, 0);
OFFSET_ASSERT(fldFontStrEndPos_tag, y, 4);

struct fldFontStrPos_tag
{
    u8 x[4];
    f32 y;
};
SIZE_ASSERT(fldFontStrPos_tag, 8);
OFFSET_ASSERT(fldFontStrPos_tag, x, 0);
OFFSET_ASSERT(fldFontStrPos_tag, y, 4);

struct fldFontStrStartPos_tag
{
    u8 x[4];
    f32 y;
};
SIZE_ASSERT(fldFontStrStartPos_tag, 8);
OFFSET_ASSERT(fldFontStrStartPos_tag, x, 0);
OFFSET_ASSERT(fldFontStrStartPos_tag, y, 4);

struct fldPanelStampEntry_tag
{
    s16 id;
    u8 unk2[6];
};
SIZE_ASSERT(fldPanelStampEntry_tag, 8);
OFFSET_ASSERT(fldPanelStampEntry_tag, id, 0);
OFFSET_ASSERT(fldPanelStampEntry_tag, unk2, 2);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldFontDrawStrRotateWide(u32 a0, u32 a1, char a2, char a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, s64 a9, u8 a10, fldPanelStampEntry_tag *a11, s64 a12, s64 a13, fldFontStrStartPos_tag *a14, fldFontStrEndPos_tag *a15);
s64 fldFontDrawStrRotateMb(u32 a0, f32 a1, f32 a2, long double a3, f32 a4, s64 a5, char a6, char a7, u8 a8, s64 a9, fldDngPosRec_tag *a10, s64 a11, s64 a12, fldFontStrPos_tag *a13, fldFontStrPos_tag *a14);
s64 fldFontDrawStrRotateShadowA(u32 a0, u32 a1, char a2, u8 a3, f32 a4, f32 a5, long double a6, f32 a7, f32 a8, u8 a9, u8 a10, char *a11, s64 a12, s64 a13, fldFontStrPos_tag *a14, fldFontStrPos_tag *a15);
s64 fldFontDrawStrRotateShadowB(u32 a0, u32 a1, char a2, u8 a3, f32 a4, f32 a5, long double a6, f32 a7, f32 a8, u8 a9, u8 a10, char *a11, s64 a12, s64 a13, fldFontStrPos_tag *a14, fldFontStrPos_tag *a15);
s64 fldFontDrawStrRotateShadowC(u32 a0, u32 a1, char a2, u8 a3, f32 a4, f32 a5, long double a6, f32 a7, f32 a8, u8 a9, u8 a10, char *a11, s64 a12, s64 a13, fldFontStrPos_tag *a14, fldFontStrPos_tag *a15);
#ifdef __cplusplus
}
#endif
