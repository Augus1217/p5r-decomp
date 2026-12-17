#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldMisc.h"
#include "app/field/fldUnitEnemy.h"

/// Size 0x10.
typedef struct bltHitAttr_tag
{
    s32 data[4]; ///< 0x0
} bltHitAttr_t;
SIZE_ASSERT(bltHitAttr_t, 16);
OFFSET_ASSERT(bltHitAttr_t, data, 0);

/// Size 0x2A0.
typedef struct fldPartySlot_tag
{
    s64 pResrc; ///< 0x0
    u8 unk8[18]; ///< 0x8
    s16 unitId; ///< 0x1A
    u8 unk1c[135]; ///< 0x1C
    s8 statusBits; ///< 0xA3
    u8 unka4[507]; ///< 0xA4
    u8 flags; ///< 0x29F
} fldPartySlot;
SIZE_ASSERT(fldPartySlot, 672);
OFFSET_ASSERT(fldPartySlot, pResrc, 0);
OFFSET_ASSERT(fldPartySlot, unk8, 8);
OFFSET_ASSERT(fldPartySlot, unitId, 26);
OFFSET_ASSERT(fldPartySlot, unk1c, 28);
OFFSET_ASSERT(fldPartySlot, statusBits, 163);
OFFSET_ASSERT(fldPartySlot, unka4, 164);
OFFSET_ASSERT(fldPartySlot, flags, 671);

/// Size 0x298.
typedef struct fldUnitAlpha_tag
{
    s64 pRes; ///< 0x0
    u8 unk8[651]; ///< 0x8
    u8 alpha; ///< 0x293
    u8 pad_294[4]; ///< 0x294
} fldUnitAlpha;
SIZE_ASSERT(fldUnitAlpha, 664);
OFFSET_ASSERT(fldUnitAlpha, pRes, 0);
OFFSET_ASSERT(fldUnitAlpha, unk8, 8);
OFFSET_ASSERT(fldUnitAlpha, alpha, 659);

/// Size 0x588.
typedef struct fldUnitAnimCondState_tag
{
    s64 pRes; ///< 0x0
    u8 unk8[636]; ///< 0x8
    f32 timer; ///< 0x284
    u8 unk288[10]; ///< 0x288
    u8 state; ///< 0x292
    u8 unk293[11]; ///< 0x293
    u8 flags; ///< 0x29E
    u8 unk29f[37]; ///< 0x29F
    f32 lastTime; ///< 0x2C4
    u8 unk2c8[28]; ///< 0x2C8
    s16 triggered; ///< 0x2E4
    s16 condId; ///< 0x2E6
    u8 unk2e8[40]; ///< 0x2E8
    f32 ratio; ///< 0x310
    u8 unk314[576]; ///< 0x314
    s16 kind; ///< 0x554
    u8 unk556[6]; ///< 0x556
    f32 limit; ///< 0x55C
    u8 unk560[32]; ///< 0x560
    s32 mask; ///< 0x580
    u8 pad_584[4]; ///< 0x584
} fldUnitAnimCondState;
SIZE_ASSERT(fldUnitAnimCondState, 1416);
OFFSET_ASSERT(fldUnitAnimCondState, pRes, 0);
OFFSET_ASSERT(fldUnitAnimCondState, unk8, 8);
OFFSET_ASSERT(fldUnitAnimCondState, timer, 644);
OFFSET_ASSERT(fldUnitAnimCondState, unk288, 648);
OFFSET_ASSERT(fldUnitAnimCondState, state, 658);
OFFSET_ASSERT(fldUnitAnimCondState, unk293, 659);
OFFSET_ASSERT(fldUnitAnimCondState, flags, 670);
OFFSET_ASSERT(fldUnitAnimCondState, unk29f, 671);
OFFSET_ASSERT(fldUnitAnimCondState, lastTime, 708);
OFFSET_ASSERT(fldUnitAnimCondState, unk2c8, 712);
OFFSET_ASSERT(fldUnitAnimCondState, triggered, 740);
OFFSET_ASSERT(fldUnitAnimCondState, condId, 742);
OFFSET_ASSERT(fldUnitAnimCondState, unk2e8, 744);
OFFSET_ASSERT(fldUnitAnimCondState, ratio, 784);
OFFSET_ASSERT(fldUnitAnimCondState, unk314, 788);
OFFSET_ASSERT(fldUnitAnimCondState, kind, 1364);
OFFSET_ASSERT(fldUnitAnimCondState, unk556, 1366);
OFFSET_ASSERT(fldUnitAnimCondState, limit, 1372);
OFFSET_ASSERT(fldUnitAnimCondState, unk560, 1376);
OFFSET_ASSERT(fldUnitAnimCondState, mask, 1408);

/// Size 0x292.
typedef struct fldUnitAnimWork_tag
{
    u8 unk0[656]; ///< 0x0
    s16 flags; ///< 0x290
} fldUnitAnimWork;
SIZE_ASSERT(fldUnitAnimWork, 658);
OFFSET_ASSERT(fldUnitAnimWork, unk0, 0);
OFFSET_ASSERT(fldUnitAnimWork, flags, 656);

/// Size 0x5E0.
typedef struct fldUnitCloneDest_tag
{
    s64 pTask; ///< 0x0
    u8 unk8[252]; ///< 0x8
    s32 cloneMode; ///< 0x104
    s32 cloneType; ///< 0x108
    s32 cloneNum; ///< 0x10C
    s32 cloneStart; ///< 0x110
    s32 cloneEnd; ///< 0x114
    u8 unk118[372]; ///< 0x118
    s16 cloneLevel; ///< 0x28C
    u8 unk28e[2]; ///< 0x28E
    s16 cloneFlags; ///< 0x290
    u8 unk292[6]; ///< 0x292
    s64 cloneBits; ///< 0x298
    u8 unk2a0[32]; ///< 0x2A0
    s32 cloneWait; ///< 0x2C0
    u8 unk2c4[16]; ///< 0x2C4
    s32 cloneTimer; ///< 0x2D4
    u8 unk2d8[24]; ///< 0x2D8
    s32 cloneSeq; ///< 0x2F0
    u8 unk2f4[8]; ///< 0x2F4
    s32 cloneIdx; ///< 0x2FC
    s32 cloneNextIdx; ///< 0x300
    u8 unk304[204]; ///< 0x304
    s32 cloneBase; ///< 0x3D0
    u8 unk3d4[8]; ///< 0x3D4
    s32 cloneLimit; ///< 0x3DC
    u8 unk3e0[224]; ///< 0x3E0
    s32 cloneState; ///< 0x4C0
    s16 cloneFrame; ///< 0x4C4
    s16 cloneSlot; ///< 0x4C6
    u8 unk4c8[222]; ///< 0x4C8
    s16 cloneAlt; ///< 0x5A6
    u8 unk5a8[48]; ///< 0x5A8
    s64 pLocal; ///< 0x5D8
} fldUnitCloneDest;
SIZE_ASSERT(fldUnitCloneDest, 1504);
OFFSET_ASSERT(fldUnitCloneDest, pTask, 0);
OFFSET_ASSERT(fldUnitCloneDest, unk8, 8);
OFFSET_ASSERT(fldUnitCloneDest, cloneMode, 260);
OFFSET_ASSERT(fldUnitCloneDest, cloneType, 264);
OFFSET_ASSERT(fldUnitCloneDest, cloneNum, 268);
OFFSET_ASSERT(fldUnitCloneDest, cloneStart, 272);
OFFSET_ASSERT(fldUnitCloneDest, cloneEnd, 276);
OFFSET_ASSERT(fldUnitCloneDest, unk118, 280);
OFFSET_ASSERT(fldUnitCloneDest, cloneLevel, 652);
OFFSET_ASSERT(fldUnitCloneDest, unk28e, 654);
OFFSET_ASSERT(fldUnitCloneDest, cloneFlags, 656);
OFFSET_ASSERT(fldUnitCloneDest, unk292, 658);
OFFSET_ASSERT(fldUnitCloneDest, cloneBits, 664);
OFFSET_ASSERT(fldUnitCloneDest, unk2a0, 672);
OFFSET_ASSERT(fldUnitCloneDest, cloneWait, 704);
OFFSET_ASSERT(fldUnitCloneDest, unk2c4, 708);
OFFSET_ASSERT(fldUnitCloneDest, cloneTimer, 724);
OFFSET_ASSERT(fldUnitCloneDest, unk2d8, 728);
OFFSET_ASSERT(fldUnitCloneDest, cloneSeq, 752);
OFFSET_ASSERT(fldUnitCloneDest, unk2f4, 756);
OFFSET_ASSERT(fldUnitCloneDest, cloneIdx, 764);
OFFSET_ASSERT(fldUnitCloneDest, cloneNextIdx, 768);
OFFSET_ASSERT(fldUnitCloneDest, unk304, 772);
OFFSET_ASSERT(fldUnitCloneDest, cloneBase, 976);
OFFSET_ASSERT(fldUnitCloneDest, unk3d4, 980);
OFFSET_ASSERT(fldUnitCloneDest, cloneLimit, 988);
OFFSET_ASSERT(fldUnitCloneDest, unk3e0, 992);
OFFSET_ASSERT(fldUnitCloneDest, cloneState, 1216);
OFFSET_ASSERT(fldUnitCloneDest, cloneFrame, 1220);
OFFSET_ASSERT(fldUnitCloneDest, cloneSlot, 1222);
OFFSET_ASSERT(fldUnitCloneDest, unk4c8, 1224);
OFFSET_ASSERT(fldUnitCloneDest, cloneAlt, 1446);
OFFSET_ASSERT(fldUnitCloneDest, unk5a8, 1448);
OFFSET_ASSERT(fldUnitCloneDest, pLocal, 1496);

/// Size 0x3D0.
typedef struct fldUnitCollisCenter_tag
{
    u8 unk0[960]; ///< 0x0
    s32 centerX; ///< 0x3C0
    s32 centerY; ///< 0x3C4
    s32 centerZ; ///< 0x3C8
    u8 unk3cc[4]; ///< 0x3CC
} fldUnitCollisCenter;
SIZE_ASSERT(fldUnitCollisCenter, 976);
OFFSET_ASSERT(fldUnitCollisCenter, unk0, 0);
OFFSET_ASSERT(fldUnitCollisCenter, centerX, 960);
OFFSET_ASSERT(fldUnitCollisCenter, centerY, 964);
OFFSET_ASSERT(fldUnitCollisCenter, centerZ, 968);
OFFSET_ASSERT(fldUnitCollisCenter, unk3cc, 972);

/// Size 0x3E8.
typedef struct fldUnitCollisEdge_tag
{
    u8 unk0[960]; ///< 0x0
    s32 edgeX; ///< 0x3C0
    s32 edgeY; ///< 0x3C4
    s32 edgeZ; ///< 0x3C8
    u8 unk3cc[24]; ///< 0x3CC
    f32 edgeScale; ///< 0x3E4
} fldUnitCollisEdge;
SIZE_ASSERT(fldUnitCollisEdge, 1000);
OFFSET_ASSERT(fldUnitCollisEdge, unk0, 0);
OFFSET_ASSERT(fldUnitCollisEdge, edgeX, 960);
OFFSET_ASSERT(fldUnitCollisEdge, edgeY, 964);
OFFSET_ASSERT(fldUnitCollisEdge, edgeZ, 968);
OFFSET_ASSERT(fldUnitCollisEdge, unk3cc, 972);
OFFSET_ASSERT(fldUnitCollisEdge, edgeScale, 996);

/// Size 0x3E0.
typedef struct fldUnitCore_tag
{
    s64 pTask; ///< 0x0
    u8 unk8[644]; ///< 0x8
    s16 state; ///< 0x28C
    u8 unk28e[10]; ///< 0x28E
    s64 unitBits; ///< 0x298
    u8 unk2a0[32]; ///< 0x2A0
    s32 unitWait; ///< 0x2C0
    u8 unk2c4[16]; ///< 0x2C4
    s32 unitTimer; ///< 0x2D4
    u8 unk2d8[24]; ///< 0x2D8
    s32 unitSeq; ///< 0x2F0
    u8 unk2f4[8]; ///< 0x2F4
    s32 unitIdx; ///< 0x2FC
    s32 unitNextIdx; ///< 0x300
    u8 unk304[204]; ///< 0x304
    s32 unitBase; ///< 0x3D0
    u8 unk3d4[8]; ///< 0x3D4
    s32 unitLimit; ///< 0x3DC
} fldUnitCore;
SIZE_ASSERT(fldUnitCore, 992);
OFFSET_ASSERT(fldUnitCore, pTask, 0);
OFFSET_ASSERT(fldUnitCore, unk8, 8);
OFFSET_ASSERT(fldUnitCore, state, 652);
OFFSET_ASSERT(fldUnitCore, unk28e, 654);
OFFSET_ASSERT(fldUnitCore, unitBits, 664);
OFFSET_ASSERT(fldUnitCore, unk2a0, 672);
OFFSET_ASSERT(fldUnitCore, unitWait, 704);
OFFSET_ASSERT(fldUnitCore, unk2c4, 708);
OFFSET_ASSERT(fldUnitCore, unitTimer, 724);
OFFSET_ASSERT(fldUnitCore, unk2d8, 728);
OFFSET_ASSERT(fldUnitCore, unitSeq, 752);
OFFSET_ASSERT(fldUnitCore, unk2f4, 756);
OFFSET_ASSERT(fldUnitCore, unitIdx, 764);
OFFSET_ASSERT(fldUnitCore, unitNextIdx, 768);
OFFSET_ASSERT(fldUnitCore, unk304, 772);
OFFSET_ASSERT(fldUnitCore, unitBase, 976);
OFFSET_ASSERT(fldUnitCore, unk3d4, 980);
OFFSET_ASSERT(fldUnitCore, unitLimit, 988);

/// Size 0x118.
typedef struct fldUnitCrouchPos_tag
{
    u8 unk0[276]; ///< 0x0
    f32 posZ; ///< 0x114
} fldUnitCrouchPos;
SIZE_ASSERT(fldUnitCrouchPos, 280);
OFFSET_ASSERT(fldUnitCrouchPos, unk0, 0);
OFFSET_ASSERT(fldUnitCrouchPos, posZ, 276);

/// Size 0x558.
typedef struct fldUnitCtrl_tag
{
    u8 unk0[1366]; ///< 0x0
    u8 ctrlFlags; ///< 0x556
    u8 unk557[1]; ///< 0x557
} fldUnitCtrl;
SIZE_ASSERT(fldUnitCtrl, 1368);
OFFSET_ASSERT(fldUnitCtrl, unk0, 0);
OFFSET_ASSERT(fldUnitCtrl, ctrlFlags, 1366);
OFFSET_ASSERT(fldUnitCtrl, unk557, 1367);

/// Size 0x680.
typedef struct fldUnitData_tag
{
    u8 unk0[664]; ///< 0x0
    s64 flags; ///< 0x298
    u8 unk2a0[836]; ///< 0x2A0
    s32 unk5e4; ///< 0x5E4
    u8 unk5e8[136]; ///< 0x5E8
    s64 unk670; ///< 0x670
    u8 unk678[8]; ///< 0x678
} fldUnitData;
SIZE_ASSERT(fldUnitData, 1664);
OFFSET_ASSERT(fldUnitData, unk0, 0);
OFFSET_ASSERT(fldUnitData, flags, 664);
OFFSET_ASSERT(fldUnitData, unk2a0, 672);
OFFSET_ASSERT(fldUnitData, unk5e4, 1508);
OFFSET_ASSERT(fldUnitData, unk5e8, 1512);
OFFSET_ASSERT(fldUnitData, unk670, 1648);
OFFSET_ASSERT(fldUnitData, unk678, 1656);

/// Size 0x3C0.
typedef struct fldUnitDirection_tag
{
    s64 pTask; ///< 0x0
    u8 unk8[936]; ///< 0x8
    f32 dirX; ///< 0x3B0
    f32 dirY; ///< 0x3B4
    f32 dirZ; ///< 0x3B8
    f32 dirW; ///< 0x3BC
} fldUnitDirection;
SIZE_ASSERT(fldUnitDirection, 960);
OFFSET_ASSERT(fldUnitDirection, pTask, 0);
OFFSET_ASSERT(fldUnitDirection, unk8, 8);
OFFSET_ASSERT(fldUnitDirection, dirX, 944);
OFFSET_ASSERT(fldUnitDirection, dirY, 948);
OFFSET_ASSERT(fldUnitDirection, dirZ, 952);
OFFSET_ASSERT(fldUnitDirection, dirW, 956);

/// Size 0x292.
typedef struct fldUnitDoorFlags_tag
{
    u8 unk0[656]; ///< 0x0
    s16 flags; ///< 0x290
} fldUnitDoorFlags;
SIZE_ASSERT(fldUnitDoorFlags, 658);
OFFSET_ASSERT(fldUnitDoorFlags, unk0, 0);
OFFSET_ASSERT(fldUnitDoorFlags, flags, 656);

/// Size 0x18.
typedef struct fldUnitEffectRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTask; ///< 0x10
} fldUnitEffectRef;
SIZE_ASSERT(fldUnitEffectRef, 24);
OFFSET_ASSERT(fldUnitEffectRef, unk0, 0);
OFFSET_ASSERT(fldUnitEffectRef, pTask, 16);

/// Size 0x292.
typedef struct fldUnitEventFlags_tag
{
    u8 unk0[656]; ///< 0x0
    s16 eventFlags; ///< 0x290
} fldUnitEventFlags;
SIZE_ASSERT(fldUnitEventFlags, 658);
OFFSET_ASSERT(fldUnitEventFlags, unk0, 0);
OFFSET_ASSERT(fldUnitEventFlags, eventFlags, 656);

/// Size 0x29D.
typedef struct fldUnitFlagB_tag
{
    u8 unk0[668]; ///< 0x0
    u8 flags; ///< 0x29C
} fldUnitFlagB;
SIZE_ASSERT(fldUnitFlagB, 669);
OFFSET_ASSERT(fldUnitFlagB, unk0, 0);
OFFSET_ASSERT(fldUnitFlagB, flags, 668);

