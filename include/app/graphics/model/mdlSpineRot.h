#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x52A0.
typedef struct fldSpineRotWork_tag
{
    u8 unk0[32]; ///< 0x0
    f32 posX; ///< 0x20
    f32 posY; ///< 0x24
    f32 posZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 scaleX; ///< 0x30
    f32 scaleY; ///< 0x34
    u8 unk38[232]; ///< 0x38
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
OFFSET_ASSERT(fldSpineRotWork, posX, 32);
OFFSET_ASSERT(fldSpineRotWork, posY, 36);
OFFSET_ASSERT(fldSpineRotWork, posZ, 40);
OFFSET_ASSERT(fldSpineRotWork, unk2c, 44);
OFFSET_ASSERT(fldSpineRotWork, scaleX, 48);
OFFSET_ASSERT(fldSpineRotWork, scaleY, 52);
OFFSET_ASSERT(fldSpineRotWork, unk38, 56);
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
void mdlSpineRot_meshSyncCallback(gfdMesh *a_pMesh, fldSpineRotWork *a1);
#ifdef __cplusplus
}
#endif
