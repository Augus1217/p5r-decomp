#pragma once

#include "types.h"
#include "forward.h"

struct gfdCurveSetLoaded_tag
{
    u8 unk0[3];
    u8 flags;
    s16 curveType;
    u8 unk6[2];
    s64 ctrlStart;
    s64 ctrlEnd;
    s64 ctrlOut;
    s64 ctrlIn;
    u8 unk28[48];
    s16 curveTypeB;
    u8 unk5a[82];
    s16 curveTypeC;
    u8 unkae[2];
    s64 timeA;
    s64 timeB;
    s64 weightA;
    s64 weightB;
    u8 unkd0[8];
    s64 unkd8;
    u8 unke0[8];
    s64 unke8;
    u8 unkf0[24];
    s32 curveScale;
    u8 unk10c[4];
    s64 pAsset;
    s64 pSubAsset;
};
SIZE_ASSERT(gfdCurveSetLoaded_tag, 288);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, unk0, 0);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, flags, 3);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, curveType, 4);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, unk6, 6);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, ctrlStart, 8);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, ctrlEnd, 16);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, ctrlOut, 24);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, ctrlIn, 32);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, unk28, 40);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, curveTypeB, 88);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, unk5a, 90);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, curveTypeC, 172);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, unkae, 174);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, timeA, 176);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, timeB, 184);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, weightA, 192);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, weightB, 200);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, unkd0, 208);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, unkd8, 216);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, unke0, 224);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, unke8, 232);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, unkf0, 240);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, curveScale, 264);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, unk10c, 268);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, pAsset, 272);
OFFSET_ASSERT(gfdCurveSetLoaded_tag, pSubAsset, 280);

struct gfdCurveSet_tag
{
    u8 unk0[272];
    s64 pAsset;
    s64 pSubAsset;
};
SIZE_ASSERT(gfdCurveSet_tag, 288);
OFFSET_ASSERT(gfdCurveSet_tag, unk0, 0);
OFFSET_ASSERT(gfdCurveSet_tag, pAsset, 272);
OFFSET_ASSERT(gfdCurveSet_tag, pSubAsset, 280);

#ifdef __cplusplus
extern "C" {
#endif
void gfdCurveSetRelease(gfdCurveSet_tag *a0);
void gfdCurveSetReleaseForced(gfdCurveSet_tag *a0);
u32 *gfdCurveSetClone(gfdCurveSet_tag *a0, u32 a1, char *a2, u32 a3);
s32 gfdEPLFadeRectUpdate(f32 *a0, gfdFadeRect_tag *a1, f32 *a2, s32 a3, u32 a4, f32 a5);
gfdCurveSetLoaded_tag *gfdCurveSetLoad(s64 source, u32 size);
gfdCurveSetLoaded_tag *gfdCurveSetStreamRead(gfdStream_tag *stream, u32 heap, const char *file, u32 line);
void gfdAssetOwnerDestroy(gfdCurveSet_tag *owner);
#ifdef __cplusplus
}
#endif