/// Size 0x2A0.
typedef struct fldUnitFlagHolder_tag
{
    u8 unk0[664]; ///< 0x0
    s64 flags; ///< 0x298
} fldUnitFlagHolder;
SIZE_ASSERT(fldUnitFlagHolder, 672);
OFFSET_ASSERT(fldUnitFlagHolder, unk0, 0);
OFFSET_ASSERT(fldUnitFlagHolder, flags, 664);

/// Size 0x2A0.
typedef struct fldUnitFlag_tag
{
    u8 unk0[664]; ///< 0x0
    s64 flagBits; ///< 0x298
} fldUnitFlag;
SIZE_ASSERT(fldUnitFlag, 672);
OFFSET_ASSERT(fldUnitFlag, unk0, 0);
OFFSET_ASSERT(fldUnitFlag, flagBits, 664);

/// Size 0x298.
typedef struct fldUnitFlagsCore_tag
{
    s64 pTask; ///< 0x0
    u8 unk8[651]; ///< 0x8
    u8 coreFlags; ///< 0x293
    u8 unk294[4]; ///< 0x294
} fldUnitFlagsCore;
SIZE_ASSERT(fldUnitFlagsCore, 664);
OFFSET_ASSERT(fldUnitFlagsCore, pTask, 0);
OFFSET_ASSERT(fldUnitFlagsCore, unk8, 8);
OFFSET_ASSERT(fldUnitFlagsCore, coreFlags, 659);
OFFSET_ASSERT(fldUnitFlagsCore, unk294, 660);

/// Size 0x450.
typedef struct fldUnitFlareState_tag
{
    u8 unk0[1032]; ///< 0x0
    s64 loopUid; ///< 0x408
    s64 pLoopTask; ///< 0x410
    s64 sparkUid; ///< 0x418
    s64 pSparkTask; ///< 0x420
    s64 glowUid; ///< 0x428
    s64 pGlowTask; ///< 0x430
    s64 ringUid; ///< 0x438
    s64 pRingTask; ///< 0x440
    u8 unk448[4]; ///< 0x448
    s32 flareFlags; ///< 0x44C
} fldUnitFlareState;
SIZE_ASSERT(fldUnitFlareState, 1104);
OFFSET_ASSERT(fldUnitFlareState, unk0, 0);
OFFSET_ASSERT(fldUnitFlareState, loopUid, 1032);
OFFSET_ASSERT(fldUnitFlareState, pLoopTask, 1040);
OFFSET_ASSERT(fldUnitFlareState, sparkUid, 1048);
OFFSET_ASSERT(fldUnitFlareState, pSparkTask, 1056);
OFFSET_ASSERT(fldUnitFlareState, glowUid, 1064);
OFFSET_ASSERT(fldUnitFlareState, pGlowTask, 1072);
OFFSET_ASSERT(fldUnitFlareState, ringUid, 1080);
OFFSET_ASSERT(fldUnitFlareState, pRingTask, 1088);
OFFSET_ASSERT(fldUnitFlareState, unk448, 1096);
OFFSET_ASSERT(fldUnitFlareState, flareFlags, 1100);

/// Size 0x5E0.
typedef struct fldUnitFlareWork_tag
{
    s64 pResrc; ///< 0x0
    u8 unk8[112]; ///< 0x8
    s64 pMesh; ///< 0x78
    u8 unk80[904]; ///< 0x80
    s64 loopUid; ///< 0x408
    s64 pLoopTask; ///< 0x410
    s64 sparkUid; ///< 0x418
    s64 pSparkTask; ///< 0x420
    s64 glowUid; ///< 0x428
    s64 pGlowTask; ///< 0x430
    s64 ringUid; ///< 0x438
    s64 pRingTask; ///< 0x440
    f32 flareScale; ///< 0x448
    s32 flareFlags; ///< 0x44C
    s16 flareIdx; ///< 0x450
    u8 unk452[390]; ///< 0x452
    s64 pField; ///< 0x5D8
} fldUnitFlareWork;
SIZE_ASSERT(fldUnitFlareWork, 1504);
OFFSET_ASSERT(fldUnitFlareWork, pResrc, 0);
OFFSET_ASSERT(fldUnitFlareWork, unk8, 8);
OFFSET_ASSERT(fldUnitFlareWork, pMesh, 120);
OFFSET_ASSERT(fldUnitFlareWork, unk80, 128);
OFFSET_ASSERT(fldUnitFlareWork, loopUid, 1032);
OFFSET_ASSERT(fldUnitFlareWork, pLoopTask, 1040);
OFFSET_ASSERT(fldUnitFlareWork, sparkUid, 1048);
OFFSET_ASSERT(fldUnitFlareWork, pSparkTask, 1056);
OFFSET_ASSERT(fldUnitFlareWork, glowUid, 1064);
OFFSET_ASSERT(fldUnitFlareWork, pGlowTask, 1072);
OFFSET_ASSERT(fldUnitFlareWork, ringUid, 1080);
OFFSET_ASSERT(fldUnitFlareWork, pRingTask, 1088);
OFFSET_ASSERT(fldUnitFlareWork, flareScale, 1096);
OFFSET_ASSERT(fldUnitFlareWork, flareFlags, 1100);
OFFSET_ASSERT(fldUnitFlareWork, flareIdx, 1104);
OFFSET_ASSERT(fldUnitFlareWork, unk452, 1106);
OFFSET_ASSERT(fldUnitFlareWork, pField, 1496);

/// Size 0x48.
typedef struct fldUnitFootNodes_tag
{
    s64 pNodeList; ///< 0x0
    u8 unk8[48]; ///< 0x8
    s64 pNodeFront; ///< 0x38
    s64 pNodeBack; ///< 0x40
} fldUnitFootNodes;
SIZE_ASSERT(fldUnitFootNodes, 72);
OFFSET_ASSERT(fldUnitFootNodes, pNodeList, 0);
OFFSET_ASSERT(fldUnitFootNodes, unk8, 8);
OFFSET_ASSERT(fldUnitFootNodes, pNodeFront, 56);
OFFSET_ASSERT(fldUnitFootNodes, pNodeBack, 64);

/// Size 0x2A0.
typedef struct fldUnitFootStepFlags_tag
{
    u8 unk0[664]; ///< 0x0
    s64 flags; ///< 0x298
} fldUnitFootStepFlags;
SIZE_ASSERT(fldUnitFootStepFlags, 672);
OFFSET_ASSERT(fldUnitFootStepFlags, unk0, 0);
OFFSET_ASSERT(fldUnitFootStepFlags, flags, 664);

/// Size 0x20.
typedef struct fldUnitHitInfo_tag
{
    u8 unk0[26]; ///< 0x0
    s16 hitId; ///< 0x1A
    u8 unk1c[4]; ///< 0x1C
} fldUnitHitInfo;
SIZE_ASSERT(fldUnitHitInfo, 32);
OFFSET_ASSERT(fldUnitHitInfo, unk0, 0);
OFFSET_ASSERT(fldUnitHitInfo, hitId, 26);
OFFSET_ASSERT(fldUnitHitInfo, unk1c, 28);

/// Size 0x5C8.
typedef struct fldUnitMesh_tag
{
    s64 pResrc; ///< 0x0
    s64 taskUid; ///< 0x8
    s64 pTask; ///< 0x10
    u8 unk18[640]; ///< 0x18
    s64 meshFlags; ///< 0x298
    u8 unk2a0[808]; ///< 0x2A0
} fldUnitMesh;
SIZE_ASSERT(fldUnitMesh, 1480);
OFFSET_ASSERT(fldUnitMesh, pResrc, 0);
OFFSET_ASSERT(fldUnitMesh, taskUid, 8);
OFFSET_ASSERT(fldUnitMesh, pTask, 16);
OFFSET_ASSERT(fldUnitMesh, unk18, 24);
OFFSET_ASSERT(fldUnitMesh, meshFlags, 664);
OFFSET_ASSERT(fldUnitMesh, unk2a0, 672);

/// Size 0x558.
typedef struct fldUnitModeBytes_tag
{
    u8 unk0[1367]; ///< 0x0
    u8 mode; ///< 0x557
} fldUnitModeBytes;
SIZE_ASSERT(fldUnitModeBytes, 1368);
OFFSET_ASSERT(fldUnitModeBytes, unk0, 0);
OFFSET_ASSERT(fldUnitModeBytes, mode, 1367);

/// Size 0x8.
typedef struct fldUnitMotionSlot_tag
{
    s64 pMotion; ///< 0x0
} fldUnitMotionSlot;
SIZE_ASSERT(fldUnitMotionSlot, 8);
OFFSET_ASSERT(fldUnitMotionSlot, pMotion, 0);

/// Size 0x1EA8.
typedef struct fldUnitMotionWork_tag
{
    u8 unk0[664]; ///< 0x0
    s64 flags; ///< 0x298
    u8 unk2a0[32]; ///< 0x2A0
    s32 subState; ///< 0x2C0
    u8 unk2c4[16]; ///< 0x2C4
    s32 prevState; ///< 0x2D4
    u8 unk2d8[24]; ///< 0x2D8
    s32 lastVal; ///< 0x2F0
    u8 unk2f4[8]; ///< 0x2F4
    s32 prevCount; ///< 0x2FC
    s32 pending; ///< 0x300
    u8 unk304[204]; ///< 0x304
    s32 curVal; ///< 0x3D0
    u8 unk3d4[8]; ///< 0x3D4
    s32 count; ///< 0x3DC
    u8 unk3e0[4864]; ///< 0x3E0
    s64 unk16e0; ///< 0x16E0
    u8 unk16e8[184]; ///< 0x16E8
    s64 unk17a0; ///< 0x17A0
    u8 unk17a8[1784]; ///< 0x17A8
    s64 unk1ea0; ///< 0x1EA0
} fldUnitMotionWork;
SIZE_ASSERT(fldUnitMotionWork, 7848);
OFFSET_ASSERT(fldUnitMotionWork, unk0, 0);
OFFSET_ASSERT(fldUnitMotionWork, flags, 664);
OFFSET_ASSERT(fldUnitMotionWork, unk2a0, 672);
OFFSET_ASSERT(fldUnitMotionWork, subState, 704);
OFFSET_ASSERT(fldUnitMotionWork, unk2c4, 708);
OFFSET_ASSERT(fldUnitMotionWork, prevState, 724);
OFFSET_ASSERT(fldUnitMotionWork, unk2d8, 728);
OFFSET_ASSERT(fldUnitMotionWork, lastVal, 752);
OFFSET_ASSERT(fldUnitMotionWork, unk2f4, 756);
OFFSET_ASSERT(fldUnitMotionWork, prevCount, 764);
OFFSET_ASSERT(fldUnitMotionWork, pending, 768);
OFFSET_ASSERT(fldUnitMotionWork, unk304, 772);
OFFSET_ASSERT(fldUnitMotionWork, curVal, 976);
OFFSET_ASSERT(fldUnitMotionWork, unk3d4, 980);
OFFSET_ASSERT(fldUnitMotionWork, count, 988);
OFFSET_ASSERT(fldUnitMotionWork, unk3e0, 992);
OFFSET_ASSERT(fldUnitMotionWork, unk16e0, 5856);
OFFSET_ASSERT(fldUnitMotionWork, unk16e8, 5864);
OFFSET_ASSERT(fldUnitMotionWork, unk17a0, 6048);
OFFSET_ASSERT(fldUnitMotionWork, unk17a8, 6056);
OFFSET_ASSERT(fldUnitMotionWork, unk1ea0, 7840);

/// Size 0x556.
typedef struct fldUnitMotion_tag
{
    u8 unk0[1364]; ///< 0x0
    s16 ratio; ///< 0x554
} fldUnitMotion;
SIZE_ASSERT(fldUnitMotion, 1366);
OFFSET_ASSERT(fldUnitMotion, unk0, 0);
OFFSET_ASSERT(fldUnitMotion, ratio, 1364);

/// Size 0x292.
typedef struct fldUnitMoveFlags_tag
{
    u8 unk0[656]; ///< 0x0
    s16 flags; ///< 0x290
} fldUnitMoveFlags;
SIZE_ASSERT(fldUnitMoveFlags, 658);
OFFSET_ASSERT(fldUnitMoveFlags, unk0, 0);
OFFSET_ASSERT(fldUnitMoveFlags, flags, 656);

/// Size 0x5B0.
typedef struct fldUnitMoveHistory_tag
{
    u8 unk0[1448]; ///< 0x0
    s64 pRingBuf; ///< 0x5A8
} fldUnitMoveHistory;
SIZE_ASSERT(fldUnitMoveHistory, 1456);
OFFSET_ASSERT(fldUnitMoveHistory, unk0, 0);
OFFSET_ASSERT(fldUnitMoveHistory, pRingBuf, 1448);

/// Size 0x3E8.
typedef struct fldUnitMoveState_tag
{
    s64 pTarget; ///< 0x0
    u8 unk8[644]; ///< 0x8
    s16 moveMode; ///< 0x28C
    u8 unk28e[10]; ///< 0x28E
    s64 flags; ///< 0x298
    u8 unk2a0[32]; ///< 0x2A0
    s32 subState; ///< 0x2C0
    u8 unk2c4[16]; ///< 0x2C4
    s32 prevState; ///< 0x2D4
    u8 unk2d8[4]; ///< 0x2D8
    u8 pad_2dc[4]; ///< 0x2DC
    s64 unk2dc; ///< 0x2E0
    u8 unk2e4[8]; ///< 0x2E8
    s32 lastIdx; ///< 0x2F0
    s32 lastVal; ///< 0x2F4
    s64 lastKey; ///< 0x2F8
    s32 pending; ///< 0x300
    s32 unk300; ///< 0x304
    u8 unk304[200]; ///< 0x308
    s32 curIdx; ///< 0x3D0
    s32 curVal; ///< 0x3D4
    s64 curKey; ///< 0x3D8
    s32 unk3dc; ///< 0x3E0
    u8 pad_3e4[4]; ///< 0x3E4
} fldUnitMoveState;
SIZE_ASSERT(fldUnitMoveState, 1000);
OFFSET_ASSERT(fldUnitMoveState, pTarget, 0);
OFFSET_ASSERT(fldUnitMoveState, unk8, 8);
OFFSET_ASSERT(fldUnitMoveState, moveMode, 652);
OFFSET_ASSERT(fldUnitMoveState, unk28e, 654);
OFFSET_ASSERT(fldUnitMoveState, flags, 664);
OFFSET_ASSERT(fldUnitMoveState, unk2a0, 672);
OFFSET_ASSERT(fldUnitMoveState, subState, 704);
OFFSET_ASSERT(fldUnitMoveState, unk2c4, 708);
OFFSET_ASSERT(fldUnitMoveState, prevState, 724);
OFFSET_ASSERT(fldUnitMoveState, unk2d8, 728);
OFFSET_ASSERT(fldUnitMoveState, unk2dc, 736);
OFFSET_ASSERT(fldUnitMoveState, unk2e4, 744);
OFFSET_ASSERT(fldUnitMoveState, lastIdx, 752);
OFFSET_ASSERT(fldUnitMoveState, lastVal, 756);
OFFSET_ASSERT(fldUnitMoveState, lastKey, 760);
OFFSET_ASSERT(fldUnitMoveState, pending, 768);
OFFSET_ASSERT(fldUnitMoveState, unk300, 772);
OFFSET_ASSERT(fldUnitMoveState, unk304, 776);
OFFSET_ASSERT(fldUnitMoveState, curIdx, 976);
OFFSET_ASSERT(fldUnitMoveState, curVal, 980);
OFFSET_ASSERT(fldUnitMoveState, curKey, 984);
OFFSET_ASSERT(fldUnitMoveState, unk3dc, 992);

/// Size 0x5B0.
typedef struct fldUnitMoveYHistory_tag
{
    u8 unk0[1448]; ///< 0x0
    s64 pRingBuf; ///< 0x5A8
} fldUnitMoveYHistory;
SIZE_ASSERT(fldUnitMoveYHistory, 1456);
OFFSET_ASSERT(fldUnitMoveYHistory, unk0, 0);
OFFSET_ASSERT(fldUnitMoveYHistory, pRingBuf, 1448);

/// Size 0x3E0.
typedef struct fldUnitNodeCache_tag
{
    s64 pResUnit; ///< 0x0
    u8 unk8[660]; ///< 0x8
    u8 flags; ///< 0x29C
    u8 unk29d[291]; ///< 0x29D
    s32 posX; ///< 0x3C0
    s32 posY; ///< 0x3C4
    s32 posZ; ///< 0x3C8
    u8 unk3cc[4]; ///< 0x3CC
    s32 resId; ///< 0x3D0
    s32 resIdHi; ///< 0x3D4
    s32 scriptId; ///< 0x3D8
    s32 resParam; ///< 0x3DC
} fldUnitNodeCache;
SIZE_ASSERT(fldUnitNodeCache, 992);
OFFSET_ASSERT(fldUnitNodeCache, pResUnit, 0);
OFFSET_ASSERT(fldUnitNodeCache, unk8, 8);
OFFSET_ASSERT(fldUnitNodeCache, flags, 668);
OFFSET_ASSERT(fldUnitNodeCache, unk29d, 669);
OFFSET_ASSERT(fldUnitNodeCache, posX, 960);
OFFSET_ASSERT(fldUnitNodeCache, posY, 964);
OFFSET_ASSERT(fldUnitNodeCache, posZ, 968);
OFFSET_ASSERT(fldUnitNodeCache, unk3cc, 972);
OFFSET_ASSERT(fldUnitNodeCache, resId, 976);
OFFSET_ASSERT(fldUnitNodeCache, resIdHi, 980);
OFFSET_ASSERT(fldUnitNodeCache, scriptId, 984);
OFFSET_ASSERT(fldUnitNodeCache, resParam, 988);

/// Size 0x2A0.
typedef struct fldUnitObj_tag
{
    u8 unk0[668]; ///< 0x0
    u8 flags; ///< 0x29C
    u8 unk29d[3]; ///< 0x29D
} fldUnitObj;
SIZE_ASSERT(fldUnitObj, 672);
OFFSET_ASSERT(fldUnitObj, unk0, 0);
OFFSET_ASSERT(fldUnitObj, flags, 668);
OFFSET_ASSERT(fldUnitObj, unk29d, 669);

/// Size 0x29E.
typedef struct fldUnitPoseFlags_tag
{
    u8 unk0[669]; ///< 0x0
    u8 flags; ///< 0x29D
} fldUnitPoseFlags;
SIZE_ASSERT(fldUnitPoseFlags, 670);
OFFSET_ASSERT(fldUnitPoseFlags, unk0, 0);
OFFSET_ASSERT(fldUnitPoseFlags, flags, 669);

