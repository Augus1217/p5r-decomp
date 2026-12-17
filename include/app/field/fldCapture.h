#pragma once

#include "types.h"
#include "forward.h"

struct fldCaptureBase_tag
{
    u8 unk0[460];
    s32 color;
};
SIZE_ASSERT(fldCaptureBase_tag, 464);
OFFSET_ASSERT(fldCaptureBase_tag, unk0, 0);
OFFSET_ASSERT(fldCaptureBase_tag, color, 460);

struct fldCaptureRender_tag
{
    s64 pTexture;
    s64 pMesh;
    u8 unk10[16];
    s64 pMeshDup;
    u8 unk28[412];
    u8 pad_1c4[4];
    s64 unk1c4;
    u8 unk1cc[8];
    u8 unk1d4;
    u8 pad_1d9[7];
};
SIZE_ASSERT(fldCaptureRender_tag, 480);
OFFSET_ASSERT(fldCaptureRender_tag, pTexture, 0);
OFFSET_ASSERT(fldCaptureRender_tag, pMesh, 8);
OFFSET_ASSERT(fldCaptureRender_tag, unk10, 16);
OFFSET_ASSERT(fldCaptureRender_tag, pMeshDup, 32);
OFFSET_ASSERT(fldCaptureRender_tag, unk28, 40);
OFFSET_ASSERT(fldCaptureRender_tag, unk1c4, 456);
OFFSET_ASSERT(fldCaptureRender_tag, unk1cc, 464);
OFFSET_ASSERT(fldCaptureRender_tag, unk1d4, 472);

struct fldMeshPair_tag
{
    u8 unk0[8];
    s64 pMeshFirst;
    u8 unk10[8];
    s32 flags;
    u8 unk1c[4];
    s64 pMeshSecond;
    u8 unk28[8];
    s32 stateBits;
    u8 pad_34[4];
};
SIZE_ASSERT(fldMeshPair_tag, 56);
OFFSET_ASSERT(fldMeshPair_tag, unk0, 0);
OFFSET_ASSERT(fldMeshPair_tag, pMeshFirst, 8);
OFFSET_ASSERT(fldMeshPair_tag, unk10, 16);
OFFSET_ASSERT(fldMeshPair_tag, flags, 24);
OFFSET_ASSERT(fldMeshPair_tag, unk1c, 28);
OFFSET_ASSERT(fldMeshPair_tag, pMeshSecond, 32);
OFFSET_ASSERT(fldMeshPair_tag, unk28, 40);
OFFSET_ASSERT(fldMeshPair_tag, stateBits, 48);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldCaptureGetWorkSize(void);
gfdTexture_tag *fldWipeMorganaLoad(gfdTexture_tag **ppTexture, long double arg);
s64 fldMeshPairIsPrepared(fldMeshPair_tag *a0);
s64 fldCaptureInit(fldCaptureBase_tag *a0);
void fldCaptureRender(fldCaptureRender_tag *a0);
void fldCaptureCreateMeshes(fldCaptureRender_tag *a0, char a1);
s64 fldCaptureSetTransforms(fldCapture_tag *pCapture, char side);
#ifdef __cplusplus
}
#endif
