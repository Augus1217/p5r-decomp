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
    s32 flagsA; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pMeshB; ///< 0x20
    s64 pNodeB; ///< 0x28
    s32 flagsB; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pMeshC; ///< 0x38
    s64 pNodeC; ///< 0x40
    s32 flagsC; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s64 pMeshD; ///< 0x50
    s64 pNodeD; ///< 0x58
    s32 flagsD; ///< 0x60
    u8 unk64[4]; ///< 0x64
    s64 pMeshE; ///< 0x68
    s64 pNodeE; ///< 0x70
    s32 flagsE; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s64 pMeshF; ///< 0x80
    s64 pNodeF; ///< 0x88
    s32 flagsF; ///< 0x90
    u8 unk94[4]; ///< 0x94
    s64 pMeshG; ///< 0x98
    s64 pNodeG; ///< 0xA0
    s32 flagsG; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s64 pMeshH; ///< 0xB0
    s64 pNodeH; ///< 0xB8
    s32 flagsH; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 pMeshI; ///< 0xC8
    s64 pNodeI; ///< 0xD0
    s32 flagsI; ///< 0xD8
    u8 unkdc[24]; ///< 0xDC
    s16 initFlags; ///< 0xF4
    u8 unkf6[18]; ///< 0xF6
    s64 pCloneA; ///< 0x108
    s64 pCloneNodeA; ///< 0x110
    s32 cloneFlagsA; ///< 0x118
    u8 unk11c[12]; ///< 0x11C
    s64 pCloneC; ///< 0x128
    s64 pCloneNodeC; ///< 0x130
    s32 cloneFlagsC; ///< 0x138
    u8 unk13c[4]; ///< 0x13C
    s64 pCloneD; ///< 0x140
    s64 pCloneNodeD; ///< 0x148
    s32 cloneFlagsD; ///< 0x150
    u8 unk154[4]; ///< 0x154
    s64 pCloneE; ///< 0x158
    s64 pCloneNodeE; ///< 0x160
    s32 cloneFlagsE; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    s64 pCloneF; ///< 0x170
    s64 pCloneNodeF; ///< 0x178
    s32 cloneFlagsF; ///< 0x180
    u8 unk184[4]; ///< 0x184
    s64 pCloneG; ///< 0x188
    s64 pCloneNodeG; ///< 0x190
    s32 cloneFlagsG; ///< 0x198
    u8 unk19c[4]; ///< 0x19C
    s64 pCloneH; ///< 0x1A0
    s64 pCloneNodeH; ///< 0x1A8
    s32 cloneFlagsH; ///< 0x1B0
    u8 unk1b4[4]; ///< 0x1B4
    s64 pCloneI; ///< 0x1B8
    s64 pCloneNodeI; ///< 0x1C0
    s32 cloneFlagsI; ///< 0x1C8
    u8 unk1cc[12]; ///< 0x1CC
    s64 pCloneB; ///< 0x1D8
    s64 pCloneNodeB; ///< 0x1E0
    u8 cloneFlagsB; ///< 0x1E8
    u8 unk1e9[3]; ///< 0x1E9
    u8 pad_1ec[4]; ///< 0x1EC
} fldMeshSet;
SIZE_ASSERT(fldMeshSet, 496);
OFFSET_ASSERT(fldMeshSet, unk0, 0);
OFFSET_ASSERT(fldMeshSet, pMeshA, 8);
OFFSET_ASSERT(fldMeshSet, pNodeA, 16);
OFFSET_ASSERT(fldMeshSet, flagsA, 24);
OFFSET_ASSERT(fldMeshSet, unk1c, 28);
OFFSET_ASSERT(fldMeshSet, pMeshB, 32);
OFFSET_ASSERT(fldMeshSet, pNodeB, 40);
OFFSET_ASSERT(fldMeshSet, flagsB, 48);
OFFSET_ASSERT(fldMeshSet, unk34, 52);
OFFSET_ASSERT(fldMeshSet, pMeshC, 56);
OFFSET_ASSERT(fldMeshSet, pNodeC, 64);
OFFSET_ASSERT(fldMeshSet, flagsC, 72);
OFFSET_ASSERT(fldMeshSet, unk4c, 76);
OFFSET_ASSERT(fldMeshSet, pMeshD, 80);
OFFSET_ASSERT(fldMeshSet, pNodeD, 88);
OFFSET_ASSERT(fldMeshSet, flagsD, 96);
OFFSET_ASSERT(fldMeshSet, unk64, 100);
OFFSET_ASSERT(fldMeshSet, pMeshE, 104);
OFFSET_ASSERT(fldMeshSet, pNodeE, 112);
OFFSET_ASSERT(fldMeshSet, flagsE, 120);
OFFSET_ASSERT(fldMeshSet, unk7c, 124);
OFFSET_ASSERT(fldMeshSet, pMeshF, 128);
OFFSET_ASSERT(fldMeshSet, pNodeF, 136);
OFFSET_ASSERT(fldMeshSet, flagsF, 144);
OFFSET_ASSERT(fldMeshSet, unk94, 148);
OFFSET_ASSERT(fldMeshSet, pMeshG, 152);
OFFSET_ASSERT(fldMeshSet, pNodeG, 160);
OFFSET_ASSERT(fldMeshSet, flagsG, 168);
OFFSET_ASSERT(fldMeshSet, unkac, 172);
OFFSET_ASSERT(fldMeshSet, pMeshH, 176);
OFFSET_ASSERT(fldMeshSet, pNodeH, 184);
OFFSET_ASSERT(fldMeshSet, flagsH, 192);
OFFSET_ASSERT(fldMeshSet, unkc4, 196);
OFFSET_ASSERT(fldMeshSet, pMeshI, 200);
OFFSET_ASSERT(fldMeshSet, pNodeI, 208);
OFFSET_ASSERT(fldMeshSet, flagsI, 216);
OFFSET_ASSERT(fldMeshSet, unkdc, 220);
OFFSET_ASSERT(fldMeshSet, initFlags, 244);
OFFSET_ASSERT(fldMeshSet, unkf6, 246);
OFFSET_ASSERT(fldMeshSet, pCloneA, 264);
OFFSET_ASSERT(fldMeshSet, pCloneNodeA, 272);
OFFSET_ASSERT(fldMeshSet, cloneFlagsA, 280);
OFFSET_ASSERT(fldMeshSet, unk11c, 284);
OFFSET_ASSERT(fldMeshSet, pCloneC, 296);
OFFSET_ASSERT(fldMeshSet, pCloneNodeC, 304);
OFFSET_ASSERT(fldMeshSet, cloneFlagsC, 312);
OFFSET_ASSERT(fldMeshSet, unk13c, 316);
OFFSET_ASSERT(fldMeshSet, pCloneD, 320);
OFFSET_ASSERT(fldMeshSet, pCloneNodeD, 328);
OFFSET_ASSERT(fldMeshSet, cloneFlagsD, 336);
OFFSET_ASSERT(fldMeshSet, unk154, 340);
OFFSET_ASSERT(fldMeshSet, pCloneE, 344);
OFFSET_ASSERT(fldMeshSet, pCloneNodeE, 352);
OFFSET_ASSERT(fldMeshSet, cloneFlagsE, 360);
OFFSET_ASSERT(fldMeshSet, unk16c, 364);
OFFSET_ASSERT(fldMeshSet, pCloneF, 368);
OFFSET_ASSERT(fldMeshSet, pCloneNodeF, 376);
OFFSET_ASSERT(fldMeshSet, cloneFlagsF, 384);
OFFSET_ASSERT(fldMeshSet, unk184, 388);
OFFSET_ASSERT(fldMeshSet, pCloneG, 392);
OFFSET_ASSERT(fldMeshSet, pCloneNodeG, 400);
OFFSET_ASSERT(fldMeshSet, cloneFlagsG, 408);
OFFSET_ASSERT(fldMeshSet, unk19c, 412);
OFFSET_ASSERT(fldMeshSet, pCloneH, 416);
OFFSET_ASSERT(fldMeshSet, pCloneNodeH, 424);
OFFSET_ASSERT(fldMeshSet, cloneFlagsH, 432);
OFFSET_ASSERT(fldMeshSet, unk1b4, 436);
OFFSET_ASSERT(fldMeshSet, pCloneI, 440);
OFFSET_ASSERT(fldMeshSet, pCloneNodeI, 448);
OFFSET_ASSERT(fldMeshSet, cloneFlagsI, 456);
OFFSET_ASSERT(fldMeshSet, unk1cc, 460);
OFFSET_ASSERT(fldMeshSet, pCloneB, 472);
OFFSET_ASSERT(fldMeshSet, pCloneNodeB, 480);
OFFSET_ASSERT(fldMeshSet, cloneFlagsB, 488);
OFFSET_ASSERT(fldMeshSet, unk1e9, 489);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldMeshSetUpdate(fldMeshSet *a0);
s64 fldIdHolderSet(fldIdHolder *a0, u32 *a1);
bool fldFlagHolderIsClear(fldFlagHolder *a0);
#ifdef __cplusplus
}
#endif