/// Size 0x5E0.
typedef struct fldUnitPoseTarget_tag
{
    s64 pAnim; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s16 dimX; ///< 0x18
    s16 dimY; ///< 0x1A
    s32 dimZ; ///< 0x1C
    u8 unk20[228]; ///< 0x20
    s32 posX; ///< 0x104
    s32 posY; ///< 0x108
    s32 posZ; ///< 0x10C
    s32 rotX; ///< 0x110
    s32 rotY; ///< 0x114
    u8 unk118[372]; ///< 0x118
    s16 poseMode; ///< 0x28C
    s16 initFlags; ///< 0x28E
    s16 subMode; ///< 0x290
    u8 unk292[6]; ///< 0x292
    s64 pPoseData; ///< 0x298
    u8 unk2a0[544]; ///< 0x2A0
    s32 poseIndex; ///< 0x4C0
    u8 unk4c4[226]; ///< 0x4C4
    s16 frame; ///< 0x5A6
    u8 unk5a8[48]; ///< 0x5A8
    s64 pInitData; ///< 0x5D8
} fldUnitPoseTarget;
SIZE_ASSERT(fldUnitPoseTarget, 1504);
OFFSET_ASSERT(fldUnitPoseTarget, pAnim, 0);
OFFSET_ASSERT(fldUnitPoseTarget, unk8, 8);
OFFSET_ASSERT(fldUnitPoseTarget, dimX, 24);
OFFSET_ASSERT(fldUnitPoseTarget, dimY, 26);
OFFSET_ASSERT(fldUnitPoseTarget, dimZ, 28);
OFFSET_ASSERT(fldUnitPoseTarget, unk20, 32);
OFFSET_ASSERT(fldUnitPoseTarget, posX, 260);
OFFSET_ASSERT(fldUnitPoseTarget, posY, 264);
OFFSET_ASSERT(fldUnitPoseTarget, posZ, 268);
OFFSET_ASSERT(fldUnitPoseTarget, rotX, 272);
OFFSET_ASSERT(fldUnitPoseTarget, rotY, 276);
OFFSET_ASSERT(fldUnitPoseTarget, unk118, 280);
OFFSET_ASSERT(fldUnitPoseTarget, poseMode, 652);
OFFSET_ASSERT(fldUnitPoseTarget, initFlags, 654);
OFFSET_ASSERT(fldUnitPoseTarget, subMode, 656);
OFFSET_ASSERT(fldUnitPoseTarget, unk292, 658);
OFFSET_ASSERT(fldUnitPoseTarget, pPoseData, 664);
OFFSET_ASSERT(fldUnitPoseTarget, unk2a0, 672);
OFFSET_ASSERT(fldUnitPoseTarget, poseIndex, 1216);
OFFSET_ASSERT(fldUnitPoseTarget, unk4c4, 1220);
OFFSET_ASSERT(fldUnitPoseTarget, frame, 1446);
OFFSET_ASSERT(fldUnitPoseTarget, unk5a8, 1448);
OFFSET_ASSERT(fldUnitPoseTarget, pInitData, 1496);

/// Size 0x5B0.
typedef struct fldUnitPoseWork_tag
{
    u8 unk0[1448]; ///< 0x0
    s64 pRingBuf; ///< 0x5A8
} fldUnitPoseWork;
SIZE_ASSERT(fldUnitPoseWork, 1456);
OFFSET_ASSERT(fldUnitPoseWork, unk0, 0);
OFFSET_ASSERT(fldUnitPoseWork, pRingBuf, 1448);

/// Size 0x20.
typedef struct fldUnitPose_tag
{
    _VmathVector3 pos; ///< 0x0
    _VmathQuat rot; ///< 0x10
} fldUnitPose_t;
SIZE_ASSERT(fldUnitPose_t, 32);
OFFSET_ASSERT(fldUnitPose_t, pos, 0);
OFFSET_ASSERT(fldUnitPose_t, rot, 16);

/// Size 0x2A0.
typedef struct fldUnitPrefix_tag
{
    u8 unk0[664]; ///< 0x0
    s64 flags; ///< 0x298
} fldUnitPrefix;
SIZE_ASSERT(fldUnitPrefix, 672);
OFFSET_ASSERT(fldUnitPrefix, unk0, 0);
OFFSET_ASSERT(fldUnitPrefix, flags, 664);

/// Size 0x558.
typedef struct fldUnitRandRange_tag
{
    u8 unk0[1352]; ///< 0x0
    f32 rangeMin; ///< 0x548
    f32 rangeMax; ///< 0x54C
    f32 value; ///< 0x550
    u8 unk554[2]; ///< 0x554
    u8 flags; ///< 0x556
    u8 pad_557[1]; ///< 0x557
} fldUnitRandRange;
SIZE_ASSERT(fldUnitRandRange, 1368);
OFFSET_ASSERT(fldUnitRandRange, unk0, 0);
OFFSET_ASSERT(fldUnitRandRange, rangeMin, 1352);
OFFSET_ASSERT(fldUnitRandRange, rangeMax, 1356);
OFFSET_ASSERT(fldUnitRandRange, value, 1360);
OFFSET_ASSERT(fldUnitRandRange, unk554, 1364);
OFFSET_ASSERT(fldUnitRandRange, flags, 1366);

/// Size 0x578.
typedef struct fldUnitRatio_tag
{
    u8 unk0[1396]; ///< 0x0
    f32 ratio; ///< 0x574
} fldUnitRatio;
SIZE_ASSERT(fldUnitRatio, 1400);
OFFSET_ASSERT(fldUnitRatio, unk0, 0);
OFFSET_ASSERT(fldUnitRatio, ratio, 1396);

/// Size 0x1EA8.
typedef struct fldUnitRecord_tag
{
    s64 pOwner; ///< 0x0
    u8 unk8[644]; ///< 0x8
    s16 moveMode; ///< 0x28C
    u8 unk28e[5]; ///< 0x28E
    u8 stateFlags; ///< 0x293
    u8 unk294[4]; ///< 0x294
    s64 flags; ///< 0x298
    u8 unk2a0[32]; ///< 0x2A0
    s32 subState; ///< 0x2C0
    u8 unk2c4[16]; ///< 0x2C4
    s32 prevState; ///< 0x2D4
    u8 unk2d8[24]; ///< 0x2D8
    s32 lastVal; ///< 0x2F0
    u8 unk2f4[8]; ///< 0x2F4
    s32 prevCount; ///< 0x2FC
    s32 pending; ///< 0x300
    u8 unk304[204]; ///< 0x304
    s32 curVal; ///< 0x3D0
    u8 unk3d4[8]; ///< 0x3D4
    s32 count; ///< 0x3DC
    u8 unk3e0[4864]; ///< 0x3E0
    s64 unk16e0; ///< 0x16E0
    u8 unk16e8[184]; ///< 0x16E8
    s64 unk17a0; ///< 0x17A0
    u8 unk17a8[1784]; ///< 0x17A8
    s64 unk1ea0; ///< 0x1EA0
} fldUnitRecord;
SIZE_ASSERT(fldUnitRecord, 7848);
OFFSET_ASSERT(fldUnitRecord, pOwner, 0);
OFFSET_ASSERT(fldUnitRecord, unk8, 8);
OFFSET_ASSERT(fldUnitRecord, moveMode, 652);
OFFSET_ASSERT(fldUnitRecord, unk28e, 654);
OFFSET_ASSERT(fldUnitRecord, stateFlags, 659);
OFFSET_ASSERT(fldUnitRecord, unk294, 660);
OFFSET_ASSERT(fldUnitRecord, flags, 664);
OFFSET_ASSERT(fldUnitRecord, unk2a0, 672);
OFFSET_ASSERT(fldUnitRecord, subState, 704);
OFFSET_ASSERT(fldUnitRecord, unk2c4, 708);
OFFSET_ASSERT(fldUnitRecord, prevState, 724);
OFFSET_ASSERT(fldUnitRecord, unk2d8, 728);
OFFSET_ASSERT(fldUnitRecord, lastVal, 752);
OFFSET_ASSERT(fldUnitRecord, unk2f4, 756);
OFFSET_ASSERT(fldUnitRecord, prevCount, 764);
OFFSET_ASSERT(fldUnitRecord, pending, 768);
OFFSET_ASSERT(fldUnitRecord, unk304, 772);
OFFSET_ASSERT(fldUnitRecord, curVal, 976);
OFFSET_ASSERT(fldUnitRecord, unk3d4, 980);
OFFSET_ASSERT(fldUnitRecord, count, 988);
OFFSET_ASSERT(fldUnitRecord, unk3e0, 992);
OFFSET_ASSERT(fldUnitRecord, unk16e0, 5856);
OFFSET_ASSERT(fldUnitRecord, unk16e8, 5864);
OFFSET_ASSERT(fldUnitRecord, unk17a0, 6048);
OFFSET_ASSERT(fldUnitRecord, unk17a8, 6056);
OFFSET_ASSERT(fldUnitRecord, unk1ea0, 7840);

/// Size 0x5B0.
typedef struct fldUnitReleaseWork_tag
{
    s64 pResUnit; ///< 0x0
    s64 taskId; ///< 0x8
    s64 pTask; ///< 0x10
    u8 unk18[2]; ///< 0x18
    s16 pendingState; ///< 0x1A
    u8 unk1c[4]; ///< 0x1C
    s64 pBipedIK; ///< 0x20
    s64 handleA; ///< 0x28
    s64 handleB; ///< 0x30
    s64 handleC; ///< 0x38
    s64 handleD; ///< 0x40
    s64 handleE; ///< 0x48
    s64 handleF; ///< 0x50
    s64 handleG; ///< 0x58
    s64 handleH; ///< 0x60
    s64 handleI; ///< 0x68
    s64 handleJ; ///< 0x70
    u8 unk78[544]; ///< 0x78
    _A100CA3BDB1E4B3DA18370AC920F8D8E flags; ///< 0x298
    u8 unk2a0[336]; ///< 0x2A0
    s64 pNode; ///< 0x3F0
    u8 unk3f8[432]; ///< 0x3F8
    s64 pExtra; ///< 0x5A8
} fldUnitReleaseWork;
SIZE_ASSERT(fldUnitReleaseWork, 1456);
OFFSET_ASSERT(fldUnitReleaseWork, pResUnit, 0);
OFFSET_ASSERT(fldUnitReleaseWork, taskId, 8);
OFFSET_ASSERT(fldUnitReleaseWork, pTask, 16);
OFFSET_ASSERT(fldUnitReleaseWork, unk18, 24);
OFFSET_ASSERT(fldUnitReleaseWork, pendingState, 26);
OFFSET_ASSERT(fldUnitReleaseWork, unk1c, 28);
OFFSET_ASSERT(fldUnitReleaseWork, pBipedIK, 32);
OFFSET_ASSERT(fldUnitReleaseWork, handleA, 40);
OFFSET_ASSERT(fldUnitReleaseWork, handleB, 48);
OFFSET_ASSERT(fldUnitReleaseWork, handleC, 56);
OFFSET_ASSERT(fldUnitReleaseWork, handleD, 64);
OFFSET_ASSERT(fldUnitReleaseWork, handleE, 72);
OFFSET_ASSERT(fldUnitReleaseWork, handleF, 80);
OFFSET_ASSERT(fldUnitReleaseWork, handleG, 88);
OFFSET_ASSERT(fldUnitReleaseWork, handleH, 96);
OFFSET_ASSERT(fldUnitReleaseWork, handleI, 104);
OFFSET_ASSERT(fldUnitReleaseWork, handleJ, 112);
OFFSET_ASSERT(fldUnitReleaseWork, unk78, 120);
OFFSET_ASSERT(fldUnitReleaseWork, flags, 664);
OFFSET_ASSERT(fldUnitReleaseWork, unk2a0, 672);
OFFSET_ASSERT(fldUnitReleaseWork, pNode, 1008);
OFFSET_ASSERT(fldUnitReleaseWork, unk3f8, 1016);
OFFSET_ASSERT(fldUnitReleaseWork, pExtra, 1448);

/// Size 0x2E8.
typedef struct fldUnitReqWork_tag
{
    u8 unk0[88]; ///< 0x0
    s64 pNode; ///< 0x58
    s64 pRippleNode; ///< 0x60
    u8 unk68[560]; ///< 0x68
    s64 pTarget; ///< 0x298
    u8 unk2a0[68]; ///< 0x2A0
    s16 state; ///< 0x2E4
    u8 unk2e6[2]; ///< 0x2E6
} fldUnitReqWork;
SIZE_ASSERT(fldUnitReqWork, 744);
OFFSET_ASSERT(fldUnitReqWork, unk0, 0);
OFFSET_ASSERT(fldUnitReqWork, pNode, 88);
OFFSET_ASSERT(fldUnitReqWork, pRippleNode, 96);
OFFSET_ASSERT(fldUnitReqWork, unk68, 104);
OFFSET_ASSERT(fldUnitReqWork, pTarget, 664);
OFFSET_ASSERT(fldUnitReqWork, unk2a0, 672);
OFFSET_ASSERT(fldUnitReqWork, state, 740);
OFFSET_ASSERT(fldUnitReqWork, unk2e6, 742);

/// Size 0x55C.
typedef struct fldUnitResetTarget_tag
{
    u8 unk0[656]; ///< 0x0
    s16 flags; ///< 0x290
    u8 unk292[710]; ///< 0x292
    s32 timer; ///< 0x558
} fldUnitResetTarget;
SIZE_ASSERT(fldUnitResetTarget, 1372);
OFFSET_ASSERT(fldUnitResetTarget, unk0, 0);
OFFSET_ASSERT(fldUnitResetTarget, flags, 656);
OFFSET_ASSERT(fldUnitResetTarget, unk292, 658);
OFFSET_ASSERT(fldUnitResetTarget, timer, 1368);

