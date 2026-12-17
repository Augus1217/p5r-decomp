#pragma once

#include "types.h"
#include "forward.h"

struct fldFlagHolder_tag
{
    u8 unk0[244];
    u8 flags;
};
SIZE_ASSERT(fldFlagHolder_tag, 245);
OFFSET_ASSERT(fldFlagHolder_tag, unk0, 0);
OFFSET_ASSERT(fldFlagHolder_tag, flags, 244);

struct fldIdHolder_tag
{
    u8 unk0[240];
    s32 id;
};
SIZE_ASSERT(fldIdHolder_tag, 244);
OFFSET_ASSERT(fldIdHolder_tag, unk0, 0);
OFFSET_ASSERT(fldIdHolder_tag, id, 240);

struct fldMeshSet_tag
{
    u8 unk0[8];
    s64 pMeshA;
    s64 pNodeA;
    u8 unk18[8];
    s64 pMeshB;
    s64 pNodeB;
    u8 unk30[8];
    s64 pMeshC;
    s64 pNodeC;
    u8 unk48[8];
    s64 pMeshD;
    s64 pNodeD;
    u8 unk60[8];
    s64 pMeshE;
    s64 pNodeE;
    u8 unk78[8];
    s64 pMeshF;
    s64 pNodeF;
    u8 unk90[8];
    s64 pMeshG;
    s64 pNodeG;
    u8 unka8[8];
    s64 pMeshH;
    s64 pNodeH;
    u8 unkc0[8];
    s64 pMeshI;
    s64 pNodeI;
    u8 unkd8[48];
    s64 pCloneA;
    s64 pCloneNodeA;
    u8 unk118[16];
    s64 pCloneC;
    s64 pCloneNodeC;
    u8 unk138[8];
    s64 pCloneD;
    s64 pCloneNodeD;
    u8 unk150[8];
    s64 pCloneE;
    s64 pCloneNodeE;
    u8 unk168[8];
    s64 pCloneF;
    s64 pCloneNodeF;
    u8 unk180[8];
    s64 pCloneG;
    s64 pCloneNodeG;
    u8 unk198[8];
    s64 pCloneH;
    s64 pCloneNodeH;
    u8 unk1b0[8];
    s64 pCloneI;
    s64 pCloneNodeI;
    u8 unk1c8[16];
    s64 pCloneB;
    s64 pCloneNodeB;
    u8 unk1e8[4];
    u8 pad_1ec[4];
};
SIZE_ASSERT(fldMeshSet_tag, 496);
OFFSET_ASSERT(fldMeshSet_tag, unk0, 0);
OFFSET_ASSERT(fldMeshSet_tag, pMeshA, 8);
OFFSET_ASSERT(fldMeshSet_tag, pNodeA, 16);
OFFSET_ASSERT(fldMeshSet_tag, unk18, 24);
OFFSET_ASSERT(fldMeshSet_tag, pMeshB, 32);
OFFSET_ASSERT(fldMeshSet_tag, pNodeB, 40);
OFFSET_ASSERT(fldMeshSet_tag, unk30, 48);
OFFSET_ASSERT(fldMeshSet_tag, pMeshC, 56);
OFFSET_ASSERT(fldMeshSet_tag, pNodeC, 64);
OFFSET_ASSERT(fldMeshSet_tag, unk48, 72);
OFFSET_ASSERT(fldMeshSet_tag, pMeshD, 80);
OFFSET_ASSERT(fldMeshSet_tag, pNodeD, 88);
OFFSET_ASSERT(fldMeshSet_tag, unk60, 96);
OFFSET_ASSERT(fldMeshSet_tag, pMeshE, 104);
OFFSET_ASSERT(fldMeshSet_tag, pNodeE, 112);
OFFSET_ASSERT(fldMeshSet_tag, unk78, 120);
OFFSET_ASSERT(fldMeshSet_tag, pMeshF, 128);
OFFSET_ASSERT(fldMeshSet_tag, pNodeF, 136);
OFFSET_ASSERT(fldMeshSet_tag, unk90, 144);
OFFSET_ASSERT(fldMeshSet_tag, pMeshG, 152);
OFFSET_ASSERT(fldMeshSet_tag, pNodeG, 160);
OFFSET_ASSERT(fldMeshSet_tag, unka8, 168);
OFFSET_ASSERT(fldMeshSet_tag, pMeshH, 176);
OFFSET_ASSERT(fldMeshSet_tag, pNodeH, 184);
OFFSET_ASSERT(fldMeshSet_tag, unkc0, 192);
OFFSET_ASSERT(fldMeshSet_tag, pMeshI, 200);
OFFSET_ASSERT(fldMeshSet_tag, pNodeI, 208);
OFFSET_ASSERT(fldMeshSet_tag, unkd8, 216);
OFFSET_ASSERT(fldMeshSet_tag, pCloneA, 264);
OFFSET_ASSERT(fldMeshSet_tag, pCloneNodeA, 272);
OFFSET_ASSERT(fldMeshSet_tag, unk118, 280);
OFFSET_ASSERT(fldMeshSet_tag, pCloneC, 296);
OFFSET_ASSERT(fldMeshSet_tag, pCloneNodeC, 304);
OFFSET_ASSERT(fldMeshSet_tag, unk138, 312);
OFFSET_ASSERT(fldMeshSet_tag, pCloneD, 320);
OFFSET_ASSERT(fldMeshSet_tag, pCloneNodeD, 328);
OFFSET_ASSERT(fldMeshSet_tag, unk150, 336);
OFFSET_ASSERT(fldMeshSet_tag, pCloneE, 344);
OFFSET_ASSERT(fldMeshSet_tag, pCloneNodeE, 352);
OFFSET_ASSERT(fldMeshSet_tag, unk168, 360);
OFFSET_ASSERT(fldMeshSet_tag, pCloneF, 368);
OFFSET_ASSERT(fldMeshSet_tag, pCloneNodeF, 376);
OFFSET_ASSERT(fldMeshSet_tag, unk180, 384);
OFFSET_ASSERT(fldMeshSet_tag, pCloneG, 392);
OFFSET_ASSERT(fldMeshSet_tag, pCloneNodeG, 400);
OFFSET_ASSERT(fldMeshSet_tag, unk198, 408);
OFFSET_ASSERT(fldMeshSet_tag, pCloneH, 416);
OFFSET_ASSERT(fldMeshSet_tag, pCloneNodeH, 424);
OFFSET_ASSERT(fldMeshSet_tag, unk1b0, 432);
OFFSET_ASSERT(fldMeshSet_tag, pCloneI, 440);
OFFSET_ASSERT(fldMeshSet_tag, pCloneNodeI, 448);
OFFSET_ASSERT(fldMeshSet_tag, unk1c8, 456);
OFFSET_ASSERT(fldMeshSet_tag, pCloneB, 472);
OFFSET_ASSERT(fldMeshSet_tag, pCloneNodeB, 480);
OFFSET_ASSERT(fldMeshSet_tag, unk1e8, 488);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldMeshSetUpdate(fldMeshSet_tag *a0);
s64 fldIdHolderSet(fldIdHolder_tag *a0, u32 *a1);
bool fldFlagHolderIsClear(fldFlagHolder_tag *a0);
#ifdef __cplusplus
}
#endif
