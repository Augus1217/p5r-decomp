#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x120.
typedef struct gfdCurveSetLoaded_tag
{
    u8 unk0[3]; ///< 0x0
    u8 flags; ///< 0x3
    s16 curveType; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s64 ctrlStart; ///< 0x8
    s64 ctrlEnd; ///< 0x10
    s64 ctrlOut; ///< 0x18
    s64 ctrlIn; ///< 0x20
    u8 unk28[48]; ///< 0x28
    s16 curveTypeB; ///< 0x58
    u8 unk5a[18]; ///< 0x5A
    f32 bezierC1X; ///< 0x6C
    f32 field_70; ///< 0x70
    f32 bezierC2X; ///< 0x74
    f32 field_78; ///< 0x78
    u8 unk7c[48]; ///< 0x7C
    s16 curveTypeC; ///< 0xAC
    u8 unkae[2]; ///< 0xAE
    s64 timeA; ///< 0xB0
    s64 timeB; ///< 0xB8
    s64 weightA; ///< 0xC0
    s64 weightB; ///< 0xC8
    u8 unkd0[8]; ///< 0xD0
    s64 unkd8; ///< 0xD8
    u8 unke0[8]; ///< 0xE0
    s64 unke8; ///< 0xE8
    u8 unkf0[16]; ///< 0xF0
    s32 resX; ///< 0x100
    s32 resY; ///< 0x104
    s32 curveScale; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    s64 pAsset; ///< 0x110
    s64 pSubAsset; ///< 0x118
} gfdCurveSetLoaded;
SIZE_ASSERT(gfdCurveSetLoaded, 288);
OFFSET_ASSERT(gfdCurveSetLoaded, unk0, 0);
OFFSET_ASSERT(gfdCurveSetLoaded, flags, 3);
OFFSET_ASSERT(gfdCurveSetLoaded, curveType, 4);
OFFSET_ASSERT(gfdCurveSetLoaded, unk6, 6);
OFFSET_ASSERT(gfdCurveSetLoaded, ctrlStart, 8);
OFFSET_ASSERT(gfdCurveSetLoaded, ctrlEnd, 16);
OFFSET_ASSERT(gfdCurveSetLoaded, ctrlOut, 24);
OFFSET_ASSERT(gfdCurveSetLoaded, ctrlIn, 32);
OFFSET_ASSERT(gfdCurveSetLoaded, unk28, 40);
OFFSET_ASSERT(gfdCurveSetLoaded, curveTypeB, 88);
OFFSET_ASSERT(gfdCurveSetLoaded, unk5a, 90);
OFFSET_ASSERT(gfdCurveSetLoaded, bezierC1X, 108);
OFFSET_ASSERT(gfdCurveSetLoaded, field_70, 112);
OFFSET_ASSERT(gfdCurveSetLoaded, bezierC2X, 116);
OFFSET_ASSERT(gfdCurveSetLoaded, field_78, 120);
OFFSET_ASSERT(gfdCurveSetLoaded, unk7c, 124);
OFFSET_ASSERT(gfdCurveSetLoaded, curveTypeC, 172);
OFFSET_ASSERT(gfdCurveSetLoaded, unkae, 174);
OFFSET_ASSERT(gfdCurveSetLoaded, timeA, 176);
OFFSET_ASSERT(gfdCurveSetLoaded, timeB, 184);
OFFSET_ASSERT(gfdCurveSetLoaded, weightA, 192);
OFFSET_ASSERT(gfdCurveSetLoaded, weightB, 200);
OFFSET_ASSERT(gfdCurveSetLoaded, unkd0, 208);
OFFSET_ASSERT(gfdCurveSetLoaded, unkd8, 216);
OFFSET_ASSERT(gfdCurveSetLoaded, unke0, 224);
OFFSET_ASSERT(gfdCurveSetLoaded, unke8, 232);
OFFSET_ASSERT(gfdCurveSetLoaded, unkf0, 240);
OFFSET_ASSERT(gfdCurveSetLoaded, resX, 256);
OFFSET_ASSERT(gfdCurveSetLoaded, resY, 260);
OFFSET_ASSERT(gfdCurveSetLoaded, curveScale, 264);
OFFSET_ASSERT(gfdCurveSetLoaded, unk10c, 268);
OFFSET_ASSERT(gfdCurveSetLoaded, pAsset, 272);
OFFSET_ASSERT(gfdCurveSetLoaded, pSubAsset, 280);

/// Size 0x120.
typedef struct gfdCurveSet_tag
{
    u8 unk0[272]; ///< 0x0
    gfdAsset *pAsset; ///< 0x110
    gfdAsset *pSubAsset; ///< 0x118
} gfdCurveSet;
SIZE_ASSERT(gfdCurveSet, 288);
OFFSET_ASSERT(gfdCurveSet, unk0, 0);
OFFSET_ASSERT(gfdCurveSet, pAsset, 272);
OFFSET_ASSERT(gfdCurveSet, pSubAsset, 280);

#ifdef __cplusplus
extern "C" {
#endif
void gfdCurveSetRelease(gfdCurveSet *pCurveSet);
void gfdCurveSetReleaseForced(gfdCurveSet *pCurveSet);
u32 *gfdCurveSetClone(gfdCurveSet *pCurveSet, u32 a1, char *a2, u32 a3);
s32 gfdEPLFadeRectUpdate(f32 *a0, gfdFadeRect *a1, f32 *a2, s32 a3, u32 a4, f32 a5);
gfdCurveSetLoaded *gfdCurveSetLoad(s64 source, u32 size);
gfdCurveSetLoaded *gfdCurveSetStreamRead(gfdStream *stream);
void gfdAssetOwnerDestroy(gfdCurveSet *owner) HIDDEN;
#ifdef __cplusplus
}
#endif