/// Size 0x5C0.
typedef struct fldUnitResourceWork_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    u8 unk68[156]; ///< 0x68
    f32 unk104; ///< 0x104
    f32 unk108; ///< 0x108
    f32 unk10c; ///< 0x10C
    f32 unk110; ///< 0x110
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    u8 unk120[4]; ///< 0x120
    f32 unk124; ///< 0x124
    u8 unk128[8]; ///< 0x128
    s64 unk130; ///< 0x130
    s16 unk138; ///< 0x138
    s16 unk13a; ///< 0x13A
    s32 unk13c; ///< 0x13C
    u8 unk140[4]; ///< 0x140
    s32 unk144; ///< 0x144
    f32 unk148; ///< 0x148
    u8 unk14c; ///< 0x14C
    u8 unk14d[1]; ///< 0x14D
    s16 unk14e; ///< 0x14E
    u8 unk150[4]; ///< 0x150
    f32 unk154; ///< 0x154
    u8 unk158; ///< 0x158
    u8 unk159; ///< 0x159
    u8 unk15a[10]; ///< 0x15A
    s32 unk164; ///< 0x164
    u8 unk168[4]; ///< 0x168
    f32 unk16c; ///< 0x16C
    f32 unk170; ///< 0x170
    u8 unk174[4]; ///< 0x174
    s64 unk178; ///< 0x178
    s32 unk180; ///< 0x180
    s32 unk184; ///< 0x184
    u8 unk188[8]; ///< 0x188
    s32 unk190; ///< 0x190
    s32 unk194; ///< 0x194
    s32 unk198; ///< 0x198
    u8 unk19c[4]; ///< 0x19C
    s32 unk1a0; ///< 0x1A0
    s32 unk1a4; ///< 0x1A4
    s32 unk1a8; ///< 0x1A8
    u8 unk1ac[8]; ///< 0x1AC
    s32 unk1b4; ///< 0x1B4
    u8 unk1b8[4]; ///< 0x1B8
    s32 unk1bc; ///< 0x1BC
    u8 unk1c0[36]; ///< 0x1C0
    f32 unk1e4; ///< 0x1E4
    u8 unk1e8[12]; ///< 0x1E8
    f32 unk1f4; ///< 0x1F4
    u8 unk1f8[12]; ///< 0x1F8
    s32 unk204; ///< 0x204
    u8 unk208[18]; ///< 0x208
    s16 unk21a; ///< 0x21A
    u8 unk21c[4]; ///< 0x21C
    s64 unk220; ///< 0x220
    s64 unk228; ///< 0x228
    s64 unk230; ///< 0x230
    s64 unk238; ///< 0x238
    u8 unk240[76]; ///< 0x240
    s16 unk28c; ///< 0x28C
    u8 unk28e[5]; ///< 0x28E
    u8 unk293; ///< 0x293
    u8 unk294[16]; ///< 0x294
    f32 unk2a4; ///< 0x2A4
    f32 unk2a8; ///< 0x2A8
    u8 unk2ac[8]; ///< 0x2AC
    f32 unk2b4; ///< 0x2B4
    f32 unk2b8; ///< 0x2B8
    u8 unk2bc[4]; ///< 0x2BC
    s32 unk2c0; ///< 0x2C0
    f32 unk2c4; ///< 0x2C4
    s32 unk2c8; ///< 0x2C8
    s32 unk2cc; ///< 0x2CC
    u8 unk2d0[4]; ///< 0x2D0
    s32 unk2d4; ///< 0x2D4
    u8 unk2d8[12]; ///< 0x2D8
    s16 unk2e4; ///< 0x2E4
    u8 unk2e6[10]; ///< 0x2E6
    s32 unk2f0; ///< 0x2F0
    u8 unk2f4[8]; ///< 0x2F4
    s32 unk2fc; ///< 0x2FC
    s32 unk300; ///< 0x300
    u8 unk304[12]; ///< 0x304
    s32 unk310; ///< 0x310
    u8 unk314[52]; ///< 0x314
    f32 unk348; ///< 0x348
    u8 unk34c[68]; ///< 0x34C
    s32 unk390; ///< 0x390
    u8 unk394[48]; ///< 0x394
    s32 unk3c4; ///< 0x3C4
    s32 unk3c8; ///< 0x3C8
    u8 unk3cc[16]; ///< 0x3CC
    s32 unk3dc; ///< 0x3DC
    u8 unk3e0[8]; ///< 0x3E0
    s32 unk3e8; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    s64 unk3f0; ///< 0x3F0
    u8 unk3f8[16]; ///< 0x3F8
    s64 unk408; ///< 0x408
    s64 unk410; ///< 0x410
    s64 unk418; ///< 0x418
    s64 unk420; ///< 0x420
    s64 unk428; ///< 0x428
    s64 unk430; ///< 0x430
    s64 unk438; ///< 0x438
    s64 unk440; ///< 0x440
    f32 unk448; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    s16 unk450; ///< 0x450
    u8 unk452[14]; ///< 0x452
    f32 unk460; ///< 0x460
    u8 unk464[8]; ///< 0x464
    f32 unk46c; ///< 0x46C
    f32 unk470; ///< 0x470
    f32 unk474; ///< 0x474
    u8 unk478[8]; ///< 0x478
    s32 unk480; ///< 0x480
    f32 unk484; ///< 0x484
    f32 unk488; ///< 0x488
    f32 unk48c; ///< 0x48C
    u8 unk490[12]; ///< 0x490
    f32 unk49c; ///< 0x49C
    u8 unk4a0[16]; ///< 0x4A0
    s32 unk4b0; ///< 0x4B0
    u8 unk4b4[156]; ///< 0x4B4
    f32 unk550; ///< 0x550
    u8 unk554[2]; ///< 0x554
    u8 unk556; ///< 0x556
    u8 unk557; ///< 0x557
    f32 unk558; ///< 0x558
    s32 unk55c; ///< 0x55C
    u8 unk560[68]; ///< 0x560
    s16 unk5a4; ///< 0x5A4
    s16 unk5a6; ///< 0x5A6
    u8 unk5a8[16]; ///< 0x5A8
    s64 pRes; ///< 0x5B8
} fldUnitResourceWork;
SIZE_ASSERT(fldUnitResourceWork, 1472);
OFFSET_ASSERT(fldUnitResourceWork, unk0, 0);
OFFSET_ASSERT(fldUnitResourceWork, unk8, 8);
OFFSET_ASSERT(fldUnitResourceWork, unk10, 16);
OFFSET_ASSERT(fldUnitResourceWork, unk18, 24);
OFFSET_ASSERT(fldUnitResourceWork, unk20, 32);
OFFSET_ASSERT(fldUnitResourceWork, unk28, 40);
OFFSET_ASSERT(fldUnitResourceWork, unk30, 48);
OFFSET_ASSERT(fldUnitResourceWork, unk38, 56);
OFFSET_ASSERT(fldUnitResourceWork, unk40, 64);
OFFSET_ASSERT(fldUnitResourceWork, unk48, 72);
OFFSET_ASSERT(fldUnitResourceWork, unk50, 80);
OFFSET_ASSERT(fldUnitResourceWork, unk58, 88);
OFFSET_ASSERT(fldUnitResourceWork, unk60, 96);
OFFSET_ASSERT(fldUnitResourceWork, unk68, 104);
OFFSET_ASSERT(fldUnitResourceWork, unk104, 260);
OFFSET_ASSERT(fldUnitResourceWork, unk108, 264);
OFFSET_ASSERT(fldUnitResourceWork, unk10c, 268);
OFFSET_ASSERT(fldUnitResourceWork, unk110, 272);
OFFSET_ASSERT(fldUnitResourceWork, unk114, 276);
OFFSET_ASSERT(fldUnitResourceWork, unk118, 280);
OFFSET_ASSERT(fldUnitResourceWork, unk11c, 284);
OFFSET_ASSERT(fldUnitResourceWork, unk120, 288);
OFFSET_ASSERT(fldUnitResourceWork, unk124, 292);
OFFSET_ASSERT(fldUnitResourceWork, unk128, 296);
OFFSET_ASSERT(fldUnitResourceWork, unk130, 304);
OFFSET_ASSERT(fldUnitResourceWork, unk138, 312);
OFFSET_ASSERT(fldUnitResourceWork, unk13a, 314);
OFFSET_ASSERT(fldUnitResourceWork, unk13c, 316);
OFFSET_ASSERT(fldUnitResourceWork, unk140, 320);
OFFSET_ASSERT(fldUnitResourceWork, unk144, 324);
OFFSET_ASSERT(fldUnitResourceWork, unk148, 328);
OFFSET_ASSERT(fldUnitResourceWork, unk14c, 332);
OFFSET_ASSERT(fldUnitResourceWork, unk14d, 333);
OFFSET_ASSERT(fldUnitResourceWork, unk14e, 334);
OFFSET_ASSERT(fldUnitResourceWork, unk150, 336);
OFFSET_ASSERT(fldUnitResourceWork, unk154, 340);
OFFSET_ASSERT(fldUnitResourceWork, unk158, 344);
OFFSET_ASSERT(fldUnitResourceWork, unk159, 345);
OFFSET_ASSERT(fldUnitResourceWork, unk15a, 346);
OFFSET_ASSERT(fldUnitResourceWork, unk164, 356);
OFFSET_ASSERT(fldUnitResourceWork, unk168, 360);
OFFSET_ASSERT(fldUnitResourceWork, unk16c, 364);
OFFSET_ASSERT(fldUnitResourceWork, unk170, 368);
OFFSET_ASSERT(fldUnitResourceWork, unk174, 372);
OFFSET_ASSERT(fldUnitResourceWork, unk178, 376);
OFFSET_ASSERT(fldUnitResourceWork, unk180, 384);
OFFSET_ASSERT(fldUnitResourceWork, unk184, 388);
OFFSET_ASSERT(fldUnitResourceWork, unk188, 392);
OFFSET_ASSERT(fldUnitResourceWork, unk190, 400);
OFFSET_ASSERT(fldUnitResourceWork, unk194, 404);
OFFSET_ASSERT(fldUnitResourceWork, unk198, 408);
OFFSET_ASSERT(fldUnitResourceWork, unk19c, 412);
OFFSET_ASSERT(fldUnitResourceWork, unk1a0, 416);
OFFSET_ASSERT(fldUnitResourceWork, unk1a4, 420);
OFFSET_ASSERT(fldUnitResourceWork, unk1a8, 424);
OFFSET_ASSERT(fldUnitResourceWork, unk1ac, 428);
OFFSET_ASSERT(fldUnitResourceWork, unk1b4, 436);
OFFSET_ASSERT(fldUnitResourceWork, unk1b8, 440);
OFFSET_ASSERT(fldUnitResourceWork, unk1bc, 444);
OFFSET_ASSERT(fldUnitResourceWork, unk1c0, 448);
OFFSET_ASSERT(fldUnitResourceWork, unk1e4, 484);
OFFSET_ASSERT(fldUnitResourceWork, unk1e8, 488);
OFFSET_ASSERT(fldUnitResourceWork, unk1f4, 500);
OFFSET_ASSERT(fldUnitResourceWork, unk1f8, 504);
OFFSET_ASSERT(fldUnitResourceWork, unk204, 516);
OFFSET_ASSERT(fldUnitResourceWork, unk208, 520);
OFFSET_ASSERT(fldUnitResourceWork, unk21a, 538);
OFFSET_ASSERT(fldUnitResourceWork, unk21c, 540);
OFFSET_ASSERT(fldUnitResourceWork, unk220, 544);
OFFSET_ASSERT(fldUnitResourceWork, unk228, 552);
OFFSET_ASSERT(fldUnitResourceWork, unk230, 560);
OFFSET_ASSERT(fldUnitResourceWork, unk238, 568);
OFFSET_ASSERT(fldUnitResourceWork, unk240, 576);
OFFSET_ASSERT(fldUnitResourceWork, unk28c, 652);
OFFSET_ASSERT(fldUnitResourceWork, unk28e, 654);
OFFSET_ASSERT(fldUnitResourceWork, unk293, 659);
OFFSET_ASSERT(fldUnitResourceWork, unk294, 660);
OFFSET_ASSERT(fldUnitResourceWork, unk2a4, 676);
OFFSET_ASSERT(fldUnitResourceWork, unk2a8, 680);
OFFSET_ASSERT(fldUnitResourceWork, unk2ac, 684);
OFFSET_ASSERT(fldUnitResourceWork, unk2b4, 692);
OFFSET_ASSERT(fldUnitResourceWork, unk2b8, 696);
OFFSET_ASSERT(fldUnitResourceWork, unk2bc, 700);
OFFSET_ASSERT(fldUnitResourceWork, unk2c0, 704);
OFFSET_ASSERT(fldUnitResourceWork, unk2c4, 708);
OFFSET_ASSERT(fldUnitResourceWork, unk2c8, 712);
OFFSET_ASSERT(fldUnitResourceWork, unk2cc, 716);
OFFSET_ASSERT(fldUnitResourceWork, unk2d0, 720);
OFFSET_ASSERT(fldUnitResourceWork, unk2d4, 724);
OFFSET_ASSERT(fldUnitResourceWork, unk2d8, 728);
OFFSET_ASSERT(fldUnitResourceWork, unk2e4, 740);
OFFSET_ASSERT(fldUnitResourceWork, unk2e6, 742);
OFFSET_ASSERT(fldUnitResourceWork, unk2f0, 752);
OFFSET_ASSERT(fldUnitResourceWork, unk2f4, 756);
OFFSET_ASSERT(fldUnitResourceWork, unk2fc, 764);
OFFSET_ASSERT(fldUnitResourceWork, unk300, 768);
OFFSET_ASSERT(fldUnitResourceWork, unk304, 772);
OFFSET_ASSERT(fldUnitResourceWork, unk310, 784);
OFFSET_ASSERT(fldUnitResourceWork, unk314, 788);
OFFSET_ASSERT(fldUnitResourceWork, unk348, 840);
OFFSET_ASSERT(fldUnitResourceWork, unk34c, 844);
OFFSET_ASSERT(fldUnitResourceWork, unk390, 912);
OFFSET_ASSERT(fldUnitResourceWork, unk394, 916);
OFFSET_ASSERT(fldUnitResourceWork, unk3c4, 964);
OFFSET_ASSERT(fldUnitResourceWork, unk3c8, 968);
OFFSET_ASSERT(fldUnitResourceWork, unk3cc, 972);
OFFSET_ASSERT(fldUnitResourceWork, unk3dc, 988);
OFFSET_ASSERT(fldUnitResourceWork, unk3e0, 992);
OFFSET_ASSERT(fldUnitResourceWork, unk3e8, 1000);
OFFSET_ASSERT(fldUnitResourceWork, unk3ec, 1004);
OFFSET_ASSERT(fldUnitResourceWork, unk3f0, 1008);
OFFSET_ASSERT(fldUnitResourceWork, unk3f8, 1016);
OFFSET_ASSERT(fldUnitResourceWork, unk408, 1032);
OFFSET_ASSERT(fldUnitResourceWork, unk410, 1040);
OFFSET_ASSERT(fldUnitResourceWork, unk418, 1048);
OFFSET_ASSERT(fldUnitResourceWork, unk420, 1056);
OFFSET_ASSERT(fldUnitResourceWork, unk428, 1064);
OFFSET_ASSERT(fldUnitResourceWork, unk430, 1072);
OFFSET_ASSERT(fldUnitResourceWork, unk438, 1080);
OFFSET_ASSERT(fldUnitResourceWork, unk440, 1088);
OFFSET_ASSERT(fldUnitResourceWork, unk448, 1096);
OFFSET_ASSERT(fldUnitResourceWork, unk44c, 1100);
OFFSET_ASSERT(fldUnitResourceWork, unk450, 1104);
OFFSET_ASSERT(fldUnitResourceWork, unk452, 1106);
OFFSET_ASSERT(fldUnitResourceWork, unk460, 1120);
OFFSET_ASSERT(fldUnitResourceWork, unk464, 1124);
OFFSET_ASSERT(fldUnitResourceWork, unk46c, 1132);
OFFSET_ASSERT(fldUnitResourceWork, unk470, 1136);
OFFSET_ASSERT(fldUnitResourceWork, unk474, 1140);
OFFSET_ASSERT(fldUnitResourceWork, unk478, 1144);
OFFSET_ASSERT(fldUnitResourceWork, unk480, 1152);
OFFSET_ASSERT(fldUnitResourceWork, unk484, 1156);
OFFSET_ASSERT(fldUnitResourceWork, unk488, 1160);
OFFSET_ASSERT(fldUnitResourceWork, unk48c, 1164);
OFFSET_ASSERT(fldUnitResourceWork, unk490, 1168);
OFFSET_ASSERT(fldUnitResourceWork, unk49c, 1180);
OFFSET_ASSERT(fldUnitResourceWork, unk4a0, 1184);
OFFSET_ASSERT(fldUnitResourceWork, unk4b0, 1200);
OFFSET_ASSERT(fldUnitResourceWork, unk4b4, 1204);
OFFSET_ASSERT(fldUnitResourceWork, unk550, 1360);
OFFSET_ASSERT(fldUnitResourceWork, unk554, 1364);
OFFSET_ASSERT(fldUnitResourceWork, unk556, 1366);
OFFSET_ASSERT(fldUnitResourceWork, unk557, 1367);
OFFSET_ASSERT(fldUnitResourceWork, unk558, 1368);
OFFSET_ASSERT(fldUnitResourceWork, unk55c, 1372);
OFFSET_ASSERT(fldUnitResourceWork, unk560, 1376);
OFFSET_ASSERT(fldUnitResourceWork, unk5a4, 1444);
OFFSET_ASSERT(fldUnitResourceWork, unk5a6, 1446);
OFFSET_ASSERT(fldUnitResourceWork, unk5a8, 1448);
OFFSET_ASSERT(fldUnitResourceWork, pRes, 1464);

/// Size 0x28.
typedef struct fldUnitRig_tag
{
    s64 pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pChild; ///< 0x20
} fldUnitRig;
SIZE_ASSERT(fldUnitRig, 40);
OFFSET_ASSERT(fldUnitRig, pNext, 0);
OFFSET_ASSERT(fldUnitRig, unk8, 8);
OFFSET_ASSERT(fldUnitRig, pChild, 32);

/// Size 0x4C8.
typedef struct fldUnitRippleFlag_tag
{
    s64 pTarget; ///< 0x0
    u8 unk8[1208]; ///< 0x8
    u8 flags; ///< 0x4C0
    u8 unk4c1[7]; ///< 0x4C1
} fldUnitRippleFlag;
SIZE_ASSERT(fldUnitRippleFlag, 1224);
OFFSET_ASSERT(fldUnitRippleFlag, pTarget, 0);
OFFSET_ASSERT(fldUnitRippleFlag, unk8, 8);
OFFSET_ASSERT(fldUnitRippleFlag, flags, 1216);
OFFSET_ASSERT(fldUnitRippleFlag, unk4c1, 1217);

/// Size 0x5C0.
typedef struct fldUnitRippleRef_tag
{
    u8 unk0[1464]; ///< 0x0
    s64 pTask; ///< 0x5B8
} fldUnitRippleRef;
SIZE_ASSERT(fldUnitRippleRef, 1472);
OFFSET_ASSERT(fldUnitRippleRef, unk0, 0);
OFFSET_ASSERT(fldUnitRippleRef, pTask, 1464);

/// Size 0xC.
typedef struct fldUnitRippleVec_tag
{
    s32 vecX; ///< 0x0
    s32 vecY; ///< 0x4
    s32 vecZ; ///< 0x8
} fldUnitRippleVec;
SIZE_ASSERT(fldUnitRippleVec, 12);
OFFSET_ASSERT(fldUnitRippleVec, vecX, 0);
OFFSET_ASSERT(fldUnitRippleVec, vecY, 4);
OFFSET_ASSERT(fldUnitRippleVec, vecZ, 8);

/// Size 0x5E0.
typedef struct fldUnitRippleWork_tag
{
    u8 unk0[664]; ///< 0x0
    s32 flags; ///< 0x298
    u8 unk29c[308]; ///< 0x29C
    s32 posX; ///< 0x3D0
    s32 posY; ///< 0x3D4
    s32 posZ; ///< 0x3D8
    s32 posW; ///< 0x3DC
    u8 unk3e0[224]; ///< 0x3E0
    s32 state; ///< 0x4C0
    s16 entryIdx; ///< 0x4C4
    s16 entryNum; ///< 0x4C6
    u8 unk4c8[240]; ///< 0x4C8
    s64 pResrcHandle; ///< 0x5B8
    u8 unk5c0[24]; ///< 0x5C0
    s64 pMainWork; ///< 0x5D8
} fldUnitRippleWork;
SIZE_ASSERT(fldUnitRippleWork, 1504);
OFFSET_ASSERT(fldUnitRippleWork, unk0, 0);
OFFSET_ASSERT(fldUnitRippleWork, flags, 664);
OFFSET_ASSERT(fldUnitRippleWork, unk29c, 668);
OFFSET_ASSERT(fldUnitRippleWork, posX, 976);
OFFSET_ASSERT(fldUnitRippleWork, posY, 980);
OFFSET_ASSERT(fldUnitRippleWork, posZ, 984);
OFFSET_ASSERT(fldUnitRippleWork, posW, 988);
OFFSET_ASSERT(fldUnitRippleWork, unk3e0, 992);
OFFSET_ASSERT(fldUnitRippleWork, state, 1216);
OFFSET_ASSERT(fldUnitRippleWork, entryIdx, 1220);
OFFSET_ASSERT(fldUnitRippleWork, entryNum, 1222);
OFFSET_ASSERT(fldUnitRippleWork, unk4c8, 1224);
OFFSET_ASSERT(fldUnitRippleWork, pResrcHandle, 1464);
OFFSET_ASSERT(fldUnitRippleWork, unk5c0, 1472);
OFFSET_ASSERT(fldUnitRippleWork, pMainWork, 1496);

/// Size 0x10.
struct fldUnitRotQuat_t
{
    f32 x; ///< 0x0
    s32 y; ///< 0x4
    s32 z; ///< 0x8
    s32 w; ///< 0xC
};
SIZE_ASSERT(fldUnitRotQuat_t, 16);
OFFSET_ASSERT(fldUnitRotQuat_t, x, 0);
OFFSET_ASSERT(fldUnitRotQuat_t, y, 4);
OFFSET_ASSERT(fldUnitRotQuat_t, z, 8);
OFFSET_ASSERT(fldUnitRotQuat_t, w, 12);

