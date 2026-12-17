#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xF5.
typedef struct fldFlagHolder_tag
{
    u8 unk0[244]; ///< 0x0
    u8 flags; ///< 0xF4
} fldFlagHolder;
SIZE_ASSERT(fldFlagHolder, 245);
OFFSET_ASSERT(fldFlagHolder, unk0, 0);
OFFSET_ASSERT(fldFlagHolder, flags, 244);

/// Size 0xF4.
typedef struct fldIdHolder_tag
{
    u8 unk0[240]; ///< 0x0
    s32 id; ///< 0xF0
} fldIdHolder;
SIZE_ASSERT(fldIdHolder, 244);
OFFSET_ASSERT(fldIdHolder, unk0, 0);
OFFSET_ASSERT(fldIdHolder, id, 240);

/// Size 0x1F0.
typedef struct fldMeshSet_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pMeshA; ///< 0x8
    s64 pNodeA; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pMeshB; ///< 0x20
    s64 pNodeB; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pMeshC; ///< 0x38
    s64 pNodeC; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s64 pMeshD; ///< 0x50
    s64 pNodeD; ///< 0x58
    u8 unk60[8]; ///< 0x60
    s64 pMeshE; ///< 0x68
    s64 pNodeE; ///< 0x70
    u8 unk78[8]; ///< 0x78
    s64 pMeshF; ///< 0x80
    s64 pNodeF; ///< 0x88
    u8 unk90[8]; ///< 0x90
    s64 pMeshG; ///< 0x98
    s64 pNodeG; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
    s64 pMeshH; ///< 0xB0
    s64 pNodeH; ///< 0xB8
    u8 unkc0[8]; ///< 0xC0
    s64 pMeshI; ///< 0xC8
    s64 pNodeI; ///< 0xD0
    u8 unkd8[48]; ///< 0xD8
    s64 pCloneA; ///< 0x108
    s64 pCloneNodeA; ///< 0x110
    u8 unk118[16]; ///< 0x118
    s64 pCloneC; ///< 0x128
    s64 pCloneNodeC; ///< 0x130
    u8 unk138[8]; ///< 0x138
    s64 pCloneD; ///< 0x140
    s64 pCloneNodeD; ///< 0x148
    u8 unk150[8]; ///< 0x150
    s64 pCloneE; ///< 0x158
    s64 pCloneNodeE; ///< 0x160
    u8 unk168[8]; ///< 0x168
    s64 pCloneF; ///< 0x170
    s64 pCloneNodeF; ///< 0x178
    u8 unk180[8]; ///< 0x180
    s64 pCloneG; ///< 0x188
    s64 pCloneNodeG; ///< 0x190
    u8 unk198[8]; ///< 0x198
    s64 pCloneH; ///< 0x1A0
    s64 pCloneNodeH; ///< 0x1A8
    u8 unk1b0[8]; ///< 0x1B0
    s64 pCloneI; ///< 0x1B8
    s64 pCloneNodeI; ///< 0x1C0
    u8 unk1c8[16]; ///< 0x1C8
    s64 pCloneB; ///< 0x1D8
    s64 pCloneNodeB; ///< 0x1E0
    u8 unk1e8[4]; ///< 0x1E8
    u8 pad_1ec[4]; ///< 0x1EC
} fldMeshSet;
SIZE_ASSERT(fldMeshSet, 496);
OFFSET_ASSERT(fldMeshSet, unk0, 0);
OFFSET_ASSERT(fldMeshSet, pMeshA, 8);
OFFSET_ASSERT(fldMeshSet, pNodeA, 16);
OFFSET_ASSERT(fldMeshSet, unk18, 24);
OFFSET_ASSERT(fldMeshSet, pMeshB, 32);
OFFSET_ASSERT(fldMeshSet, pNodeB, 40);
OFFSET_ASSERT(fldMeshSet, unk30, 48);
OFFSET_ASSERT(fldMeshSet, pMeshC, 56);
OFFSET_ASSERT(fldMeshSet, pNodeC, 64);
OFFSET_ASSERT(fldMeshSet, unk48, 72);
OFFSET_ASSERT(fldMeshSet, pMeshD, 80);
OFFSET_ASSERT(fldMeshSet, pNodeD, 88);
OFFSET_ASSERT(fldMeshSet, unk60, 96);
OFFSET_ASSERT(fldMeshSet, pMeshE, 104);
OFFSET_ASSERT(fldMeshSet, pNodeE, 112);
OFFSET_ASSERT(fldMeshSet, unk78, 120);
OFFSET_ASSERT(fldMeshSet, pMeshF, 128);
OFFSET_ASSERT(fldMeshSet, pNodeF, 136);
OFFSET_ASSERT(fldMeshSet, unk90, 144);
OFFSET_ASSERT(fldMeshSet, pMeshG, 152);
OFFSET_ASSERT(fldMeshSet, pNodeG, 160);
OFFSET_ASSERT(fldMeshSet, unka8, 168);
OFFSET_ASSERT(fldMeshSet, pMeshH, 176);
OFFSET_ASSERT(fldMeshSet, pNodeH, 184);
OFFSET_ASSERT(fldMeshSet, unkc0, 192);
OFFSET_ASSERT(fldMeshSet, pMeshI, 200);
OFFSET_ASSERT(fldMeshSet, pNodeI, 208);
OFFSET_ASSERT(fldMeshSet, unkd8, 216);
OFFSET_ASSERT(fldMeshSet, pCloneA, 264);
OFFSET_ASSERT(fldMeshSet, pCloneNodeA, 272);
OFFSET_ASSERT(fldMeshSet, unk118, 280);
OFFSET_ASSERT(fldMeshSet, pCloneC, 296);
OFFSET_ASSERT(fldMeshSet, pCloneNodeC, 304);
OFFSET_ASSERT(fldMeshSet, unk138, 312);
OFFSET_ASSERT(fldMeshSet, pCloneD, 320);
OFFSET_ASSERT(fldMeshSet, pCloneNodeD, 328);
OFFSET_ASSERT(fldMeshSet, unk150, 336);
OFFSET_ASSERT(fldMeshSet, pCloneE, 344);
OFFSET_ASSERT(fldMeshSet, pCloneNodeE, 352);
OFFSET_ASSERT(fldMeshSet, unk168, 360);
OFFSET_ASSERT(fldMeshSet, pCloneF, 368);
OFFSET_ASSERT(fldMeshSet, pCloneNodeF, 376);
OFFSET_ASSERT(fldMeshSet, unk180, 384);
OFFSET_ASSERT(fldMeshSet, pCloneG, 392);
OFFSET_ASSERT(fldMeshSet, pCloneNodeG, 400);
OFFSET_ASSERT(fldMeshSet, unk198, 408);
OFFSET_ASSERT(fldMeshSet, pCloneH, 416);
OFFSET_ASSERT(fldMeshSet, pCloneNodeH, 424);
OFFSET_ASSERT(fldMeshSet, unk1b0, 432);
OFFSET_ASSERT(fldMeshSet, pCloneI, 440);
OFFSET_ASSERT(fldMeshSet, pCloneNodeI, 448);
OFFSET_ASSERT(fldMeshSet, unk1c8, 456);
OFFSET_ASSERT(fldMeshSet, pCloneB, 472);
OFFSET_ASSERT(fldMeshSet, pCloneNodeB, 480);
OFFSET_ASSERT(fldMeshSet, unk1e8, 488);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldMeshSetUpdate(fldMeshSet *a0);
s64 fldIdHolderSet(fldIdHolder *a0, u32 *a1);
bool fldFlagHolderIsClear(fldFlagHolder *a0);
#ifdef __cplusplus
}
#endif
