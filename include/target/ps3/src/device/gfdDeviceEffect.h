#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
struct gfdDevice_FC4ED0_ret_t
{
    u8 unk0[16]; ///< 0x0
    s64 pBuffer; ///< 0x10
};
SIZE_ASSERT(gfdDevice_FC4ED0_ret_t, 24);
OFFSET_ASSERT(gfdDevice_FC4ED0_ret_t, unk0, 0);
OFFSET_ASSERT(gfdDevice_FC4ED0_ret_t, pBuffer, 16);

/// Size 0x48.
typedef struct gfdEffectHeptaIndexSet_tag
{
    s16 idxA; ///< 0x0
    s16 idxB; ///< 0x2
    s16 idxC; ///< 0x4
    s16 idxD; ///< 0x6
    s16 idxE; ///< 0x8
    s16 idxF; ///< 0xA
    s16 idxG; ///< 0xC
    s16 idxH; ///< 0xE
    s16 idxI; ///< 0x10
    s16 idxJ; ///< 0x12
    s16 idxK; ///< 0x14
    s16 idxL; ///< 0x16
    s16 idxM; ///< 0x18
    s16 idxN; ///< 0x1A
    s16 idxO; ///< 0x1C
    s16 idxP; ///< 0x1E
    s16 idxQ; ///< 0x20
    s16 idxR; ///< 0x22
    s16 idxS; ///< 0x24
    s16 idxT; ///< 0x26
    s16 idxU; ///< 0x28
    s16 idxV; ///< 0x2A
    s16 idxW; ///< 0x2C
    s16 idxX; ///< 0x2E
    s16 idxY; ///< 0x30
    s16 idxZ; ///< 0x32
    s16 idxAA; ///< 0x34
    s16 idxAB; ///< 0x36
    s16 idxAC; ///< 0x38
    s16 idxAD; ///< 0x3A
    s16 idxAE; ///< 0x3C
    s16 idxAF; ///< 0x3E
    s16 idxAG; ///< 0x40
    s16 idxAH; ///< 0x42
    s16 idxAI; ///< 0x44
    s16 idxAJ; ///< 0x46
} gfdEffectHeptaIndexSet;
SIZE_ASSERT(gfdEffectHeptaIndexSet, 72);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxA, 0);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxB, 2);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxC, 4);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxD, 6);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxE, 8);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxF, 10);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxG, 12);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxH, 14);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxI, 16);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxJ, 18);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxK, 20);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxL, 22);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxM, 24);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxN, 26);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxO, 28);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxP, 30);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxQ, 32);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxR, 34);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxS, 36);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxT, 38);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxU, 40);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxV, 42);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxW, 44);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxX, 46);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxY, 48);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxZ, 50);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxAA, 52);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxAB, 54);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxAC, 56);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxAD, 58);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxAE, 60);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxAF, 62);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxAG, 64);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxAH, 66);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxAI, 68);
OFFSET_ASSERT(gfdEffectHeptaIndexSet, idxAJ, 70);

/// Size 0x30.
typedef struct gfdEffectPentaIndexSet_tag
{
    s16 idxA; ///< 0x0
    s16 idxB; ///< 0x2
    s16 idxC; ///< 0x4
    s16 idxD; ///< 0x6
    s16 idxE; ///< 0x8
    s16 idxF; ///< 0xA
    s16 idxG; ///< 0xC
    s16 idxH; ///< 0xE
    s16 idxI; ///< 0x10
    s16 idxJ; ///< 0x12
    s16 idxK; ///< 0x14
    s16 idxL; ///< 0x16
    s16 idxM; ///< 0x18
    s16 idxN; ///< 0x1A
    s16 idxO; ///< 0x1C
    s16 idxP; ///< 0x1E
    s16 idxQ; ///< 0x20
    s16 idxR; ///< 0x22
    s16 idxS; ///< 0x24
    s16 idxT; ///< 0x26
    s16 idxU; ///< 0x28
    s16 idxV; ///< 0x2A
    s16 idxW; ///< 0x2C
    s16 idxX; ///< 0x2E
} gfdEffectPentaIndexSet;
SIZE_ASSERT(gfdEffectPentaIndexSet, 48);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxA, 0);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxB, 2);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxC, 4);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxD, 6);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxE, 8);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxF, 10);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxG, 12);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxH, 14);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxI, 16);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxJ, 18);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxK, 20);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxL, 22);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxM, 24);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxN, 26);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxO, 28);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxP, 30);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxQ, 32);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxR, 34);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxS, 36);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxT, 38);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxU, 40);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxV, 42);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxW, 44);
OFFSET_ASSERT(gfdEffectPentaIndexSet, idxX, 46);