/// Size 0x4B8.
typedef struct fldUnitRotateState_tag
{
    s64 pResrcUnit; ///< 0x0
    u8 unk8[968]; ///< 0x8
    f32 startX; ///< 0x3D0
    f32 startY; ///< 0x3D4
    f32 startZ; ///< 0x3D8
    f32 startW; ///< 0x3DC
    u8 unk3e0[128]; ///< 0x3E0
    f32 rotateTime; ///< 0x460
    f32 angle; ///< 0x464
    f32 angleFrom; ///< 0x468
    f32 ampZ; ///< 0x46C
    f32 ampX; ///< 0x470
    f32 ampY; ///< 0x474
    f32 timerX; ///< 0x478
    f32 phaseX; ///< 0x47C
    f32 phaseY; ///< 0x480
    f32 timerY; ///< 0x484
    f32 periodX; ///< 0x488
    f32 periodY; ///< 0x48C
    f32 rotX; ///< 0x490
    f32 rotY; ///< 0x494
    f32 rotZ; ///< 0x498
    f32 rotW; ///< 0x49C
    f32 offsetX; ///< 0x4A0
    f32 offsetY; ///< 0x4A4
    f32 offsetZ; ///< 0x4A8
    f32 offsetW; ///< 0x4AC
    s32 flags; ///< 0x4B0
    u8 unk4b4[4]; ///< 0x4B4
} fldUnitRotateState;
SIZE_ASSERT(fldUnitRotateState, 1208);
OFFSET_ASSERT(fldUnitRotateState, pResrcUnit, 0);
OFFSET_ASSERT(fldUnitRotateState, unk8, 8);
OFFSET_ASSERT(fldUnitRotateState, startX, 976);
OFFSET_ASSERT(fldUnitRotateState, startY, 980);
OFFSET_ASSERT(fldUnitRotateState, startZ, 984);
OFFSET_ASSERT(fldUnitRotateState, startW, 988);
OFFSET_ASSERT(fldUnitRotateState, unk3e0, 992);
OFFSET_ASSERT(fldUnitRotateState, rotateTime, 1120);
OFFSET_ASSERT(fldUnitRotateState, angle, 1124);
OFFSET_ASSERT(fldUnitRotateState, angleFrom, 1128);
OFFSET_ASSERT(fldUnitRotateState, ampZ, 1132);
OFFSET_ASSERT(fldUnitRotateState, ampX, 1136);
OFFSET_ASSERT(fldUnitRotateState, ampY, 1140);
OFFSET_ASSERT(fldUnitRotateState, timerX, 1144);
OFFSET_ASSERT(fldUnitRotateState, phaseX, 1148);
OFFSET_ASSERT(fldUnitRotateState, phaseY, 1152);
OFFSET_ASSERT(fldUnitRotateState, timerY, 1156);
OFFSET_ASSERT(fldUnitRotateState, periodX, 1160);
OFFSET_ASSERT(fldUnitRotateState, periodY, 1164);
OFFSET_ASSERT(fldUnitRotateState, rotX, 1168);
OFFSET_ASSERT(fldUnitRotateState, rotY, 1172);
OFFSET_ASSERT(fldUnitRotateState, rotZ, 1176);
OFFSET_ASSERT(fldUnitRotateState, rotW, 1180);
OFFSET_ASSERT(fldUnitRotateState, offsetX, 1184);
OFFSET_ASSERT(fldUnitRotateState, offsetY, 1188);
OFFSET_ASSERT(fldUnitRotateState, offsetZ, 1192);
OFFSET_ASSERT(fldUnitRotateState, offsetW, 1196);
OFFSET_ASSERT(fldUnitRotateState, flags, 1200);
OFFSET_ASSERT(fldUnitRotateState, unk4b4, 1204);

/// Size 0x2A0.
typedef struct fldUnitRotate_tag
{
    s64 pTarget; ///< 0x0
    u8 unk8[663]; ///< 0x8
    u8 flags; ///< 0x29F
} fldUnitRotate;
SIZE_ASSERT(fldUnitRotate, 672);
OFFSET_ASSERT(fldUnitRotate, pTarget, 0);
OFFSET_ASSERT(fldUnitRotate, unk8, 8);
OFFSET_ASSERT(fldUnitRotate, flags, 671);

/// Size 0x10.
typedef struct fldUnitRotation_tag
{
    s32 rotX; ///< 0x0
    s32 rotY; ///< 0x4
    s32 rotZ; ///< 0x8
    s32 rotW; ///< 0xC
} fldUnitRotation;
SIZE_ASSERT(fldUnitRotation, 16);
OFFSET_ASSERT(fldUnitRotation, rotX, 0);
OFFSET_ASSERT(fldUnitRotation, rotY, 4);
OFFSET_ASSERT(fldUnitRotation, rotZ, 8);
OFFSET_ASSERT(fldUnitRotation, rotW, 12);

/// Size 0x2E0.
typedef struct fldUnitScale_tag
{
    u8 unk0[732]; ///< 0x0
    f32 scale; ///< 0x2DC
} fldUnitScale;
SIZE_ASSERT(fldUnitScale, 736);
OFFSET_ASSERT(fldUnitScale, unk0, 0);
OFFSET_ASSERT(fldUnitScale, scale, 732);

/// Size 0x548.
typedef struct fldUnitSlotList_tag
{
    u8 unk0[1216]; ///< 0x0
    s64 savedA; ///< 0x4C0
    s64 uidA; ///< 0x4C8
    s64 savedB; ///< 0x4D0
    s64 pTaskA; ///< 0x4D8
    s64 savedC; ///< 0x4E0
    s64 uidB; ///< 0x4E8
    s64 savedD; ///< 0x4F0
    s64 pTaskB; ///< 0x4F8
    s64 savedE; ///< 0x500
    s64 uidC; ///< 0x508
    s64 savedF; ///< 0x510
    s64 pTaskC; ///< 0x518
    s64 savedG; ///< 0x520
    s64 uidD; ///< 0x528
    s64 savedH; ///< 0x530
    s64 pTaskD; ///< 0x538
    s64 savedI; ///< 0x540
} fldUnitSlotList;
SIZE_ASSERT(fldUnitSlotList, 1352);
OFFSET_ASSERT(fldUnitSlotList, unk0, 0);
OFFSET_ASSERT(fldUnitSlotList, savedA, 1216);
OFFSET_ASSERT(fldUnitSlotList, uidA, 1224);
OFFSET_ASSERT(fldUnitSlotList, savedB, 1232);
OFFSET_ASSERT(fldUnitSlotList, pTaskA, 1240);
OFFSET_ASSERT(fldUnitSlotList, savedC, 1248);
OFFSET_ASSERT(fldUnitSlotList, uidB, 1256);
OFFSET_ASSERT(fldUnitSlotList, savedD, 1264);
OFFSET_ASSERT(fldUnitSlotList, pTaskB, 1272);
OFFSET_ASSERT(fldUnitSlotList, savedE, 1280);
OFFSET_ASSERT(fldUnitSlotList, uidC, 1288);
OFFSET_ASSERT(fldUnitSlotList, savedF, 1296);
OFFSET_ASSERT(fldUnitSlotList, pTaskC, 1304);
OFFSET_ASSERT(fldUnitSlotList, savedG, 1312);
OFFSET_ASSERT(fldUnitSlotList, uidD, 1320);
OFFSET_ASSERT(fldUnitSlotList, savedH, 1328);
OFFSET_ASSERT(fldUnitSlotList, pTaskD, 1336);
OFFSET_ASSERT(fldUnitSlotList, savedI, 1344);

/// Size 0x110.
typedef struct fldUnitSlowPos_tag
{
    u8 unk0[268]; ///< 0x0
    f32 posX; ///< 0x10C
} fldUnitSlowPos;
SIZE_ASSERT(fldUnitSlowPos, 272);
OFFSET_ASSERT(fldUnitSlowPos, unk0, 0);
OFFSET_ASSERT(fldUnitSlowPos, posX, 268);

/// Size 0x118.
typedef struct fldUnitSpecialPos_tag
{
    u8 unk0[272]; ///< 0x0
    f32 posY; ///< 0x110
    u8 unk114[4]; ///< 0x114
} fldUnitSpecialPos;
SIZE_ASSERT(fldUnitSpecialPos, 280);
OFFSET_ASSERT(fldUnitSpecialPos, unk0, 0);
OFFSET_ASSERT(fldUnitSpecialPos, posY, 272);
OFFSET_ASSERT(fldUnitSpecialPos, unk114, 276);

/// Size 0x128.
typedef struct fldUnitSpeedDash_tag
{
    u8 unk0[292]; ///< 0x0
    f32 speed; ///< 0x124
} fldUnitSpeedDash;
SIZE_ASSERT(fldUnitSpeedDash, 296);
OFFSET_ASSERT(fldUnitSpeedDash, unk0, 0);
OFFSET_ASSERT(fldUnitSpeedDash, speed, 292);

/// Size 0x118.
typedef struct fldUnitSpeedDefault_tag
{
    u8 unk0[260]; ///< 0x0
    u8 pad_104[4]; ///< 0x104
    s64 speedVec; ///< 0x108
    s64 unk10c; ///< 0x110
} fldUnitSpeedDefault;
SIZE_ASSERT(fldUnitSpeedDefault, 280);
OFFSET_ASSERT(fldUnitSpeedDefault, unk0, 0);
OFFSET_ASSERT(fldUnitSpeedDefault, speedVec, 264);
OFFSET_ASSERT(fldUnitSpeedDefault, unk10c, 272);

/// Size 0x110.
typedef struct fldUnitSpeedMin_tag
{
    u8 unk0[260]; ///< 0x0
    u8 pad_104[4]; ///< 0x104
    s64 unk104; ///< 0x108
} fldUnitSpeedMin;
SIZE_ASSERT(fldUnitSpeedMin, 272);
OFFSET_ASSERT(fldUnitSpeedMin, unk0, 0);
OFFSET_ASSERT(fldUnitSpeedMin, unk104, 264);

/// Size 0x118.
typedef struct fldUnitSpeedOrd_tag
{
    u8 unk0[260]; ///< 0x0
    u8 pad_104[4]; ///< 0x104
    s64 speedVec; ///< 0x108
    s32 unk10c; ///< 0x110
    u8 pad_114[4]; ///< 0x114
} fldUnitSpeedOrd;
SIZE_ASSERT(fldUnitSpeedOrd, 280);
OFFSET_ASSERT(fldUnitSpeedOrd, unk0, 0);
OFFSET_ASSERT(fldUnitSpeedOrd, speedVec, 264);
OFFSET_ASSERT(fldUnitSpeedOrd, unk10c, 272);

/// Size 0x124.
typedef struct fldUnitSpeedSlot_tag
{
    u8 unk0[288]; ///< 0x0
    f32 speed; ///< 0x120
} fldUnitSpeedSlot;
SIZE_ASSERT(fldUnitSpeedSlot, 292);
OFFSET_ASSERT(fldUnitSpeedSlot, unk0, 0);
OFFSET_ASSERT(fldUnitSpeedSlot, speed, 288);

/// Size 0x120.
typedef struct fldUnitSpeedSneak_tag
{
    u8 unk0[284]; ///< 0x0
    f32 speed; ///< 0x11C
} fldUnitSpeedSneak;
SIZE_ASSERT(fldUnitSpeedSneak, 288);
OFFSET_ASSERT(fldUnitSpeedSneak, unk0, 0);
OFFSET_ASSERT(fldUnitSpeedSneak, speed, 284);

/// Size 0x5A4.
typedef struct fldUnitStateWork_tag
{
    u8 unk0[1440]; ///< 0x0
    s32 state; ///< 0x5A0
} fldUnitStateWork;
SIZE_ASSERT(fldUnitStateWork, 1444);
OFFSET_ASSERT(fldUnitStateWork, unk0, 0);
OFFSET_ASSERT(fldUnitStateWork, state, 1440);

/// Size 0x2A0.
typedef struct fldUnitState_tag
{
    s64 pResrcUnit; ///< 0x0
    f32 randMin; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 randMax; ///< 0x10
    u8 unk14[2]; ///< 0x14
    s8 subFlags; ///< 0x16
    u8 unk17[629]; ///< 0x17
    s16 state; ///< 0x28C
    u8 unk28e[11]; ///< 0x28E
    u8 flags; ///< 0x299
    u8 pad_29a[6]; ///< 0x29A
} fldUnitState;
SIZE_ASSERT(fldUnitState, 672);
OFFSET_ASSERT(fldUnitState, pResrcUnit, 0);
OFFSET_ASSERT(fldUnitState, randMin, 8);
OFFSET_ASSERT(fldUnitState, unkc, 12);
OFFSET_ASSERT(fldUnitState, randMax, 16);
OFFSET_ASSERT(fldUnitState, unk14, 20);
OFFSET_ASSERT(fldUnitState, subFlags, 22);
OFFSET_ASSERT(fldUnitState, unk17, 23);
OFFSET_ASSERT(fldUnitState, state, 652);
OFFSET_ASSERT(fldUnitState, unk28e, 654);
OFFSET_ASSERT(fldUnitState, flags, 665);

/// Size 0x2A0.
typedef struct fldUnitStatus_tag
{
    s64 pResrcUnit; ///< 0x0
    u8 unk8[648]; ///< 0x8
    u8 statusFlags; ///< 0x290
    u8 unk291[11]; ///< 0x291
    u8 flags; ///< 0x29C
    u8 pad_29d[3]; ///< 0x29D
} fldUnitStatus;
SIZE_ASSERT(fldUnitStatus, 672);
OFFSET_ASSERT(fldUnitStatus, pResrcUnit, 0);
OFFSET_ASSERT(fldUnitStatus, unk8, 8);
OFFSET_ASSERT(fldUnitStatus, statusFlags, 656);
OFFSET_ASSERT(fldUnitStatus, unk291, 657);
OFFSET_ASSERT(fldUnitStatus, flags, 668);

/// Size 0x557.
typedef struct fldUnitStopBitsWork_tag
{
    u8 unk0[1366]; ///< 0x0
    u8 flags; ///< 0x556
} fldUnitStopBitsWork;
SIZE_ASSERT(fldUnitStopBitsWork, 1367);
OFFSET_ASSERT(fldUnitStopBitsWork, unk0, 0);
OFFSET_ASSERT(fldUnitStopBitsWork, flags, 1366);

/// Size 0x557.
typedef struct fldUnitStopBits_tag
{
    u8 unk0[1366]; ///< 0x0
    u8 flags; ///< 0x556
} fldUnitStopBits;
SIZE_ASSERT(fldUnitStopBits, 1367);
OFFSET_ASSERT(fldUnitStopBits, unk0, 0);
OFFSET_ASSERT(fldUnitStopBits, flags, 1366);

/// Size 0x2A0.
typedef struct fldUnitStopSmokeFlags_tag
{
    u8 unk0[664]; ///< 0x0
    s64 flags; ///< 0x298
} fldUnitStopSmokeFlags;
SIZE_ASSERT(fldUnitStopSmokeFlags, 672);
OFFSET_ASSERT(fldUnitStopSmokeFlags, unk0, 0);
OFFSET_ASSERT(fldUnitStopSmokeFlags, flags, 664);

/// Size 0x2A0.
typedef struct fldUnitSurfaceFlags_tag
{
    u8 unk0[664]; ///< 0x0
    s64 flags; ///< 0x298
} fldUnitSurfaceFlags;
SIZE_ASSERT(fldUnitSurfaceFlags, 672);
OFFSET_ASSERT(fldUnitSurfaceFlags, unk0, 0);
OFFSET_ASSERT(fldUnitSurfaceFlags, flags, 664);

/// Size 0x18.
typedef struct fldUnitTaskRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 uid; ///< 0x8
    s64 pTask; ///< 0x10
} fldUnitTaskRef;
SIZE_ASSERT(fldUnitTaskRef, 24);
OFFSET_ASSERT(fldUnitTaskRef, unk0, 0);
OFFSET_ASSERT(fldUnitTaskRef, uid, 8);
OFFSET_ASSERT(fldUnitTaskRef, pTask, 16);

/// Size 0x292.
typedef struct fldUnitTop_tag
{
    u8 unk0[656]; ///< 0x0
    s16 flags; ///< 0x290
} fldUnitTop;
SIZE_ASSERT(fldUnitTop, 658);
OFFSET_ASSERT(fldUnitTop, unk0, 0);
OFFSET_ASSERT(fldUnitTop, flags, 656);

/// Size 0x5B8.
typedef struct fldUnitUpdateFlags_tag
{
    u8 unk0[1456]; ///< 0x0
    s32 flags; ///< 0x5B0
    u8 unk5b4[4]; ///< 0x5B4
} fldUnitUpdateFlags;
SIZE_ASSERT(fldUnitUpdateFlags, 1464);
OFFSET_ASSERT(fldUnitUpdateFlags, unk0, 0);
OFFSET_ASSERT(fldUnitUpdateFlags, flags, 1456);
OFFSET_ASSERT(fldUnitUpdateFlags, unk5b4, 1460);

/// Size 0x29D.
typedef struct fldUnitVisibleFlags_tag
{
    u8 unk0[668]; ///< 0x0
    u8 flags; ///< 0x29C
} fldUnitVisibleFlags;
SIZE_ASSERT(fldUnitVisibleFlags, 669);
OFFSET_ASSERT(fldUnitVisibleFlags, unk0, 0);
OFFSET_ASSERT(fldUnitVisibleFlags, flags, 668);

