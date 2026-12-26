#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1D0.
typedef struct fldCaptureBase_tag
{
    u8 unk0[460]; ///< 0x0
    s32 color; ///< 0x1CC
} fldCaptureBase;
SIZE_ASSERT(fldCaptureBase, 464);
OFFSET_ASSERT(fldCaptureBase, unk0, 0);
OFFSET_ASSERT(fldCaptureBase, color, 460);

/// Size 0x1E0.
typedef struct fldCaptureRender_tag
{
    s64 pTexture; ///< 0x0
    s64 pMesh; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s64 pMeshDup; ///< 0x20
    u8 unk28[412]; ///< 0x28
    u8 pad_1c4[4]; ///< 0x1C4
    s64 unk1c4; ///< 0x1C8
    s16 flags; ///< 0x1D0
    u8 unk1d2[2]; ///< 0x1D2
    s8 isActive; ///< 0x1D4
    u8 unk1d5[3]; ///< 0x1D5
    u8 unk1d4; ///< 0x1D8
    u8 pad_1d9[7]; ///< 0x1D9
} fldCaptureRender_t;
SIZE_ASSERT(fldCaptureRender_t, 480);
OFFSET_ASSERT(fldCaptureRender_t, pTexture, 0);
OFFSET_ASSERT(fldCaptureRender_t, pMesh, 8);
OFFSET_ASSERT(fldCaptureRender_t, unk10, 16);
OFFSET_ASSERT(fldCaptureRender_t, pMeshDup, 32);
OFFSET_ASSERT(fldCaptureRender_t, unk28, 40);
OFFSET_ASSERT(fldCaptureRender_t, unk1c4, 456);
OFFSET_ASSERT(fldCaptureRender_t, flags, 464);
OFFSET_ASSERT(fldCaptureRender_t, unk1d2, 466);
OFFSET_ASSERT(fldCaptureRender_t, isActive, 468);
OFFSET_ASSERT(fldCaptureRender_t, unk1d5, 469);
OFFSET_ASSERT(fldCaptureRender_t, unk1d4, 472);

/// Size 0x38.
typedef struct fldMeshPair_tag
{
    u8 unk0[8]; ///< 0x0
    gfdMesh *pMeshFirst; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 flags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    gfdMesh *pMeshSecond; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 stateBits; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} fldMeshPair;
SIZE_ASSERT(fldMeshPair, 56);
OFFSET_ASSERT(fldMeshPair, unk0, 0);
OFFSET_ASSERT(fldMeshPair, pMeshFirst, 8);
OFFSET_ASSERT(fldMeshPair, unk10, 16);
OFFSET_ASSERT(fldMeshPair, flags, 24);
OFFSET_ASSERT(fldMeshPair, unk1c, 28);
OFFSET_ASSERT(fldMeshPair, pMeshSecond, 32);
OFFSET_ASSERT(fldMeshPair, unk28, 40);
OFFSET_ASSERT(fldMeshPair, stateBits, 48);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldCaptureGetWorkSize(void);
gfdTexture *fldWipeMorganaLoad(gfdTexture **ppTexture, long double arg);
s64 fldMeshPairIsPrepared(fldMeshPair *pPair);
s64 fldCaptureInit(fldCaptureBase *pCapture);
void fldCaptureRender(fldCaptureRender_t *a0);
void fldCaptureCreateMeshes(fldCaptureRender_t *a0, bool a1);
s64 fldCaptureSetTransforms(fldCapture *pCapture, bool side);
#ifdef __cplusplus
}
#endif