/// Size 0x18.
typedef struct gfdEffectTriIndexSet_tag
{
    s16 idxA; ///< 0x0
    s16 idxB; ///< 0x2
    s16 idxC; ///< 0x4
    s16 idxD; ///< 0x6
    s16 idxE; ///< 0x8
    s16 idxF; ///< 0xA
    s16 idxG; ///< 0xC
    s16 idxH; ///< 0xE
    s16 idxI; ///< 0x10
    s16 idxJ; ///< 0x12
    s16 idxK; ///< 0x14
    s16 idxL; ///< 0x16
} gfdEffectTriIndexSet;
SIZE_ASSERT(gfdEffectTriIndexSet, 24);
OFFSET_ASSERT(gfdEffectTriIndexSet, idxA, 0);
OFFSET_ASSERT(gfdEffectTriIndexSet, idxB, 2);
OFFSET_ASSERT(gfdEffectTriIndexSet, idxC, 4);
OFFSET_ASSERT(gfdEffectTriIndexSet, idxD, 6);
OFFSET_ASSERT(gfdEffectTriIndexSet, idxE, 8);
OFFSET_ASSERT(gfdEffectTriIndexSet, idxF, 10);
OFFSET_ASSERT(gfdEffectTriIndexSet, idxG, 12);
OFFSET_ASSERT(gfdEffectTriIndexSet, idxH, 14);
OFFSET_ASSERT(gfdEffectTriIndexSet, idxI, 16);
OFFSET_ASSERT(gfdEffectTriIndexSet, idxJ, 18);
OFFSET_ASSERT(gfdEffectTriIndexSet, idxK, 20);
OFFSET_ASSERT(gfdEffectTriIndexSet, idxL, 22);

#ifdef __cplusplus
extern "C" {
#endif
void gfdDeviceEffectInitializeVertexIndices(void);
void gfdDeviceEffectReleaseVertexIndices(void);
gfdDevice_FC4ED0_ret_t *gfdDevGetEPLVertexBuffer(s64 a1);
s32 gfdDevGetEPLVertexStride(s64 a1);
u32 gfdDeviceEPLParticleGetVertexSize(u32 number, u32 fvf);
u32 gfdDeviceEPLPolygonFlashGetVertexSize(u32 number, u32 fvf);
u32 gfdDeviceEPLPolygonCircleGetVertexSize(u32 type, u32 split, u32 fvf);
u32 gfdDeviceEPLPolygonThunderGetVertexSize(u32 number, u32 split, u32 fvf);
u32 gfdDeviceEPLPolygonTrackGetTailVertexSize(u32 number, u32 split, u32 fvf);
u32 gfdDeviceEPLPolygonTrackGetHeadVertexSize(u32 number, u32 fvf);
u32 gfdDeviceEPLPolygonWindGetVertexSize(u32 number, u32 split, u32 fvf);
u32 gfdDeviceEPLPolygonBoardGetVertexSize(u32 type, u32 fvf);
u32 gfdDeviceEPLPolygonGlitterGetVertexSize(u32 number, u32 fvf);
extern gfdEffectTriIndexSet gfdDeviceEffectTriIndexTemplate HIDDEN;
extern gfdEffectPentaIndexSet gfdDeviceEffectPentaIndexTemplate HIDDEN;
extern gfdEffectHeptaIndexSet gfdDeviceEffectHeptaIndexTemplate HIDDEN;
extern void *gfdDeviceEffectIndexBuffer0 HIDDEN;
extern void *gfdDeviceEffectIndexBuffer1 HIDDEN;
extern void *gfdDeviceEffectIndexBuffer2 HIDDEN;
extern void *gfdDeviceEffectIndexBuffer3 HIDDEN;
extern void *gfdDeviceEffectIndexBuffer4 HIDDEN;
extern void *gfdDeviceEffectIndexBuffer5 HIDDEN;
#ifdef __cplusplus
}
#endif