/// Size 0x16E8.
typedef struct fldUnitWaitWork_tag
{
    s64 pTarget; ///< 0x0
    u8 unk8[644]; ///< 0x8
    s16 mode; ///< 0x28C
    u8 unk28e[10]; ///< 0x28E
    s64 flags; ///< 0x298
    u8 unk2a0[32]; ///< 0x2A0
    s32 frame; ///< 0x2C0
    u8 unk2c4[16]; ///< 0x2C4
    s32 subFrame; ///< 0x2D4
    u8 unk2d8[24]; ///< 0x2D8
    s32 savedX; ///< 0x2F0
    s32 savedY; ///< 0x2F4
    s32 savedZ; ///< 0x2F8
    s32 savedW; ///< 0x2FC
    s32 count; ///< 0x300
    u8 unk304[204]; ///< 0x304
    s32 posX; ///< 0x3D0
    s32 posY; ///< 0x3D4
    s32 posZ; ///< 0x3D8
    s32 posW; ///< 0x3DC
    u8 unk3e0[4864]; ///< 0x3E0
    s64 unk16e0; ///< 0x16E0
} fldUnitWaitWork;
SIZE_ASSERT(fldUnitWaitWork, 5864);
OFFSET_ASSERT(fldUnitWaitWork, pTarget, 0);
OFFSET_ASSERT(fldUnitWaitWork, unk8, 8);
OFFSET_ASSERT(fldUnitWaitWork, mode, 652);
OFFSET_ASSERT(fldUnitWaitWork, unk28e, 654);
OFFSET_ASSERT(fldUnitWaitWork, flags, 664);
OFFSET_ASSERT(fldUnitWaitWork, unk2a0, 672);
OFFSET_ASSERT(fldUnitWaitWork, frame, 704);
OFFSET_ASSERT(fldUnitWaitWork, unk2c4, 708);
OFFSET_ASSERT(fldUnitWaitWork, subFrame, 724);
OFFSET_ASSERT(fldUnitWaitWork, unk2d8, 728);
OFFSET_ASSERT(fldUnitWaitWork, savedX, 752);
OFFSET_ASSERT(fldUnitWaitWork, savedY, 756);
OFFSET_ASSERT(fldUnitWaitWork, savedZ, 760);
OFFSET_ASSERT(fldUnitWaitWork, savedW, 764);
OFFSET_ASSERT(fldUnitWaitWork, count, 768);
OFFSET_ASSERT(fldUnitWaitWork, unk304, 772);
OFFSET_ASSERT(fldUnitWaitWork, posX, 976);
OFFSET_ASSERT(fldUnitWaitWork, posY, 980);
OFFSET_ASSERT(fldUnitWaitWork, posZ, 984);
OFFSET_ASSERT(fldUnitWaitWork, posW, 988);
OFFSET_ASSERT(fldUnitWaitWork, unk3e0, 992);
OFFSET_ASSERT(fldUnitWaitWork, unk16e0, 5856);

/// Size 0x2A0.
typedef struct fldUnitWalkFlags_tag
{
    u8 unk0[664]; ///< 0x0
    s64 flags; ///< 0x298
} fldUnitWalkFlags;
SIZE_ASSERT(fldUnitWalkFlags, 672);
OFFSET_ASSERT(fldUnitWalkFlags, unk0, 0);
OFFSET_ASSERT(fldUnitWalkFlags, flags, 664);

/// Size 0x100.
typedef struct fldUnitWheel_tag
{
    s64 pRes; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s64 pToeNubL; ///< 0x28
    s64 pToeNubR; ///< 0x30
    s64 pFootL; ///< 0x38
    s64 pFootR; ///< 0x40
    s64 pNodeNamed; ///< 0x48
    s64 pNodeMain; ///< 0x50
    s64 pNodeSub; ///< 0x58
    s64 pNodeTip; ///< 0x60
    s64 pHelperNodeA; ///< 0x68
    s64 pHelperNodeB; ///< 0x70
    s64 pNodeLast; ///< 0x78
    u8 unk80[64]; ///< 0x80
    s32 turnMin; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s32 turnRateMin; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s32 spinMin; ///< 0xD0
    u8 unkd4[4]; ///< 0xD4
    s32 turnRateMax; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    s32 turnMax; ///< 0xE0
    u8 unke4[4]; ///< 0xE4
    s32 damp; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    s32 spinMax; ///< 0xF0
    u8 unkf4[4]; ///< 0xF4
    s32 dampMax; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
} fldUnitWheel;
SIZE_ASSERT(fldUnitWheel, 256);
OFFSET_ASSERT(fldUnitWheel, pRes, 0);
OFFSET_ASSERT(fldUnitWheel, unk8, 8);
OFFSET_ASSERT(fldUnitWheel, pToeNubL, 40);
OFFSET_ASSERT(fldUnitWheel, pToeNubR, 48);
OFFSET_ASSERT(fldUnitWheel, pFootL, 56);
OFFSET_ASSERT(fldUnitWheel, pFootR, 64);
OFFSET_ASSERT(fldUnitWheel, pNodeNamed, 72);
OFFSET_ASSERT(fldUnitWheel, pNodeMain, 80);
OFFSET_ASSERT(fldUnitWheel, pNodeSub, 88);
OFFSET_ASSERT(fldUnitWheel, pNodeTip, 96);
OFFSET_ASSERT(fldUnitWheel, pHelperNodeA, 104);
OFFSET_ASSERT(fldUnitWheel, pHelperNodeB, 112);
OFFSET_ASSERT(fldUnitWheel, pNodeLast, 120);
OFFSET_ASSERT(fldUnitWheel, unk80, 128);
OFFSET_ASSERT(fldUnitWheel, turnMin, 192);
OFFSET_ASSERT(fldUnitWheel, unkc4, 196);
OFFSET_ASSERT(fldUnitWheel, turnRateMin, 200);
OFFSET_ASSERT(fldUnitWheel, unkcc, 204);
OFFSET_ASSERT(fldUnitWheel, spinMin, 208);
OFFSET_ASSERT(fldUnitWheel, unkd4, 212);
OFFSET_ASSERT(fldUnitWheel, turnRateMax, 216);
OFFSET_ASSERT(fldUnitWheel, unkdc, 220);
OFFSET_ASSERT(fldUnitWheel, turnMax, 224);
OFFSET_ASSERT(fldUnitWheel, unke4, 228);
OFFSET_ASSERT(fldUnitWheel, damp, 232);
OFFSET_ASSERT(fldUnitWheel, unkec, 236);
OFFSET_ASSERT(fldUnitWheel, spinMax, 240);
OFFSET_ASSERT(fldUnitWheel, unkf4, 244);
OFFSET_ASSERT(fldUnitWheel, dampMax, 248);
OFFSET_ASSERT(fldUnitWheel, unkfc, 252);

/// Size 0x290.
typedef struct fldUnitWork_tag
{
    s64 pUnit; ///< 0x0
    u8 unk8[644]; ///< 0x8
    s16 state; ///< 0x28C
    u8 unk28e[2]; ///< 0x28E
} fldUnitWork;
SIZE_ASSERT(fldUnitWork, 656);
OFFSET_ASSERT(fldUnitWork, pUnit, 0);
OFFSET_ASSERT(fldUnitWork, unk8, 8);
OFFSET_ASSERT(fldUnitWork, state, 652);
OFFSET_ASSERT(fldUnitWork, unk28e, 654);

/// Size 0xC.
struct fldUnit_B6FA30_ret_t
{
    u8 unk0[8]; ///< 0x0
    f32 unk8; ///< 0x8
};
SIZE_ASSERT(fldUnit_B6FA30_ret_t, 12);
OFFSET_ASSERT(fldUnit_B6FA30_ret_t, unk0, 0);
OFFSET_ASSERT(fldUnit_B6FA30_ret_t, unk8, 8);

/// Size 0x10.
union fldUnit_tag_18_u
{
    u8 b[16]; ///< 0x0
    s16 h[8]; ///< 0x0
    s32 w[4]; ///< 0x0
};
SIZE_ASSERT(fldUnit_tag_18_u, 16);
OFFSET_ASSERT(fldUnit_tag_18_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_18_u, h, 0);
OFFSET_ASSERT(fldUnit_tag_18_u, w, 0);

/// Size 0x64.
union fldUnit_tag_228_u
{
    u8 b[100]; ///< 0x0
    s32 w[25]; ///< 0x0
    f32 f[25]; ///< 0x0
};
SIZE_ASSERT(fldUnit_tag_228_u, 100);
OFFSET_ASSERT(fldUnit_tag_228_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_228_u, w, 0);
OFFSET_ASSERT(fldUnit_tag_228_u, f, 0);

/// Size 0x4.
union fldUnit_tag_294_u
{
    u8 b[4]; ///< 0x0
    s32 w0; ///< 0x0
};
SIZE_ASSERT(fldUnit_tag_294_u, 4);
OFFSET_ASSERT(fldUnit_tag_294_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_294_u, w0, 0);

/// Size 0xC.
union fldUnit_tag_2D8_u
{
    u8 b[12]; ///< 0x0
    f32 f[3]; ///< 0x0
};
SIZE_ASSERT(fldUnit_tag_2D8_u, 12);
OFFSET_ASSERT(fldUnit_tag_2D8_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_2D8_u, f, 0);

/// Size 0xA.
union fldUnit_tag_2E6_u
{
    u8 b[10]; ///< 0x0
    s16 h[5]; ///< 0x0
};
SIZE_ASSERT(fldUnit_tag_2E6_u, 10);
OFFSET_ASSERT(fldUnit_tag_2E6_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_2E6_u, h, 0);

/// Size 0x10.
union fldUnit_tag_394_u
{
    u8 b[16]; ///< 0x0
    s32 w[4]; ///< 0x0
};
SIZE_ASSERT(fldUnit_tag_394_u, 16);
OFFSET_ASSERT(fldUnit_tag_394_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_394_u, w, 0);

/// Size 0x14.
union fldUnit_tag_3A8_u
{
    u8 b[20]; ///< 0x0
    s32 w[5]; ///< 0x0
};
SIZE_ASSERT(fldUnit_tag_3A8_u, 20);
OFFSET_ASSERT(fldUnit_tag_3A8_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_3A8_u, w, 0);

/// Size 0x4.
union fldUnit_tag_3C0_u
{
    u8 b[4]; ///< 0x0
    s32 w0; ///< 0x0
    f32 f0; ///< 0x0
};
SIZE_ASSERT(fldUnit_tag_3C0_u, 4);
OFFSET_ASSERT(fldUnit_tag_3C0_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_3C0_u, w0, 0);
OFFSET_ASSERT(fldUnit_tag_3C0_u, f0, 0);

/// Size 0x14.
union fldUnit_tag_3C8_u
{
    u8 b[20]; ///< 0x0
    s32 w[5]; ///< 0x0
    f32 f[5]; ///< 0x0
};
SIZE_ASSERT(fldUnit_tag_3C8_u, 20);
OFFSET_ASSERT(fldUnit_tag_3C8_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_3C8_u, w, 0);
OFFSET_ASSERT(fldUnit_tag_3C8_u, f, 0);

/// Size 0x4.
union fldUnit_tag_3E0_u
{
    u8 b[4]; ///< 0x0
    f32 f0; ///< 0x0
};
SIZE_ASSERT(fldUnit_tag_3E0_u, 4);
OFFSET_ASSERT(fldUnit_tag_3E0_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_3E0_u, f0, 0);

/// Size 0xA4.
union fldUnit_tag_3F8_u
{
    u8 b[164]; ///< 0x0
    s16 h[82]; ///< 0x0
    f32 f[41]; ///< 0x0
};
SIZE_ASSERT(fldUnit_tag_3F8_u, 164);
OFFSET_ASSERT(fldUnit_tag_3F8_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_3F8_u, h, 0);
OFFSET_ASSERT(fldUnit_tag_3F8_u, f, 0);

/// Size 0x24.
union fldUnit_tag_4A0_u
{
    u8 b[36]; ///< 0x0
    s32 w[9]; ///< 0x0
};
SIZE_ASSERT(fldUnit_tag_4A0_u, 36);
OFFSET_ASSERT(fldUnit_tag_4A0_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_4A0_u, w, 0);

/// Size 0x30.
union fldUnit_tag_560_u
{
    u8 b[48]; ///< 0x0
    s16 h[24]; ///< 0x0
    s32 w[12]; ///< 0x0
    f32 f[12]; ///< 0x0
};
SIZE_ASSERT(fldUnit_tag_560_u, 48);
OFFSET_ASSERT(fldUnit_tag_560_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_560_u, h, 0);
OFFSET_ASSERT(fldUnit_tag_560_u, w, 0);
OFFSET_ASSERT(fldUnit_tag_560_u, f, 0);

