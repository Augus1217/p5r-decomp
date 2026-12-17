#pragma once

#include "types.h"
#include "forward.h"

struct fldSpineRotWork_tag
{
    u8 unk0[32];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk2c[4];
    f32 scaleX;
    f32 scaleY;
    u8 unk38[232];
    s32 boneNum;
    u8 unk124[20756];
    s64 pNodeA;
    s64 pNodeB;
    s64 pNodeC;
    s64 pNodeD;
    s64 pNodeE;
    s64 pNodeF;
    s64 pNodeG;
    s64 pOffset;
    u8 unk5278[32];
    s64 pLimit;
};
SIZE_ASSERT(fldSpineRotWork_tag, 21152);
OFFSET_ASSERT(fldSpineRotWork_tag, unk0, 0);
OFFSET_ASSERT(fldSpineRotWork_tag, posX, 32);
OFFSET_ASSERT(fldSpineRotWork_tag, posY, 36);
OFFSET_ASSERT(fldSpineRotWork_tag, posZ, 40);
OFFSET_ASSERT(fldSpineRotWork_tag, unk2c, 44);
OFFSET_ASSERT(fldSpineRotWork_tag, scaleX, 48);
OFFSET_ASSERT(fldSpineRotWork_tag, scaleY, 52);
OFFSET_ASSERT(fldSpineRotWork_tag, unk38, 56);
OFFSET_ASSERT(fldSpineRotWork_tag, boneNum, 288);
OFFSET_ASSERT(fldSpineRotWork_tag, unk124, 292);
OFFSET_ASSERT(fldSpineRotWork_tag, pNodeA, 21048);
OFFSET_ASSERT(fldSpineRotWork_tag, pNodeB, 21056);
OFFSET_ASSERT(fldSpineRotWork_tag, pNodeC, 21064);
OFFSET_ASSERT(fldSpineRotWork_tag, pNodeD, 21072);
OFFSET_ASSERT(fldSpineRotWork_tag, pNodeE, 21080);
OFFSET_ASSERT(fldSpineRotWork_tag, pNodeF, 21088);
OFFSET_ASSERT(fldSpineRotWork_tag, pNodeG, 21096);
OFFSET_ASSERT(fldSpineRotWork_tag, pOffset, 21104);
OFFSET_ASSERT(fldSpineRotWork_tag, unk5278, 21112);
OFFSET_ASSERT(fldSpineRotWork_tag, pLimit, 21144);

#ifdef __cplusplus
extern "C" {
#endif
void mdlSpineRot_meshSyncCallback(gfdMesh_tag *a_pMesh, fldSpineRotWork_tag *a1);
#ifdef __cplusplus
}
#endif
