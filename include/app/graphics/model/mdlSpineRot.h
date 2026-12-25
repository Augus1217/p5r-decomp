#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldProcHeat.h"

/// Size 0x88.
typedef struct fldSpineRotSample_tag
{
    f32 knotX; ///< 0x0
    u8 unk4[28]; ///< 0x4
    f32 sampleX; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 knotY; ///< 0x28
    u8 unk2c[20]; ///< 0x2C
    f32 sampleY; ///< 0x40
    u8 unk44[4]; ///< 0x44
    f32 knotZ; ///< 0x48
    u8 unk4c[20]; ///< 0x4C
    f32 sampleZ; ///< 0x60
    u8 unk64[4]; ///< 0x64
    f32 knotW; ///< 0x68
    u8 unk6c[20]; ///< 0x6C
    f32 sampleW; ///< 0x80
    u8 unk84[4]; ///< 0x84
} fldSpineRotSample;
SIZE_ASSERT(fldSpineRotSample, 136);
OFFSET_ASSERT(fldSpineRotSample, knotX, 0);
OFFSET_ASSERT(fldSpineRotSample, unk4, 4);
OFFSET_ASSERT(fldSpineRotSample, sampleX, 32);
OFFSET_ASSERT(fldSpineRotSample, unk24, 36);
OFFSET_ASSERT(fldSpineRotSample, knotY, 40);
OFFSET_ASSERT(fldSpineRotSample, unk2c, 44);
OFFSET_ASSERT(fldSpineRotSample, sampleY, 64);
OFFSET_ASSERT(fldSpineRotSample, unk44, 68);
OFFSET_ASSERT(fldSpineRotSample, knotZ, 72);
OFFSET_ASSERT(fldSpineRotSample, unk4c, 76);
OFFSET_ASSERT(fldSpineRotSample, sampleZ, 96);
OFFSET_ASSERT(fldSpineRotSample, unk64, 100);
OFFSET_ASSERT(fldSpineRotSample, knotW, 104);
OFFSET_ASSERT(fldSpineRotSample, unk6c, 108);
OFFSET_ASSERT(fldSpineRotSample, sampleW, 128);
OFFSET_ASSERT(fldSpineRotSample, unk84, 132);

/// Size 0x52A0.
typedef struct fldSpineRotWork_tag
{
    u8 unk0[24]; ///< 0x0
    fldNpcList_t npcList; ///< 0x18
    f32 posX; ///< 0x20
    f32 posY; ///< 0x24
    f32 posZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 scaleX; ///< 0x30
    f32 scaleY; ///< 0x34
    u8 unk38[28]; ///< 0x38
    f32 rotSpd; ///< 0x54
    u8 unk58[60]; ///< 0x58
    fldSpineRotSample rotSample; ///< 0x94
    u8 unk11c[4]; ///< 0x11C
    s32 boneNum; ///< 0x120
    u8 unk124[20756]; ///< 0x124
    s64 pNodeA; ///< 0x5238
    s64 pNodeB; ///< 0x5240
    s64 pNodeC; ///< 0x5248
    s64 pNodeD; ///< 0x5250
    s64 pNodeE; ///< 0x5258
    s64 pNodeF; ///< 0x5260
    s64 pNodeG; ///< 0x5268
    s64 pOffset; ///< 0x5270
    u8 unk5278[32]; ///< 0x5278
    s64 pLimit; ///< 0x5298
} fldSpineRotWork;
SIZE_ASSERT(fldSpineRotWork, 21152);
OFFSET_ASSERT(fldSpineRotWork, unk0, 0);
OFFSET_ASSERT(fldSpineRotWork, npcList, 24);
OFFSET_ASSERT(fldSpineRotWork, posX, 32);
OFFSET_ASSERT(fldSpineRotWork, posY, 36);
OFFSET_ASSERT(fldSpineRotWork, posZ, 40);
OFFSET_ASSERT(fldSpineRotWork, unk2c, 44);
OFFSET_ASSERT(fldSpineRotWork, scaleX, 48);
OFFSET_ASSERT(fldSpineRotWork, scaleY, 52);
OFFSET_ASSERT(fldSpineRotWork, unk38, 56);
OFFSET_ASSERT(fldSpineRotWork, rotSpd, 84);
OFFSET_ASSERT(fldSpineRotWork, unk58, 88);
OFFSET_ASSERT(fldSpineRotWork, rotSample, 148);
OFFSET_ASSERT(fldSpineRotWork, unk11c, 284);
OFFSET_ASSERT(fldSpineRotWork, boneNum, 288);
OFFSET_ASSERT(fldSpineRotWork, unk124, 292);
OFFSET_ASSERT(fldSpineRotWork, pNodeA, 21048);
OFFSET_ASSERT(fldSpineRotWork, pNodeB, 21056);
OFFSET_ASSERT(fldSpineRotWork, pNodeC, 21064);
OFFSET_ASSERT(fldSpineRotWork, pNodeD, 21072);
OFFSET_ASSERT(fldSpineRotWork, pNodeE, 21080);
OFFSET_ASSERT(fldSpineRotWork, pNodeF, 21088);
OFFSET_ASSERT(fldSpineRotWork, pNodeG, 21096);
OFFSET_ASSERT(fldSpineRotWork, pOffset, 21104);
OFFSET_ASSERT(fldSpineRotWork, unk5278, 21112);
OFFSET_ASSERT(fldSpineRotWork, pLimit, 21144);

#ifdef __cplusplus
extern "C" {
#endif
void mdlSpineRot_meshSyncCallback(gfdMesh *a_pMesh, fldSpineRotWork *a1) HIDDEN;
#ifdef __cplusplus
}
#endif