/// Size 0x700.
typedef struct fldUnit_tag
{
    appResrcUnit *pRes; ///< 0x0
    s64 taskArg; ///< 0x8
    s64 pTask; ///< 0x10
    fldUnit_tag_18_u unitRef; ///< 0x18
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 pNodeFoot; ///< 0x38
    s64 pNodeTarget; ///< 0x40
    s64 pNodeRoot; ///< 0x48
    s64 pNodeBody; ///< 0x50
    s64 pNodeCenter; ///< 0x58
    s64 pNodeCore; ///< 0x60
    u8 unk68[88]; ///< 0x68
    f32 boxX; ///< 0xC0
    f32 boxY; ///< 0xC4
    f32 boxZ; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    f32 offX; ///< 0xD0
    f32 offY; ///< 0xD4
    f32 offZ; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    f32 pivotX; ///< 0xE0
    f32 pivotY; ///< 0xE4
    f32 pivotZ; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    f32 scaleX; ///< 0xF0
    f32 scaleY; ///< 0xF4
    f32 scaleZ; ///< 0xF8
    u8 unkfc[8]; ///< 0xFC
    f32 runSpeed; ///< 0x104
    f32 walkSpeed; ///< 0x108
    u8 unk10c[12]; ///< 0x10C
    f32 blendTime; ///< 0x118
    u8 unk11c[8]; ///< 0x11C
    f32 lerpRate; ///< 0x124
    u8 unk128[8]; ///< 0x128
    s64 animCtrl; ///< 0x130
    s16 unk138; ///< 0x138
    u8 unk13a[2]; ///< 0x13A
    s32 unk13c; ///< 0x13C
    u8 unk140[8]; ///< 0x140
    f32 unk148; ///< 0x148
    u8 unk14c; ///< 0x14C
    u8 unk14d[7]; ///< 0x14D
    f32 unk154; ///< 0x154
    u8 unk158; ///< 0x158
    u8 unk159; ///< 0x159
    u8 unk15a[10]; ///< 0x15A
    s32 unk164; ///< 0x164
    u8 unk168[16]; ///< 0x168
    s64 unk178; ///< 0x178
    s32 unk180; ///< 0x180
    s32 unk184; ///< 0x184
    u8 unk188[44]; ///< 0x188
    s32 unk1b4; ///< 0x1B4
    u8 unk1b8[4]; ///< 0x1B8
    s32 unk1bc; ///< 0x1BC
    u8 unk1c0[36]; ///< 0x1C0
    f32 unk1e4; ///< 0x1E4
    u8 unk1e8[12]; ///< 0x1E8
    f32 unk1f4; ///< 0x1F4
    u8 unk1f8[12]; ///< 0x1F8
    f32 unk204; ///< 0x204
    u8 unk208[24]; ///< 0x208
    s64 unk220; ///< 0x220
    fldUnit_tag_228_u timers; ///< 0x228
    s16 state; ///< 0x28C
    s16 animType; ///< 0x28E
    u8 unk290[2]; ///< 0x290
    s8 randVal; ///< 0x292
    u8 stepCount; ///< 0x293
    fldUnit_tag_294_u baseScale; ///< 0x294
    u64 flag; ///< 0x298
    _VmathVector3 moveVec; ///< 0x2A0
    _VmathVector3 moveDir; ///< 0x2B0
    f32 moveSpd; ///< 0x2C0
    f32 moveDeg; ///< 0x2C4
    f32 saveMoveSpd; ///< 0x2C8
    f32 saveMoveDeg; ///< 0x2CC
    u8 unk2d0[4]; ///< 0x2D0
    s32 subState; ///< 0x2D4
    fldUnit_tag_2D8_u accel; ///< 0x2D8
    s16 footDir; ///< 0x2E4
    fldUnit_tag_2E6_u footFlag; ///< 0x2E6
    _VmathVector3 latestMoveDir; ///< 0x2F0
    _VmathVector3 latestPos; ///< 0x300
    _VmathVector3 motionPos; ///< 0x310
    _VmathQuat latestRot; ///< 0x320
    _VmathQuat motionRot; ///< 0x330
    f32 latestMoveDeg; ///< 0x340
    f32 kepY; ///< 0x344
    f32 moveDot; ///< 0x348
    u8 unk34c[4]; ///< 0x34C
    _VmathVector3 savePos; ///< 0x350
    _VmathQuat saveRot; ///< 0x360
    _VmathVector3 nowPos; ///< 0x370
    _VmathQuat nowRot; ///< 0x380
    s32 prevPosY; ///< 0x390
    fldUnit_tag_394_u lastPosX; ///< 0x394
    f32 lastPosY; ///< 0x3A4
    fldUnit_tag_3A8_u lastPosZ; ///< 0x3A8
    s32 lastRotW; ///< 0x3BC
    fldUnit_tag_3C0_u posX; ///< 0x3C0
    s32 posY; ///< 0x3C4
    fldUnit_tag_3C8_u posZ; ///< 0x3C8
    s32 rotW; ///< 0x3DC
    fldUnit_tag_3E0_u height; ///< 0x3E0
    f32 radius; ///< 0x3E4
    s32 color; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    s64 pNode; ///< 0x3F0
    fldUnit_tag_3F8_u moveRand; ///< 0x3F8
    f32 unk49c; ///< 0x49C
    fldUnit_tag_4A0_u subWork; ///< 0x4A0
    s16 reqState; ///< 0x4C4
    s16 savedId; ///< 0x4C6
    u8 unk4c8[128]; ///< 0x4C8
    f32 waitMin; ///< 0x548
    f32 waitMax; ///< 0x54C
    f32 waitLimit; ///< 0x550
    s16 targetIdx; ///< 0x554
    u8 stateFlags; ///< 0x556
    s8 cycleCount; ///< 0x557
    f32 waitTime; ///< 0x558
    s32 elapsed; ///< 0x55C
    fldUnit_tag_560_u blendWork; ///< 0x560
    f32 rotNodeX; ///< 0x590
    f32 rotNodeY; ///< 0x594
    f32 rotNodeZ; ///< 0x598
    f32 rotNodeW; ///< 0x59C
    f32 smoothVal; ///< 0x5A0
    s16 moveMode; ///< 0x5A4
    s16 savedMode; ///< 0x5A6
    s64 pRingBuf; ///< 0x5A8
    s8 ctrlFlags; ///< 0x5B0
    u8 unk5b1[39]; ///< 0x5B1
    fldUnit_tag_5D8_t *pEplSet; ///< 0x5D8
    u8 unk5e0[20]; ///< 0x5E0
    f32 unk5f4; ///< 0x5F4
    s32 flagBits; ///< 0x5F8
    u8 unk5fc[1]; ///< 0x5FC
    s8 miscFlags; ///< 0x5FD
    s16 subMode; ///< 0x5FE
    f32 slotWeight; ///< 0x600
    u8 unk604[12]; ///< 0x604
    f32 unk610; ///< 0x610
    f32 unk614; ///< 0x614
    s8 isPending; ///< 0x618
    u8 unk619[11]; ///< 0x619
    s32 unk624; ///< 0x624
    s32 unk628; ///< 0x628
    u8 unk62c[14]; ///< 0x62C
    s16 unk63a; ///< 0x63A
    u8 unk63c[12]; ///< 0x63C
    s64 unk648; ///< 0x648
    s64 unk650; ///< 0x650
    u8 unk658[16]; ///< 0x658
    fldUnit_tag_668_t *pAttack; ///< 0x668
    s64 pAvoidWork; ///< 0x670
    u8 unk678[32]; ///< 0x678
    s64 pEmyInfo; ///< 0x698
    u8 unk6a0[96]; ///< 0x6A0
} fldUnit_t;
SIZE_ASSERT(fldUnit_t, 1792);
OFFSET_ASSERT(fldUnit_t, pRes, 0);
OFFSET_ASSERT(fldUnit_t, taskArg, 8);
OFFSET_ASSERT(fldUnit_t, pTask, 16);
OFFSET_ASSERT(fldUnit_t, unitRef, 24);
OFFSET_ASSERT(fldUnit_t, unk28, 40);
OFFSET_ASSERT(fldUnit_t, unk30, 48);
OFFSET_ASSERT(fldUnit_t, pNodeFoot, 56);
OFFSET_ASSERT(fldUnit_t, pNodeTarget, 64);
OFFSET_ASSERT(fldUnit_t, pNodeRoot, 72);
OFFSET_ASSERT(fldUnit_t, pNodeBody, 80);
OFFSET_ASSERT(fldUnit_t, pNodeCenter, 88);
OFFSET_ASSERT(fldUnit_t, pNodeCore, 96);
OFFSET_ASSERT(fldUnit_t, unk68, 104);
OFFSET_ASSERT(fldUnit_t, boxX, 192);
OFFSET_ASSERT(fldUnit_t, boxY, 196);
OFFSET_ASSERT(fldUnit_t, boxZ, 200);
OFFSET_ASSERT(fldUnit_t, unkcc, 204);
OFFSET_ASSERT(fldUnit_t, offX, 208);
OFFSET_ASSERT(fldUnit_t, offY, 212);
OFFSET_ASSERT(fldUnit_t, offZ, 216);
OFFSET_ASSERT(fldUnit_t, unkdc, 220);
OFFSET_ASSERT(fldUnit_t, pivotX, 224);
OFFSET_ASSERT(fldUnit_t, pivotY, 228);
OFFSET_ASSERT(fldUnit_t, pivotZ, 232);
OFFSET_ASSERT(fldUnit_t, unkec, 236);
OFFSET_ASSERT(fldUnit_t, scaleX, 240);
OFFSET_ASSERT(fldUnit_t, scaleY, 244);
OFFSET_ASSERT(fldUnit_t, scaleZ, 248);
OFFSET_ASSERT(fldUnit_t, unkfc, 252);
OFFSET_ASSERT(fldUnit_t, runSpeed, 260);
OFFSET_ASSERT(fldUnit_t, walkSpeed, 264);
OFFSET_ASSERT(fldUnit_t, unk10c, 268);
OFFSET_ASSERT(fldUnit_t, blendTime, 280);
OFFSET_ASSERT(fldUnit_t, unk11c, 284);
OFFSET_ASSERT(fldUnit_t, lerpRate, 292);
OFFSET_ASSERT(fldUnit_t, unk128, 296);
OFFSET_ASSERT(fldUnit_t, animCtrl, 304);
OFFSET_ASSERT(fldUnit_t, unk138, 312);
OFFSET_ASSERT(fldUnit_t, unk13a, 314);
OFFSET_ASSERT(fldUnit_t, unk13c, 316);
OFFSET_ASSERT(fldUnit_t, unk140, 320);
OFFSET_ASSERT(fldUnit_t, unk148, 328);
OFFSET_ASSERT(fldUnit_t, unk14c, 332);
OFFSET_ASSERT(fldUnit_t, unk14d, 333);
OFFSET_ASSERT(fldUnit_t, unk154, 340);
OFFSET_ASSERT(fldUnit_t, unk158, 344);
OFFSET_ASSERT(fldUnit_t, unk159, 345);
OFFSET_ASSERT(fldUnit_t, unk15a, 346);
OFFSET_ASSERT(fldUnit_t, unk164, 356);
OFFSET_ASSERT(fldUnit_t, unk168, 360);
OFFSET_ASSERT(fldUnit_t, unk178, 376);
OFFSET_ASSERT(fldUnit_t, unk180, 384);
OFFSET_ASSERT(fldUnit_t, unk184, 388);
OFFSET_ASSERT(fldUnit_t, unk188, 392);
OFFSET_ASSERT(fldUnit_t, unk1b4, 436);
OFFSET_ASSERT(fldUnit_t, unk1b8, 440);
OFFSET_ASSERT(fldUnit_t, unk1bc, 444);
OFFSET_ASSERT(fldUnit_t, unk1c0, 448);
OFFSET_ASSERT(fldUnit_t, unk1e4, 484);
OFFSET_ASSERT(fldUnit_t, unk1e8, 488);
OFFSET_ASSERT(fldUnit_t, unk1f4, 500);
OFFSET_ASSERT(fldUnit_t, unk1f8, 504);
OFFSET_ASSERT(fldUnit_t, unk204, 516);
OFFSET_ASSERT(fldUnit_t, unk208, 520);
OFFSET_ASSERT(fldUnit_t, unk220, 544);
OFFSET_ASSERT(fldUnit_t, timers, 552);
OFFSET_ASSERT(fldUnit_t, state, 652);
OFFSET_ASSERT(fldUnit_t, animType, 654);
OFFSET_ASSERT(fldUnit_t, unk290, 656);
OFFSET_ASSERT(fldUnit_t, randVal, 658);
OFFSET_ASSERT(fldUnit_t, stepCount, 659);
OFFSET_ASSERT(fldUnit_t, baseScale, 660);
OFFSET_ASSERT(fldUnit_t, flag, 664);
OFFSET_ASSERT(fldUnit_t, moveVec, 672);
OFFSET_ASSERT(fldUnit_t, moveDir, 688);
OFFSET_ASSERT(fldUnit_t, moveSpd, 704);
OFFSET_ASSERT(fldUnit_t, moveDeg, 708);
OFFSET_ASSERT(fldUnit_t, saveMoveSpd, 712);
OFFSET_ASSERT(fldUnit_t, saveMoveDeg, 716);
OFFSET_ASSERT(fldUnit_t, unk2d0, 720);
OFFSET_ASSERT(fldUnit_t, subState, 724);
OFFSET_ASSERT(fldUnit_t, accel, 728);
OFFSET_ASSERT(fldUnit_t, footDir, 740);
OFFSET_ASSERT(fldUnit_t, footFlag, 742);
OFFSET_ASSERT(fldUnit_t, latestMoveDir, 752);
OFFSET_ASSERT(fldUnit_t, latestPos, 768);
OFFSET_ASSERT(fldUnit_t, motionPos, 784);
OFFSET_ASSERT(fldUnit_t, latestRot, 800);
OFFSET_ASSERT(fldUnit_t, motionRot, 816);
OFFSET_ASSERT(fldUnit_t, latestMoveDeg, 832);
OFFSET_ASSERT(fldUnit_t, kepY, 836);
OFFSET_ASSERT(fldUnit_t, moveDot, 840);
OFFSET_ASSERT(fldUnit_t, unk34c, 844);
OFFSET_ASSERT(fldUnit_t, savePos, 848);
OFFSET_ASSERT(fldUnit_t, saveRot, 864);
OFFSET_ASSERT(fldUnit_t, nowPos, 880);
OFFSET_ASSERT(fldUnit_t, nowRot, 896);
OFFSET_ASSERT(fldUnit_t, prevPosY, 912);
OFFSET_ASSERT(fldUnit_t, lastPosX, 916);
OFFSET_ASSERT(fldUnit_t, lastPosY, 932);
OFFSET_ASSERT(fldUnit_t, lastPosZ, 936);
OFFSET_ASSERT(fldUnit_t, lastRotW, 956);
OFFSET_ASSERT(fldUnit_t, posX, 960);
OFFSET_ASSERT(fldUnit_t, posY, 964);
OFFSET_ASSERT(fldUnit_t, posZ, 968);
OFFSET_ASSERT(fldUnit_t, rotW, 988);
OFFSET_ASSERT(fldUnit_t, height, 992);
OFFSET_ASSERT(fldUnit_t, radius, 996);
OFFSET_ASSERT(fldUnit_t, color, 1000);
OFFSET_ASSERT(fldUnit_t, unk3ec, 1004);
OFFSET_ASSERT(fldUnit_t, pNode, 1008);
OFFSET_ASSERT(fldUnit_t, moveRand, 1016);
OFFSET_ASSERT(fldUnit_t, unk49c, 1180);
OFFSET_ASSERT(fldUnit_t, subWork, 1184);
OFFSET_ASSERT(fldUnit_t, reqState, 1220);
OFFSET_ASSERT(fldUnit_t, savedId, 1222);
OFFSET_ASSERT(fldUnit_t, unk4c8, 1224);
OFFSET_ASSERT(fldUnit_t, waitMin, 1352);
OFFSET_ASSERT(fldUnit_t, waitMax, 1356);
OFFSET_ASSERT(fldUnit_t, waitLimit, 1360);
OFFSET_ASSERT(fldUnit_t, targetIdx, 1364);
OFFSET_ASSERT(fldUnit_t, stateFlags, 1366);
OFFSET_ASSERT(fldUnit_t, cycleCount, 1367);
OFFSET_ASSERT(fldUnit_t, waitTime, 1368);
OFFSET_ASSERT(fldUnit_t, elapsed, 1372);
OFFSET_ASSERT(fldUnit_t, blendWork, 1376);
OFFSET_ASSERT(fldUnit_t, rotNodeX, 1424);
OFFSET_ASSERT(fldUnit_t, rotNodeY, 1428);
OFFSET_ASSERT(fldUnit_t, rotNodeZ, 1432);
OFFSET_ASSERT(fldUnit_t, rotNodeW, 1436);
OFFSET_ASSERT(fldUnit_t, smoothVal, 1440);
OFFSET_ASSERT(fldUnit_t, moveMode, 1444);
OFFSET_ASSERT(fldUnit_t, savedMode, 1446);
OFFSET_ASSERT(fldUnit_t, pRingBuf, 1448);
OFFSET_ASSERT(fldUnit_t, ctrlFlags, 1456);
OFFSET_ASSERT(fldUnit_t, unk5b1, 1457);
OFFSET_ASSERT(fldUnit_t, pEplSet, 1496);
OFFSET_ASSERT(fldUnit_t, unk5e0, 1504);
OFFSET_ASSERT(fldUnit_t, unk5f4, 1524);
OFFSET_ASSERT(fldUnit_t, flagBits, 1528);
OFFSET_ASSERT(fldUnit_t, unk5fc, 1532);
OFFSET_ASSERT(fldUnit_t, miscFlags, 1533);
OFFSET_ASSERT(fldUnit_t, subMode, 1534);
OFFSET_ASSERT(fldUnit_t, slotWeight, 1536);
OFFSET_ASSERT(fldUnit_t, unk604, 1540);
OFFSET_ASSERT(fldUnit_t, unk610, 1552);
OFFSET_ASSERT(fldUnit_t, unk614, 1556);
OFFSET_ASSERT(fldUnit_t, isPending, 1560);
OFFSET_ASSERT(fldUnit_t, unk619, 1561);
OFFSET_ASSERT(fldUnit_t, unk624, 1572);
OFFSET_ASSERT(fldUnit_t, unk628, 1576);
OFFSET_ASSERT(fldUnit_t, unk62c, 1580);
OFFSET_ASSERT(fldUnit_t, unk63a, 1594);
OFFSET_ASSERT(fldUnit_t, unk63c, 1596);
OFFSET_ASSERT(fldUnit_t, unk648, 1608);
OFFSET_ASSERT(fldUnit_t, unk650, 1616);
OFFSET_ASSERT(fldUnit_t, unk658, 1624);
OFFSET_ASSERT(fldUnit_t, pAttack, 1640);
OFFSET_ASSERT(fldUnit_t, pAvoidWork, 1648);
OFFSET_ASSERT(fldUnit_t, unk678, 1656);
OFFSET_ASSERT(fldUnit_t, pEmyInfo, 1688);
OFFSET_ASSERT(fldUnit_t, unk6a0, 1696);

/// Size 0x118.
struct fldUnit_tag_5D8_t
{
    u8 unk0[16]; ///< 0x0
    gfdEPL *pEpl; ///< 0x10
    u8 unk18[64]; ///< 0x18
    gfdTask *pTask; ///< 0x58
    u8 unk60[72]; ///< 0x60
    s64 cloneArg; ///< 0xA8
    u8 unkb0[72]; ///< 0xB0
    gfdTask *pEffect; ///< 0xF8
    s64 subArg; ///< 0x100
    u8 unk108[8]; ///< 0x108
    s64 pGreeter; ///< 0x110
};
SIZE_ASSERT(fldUnit_tag_5D8_t, 280);
OFFSET_ASSERT(fldUnit_tag_5D8_t, unk0, 0);
OFFSET_ASSERT(fldUnit_tag_5D8_t, pEpl, 16);
OFFSET_ASSERT(fldUnit_tag_5D8_t, unk18, 24);
OFFSET_ASSERT(fldUnit_tag_5D8_t, pTask, 88);
OFFSET_ASSERT(fldUnit_tag_5D8_t, unk60, 96);
OFFSET_ASSERT(fldUnit_tag_5D8_t, cloneArg, 168);
OFFSET_ASSERT(fldUnit_tag_5D8_t, unkb0, 176);
OFFSET_ASSERT(fldUnit_tag_5D8_t, pEffect, 248);
OFFSET_ASSERT(fldUnit_tag_5D8_t, subArg, 256);
OFFSET_ASSERT(fldUnit_tag_5D8_t, unk108, 264);
OFFSET_ASSERT(fldUnit_tag_5D8_t, pGreeter, 272);

/// Size 0x90.
struct fldUnit_tag_668_t
{
    u8 unk0[8]; ///< 0x0
    s32 quatZ; ///< 0x8
    s32 quatW; ///< 0xC
    u8 unk10[4]; ///< 0x10
    f32 rotY; ///< 0x14
    f32 rotZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    fldUnit_tag_668_t_20_t *pExtra; ///< 0x20
    f32 encountRange; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pAppearEff; ///< 0x30
    u8 unk38[8]; ///< 0x38
    f32 idleTime; ///< 0x40
    u8 unk44[4]; ///< 0x44
    f32 linearRate; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s32 atkCount; ///< 0x50
    f32 atkTimer; ///< 0x54
    u8 unk58[1]; ///< 0x58
    s8 atkFlags; ///< 0x59
    u8 unk5a[2]; ///< 0x5A
    s16 atkStep; ///< 0x5C
    u8 unk5e[6]; ///< 0x5E
    s32 iconId; ///< 0x64
    s32 saveRotZ; ///< 0x68
    s8 isEnabled; ///< 0x6C
    u8 unk6d[27]; ///< 0x6D
    s16 flags; ///< 0x88
    u8 pad_8a[6]; ///< 0x8A
};
SIZE_ASSERT(fldUnit_tag_668_t, 144);
OFFSET_ASSERT(fldUnit_tag_668_t, unk0, 0);
OFFSET_ASSERT(fldUnit_tag_668_t, quatZ, 8);
OFFSET_ASSERT(fldUnit_tag_668_t, quatW, 12);
OFFSET_ASSERT(fldUnit_tag_668_t, unk10, 16);
OFFSET_ASSERT(fldUnit_tag_668_t, rotY, 20);
OFFSET_ASSERT(fldUnit_tag_668_t, rotZ, 24);
OFFSET_ASSERT(fldUnit_tag_668_t, unk1c, 28);
OFFSET_ASSERT(fldUnit_tag_668_t, pExtra, 32);
OFFSET_ASSERT(fldUnit_tag_668_t, encountRange, 40);
OFFSET_ASSERT(fldUnit_tag_668_t, unk2c, 44);
OFFSET_ASSERT(fldUnit_tag_668_t, pAppearEff, 48);
OFFSET_ASSERT(fldUnit_tag_668_t, unk38, 56);
OFFSET_ASSERT(fldUnit_tag_668_t, idleTime, 64);
OFFSET_ASSERT(fldUnit_tag_668_t, unk44, 68);
OFFSET_ASSERT(fldUnit_tag_668_t, linearRate, 72);
OFFSET_ASSERT(fldUnit_tag_668_t, unk4c, 76);
OFFSET_ASSERT(fldUnit_tag_668_t, atkCount, 80);
OFFSET_ASSERT(fldUnit_tag_668_t, atkTimer, 84);
OFFSET_ASSERT(fldUnit_tag_668_t, unk58, 88);
OFFSET_ASSERT(fldUnit_tag_668_t, atkFlags, 89);
OFFSET_ASSERT(fldUnit_tag_668_t, unk5a, 90);
OFFSET_ASSERT(fldUnit_tag_668_t, atkStep, 92);
OFFSET_ASSERT(fldUnit_tag_668_t, unk5e, 94);
OFFSET_ASSERT(fldUnit_tag_668_t, iconId, 100);
OFFSET_ASSERT(fldUnit_tag_668_t, saveRotZ, 104);
OFFSET_ASSERT(fldUnit_tag_668_t, isEnabled, 108);
OFFSET_ASSERT(fldUnit_tag_668_t, unk6d, 109);
OFFSET_ASSERT(fldUnit_tag_668_t, flags, 136);

/// Size 0xC0.
struct fldUnit_tag_668_t_20_t
{
    u8 unk0[184]; ///< 0x0
    s64 handle; ///< 0xB8
};
SIZE_ASSERT(fldUnit_tag_668_t_20_t, 192);
OFFSET_ASSERT(fldUnit_tag_668_t_20_t, unk0, 0);
OFFSET_ASSERT(fldUnit_tag_668_t_20_t, handle, 184);

#ifdef __cplusplus
extern "C" {
#endif
void fldUnitInit(fldUnit_t *pUnit, appResrcUnit *pRes, s16 type, u16 id, u32 uid, u16 animType, void *pData);
void fldUnitAnimCtrlInit(fldUnit_t *pUnit, u16 animType);
appResrcUnit *fldUnitPoseUpdate(fldUnit_t *a0);
_VmathQuat *fldUnitGetRotation(fldUnit_t *pUnit);
gfdNode *fldUnitFindTireNodes(fldUnitWheel *a0);
s64 fldUnitGetKind(fldUnitHitInfo *a0);
void fldUnitUpdateTilt(void *a0);
fldUnitRotQuat_t *fldUnitGetRotQuat(s64 a0);
s64 unitAnimCheckCondition(fldUnitAnimCondState *a0, u32 a1);
f32 unitAnimCalcMoveRatio(void *pData, u8 curveType, f32 currentTime, f32 duration);
f32 unitAnimCalcRotRatio(void *pData, u8 curveType, f32 currentTime, f32 duration);
s64 fldUnitCopyPreset(void *pUnit, s16 presetId);
void fldUnitSetFlag(fldUnit_t *pUnit, u64 flag);
void fldUnitClearFlag(fldUnit_t *pUnit, u64 flag);
char fldUnitCheckFlag(fldUnit_t *pUnit, u64 flag);
bool fldUnitCheckValid(u64 *a1);
s64 fldUnitCheckValidAndFlagged(fldPartySlot *a0);
s64 fldUnitSetTask(fldUnitTaskRef *a0, gfdTask *a1);
gfdTask *fldUnitGetEffectTask(fldUnitEffectRef *a0);
void fldUnitMoveUpdate(fldUnit_t *pUnit, _VmathVector3 *pMove, f32 deltaTime);
void fldUnitApplyMoveDir(void *a0, _VmathVector3 *a1, f32 a2);
s64 fldUnitGetOrientation(fldUnit_t *a0, _VmathVector3 *a1);
f32 fldUnitGetMoveScale(fldUnitScale *a0);
s64 fldUnitGetState(fldUnit_t *a0);
void unitUpdateTranslation(fldUnit_t *pUnit, f32 deltaTime);
void fldUnitResetMotionWork(fldUnitMotionWork *a0);
void fldUnitSetPosition(fldUnit_t *pUnit, _VmathVector3 *pPos);
s64 fldUnitSetMovePosition(fldUnit_t *result, _VmathVector3 *a1);
__n128 fldUnitSetRotation(fldUnit_t *a0, _VmathQuat *a1);
s64 fldUnitSetForceRotation(fldUnit_t *a0, _VmathQuat *a1);
void fldUnitSetMoveRotation(fldUnit_t *pUnit, _VmathQuat *pRot, f32 deltaTime);
s64 fldUnitCheckCrouch(fldUnit_t *a1);
void fldUnitUpdateNode(void *a0);
s64 fldUnitCheckFlagA(fldUnitObj *a0);
appResrcUnit *fldUnitCacheNodes(fldUnitNodeCache *a0);
u32 fldUnitGetColor(fldUnitInfo *a0);
void fldUnitSetColor(fldUnit_t *pUnit, u32 color);
void fldUnitSetAlpha(fldUnit_t *pUnit, u8 alpha);
void fldUnitMoveSpdUpdate(fldUnit_t *pUnit, _VmathVector3 *pMove, f32 deltaTime);
void fldUnitTranslationKeyUpdate(fldUnit_t *pUnit, f32 deltaTime);
s64 fldUnitAnimUpdate(fldUnit_t *a0, f32 a1);
bool fldUnitCheckAnimCorrect(appResrcUnit **a1);
void fldUnitSetMoveMode(fldUnitMoveState *a0, u16 a1);
s64 fldUnitCheckMoveState(fldUnit_t *a0);
s64 fldUnitCheckIdleState(fldUnit_t *a0);
s64 unitStateUpdate(fldUnit_t *a1);
f32 unitGetRatioFOOT(fldUnit_t *a1);
s64 fldUnitCheckAnimBlending(fldUnit_t *a0);
s64 unitAnimSet(fldUnit_t *result);
void unitPlayCBUpdate(fldUnitState *a1);
bool fldUnitCheckMoveMode(fldUnitWork *a0);
void fldUnitUpdateGroundPose(fldUnit_t *a1, f32 a1_);
void fldUnitUpdateRotation(fldUnitRotateState *a0, f32 a1);
char fldUnitCheckWait(fldUnit_t *pUnit);
s64 fldUnitCheckFlagB(fldUnitFlagB *a0);
char fldUnitCheckMove(fldUnit_t *pUnit);
void fldUnitAdjustGround(fldUnit_t *pUnit, f32 deltaTime);
void fldUnitSetForcePosition(fldUnit_t *pUnit, _VmathVector3 *pPos);
_VmathVector3 *fldUnitGetSavePosition(fldUnit_t *pUnit);
fldUnitRotation *fldUnitGetSaveRotation(s64 a0);
s64 fldUnitSetMoveSpd(fldUnit_t *result, f32 a1);
void fldUnitSetDefaultSpeed(fldUnitSpeedDefault *a0);
void fldUnitSetDefaultOrdSpeed(fldUnitSpeedOrd *a0);
void fldUnitSetDefaultMinSpeed(fldUnitSpeedMin *a0);
void fldUnitSetDefaultDungeonSpeed(fldUnitSpeedDefault *a0);
s64 fldUnitSetRunSpeed(fldUnit_t *a0, f32 a1);
f32 fldUnitGetRunSpeed(fldUnit_t *a0);
void fldUnitSetWalkSpeed(fldUnit_t *pUnit, f32 speed);
f32 fldUnitGetWalkSpeed(fldUnit_t *a0);
f32 fldUnitGetPosX(fldUnitSlowPos *a0);
f32 fldUnitGetPosY(fldUnitSpecialPos *a0);
f32 fldUnitGetPosZ(fldUnitCrouchPos *a0);
void fldUnitNoop(void *a0);
fldUnit_B6FA30_ret_t *fldUnitGetGroundNormal(s64 a1);
s64 fldUnitGetInfo(s64 unit);
f32 fldUnitGetSneakSpeed(fldUnitSpeedSneak *a0);
void fldUnitSetSneakSpeedParam(fldUnitSpeedSneak *a0, f32 a1);
void fldUnitSetSpeedSlot(fldUnitSpeedSlot *a0, f32 a1);
f32 fldUnitGetDashSpeed(fldUnitSpeedDash *a0);
void fldUnitSetDashSpeed(fldUnitSpeedDash *a0, f32 a1);
long double fldUnitCalcDirection(fldUnitDirection *a0, _VmathVector3 *a1);
u64 fldUnitIsWait(fldUnitWork *a0);
void fldUnitSetStateImd(fldUnit_t *pUnit, u16 state);
void fldUnitSetStateFlush(fldUnit_t *pUnit, u16 state);
void fldUnitSetStateFlushImd(fldUnit_t *pUnit, u16 state);
void fldUnitSetStateNoBlend(fldUnit_t *pUnit, u16 state);
s64 fldUnitSetState(fldUnitCore *unit, u16 state);
appResrcUnit *fldUnitIsAnimLoop(appResrcUnit **a1);
fldUnit_t *fldUnitResetMove(fldUnit_t *a1);
void fldUnitSetWaitState_0(fldUnitWaitWork *a0);
void fldUnitUpdateStateCode(fldUnitRecord *a0);
s64 fldUnitSetWaitStateImd(fldUnit_t *a0);
s64 fldUnitSetWaitState(fldUnit_t *result);
void gfdQuatMakeRotationY(fldUnitWaitWork *a0);
s64 fldUnitSetWaitStateInit(s64 a1);
u64 fldUnitGetStateWord(u64 *a1);
char fldUnitCheckCurrentWait(fldUnit_t *pUnit);
f32 fldUnitGetMoveSpd(fldUnit_t *pUnit);
s64 fldUnitCheckRotating(fldUnitRotate *a0);
void fldUnitClearTurnFlag(fldUnitFlag *a0);
s64 fldUnitGetMoveAction(fldUnit_t *unit);
char fldUnitCheckAttack(fldUnit_t *a0);
char fldUnitCheckCover(fldUnit_t *pUnit);
s64 fldUnitCheckActiveFlag(fldUnitState *a0);
void fldUnitSetAnimTime(appResrcUnit **a1, f32 a1_);
f32 fldUnitGetAnimCurrentTime(fldUnit_t *a0);
f32 fldUnitGetAnimDuration(appResrcUnit **a1);
f32 fldUnitGetAnimCurrentRatio(fldUnit_t *pUnit);
void fldUnitUpdateAnimState(fldUnit_t *a0);
s64 fldUnitGetAnimState(u64 *unit);
s64 fldUnitSetAnimSpeed(fldUnit_t *a0, f32 a1);
f32 fldUnitGetAnimSpeed(u64 *a1);
void fldUnitSetMoveRatio(fldUnitMotionSlot *a0, u16 a1, f32 a2);
void fldUnitSetClampedAlpha(fldUnitAlpha *a0, u8 a1);
s64 fldUnitGetFlags(fldUnitFlagsCore *a0);
void fldCameraSetTargetPos(gfdTask *id, _VmathVector3 *pPos);
s64 criAtomCueSheet_GetWaveformItem_0(u64 *a1, u16 a1_);
void fldUnitDetachAnimEffect(appResrcUnit **a1);
char fldUnitCheckAnimEnd(fldUnit_t *pUnit);
void fldUnitSetAnimEndBlock(fldUnit_t *pUnit, char flag);
void fldUnitSetEmoteAnim(appResrcUnit **a1, u32 a1_, long double a3);
void fldUnitSetEmoteAnimSub(appResrcUnit **a1, u32 a1_, long double a3);
void fldUnitSetBlink(fldUnit_t *pUnit, char flag);
void fldUnitSetEmoteState(appResrcUnit *a0, s16 a1);
void fldUnitApplyEmoteState(appResrcUnit *a0, s16 a1);
void fldUnitSetFacialLinkedState(fldUnit_t *pUnit, char flag);
s64 j_fldUnitApplyEmoteState(s64 a1, s64 a1_);
void fldUnitUpdateEmoteState(appResrcUnit *a0);
void fldUnitResetProgTimer(fldUnit_t *pUnit);
u64 *fldUnitRigReset(fldUnitRig *a0);
s64 fldUnitAttachScene(fldUnit_t *result);
s64 fldUnitRelease(fldUnit_t *a0);
s64 fldUnitSetMeshAttach(fldUnitMesh *a0, char a1);
s32 fldUnitIsMeshVisible(appResrcUnit **ppUnit);
s64 fldUnitIsHidden(fldUnitVisibleFlags *a0);
__n128 fldUnitDetachScene(fldUnit_t *a0, u64 a1);
void fldUnitSetCulling(fldUnit_t *pUnit, char flag);
void fldUnitSetCollisCtrl(fldUnit_t *pUnit, f32 height, f32 radius);
f32 fldUnitClearCollisCtrl(fldUnit_t *a1);
void fldUnitGetCollisCenterPos(fldUnitCollisCenter *a0, _VmathVector3 *pPos);
void fldUnitGetCollisEdgePos(fldUnitCollisEdge *a0, _VmathVector3 *pPos);
f32 fldUnitGetRatio(fldUnitRatio *a0);
s64 fldUnitAttachPhysics(fldUnit_t *a0);
s64 fldUnitDetachPhysics(fldUnit_t *a0);
s64 fldMenuUpdate_BULLET(appResrcUnit **a1);
void fldUnitGetHitAttr(fldUnit_t *pUnit, bltHitAttr_t *pHitAttr);
void fldUnitSetHitAttr(fldUnit_t *pUnit, bltHitAttr_t *pHitAttr);
void fldUnitResetPhysicsAnim(fldUnit_t *pUnit);
appResrcUnit *fldUnitGetResrcUnit(appResrcUnit **unit);
void fldUnitSetDefaultFootStepType(appResrcUnit **a1, s32 a1_, s32 a3, s32 a4);
gfdItemArray *fldUnitRemoveAllSoundPlayer(gfdItemArray **a1);
void fldUnitSetResrc(appResrcUnit **a1, s32 a1_, s32 a3, u32 a4);
s64 fldUnitCheckSoundPlay(appResrcUnit **a1, s32 a1_);
void fldUnitPrepareSoundPlayer(appResrcUnit **a1, s32 a1_, s32 a3, s32 a4);
s32 fldUnitCheckSoundPlayerPrepare(appResrcUnit **ppUnit, s32 soundId);
appResrcUnit *fldUnitStopSound(appResrcUnit **a1, s32 a1_);
sndAppPlayer *fldUnitSetSoundAisac(sndAppPlayer **ppPlayer, s32 soundId, u32 aisacId, f32 value);
appResrcUnit *fldUnitSetInitState(appResrcUnit **a1, u8 a1_);
appResrcUnit *fldUnitSetLinkedValue(appResrcUnit **a1, s32 a1_, s32 a3);
void fldUnitSetStopSmokeFlag(fldUnitStopSmokeFlags *a0, char a1);
void fldUnitSetFootStepFlag(fldUnitFootStepFlags *a0, char a1);
bool fldUnitCheckActive(fldUnitStatus *a0);
void fldUnitSetRippleFlareEnable(fldUnit_t *pUnit, char flag);
s64 fldUnitReleaseSlotEffects(fldUnitSlotList *a0);
f32 fldUnitGetRippleFlareScale(fldUnit_t *a0, u64 a1);
char fldUnitReqRippleFlareScale(fldUnit_t *pUnit, f32 scale, _VmathVector3 *pPos);
s64 unitReqRippleFlareScale(fldUnitRippleWork *a0, gfdNode *a1, fldUnitRippleVec *a2, char a3, f32 a4);
s64 fldUnitReqRippleFlare_0(fldUnitRippleFlag *a0, gfdNode *a1, u32 *a2);
s64 fldUnitReqRippleFlare(fldUnitReqWork *a0);
void fldUnitSetRainFootEnable(fldUnit_t *pUnit, char flag);
s64 fldUnitGetPoseFlag(fldUnitPoseFlags *a0);
void fldUnitFlareSetup(fldUnitFlareWork *a0, char a1);
void fldUnitReleaseFlareEffects(fldUnitFlareState *a0);
void fldUnitSetFloating(void *a0, char a1);
void fldUnitSetSurfaceFlag(fldUnitSurfaceFlags *a0, char a1);
void fldUnitSetRollEnable(fldUnitData *a0, s64 a1);
void fldUnitSetScriptMoveFlag(fldUnitFlagHolder *a0, char a1);
s64 fldUnitGetWaitFlag(fldUnitObj *a0);
void fldUnitResetState(fldUnitStateWork *a0);
fldUnitPose_t *fldUnitGetPoseBuf(fldUnit_t *pUnit, u32 prev);
appResrcUnit *fldUnitPoseFinish(fldUnitPoseWork *a0);
void fldUnitSetUpdateEnable(fldUnitUpdateFlags *a0, char a1);
f32 fldUnitGetLatestMoveLength(fldUnitMoveHistory *a0, _VmathVector3 *pDir);
f32 fldUnitGetLatestMoveLengthY(fldUnitMoveYHistory *a0);
void fldUnitSetRandRange(fldUnitRandRange *a0, char a1, f32 a2, f32 a3);
s64 fldUnitGetStopFlag(fldUnitStopBits *a0);
void fldUnitSetSneakSpeed(fldUnitCtrl *a0, s64 a1);
void fldUnitSetKind(fldUnitMotion *a0, s16 a1);
s64 fldUnitGetKind_0(fldUnitModeBytes *a0);
void fldUnitSetStopFlag(fldUnitStopBitsWork *a0, char a1);
void fldUnitSetWalkFlag(fldUnitWalkFlags *a0, char a1);
void fldUnitResetCtrl(fldUnitResetTarget *a0);
void fldUnitSetTurnSpd(fldUnitTurnTarget *a0, f32 a1);
gfdNode *fldUnitFindNodeByHelperID(fldUnit_t *pUnit, u32 helperID);
s64 fldUnitSelectFootNode(fldUnitFootNodes *a0, s32 a1);
void fldUnitSetLookAtPosition(fldUnit_t *pUnit, _VmathVector3 *pPos);
void fldUnitSetLookAtRotation(fldUnit_t *pUnit, f32 yaw, f32 pitch);
s64 fldUnitSetLookAtRotationImd(fldUnit_t *a0, f32 a1, f32 a2);
s64 fldUnitResetLookAt(fldUnit_t *a0);
__n128 fldUnitResetLookAtImd(fldUnit_t *a0);
void fldUnitSetCoverDir(fldUnit_t *pUnit, char flag);
void fldUnitSetDoorFlag(fldUnitDoorFlags *a0, char a1);
void fldUnitSetJumpDistance(fldUnit_t *pUnit, char flag);
void fldUnitSetMoveFlag(fldUnitMoveFlags *a0, char a1);
void fldUnitSetHidden(fldUnitEventFlags *a0, char a1);
void fldUnitSetAnimFlag(fldUnitAnimWork *a0, char a1);
void fldUnitSetDoorOpen(fldUnitTop *a0, char a1);
void fldUnitSetEndCheckFlag(fldUnitPrefix *a0, char a1);
void fldUnitSetPersonalWait(fldUnitData *a0, char a1);
void fldUnitSetResource(fldUnitResourceWork *a0, s64 a1);
gfdTask *fldUnitGetRippleTask(fldUnitRippleRef *a0);
void fldUnitReleaseResources(fldUnitReleaseWork *a0);
s64 fldUnitResetResrc(u64 a0, appResrcUnit *a1, u64 a2);
s64 fldUnitCreateClone(fldUnitCloneDest *a0, fldUnitPoseTarget *a1, appResrcUnit *a2);
s64 unitAnimChange(fldUnit_t *a0, u64 a1);
char calcGroundPose(fldUnit_t *pUnit, gfdNode *pNode, _VmathVector3 *pPos, _VmathQuat *pRot);
gfdTask *fldUnqActionStart(gfdTask *a1, s16 a1_);
#ifdef __cplusplus
}
#endif
