#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldMisc.h"
#include "app/field/fldUnitEnemy.h"

struct bltHitAttr_tag
{
    s32 data[4];
};
SIZE_ASSERT(bltHitAttr_tag, 16);
OFFSET_ASSERT(bltHitAttr_tag, data, 0);

struct fldPartySlot_tag
{
    s64 pResrc;
    u8 unk8[663];
    u8 flags;
};
SIZE_ASSERT(fldPartySlot_tag, 672);
OFFSET_ASSERT(fldPartySlot_tag, pResrc, 0);
OFFSET_ASSERT(fldPartySlot_tag, unk8, 8);
OFFSET_ASSERT(fldPartySlot_tag, flags, 671);

struct fldUnitAlpha_tag
{
    s64 pRes;
    u8 unk8[651];
    u8 alpha;
    u8 pad_294[4];
};
SIZE_ASSERT(fldUnitAlpha_tag, 664);
OFFSET_ASSERT(fldUnitAlpha_tag, pRes, 0);
OFFSET_ASSERT(fldUnitAlpha_tag, unk8, 8);
OFFSET_ASSERT(fldUnitAlpha_tag, alpha, 659);

struct fldUnitAnimCondState_tag
{
    s64 pRes;
    u8 unk8[636];
    f32 timer;
    u8 unk288[10];
    u8 state;
    u8 unk293[11];
    u8 flags;
    u8 unk29f[37];
    f32 lastTime;
    u8 unk2c8[28];
    s16 triggered;
    s16 condId;
    u8 unk2e8[40];
    f32 ratio;
    u8 unk314[576];
    s16 kind;
    u8 unk556[6];
    f32 limit;
    u8 unk560[32];
    s32 mask;
    u8 pad_584[4];
};
SIZE_ASSERT(fldUnitAnimCondState_tag, 1416);
OFFSET_ASSERT(fldUnitAnimCondState_tag, pRes, 0);
OFFSET_ASSERT(fldUnitAnimCondState_tag, unk8, 8);
OFFSET_ASSERT(fldUnitAnimCondState_tag, timer, 644);
OFFSET_ASSERT(fldUnitAnimCondState_tag, unk288, 648);
OFFSET_ASSERT(fldUnitAnimCondState_tag, state, 658);
OFFSET_ASSERT(fldUnitAnimCondState_tag, unk293, 659);
OFFSET_ASSERT(fldUnitAnimCondState_tag, flags, 670);
OFFSET_ASSERT(fldUnitAnimCondState_tag, unk29f, 671);
OFFSET_ASSERT(fldUnitAnimCondState_tag, lastTime, 708);
OFFSET_ASSERT(fldUnitAnimCondState_tag, unk2c8, 712);
OFFSET_ASSERT(fldUnitAnimCondState_tag, triggered, 740);
OFFSET_ASSERT(fldUnitAnimCondState_tag, condId, 742);
OFFSET_ASSERT(fldUnitAnimCondState_tag, unk2e8, 744);
OFFSET_ASSERT(fldUnitAnimCondState_tag, ratio, 784);
OFFSET_ASSERT(fldUnitAnimCondState_tag, unk314, 788);
OFFSET_ASSERT(fldUnitAnimCondState_tag, kind, 1364);
OFFSET_ASSERT(fldUnitAnimCondState_tag, unk556, 1366);
OFFSET_ASSERT(fldUnitAnimCondState_tag, limit, 1372);
OFFSET_ASSERT(fldUnitAnimCondState_tag, unk560, 1376);
OFFSET_ASSERT(fldUnitAnimCondState_tag, mask, 1408);

struct fldUnitAnimWork_tag
{
    u8 unk0[656];
    s16 flags;
};
SIZE_ASSERT(fldUnitAnimWork_tag, 658);
OFFSET_ASSERT(fldUnitAnimWork_tag, unk0, 0);
OFFSET_ASSERT(fldUnitAnimWork_tag, flags, 656);

struct fldUnitCloneDest_tag
{
    s64 pTask;
    u8 unk8[252];
    s32 cloneMode;
    s32 cloneType;
    s32 cloneNum;
    s32 cloneStart;
    s32 cloneEnd;
    u8 unk118[372];
    s16 cloneLevel;
    u8 unk28e[2];
    s16 cloneFlags;
    u8 unk292[6];
    s64 cloneBits;
    u8 unk2a0[32];
    s32 cloneWait;
    u8 unk2c4[16];
    s32 cloneTimer;
    u8 unk2d8[24];
    s32 cloneSeq;
    u8 unk2f4[8];
    s32 cloneIdx;
    s32 cloneNextIdx;
    u8 unk304[204];
    s32 cloneBase;
    u8 unk3d4[8];
    s32 cloneLimit;
    u8 unk3e0[224];
    s32 cloneState;
    s16 cloneFrame;
    s16 cloneSlot;
    u8 unk4c8[222];
    s16 cloneAlt;
    u8 unk5a8[48];
    s64 pLocal;
};
SIZE_ASSERT(fldUnitCloneDest_tag, 1504);
OFFSET_ASSERT(fldUnitCloneDest_tag, pTask, 0);
OFFSET_ASSERT(fldUnitCloneDest_tag, unk8, 8);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneMode, 260);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneType, 264);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneNum, 268);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneStart, 272);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneEnd, 276);
OFFSET_ASSERT(fldUnitCloneDest_tag, unk118, 280);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneLevel, 652);
OFFSET_ASSERT(fldUnitCloneDest_tag, unk28e, 654);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneFlags, 656);
OFFSET_ASSERT(fldUnitCloneDest_tag, unk292, 658);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneBits, 664);
OFFSET_ASSERT(fldUnitCloneDest_tag, unk2a0, 672);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneWait, 704);
OFFSET_ASSERT(fldUnitCloneDest_tag, unk2c4, 708);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneTimer, 724);
OFFSET_ASSERT(fldUnitCloneDest_tag, unk2d8, 728);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneSeq, 752);
OFFSET_ASSERT(fldUnitCloneDest_tag, unk2f4, 756);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneIdx, 764);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneNextIdx, 768);
OFFSET_ASSERT(fldUnitCloneDest_tag, unk304, 772);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneBase, 976);
OFFSET_ASSERT(fldUnitCloneDest_tag, unk3d4, 980);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneLimit, 988);
OFFSET_ASSERT(fldUnitCloneDest_tag, unk3e0, 992);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneState, 1216);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneFrame, 1220);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneSlot, 1222);
OFFSET_ASSERT(fldUnitCloneDest_tag, unk4c8, 1224);
OFFSET_ASSERT(fldUnitCloneDest_tag, cloneAlt, 1446);
OFFSET_ASSERT(fldUnitCloneDest_tag, unk5a8, 1448);
OFFSET_ASSERT(fldUnitCloneDest_tag, pLocal, 1496);

struct fldUnitCollisCenter_tag
{
    u8 unk0[960];
    s32 centerX;
    s32 centerY;
    s32 centerZ;
    u8 unk3cc[4];
};
SIZE_ASSERT(fldUnitCollisCenter_tag, 976);
OFFSET_ASSERT(fldUnitCollisCenter_tag, unk0, 0);
OFFSET_ASSERT(fldUnitCollisCenter_tag, centerX, 960);
OFFSET_ASSERT(fldUnitCollisCenter_tag, centerY, 964);
OFFSET_ASSERT(fldUnitCollisCenter_tag, centerZ, 968);
OFFSET_ASSERT(fldUnitCollisCenter_tag, unk3cc, 972);

struct fldUnitCollisEdge_tag
{
    u8 unk0[960];
    s32 edgeX;
    s32 edgeY;
    s32 edgeZ;
    u8 unk3cc[24];
    f32 edgeScale;
};
SIZE_ASSERT(fldUnitCollisEdge_tag, 1000);
OFFSET_ASSERT(fldUnitCollisEdge_tag, unk0, 0);
OFFSET_ASSERT(fldUnitCollisEdge_tag, edgeX, 960);
OFFSET_ASSERT(fldUnitCollisEdge_tag, edgeY, 964);
OFFSET_ASSERT(fldUnitCollisEdge_tag, edgeZ, 968);
OFFSET_ASSERT(fldUnitCollisEdge_tag, unk3cc, 972);
OFFSET_ASSERT(fldUnitCollisEdge_tag, edgeScale, 996);

struct fldUnitCore_tag
{
    s64 pTask;
    u8 unk8[644];
    s16 state;
    u8 unk28e[10];
    s64 unitBits;
    u8 unk2a0[32];
    s32 unitWait;
    u8 unk2c4[16];
    s32 unitTimer;
    u8 unk2d8[24];
    s32 unitSeq;
    u8 unk2f4[8];
    s32 unitIdx;
    s32 unitNextIdx;
    u8 unk304[204];
    s32 unitBase;
    u8 unk3d4[8];
    s32 unitLimit;
};
SIZE_ASSERT(fldUnitCore_tag, 992);
OFFSET_ASSERT(fldUnitCore_tag, pTask, 0);
OFFSET_ASSERT(fldUnitCore_tag, unk8, 8);
OFFSET_ASSERT(fldUnitCore_tag, state, 652);
OFFSET_ASSERT(fldUnitCore_tag, unk28e, 654);
OFFSET_ASSERT(fldUnitCore_tag, unitBits, 664);
OFFSET_ASSERT(fldUnitCore_tag, unk2a0, 672);
OFFSET_ASSERT(fldUnitCore_tag, unitWait, 704);
OFFSET_ASSERT(fldUnitCore_tag, unk2c4, 708);
OFFSET_ASSERT(fldUnitCore_tag, unitTimer, 724);
OFFSET_ASSERT(fldUnitCore_tag, unk2d8, 728);
OFFSET_ASSERT(fldUnitCore_tag, unitSeq, 752);
OFFSET_ASSERT(fldUnitCore_tag, unk2f4, 756);
OFFSET_ASSERT(fldUnitCore_tag, unitIdx, 764);
OFFSET_ASSERT(fldUnitCore_tag, unitNextIdx, 768);
OFFSET_ASSERT(fldUnitCore_tag, unk304, 772);
OFFSET_ASSERT(fldUnitCore_tag, unitBase, 976);
OFFSET_ASSERT(fldUnitCore_tag, unk3d4, 980);
OFFSET_ASSERT(fldUnitCore_tag, unitLimit, 988);

struct fldUnitCrouchPos_tag
{
    u8 unk0[276];
    f32 posZ;
};
SIZE_ASSERT(fldUnitCrouchPos_tag, 280);
OFFSET_ASSERT(fldUnitCrouchPos_tag, unk0, 0);
OFFSET_ASSERT(fldUnitCrouchPos_tag, posZ, 276);

struct fldUnitCtrl_tag
{
    u8 unk0[1366];
    u8 ctrlFlags;
    u8 unk557[1];
};
SIZE_ASSERT(fldUnitCtrl_tag, 1368);
OFFSET_ASSERT(fldUnitCtrl_tag, unk0, 0);
OFFSET_ASSERT(fldUnitCtrl_tag, ctrlFlags, 1366);
OFFSET_ASSERT(fldUnitCtrl_tag, unk557, 1367);

struct fldUnitData_tag
{
    u8 unk0[664];
    s64 flags;
    u8 unk2a0[836];
    s32 unk5e4;
    u8 unk5e8[136];
    s64 unk670;
    u8 unk678[8];
};
SIZE_ASSERT(fldUnitData_tag, 1664);
OFFSET_ASSERT(fldUnitData_tag, unk0, 0);
OFFSET_ASSERT(fldUnitData_tag, flags, 664);
OFFSET_ASSERT(fldUnitData_tag, unk2a0, 672);
OFFSET_ASSERT(fldUnitData_tag, unk5e4, 1508);
OFFSET_ASSERT(fldUnitData_tag, unk5e8, 1512);
OFFSET_ASSERT(fldUnitData_tag, unk670, 1648);
OFFSET_ASSERT(fldUnitData_tag, unk678, 1656);

struct fldUnitDirection_tag
{
    s64 pTask;
    u8 unk8[936];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    f32 dirW;
};
SIZE_ASSERT(fldUnitDirection_tag, 960);
OFFSET_ASSERT(fldUnitDirection_tag, pTask, 0);
OFFSET_ASSERT(fldUnitDirection_tag, unk8, 8);
OFFSET_ASSERT(fldUnitDirection_tag, dirX, 944);
OFFSET_ASSERT(fldUnitDirection_tag, dirY, 948);
OFFSET_ASSERT(fldUnitDirection_tag, dirZ, 952);
OFFSET_ASSERT(fldUnitDirection_tag, dirW, 956);

struct fldUnitDoorFlags_tag
{
    u8 unk0[656];
    s16 flags;
};
SIZE_ASSERT(fldUnitDoorFlags_tag, 658);
OFFSET_ASSERT(fldUnitDoorFlags_tag, unk0, 0);
OFFSET_ASSERT(fldUnitDoorFlags_tag, flags, 656);

struct fldUnitEffectRef_tag
{
    u8 unk0[16];
    s64 pTask;
};
SIZE_ASSERT(fldUnitEffectRef_tag, 24);
OFFSET_ASSERT(fldUnitEffectRef_tag, unk0, 0);
OFFSET_ASSERT(fldUnitEffectRef_tag, pTask, 16);

struct fldUnitEventFlags_tag
{
    u8 unk0[656];
    s16 eventFlags;
};
SIZE_ASSERT(fldUnitEventFlags_tag, 658);
OFFSET_ASSERT(fldUnitEventFlags_tag, unk0, 0);
OFFSET_ASSERT(fldUnitEventFlags_tag, eventFlags, 656);

struct fldUnitFlagB_tag
{
    u8 unk0[668];
    u8 flags;
};
SIZE_ASSERT(fldUnitFlagB_tag, 669);
OFFSET_ASSERT(fldUnitFlagB_tag, unk0, 0);
OFFSET_ASSERT(fldUnitFlagB_tag, flags, 668);

struct fldUnitFlagHolder_tag
{
    u8 unk0[664];
    s64 flags;
};
SIZE_ASSERT(fldUnitFlagHolder_tag, 672);
OFFSET_ASSERT(fldUnitFlagHolder_tag, unk0, 0);
OFFSET_ASSERT(fldUnitFlagHolder_tag, flags, 664);

struct fldUnitFlag_tag
{
    u8 unk0[664];
    s64 flagBits;
};
SIZE_ASSERT(fldUnitFlag_tag, 672);
OFFSET_ASSERT(fldUnitFlag_tag, unk0, 0);
OFFSET_ASSERT(fldUnitFlag_tag, flagBits, 664);

struct fldUnitFlagsCore_tag
{
    s64 pTask;
    u8 unk8[651];
    u8 coreFlags;
    u8 unk294[4];
};
SIZE_ASSERT(fldUnitFlagsCore_tag, 664);
OFFSET_ASSERT(fldUnitFlagsCore_tag, pTask, 0);
OFFSET_ASSERT(fldUnitFlagsCore_tag, unk8, 8);
OFFSET_ASSERT(fldUnitFlagsCore_tag, coreFlags, 659);
OFFSET_ASSERT(fldUnitFlagsCore_tag, unk294, 660);

struct fldUnitFlareState_tag
{
    u8 unk0[1032];
    s64 loopUid;
    s64 pLoopTask;
    s64 sparkUid;
    s64 pSparkTask;
    s64 glowUid;
    s64 pGlowTask;
    s64 ringUid;
    s64 pRingTask;
    u8 unk448[4];
    s32 flareFlags;
};
SIZE_ASSERT(fldUnitFlareState_tag, 1104);
OFFSET_ASSERT(fldUnitFlareState_tag, unk0, 0);
OFFSET_ASSERT(fldUnitFlareState_tag, loopUid, 1032);
OFFSET_ASSERT(fldUnitFlareState_tag, pLoopTask, 1040);
OFFSET_ASSERT(fldUnitFlareState_tag, sparkUid, 1048);
OFFSET_ASSERT(fldUnitFlareState_tag, pSparkTask, 1056);
OFFSET_ASSERT(fldUnitFlareState_tag, glowUid, 1064);
OFFSET_ASSERT(fldUnitFlareState_tag, pGlowTask, 1072);
OFFSET_ASSERT(fldUnitFlareState_tag, ringUid, 1080);
OFFSET_ASSERT(fldUnitFlareState_tag, pRingTask, 1088);
OFFSET_ASSERT(fldUnitFlareState_tag, unk448, 1096);
OFFSET_ASSERT(fldUnitFlareState_tag, flareFlags, 1100);

struct fldUnitFlareWork_tag
{
    s64 pResrc;
    u8 unk8[112];
    s64 pMesh;
    u8 unk80[904];
    s64 loopUid;
    s64 pLoopTask;
    s64 sparkUid;
    s64 pSparkTask;
    s64 glowUid;
    s64 pGlowTask;
    s64 ringUid;
    s64 pRingTask;
    f32 flareScale;
    s32 flareFlags;
    s16 flareIdx;
    u8 unk452[390];
    s64 pField;
};
SIZE_ASSERT(fldUnitFlareWork_tag, 1504);
OFFSET_ASSERT(fldUnitFlareWork_tag, pResrc, 0);
OFFSET_ASSERT(fldUnitFlareWork_tag, unk8, 8);
OFFSET_ASSERT(fldUnitFlareWork_tag, pMesh, 120);
OFFSET_ASSERT(fldUnitFlareWork_tag, unk80, 128);
OFFSET_ASSERT(fldUnitFlareWork_tag, loopUid, 1032);
OFFSET_ASSERT(fldUnitFlareWork_tag, pLoopTask, 1040);
OFFSET_ASSERT(fldUnitFlareWork_tag, sparkUid, 1048);
OFFSET_ASSERT(fldUnitFlareWork_tag, pSparkTask, 1056);
OFFSET_ASSERT(fldUnitFlareWork_tag, glowUid, 1064);
OFFSET_ASSERT(fldUnitFlareWork_tag, pGlowTask, 1072);
OFFSET_ASSERT(fldUnitFlareWork_tag, ringUid, 1080);
OFFSET_ASSERT(fldUnitFlareWork_tag, pRingTask, 1088);
OFFSET_ASSERT(fldUnitFlareWork_tag, flareScale, 1096);
OFFSET_ASSERT(fldUnitFlareWork_tag, flareFlags, 1100);
OFFSET_ASSERT(fldUnitFlareWork_tag, flareIdx, 1104);
OFFSET_ASSERT(fldUnitFlareWork_tag, unk452, 1106);
OFFSET_ASSERT(fldUnitFlareWork_tag, pField, 1496);

struct fldUnitFootNodes_tag
{
    s64 pNodeList;
    u8 unk8[48];
    s64 pNodeFront;
    s64 pNodeBack;
};
SIZE_ASSERT(fldUnitFootNodes_tag, 72);
OFFSET_ASSERT(fldUnitFootNodes_tag, pNodeList, 0);
OFFSET_ASSERT(fldUnitFootNodes_tag, unk8, 8);
OFFSET_ASSERT(fldUnitFootNodes_tag, pNodeFront, 56);
OFFSET_ASSERT(fldUnitFootNodes_tag, pNodeBack, 64);

struct fldUnitFootStepFlags_tag
{
    u8 unk0[664];
    s64 flags;
};
SIZE_ASSERT(fldUnitFootStepFlags_tag, 672);
OFFSET_ASSERT(fldUnitFootStepFlags_tag, unk0, 0);
OFFSET_ASSERT(fldUnitFootStepFlags_tag, flags, 664);

struct fldUnitHitInfo_tag
{
    u8 unk0[26];
    s16 hitId;
    u8 unk1c[4];
};
SIZE_ASSERT(fldUnitHitInfo_tag, 32);
OFFSET_ASSERT(fldUnitHitInfo_tag, unk0, 0);
OFFSET_ASSERT(fldUnitHitInfo_tag, hitId, 26);
OFFSET_ASSERT(fldUnitHitInfo_tag, unk1c, 28);

struct fldUnitMesh_tag
{
    s64 pResrc;
    s64 taskUid;
    s64 pTask;
    u8 unk18[640];
    s64 meshFlags;
    u8 unk2a0[808];
};
SIZE_ASSERT(fldUnitMesh_tag, 1480);
OFFSET_ASSERT(fldUnitMesh_tag, pResrc, 0);
OFFSET_ASSERT(fldUnitMesh_tag, taskUid, 8);
OFFSET_ASSERT(fldUnitMesh_tag, pTask, 16);
OFFSET_ASSERT(fldUnitMesh_tag, unk18, 24);
OFFSET_ASSERT(fldUnitMesh_tag, meshFlags, 664);
OFFSET_ASSERT(fldUnitMesh_tag, unk2a0, 672);

struct fldUnitModeBytes_tag
{
    u8 unk0[1367];
    u8 mode;
};
SIZE_ASSERT(fldUnitModeBytes_tag, 1368);
OFFSET_ASSERT(fldUnitModeBytes_tag, unk0, 0);
OFFSET_ASSERT(fldUnitModeBytes_tag, mode, 1367);

struct fldUnitMotionSlot_tag
{
    s64 pMotion;
};
SIZE_ASSERT(fldUnitMotionSlot_tag, 8);
OFFSET_ASSERT(fldUnitMotionSlot_tag, pMotion, 0);

struct fldUnitMotionWork_tag
{
    u8 unk0[664];
    s64 flags;
    u8 unk2a0[32];
    s32 subState;
    u8 unk2c4[16];
    s32 prevState;
    u8 unk2d8[24];
    s32 lastVal;
    u8 unk2f4[8];
    s32 prevCount;
    s32 pending;
    u8 unk304[204];
    s32 curVal;
    u8 unk3d4[8];
    s32 count;
    u8 unk3e0[4864];
    s64 unk16e0;
    u8 unk16e8[184];
    s64 unk17a0;
    u8 unk17a8[1784];
    s64 unk1ea0;
};
SIZE_ASSERT(fldUnitMotionWork_tag, 7848);
OFFSET_ASSERT(fldUnitMotionWork_tag, unk0, 0);
OFFSET_ASSERT(fldUnitMotionWork_tag, flags, 664);
OFFSET_ASSERT(fldUnitMotionWork_tag, unk2a0, 672);
OFFSET_ASSERT(fldUnitMotionWork_tag, subState, 704);
OFFSET_ASSERT(fldUnitMotionWork_tag, unk2c4, 708);
OFFSET_ASSERT(fldUnitMotionWork_tag, prevState, 724);
OFFSET_ASSERT(fldUnitMotionWork_tag, unk2d8, 728);
OFFSET_ASSERT(fldUnitMotionWork_tag, lastVal, 752);
OFFSET_ASSERT(fldUnitMotionWork_tag, unk2f4, 756);
OFFSET_ASSERT(fldUnitMotionWork_tag, prevCount, 764);
OFFSET_ASSERT(fldUnitMotionWork_tag, pending, 768);
OFFSET_ASSERT(fldUnitMotionWork_tag, unk304, 772);
OFFSET_ASSERT(fldUnitMotionWork_tag, curVal, 976);
OFFSET_ASSERT(fldUnitMotionWork_tag, unk3d4, 980);
OFFSET_ASSERT(fldUnitMotionWork_tag, count, 988);
OFFSET_ASSERT(fldUnitMotionWork_tag, unk3e0, 992);
OFFSET_ASSERT(fldUnitMotionWork_tag, unk16e0, 5856);
OFFSET_ASSERT(fldUnitMotionWork_tag, unk16e8, 5864);
OFFSET_ASSERT(fldUnitMotionWork_tag, unk17a0, 6048);
OFFSET_ASSERT(fldUnitMotionWork_tag, unk17a8, 6056);
OFFSET_ASSERT(fldUnitMotionWork_tag, unk1ea0, 7840);

struct fldUnitMotion_tag
{
    u8 unk0[1364];
    s16 ratio;
};
SIZE_ASSERT(fldUnitMotion_tag, 1366);
OFFSET_ASSERT(fldUnitMotion_tag, unk0, 0);
OFFSET_ASSERT(fldUnitMotion_tag, ratio, 1364);

struct fldUnitMoveFlags_tag
{
    u8 unk0[656];
    s16 flags;
};
SIZE_ASSERT(fldUnitMoveFlags_tag, 658);
OFFSET_ASSERT(fldUnitMoveFlags_tag, unk0, 0);
OFFSET_ASSERT(fldUnitMoveFlags_tag, flags, 656);

struct fldUnitMoveHistory_tag
{
    u8 unk0[1448];
    s64 pRingBuf;
};
SIZE_ASSERT(fldUnitMoveHistory_tag, 1456);
OFFSET_ASSERT(fldUnitMoveHistory_tag, unk0, 0);
OFFSET_ASSERT(fldUnitMoveHistory_tag, pRingBuf, 1448);

struct fldUnitMoveState_tag
{
    s64 pTarget;
    u8 unk8[644];
    s16 moveMode;
    u8 unk28e[10];
    s64 flags;
    u8 unk2a0[32];
    s32 subState;
    u8 unk2c4[16];
    s32 prevState;
    u8 unk2d8[4];
    u8 pad_2dc[4];
    s64 unk2dc;
    u8 unk2e4[12];
    s32 lastVal;
    s64 lastKey;
    s32 pending;
    s32 unk300;
    u8 unk304[204];
    s32 curVal;
    s64 curKey;
    s32 unk3dc;
    u8 pad_3e4[4];
};
SIZE_ASSERT(fldUnitMoveState_tag, 1000);
OFFSET_ASSERT(fldUnitMoveState_tag, pTarget, 0);
OFFSET_ASSERT(fldUnitMoveState_tag, unk8, 8);
OFFSET_ASSERT(fldUnitMoveState_tag, moveMode, 652);
OFFSET_ASSERT(fldUnitMoveState_tag, unk28e, 654);
OFFSET_ASSERT(fldUnitMoveState_tag, flags, 664);
OFFSET_ASSERT(fldUnitMoveState_tag, unk2a0, 672);
OFFSET_ASSERT(fldUnitMoveState_tag, subState, 704);
OFFSET_ASSERT(fldUnitMoveState_tag, unk2c4, 708);
OFFSET_ASSERT(fldUnitMoveState_tag, prevState, 724);
OFFSET_ASSERT(fldUnitMoveState_tag, unk2d8, 728);
OFFSET_ASSERT(fldUnitMoveState_tag, unk2dc, 736);
OFFSET_ASSERT(fldUnitMoveState_tag, unk2e4, 744);
OFFSET_ASSERT(fldUnitMoveState_tag, lastVal, 756);
OFFSET_ASSERT(fldUnitMoveState_tag, lastKey, 760);
OFFSET_ASSERT(fldUnitMoveState_tag, pending, 768);
OFFSET_ASSERT(fldUnitMoveState_tag, unk300, 772);
OFFSET_ASSERT(fldUnitMoveState_tag, unk304, 776);
OFFSET_ASSERT(fldUnitMoveState_tag, curVal, 980);
OFFSET_ASSERT(fldUnitMoveState_tag, curKey, 984);
OFFSET_ASSERT(fldUnitMoveState_tag, unk3dc, 992);

struct fldUnitMoveYHistory_tag
{
    u8 unk0[1448];
    s64 pRingBuf;
};
SIZE_ASSERT(fldUnitMoveYHistory_tag, 1456);
OFFSET_ASSERT(fldUnitMoveYHistory_tag, unk0, 0);
OFFSET_ASSERT(fldUnitMoveYHistory_tag, pRingBuf, 1448);

struct fldUnitNodeCache_tag
{
    s64 pResUnit;
    u8 unk8[660];
    u8 flags;
    u8 unk29d[291];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk3cc[4];
    s32 resId;
    s32 resIdHi;
    s32 scriptId;
    s32 resParam;
};
SIZE_ASSERT(fldUnitNodeCache_tag, 992);
OFFSET_ASSERT(fldUnitNodeCache_tag, pResUnit, 0);
OFFSET_ASSERT(fldUnitNodeCache_tag, unk8, 8);
OFFSET_ASSERT(fldUnitNodeCache_tag, flags, 668);
OFFSET_ASSERT(fldUnitNodeCache_tag, unk29d, 669);
OFFSET_ASSERT(fldUnitNodeCache_tag, posX, 960);
OFFSET_ASSERT(fldUnitNodeCache_tag, posY, 964);
OFFSET_ASSERT(fldUnitNodeCache_tag, posZ, 968);
OFFSET_ASSERT(fldUnitNodeCache_tag, unk3cc, 972);
OFFSET_ASSERT(fldUnitNodeCache_tag, resId, 976);
OFFSET_ASSERT(fldUnitNodeCache_tag, resIdHi, 980);
OFFSET_ASSERT(fldUnitNodeCache_tag, scriptId, 984);
OFFSET_ASSERT(fldUnitNodeCache_tag, resParam, 988);

struct fldUnitObj_tag
{
    u8 unk0[668];
    u8 flags;
    u8 unk29d[3];
};
SIZE_ASSERT(fldUnitObj_tag, 672);
OFFSET_ASSERT(fldUnitObj_tag, unk0, 0);
OFFSET_ASSERT(fldUnitObj_tag, flags, 668);
OFFSET_ASSERT(fldUnitObj_tag, unk29d, 669);

struct fldUnitPoseFlags_tag
{
    u8 unk0[669];
    u8 flags;
};
SIZE_ASSERT(fldUnitPoseFlags_tag, 670);
OFFSET_ASSERT(fldUnitPoseFlags_tag, unk0, 0);
OFFSET_ASSERT(fldUnitPoseFlags_tag, flags, 669);

struct fldUnitPoseTarget_tag
{
    s64 pAnim;
    u8 unk8[16];
    s16 dimX;
    s16 dimY;
    s32 dimZ;
    u8 unk20[228];
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 rotX;
    s32 rotY;
    u8 unk118[372];
    s16 poseMode;
    s16 initFlags;
    s16 subMode;
    u8 unk292[6];
    s64 pPoseData;
    u8 unk2a0[544];
    s32 poseIndex;
    u8 unk4c4[226];
    s16 frame;
    u8 unk5a8[48];
    s64 pInitData;
};
SIZE_ASSERT(fldUnitPoseTarget_tag, 1504);
OFFSET_ASSERT(fldUnitPoseTarget_tag, pAnim, 0);
OFFSET_ASSERT(fldUnitPoseTarget_tag, unk8, 8);
OFFSET_ASSERT(fldUnitPoseTarget_tag, dimX, 24);
OFFSET_ASSERT(fldUnitPoseTarget_tag, dimY, 26);
OFFSET_ASSERT(fldUnitPoseTarget_tag, dimZ, 28);
OFFSET_ASSERT(fldUnitPoseTarget_tag, unk20, 32);
OFFSET_ASSERT(fldUnitPoseTarget_tag, posX, 260);
OFFSET_ASSERT(fldUnitPoseTarget_tag, posY, 264);
OFFSET_ASSERT(fldUnitPoseTarget_tag, posZ, 268);
OFFSET_ASSERT(fldUnitPoseTarget_tag, rotX, 272);
OFFSET_ASSERT(fldUnitPoseTarget_tag, rotY, 276);
OFFSET_ASSERT(fldUnitPoseTarget_tag, unk118, 280);
OFFSET_ASSERT(fldUnitPoseTarget_tag, poseMode, 652);
OFFSET_ASSERT(fldUnitPoseTarget_tag, initFlags, 654);
OFFSET_ASSERT(fldUnitPoseTarget_tag, subMode, 656);
OFFSET_ASSERT(fldUnitPoseTarget_tag, unk292, 658);
OFFSET_ASSERT(fldUnitPoseTarget_tag, pPoseData, 664);
OFFSET_ASSERT(fldUnitPoseTarget_tag, unk2a0, 672);
OFFSET_ASSERT(fldUnitPoseTarget_tag, poseIndex, 1216);
OFFSET_ASSERT(fldUnitPoseTarget_tag, unk4c4, 1220);
OFFSET_ASSERT(fldUnitPoseTarget_tag, frame, 1446);
OFFSET_ASSERT(fldUnitPoseTarget_tag, unk5a8, 1448);
OFFSET_ASSERT(fldUnitPoseTarget_tag, pInitData, 1496);

struct fldUnitPoseWork_tag
{
    u8 unk0[1448];
    s64 pRingBuf;
};
SIZE_ASSERT(fldUnitPoseWork_tag, 1456);
OFFSET_ASSERT(fldUnitPoseWork_tag, unk0, 0);
OFFSET_ASSERT(fldUnitPoseWork_tag, pRingBuf, 1448);

struct fldUnitPose_tag
{
    _VmathVector3 pos;
    _VmathQuat rot;
};
SIZE_ASSERT(fldUnitPose_tag, 32);
OFFSET_ASSERT(fldUnitPose_tag, pos, 0);
OFFSET_ASSERT(fldUnitPose_tag, rot, 16);

struct fldUnitPrefix_tag
{
    u8 unk0[664];
    s64 flags;
};
SIZE_ASSERT(fldUnitPrefix_tag, 672);
OFFSET_ASSERT(fldUnitPrefix_tag, unk0, 0);
OFFSET_ASSERT(fldUnitPrefix_tag, flags, 664);

struct fldUnitRandRange_tag
{
    u8 unk0[1352];
    f32 rangeMin;
    f32 rangeMax;
    f32 value;
    u8 unk554[2];
    u8 flags;
    u8 pad_557[1];
};
SIZE_ASSERT(fldUnitRandRange_tag, 1368);
OFFSET_ASSERT(fldUnitRandRange_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRandRange_tag, rangeMin, 1352);
OFFSET_ASSERT(fldUnitRandRange_tag, rangeMax, 1356);
OFFSET_ASSERT(fldUnitRandRange_tag, value, 1360);
OFFSET_ASSERT(fldUnitRandRange_tag, unk554, 1364);
OFFSET_ASSERT(fldUnitRandRange_tag, flags, 1366);

struct fldUnitRatio_tag
{
    u8 unk0[1396];
    f32 ratio;
};
SIZE_ASSERT(fldUnitRatio_tag, 1400);
OFFSET_ASSERT(fldUnitRatio_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRatio_tag, ratio, 1396);

struct fldUnitRecord_tag
{
    s64 pOwner;
    u8 unk8[644];
    s16 moveMode;
    u8 unk28e[5];
    u8 stateFlags;
    u8 unk294[4];
    s64 flags;
    u8 unk2a0[32];
    s32 subState;
    u8 unk2c4[16];
    s32 prevState;
    u8 unk2d8[24];
    s32 lastVal;
    u8 unk2f4[8];
    s32 prevCount;
    s32 pending;
    u8 unk304[204];
    s32 curVal;
    u8 unk3d4[8];
    s32 count;
    u8 unk3e0[4864];
    s64 unk16e0;
    u8 unk16e8[184];
    s64 unk17a0;
    u8 unk17a8[1784];
    s64 unk1ea0;
};
SIZE_ASSERT(fldUnitRecord_tag, 7848);
OFFSET_ASSERT(fldUnitRecord_tag, pOwner, 0);
OFFSET_ASSERT(fldUnitRecord_tag, unk8, 8);
OFFSET_ASSERT(fldUnitRecord_tag, moveMode, 652);
OFFSET_ASSERT(fldUnitRecord_tag, unk28e, 654);
OFFSET_ASSERT(fldUnitRecord_tag, stateFlags, 659);
OFFSET_ASSERT(fldUnitRecord_tag, unk294, 660);
OFFSET_ASSERT(fldUnitRecord_tag, flags, 664);
OFFSET_ASSERT(fldUnitRecord_tag, unk2a0, 672);
OFFSET_ASSERT(fldUnitRecord_tag, subState, 704);
OFFSET_ASSERT(fldUnitRecord_tag, unk2c4, 708);
OFFSET_ASSERT(fldUnitRecord_tag, prevState, 724);
OFFSET_ASSERT(fldUnitRecord_tag, unk2d8, 728);
OFFSET_ASSERT(fldUnitRecord_tag, lastVal, 752);
OFFSET_ASSERT(fldUnitRecord_tag, unk2f4, 756);
OFFSET_ASSERT(fldUnitRecord_tag, prevCount, 764);
OFFSET_ASSERT(fldUnitRecord_tag, pending, 768);
OFFSET_ASSERT(fldUnitRecord_tag, unk304, 772);
OFFSET_ASSERT(fldUnitRecord_tag, curVal, 976);
OFFSET_ASSERT(fldUnitRecord_tag, unk3d4, 980);
OFFSET_ASSERT(fldUnitRecord_tag, count, 988);
OFFSET_ASSERT(fldUnitRecord_tag, unk3e0, 992);
OFFSET_ASSERT(fldUnitRecord_tag, unk16e0, 5856);
OFFSET_ASSERT(fldUnitRecord_tag, unk16e8, 5864);
OFFSET_ASSERT(fldUnitRecord_tag, unk17a0, 6048);
OFFSET_ASSERT(fldUnitRecord_tag, unk17a8, 6056);
OFFSET_ASSERT(fldUnitRecord_tag, unk1ea0, 7840);

struct fldUnitReleaseWork_tag
{
    s64 pResUnit;
    s64 taskId;
    s64 pTask;
    u8 unk18[2];
    s16 pendingState;
    u8 unk1c[4];
    s64 pBipedIK;
    s64 handleA;
    s64 handleB;
    s64 handleC;
    s64 handleD;
    s64 handleE;
    s64 handleF;
    s64 handleG;
    s64 handleH;
    s64 handleI;
    s64 handleJ;
    u8 unk78[544];
    _A100CA3BDB1E4B3DA18370AC920F8D8E flags;
    u8 unk2a0[336];
    s64 pNode;
    u8 unk3f8[432];
    s64 pExtra;
};
SIZE_ASSERT(fldUnitReleaseWork_tag, 1456);
OFFSET_ASSERT(fldUnitReleaseWork_tag, pResUnit, 0);
OFFSET_ASSERT(fldUnitReleaseWork_tag, taskId, 8);
OFFSET_ASSERT(fldUnitReleaseWork_tag, pTask, 16);
OFFSET_ASSERT(fldUnitReleaseWork_tag, unk18, 24);
OFFSET_ASSERT(fldUnitReleaseWork_tag, pendingState, 26);
OFFSET_ASSERT(fldUnitReleaseWork_tag, unk1c, 28);
OFFSET_ASSERT(fldUnitReleaseWork_tag, pBipedIK, 32);
OFFSET_ASSERT(fldUnitReleaseWork_tag, handleA, 40);
OFFSET_ASSERT(fldUnitReleaseWork_tag, handleB, 48);
OFFSET_ASSERT(fldUnitReleaseWork_tag, handleC, 56);
OFFSET_ASSERT(fldUnitReleaseWork_tag, handleD, 64);
OFFSET_ASSERT(fldUnitReleaseWork_tag, handleE, 72);
OFFSET_ASSERT(fldUnitReleaseWork_tag, handleF, 80);
OFFSET_ASSERT(fldUnitReleaseWork_tag, handleG, 88);
OFFSET_ASSERT(fldUnitReleaseWork_tag, handleH, 96);
OFFSET_ASSERT(fldUnitReleaseWork_tag, handleI, 104);
OFFSET_ASSERT(fldUnitReleaseWork_tag, handleJ, 112);
OFFSET_ASSERT(fldUnitReleaseWork_tag, unk78, 120);
OFFSET_ASSERT(fldUnitReleaseWork_tag, flags, 664);
OFFSET_ASSERT(fldUnitReleaseWork_tag, unk2a0, 672);
OFFSET_ASSERT(fldUnitReleaseWork_tag, pNode, 1008);
OFFSET_ASSERT(fldUnitReleaseWork_tag, unk3f8, 1016);
OFFSET_ASSERT(fldUnitReleaseWork_tag, pExtra, 1448);

struct fldUnitReqWork_tag
{
    u8 unk0[88];
    s64 pNode;
    s64 pRippleNode;
    u8 unk68[560];
    s64 pTarget;
    u8 unk2a0[68];
    s16 state;
    u8 unk2e6[2];
};
SIZE_ASSERT(fldUnitReqWork_tag, 744);
OFFSET_ASSERT(fldUnitReqWork_tag, unk0, 0);
OFFSET_ASSERT(fldUnitReqWork_tag, pNode, 88);
OFFSET_ASSERT(fldUnitReqWork_tag, pRippleNode, 96);
OFFSET_ASSERT(fldUnitReqWork_tag, unk68, 104);
OFFSET_ASSERT(fldUnitReqWork_tag, pTarget, 664);
OFFSET_ASSERT(fldUnitReqWork_tag, unk2a0, 672);
OFFSET_ASSERT(fldUnitReqWork_tag, state, 740);
OFFSET_ASSERT(fldUnitReqWork_tag, unk2e6, 742);

struct fldUnitResetTarget_tag
{
    u8 unk0[656];
    s16 flags;
    u8 unk292[710];
    s32 timer;
};
SIZE_ASSERT(fldUnitResetTarget_tag, 1372);
OFFSET_ASSERT(fldUnitResetTarget_tag, unk0, 0);
OFFSET_ASSERT(fldUnitResetTarget_tag, flags, 656);
OFFSET_ASSERT(fldUnitResetTarget_tag, unk292, 658);
OFFSET_ASSERT(fldUnitResetTarget_tag, timer, 1368);

struct fldUnitResourceWork_tag
{
    s64 unk0;
    s64 unk8;
    s64 unk10;
    u8 unk18[8];
    s64 unk20;
    s64 unk28;
    s64 unk30;
    s64 unk38;
    s64 unk40;
    s64 unk48;
    s64 unk50;
    s64 unk58;
    s64 unk60;
    u8 unk68[156];
    f32 unk104;
    f32 unk108;
    f32 unk10c;
    f32 unk110;
    f32 unk114;
    f32 unk118;
    f32 unk11c;
    u8 unk120[4];
    f32 unk124;
    u8 unk128[8];
    s64 unk130;
    s16 unk138;
    s16 unk13a;
    s32 unk13c;
    u8 unk140[4];
    s32 unk144;
    f32 unk148;
    u8 unk14c;
    u8 unk14d[1];
    s16 unk14e;
    u8 unk150[4];
    f32 unk154;
    u8 unk158;
    u8 unk159;
    u8 unk15a[10];
    s32 unk164;
    u8 unk168[4];
    f32 unk16c;
    f32 unk170;
    u8 unk174[4];
    s64 unk178;
    s32 unk180;
    s32 unk184;
    u8 unk188[8];
    s32 unk190;
    s32 unk194;
    s32 unk198;
    u8 unk19c[4];
    s32 unk1a0;
    s32 unk1a4;
    s32 unk1a8;
    u8 unk1ac[8];
    s32 unk1b4;
    u8 unk1b8[4];
    s32 unk1bc;
    u8 unk1c0[36];
    f32 unk1e4;
    u8 unk1e8[12];
    f32 unk1f4;
    u8 unk1f8[12];
    s32 unk204;
    u8 unk208[18];
    s16 unk21a;
    u8 unk21c[4];
    s64 unk220;
    s64 unk228;
    s64 unk230;
    s64 unk238;
    u8 unk240[76];
    s16 unk28c;
    u8 unk28e[5];
    u8 unk293;
    u8 unk294[16];
    f32 unk2a4;
    f32 unk2a8;
    u8 unk2ac[8];
    f32 unk2b4;
    f32 unk2b8;
    u8 unk2bc[4];
    s32 unk2c0;
    f32 unk2c4;
    s32 unk2c8;
    s32 unk2cc;
    u8 unk2d0[4];
    s32 unk2d4;
    u8 unk2d8[12];
    s16 unk2e4;
    u8 unk2e6[10];
    s32 unk2f0;
    u8 unk2f4[8];
    s32 unk2fc;
    s32 unk300;
    u8 unk304[12];
    s32 unk310;
    u8 unk314[52];
    f32 unk348;
    u8 unk34c[68];
    s32 unk390;
    u8 unk394[48];
    s32 unk3c4;
    s32 unk3c8;
    u8 unk3cc[16];
    s32 unk3dc;
    u8 unk3e0[8];
    s32 unk3e8;
    u8 unk3ec[4];
    s64 unk3f0;
    u8 unk3f8[16];
    s64 unk408;
    s64 unk410;
    s64 unk418;
    s64 unk420;
    s64 unk428;
    s64 unk430;
    s64 unk438;
    s64 unk440;
    f32 unk448;
    u8 unk44c[4];
    s16 unk450;
    u8 unk452[14];
    f32 unk460;
    u8 unk464[8];
    f32 unk46c;
    f32 unk470;
    f32 unk474;
    u8 unk478[8];
    s32 unk480;
    f32 unk484;
    f32 unk488;
    f32 unk48c;
    u8 unk490[12];
    f32 unk49c;
    u8 unk4a0[16];
    s32 unk4b0;
    u8 unk4b4[156];
    f32 unk550;
    u8 unk554[2];
    u8 unk556;
    u8 unk557;
    f32 unk558;
    s32 unk55c;
    u8 unk560[68];
    s16 unk5a4;
    s16 unk5a6;
    u8 unk5a8[16];
    s64 pRes;
};
SIZE_ASSERT(fldUnitResourceWork_tag, 1472);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk0, 0);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk8, 8);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk10, 16);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk18, 24);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk20, 32);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk28, 40);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk30, 48);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk38, 56);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk40, 64);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk48, 72);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk50, 80);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk58, 88);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk60, 96);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk68, 104);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk104, 260);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk108, 264);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk10c, 268);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk110, 272);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk114, 276);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk118, 280);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk11c, 284);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk120, 288);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk124, 292);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk128, 296);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk130, 304);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk138, 312);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk13a, 314);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk13c, 316);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk140, 320);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk144, 324);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk148, 328);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk14c, 332);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk14d, 333);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk14e, 334);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk150, 336);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk154, 340);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk158, 344);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk159, 345);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk15a, 346);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk164, 356);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk168, 360);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk16c, 364);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk170, 368);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk174, 372);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk178, 376);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk180, 384);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk184, 388);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk188, 392);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk190, 400);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk194, 404);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk198, 408);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk19c, 412);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk1a0, 416);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk1a4, 420);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk1a8, 424);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk1ac, 428);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk1b4, 436);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk1b8, 440);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk1bc, 444);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk1c0, 448);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk1e4, 484);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk1e8, 488);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk1f4, 500);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk1f8, 504);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk204, 516);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk208, 520);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk21a, 538);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk21c, 540);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk220, 544);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk228, 552);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk230, 560);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk238, 568);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk240, 576);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk28c, 652);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk28e, 654);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk293, 659);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk294, 660);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2a4, 676);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2a8, 680);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2ac, 684);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2b4, 692);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2b8, 696);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2bc, 700);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2c0, 704);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2c4, 708);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2c8, 712);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2cc, 716);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2d0, 720);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2d4, 724);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2d8, 728);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2e4, 740);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2e6, 742);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2f0, 752);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2f4, 756);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk2fc, 764);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk300, 768);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk304, 772);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk310, 784);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk314, 788);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk348, 840);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk34c, 844);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk390, 912);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk394, 916);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk3c4, 964);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk3c8, 968);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk3cc, 972);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk3dc, 988);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk3e0, 992);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk3e8, 1000);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk3ec, 1004);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk3f0, 1008);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk3f8, 1016);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk408, 1032);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk410, 1040);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk418, 1048);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk420, 1056);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk428, 1064);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk430, 1072);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk438, 1080);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk440, 1088);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk448, 1096);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk44c, 1100);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk450, 1104);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk452, 1106);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk460, 1120);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk464, 1124);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk46c, 1132);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk470, 1136);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk474, 1140);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk478, 1144);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk480, 1152);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk484, 1156);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk488, 1160);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk48c, 1164);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk490, 1168);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk49c, 1180);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk4a0, 1184);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk4b0, 1200);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk4b4, 1204);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk550, 1360);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk554, 1364);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk556, 1366);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk557, 1367);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk558, 1368);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk55c, 1372);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk560, 1376);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk5a4, 1444);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk5a6, 1446);
OFFSET_ASSERT(fldUnitResourceWork_tag, unk5a8, 1448);
OFFSET_ASSERT(fldUnitResourceWork_tag, pRes, 1464);

struct fldUnitRig_tag
{
    s64 pNext;
    u8 unk8[24];
    s64 pChild;
};
SIZE_ASSERT(fldUnitRig_tag, 40);
OFFSET_ASSERT(fldUnitRig_tag, pNext, 0);
OFFSET_ASSERT(fldUnitRig_tag, unk8, 8);
OFFSET_ASSERT(fldUnitRig_tag, pChild, 32);

struct fldUnitRippleFlag_tag
{
    s64 pTarget;
    u8 unk8[1208];
    u8 flags;
    u8 unk4c1[7];
};
SIZE_ASSERT(fldUnitRippleFlag_tag, 1224);
OFFSET_ASSERT(fldUnitRippleFlag_tag, pTarget, 0);
OFFSET_ASSERT(fldUnitRippleFlag_tag, unk8, 8);
OFFSET_ASSERT(fldUnitRippleFlag_tag, flags, 1216);
OFFSET_ASSERT(fldUnitRippleFlag_tag, unk4c1, 1217);

struct fldUnitRippleRef_tag
{
    u8 unk0[1464];
    s64 pTask;
};
SIZE_ASSERT(fldUnitRippleRef_tag, 1472);
OFFSET_ASSERT(fldUnitRippleRef_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRippleRef_tag, pTask, 1464);

struct fldUnitRippleVec_tag
{
    s32 vecX;
    s32 vecY;
    s32 vecZ;
};
SIZE_ASSERT(fldUnitRippleVec_tag, 12);
OFFSET_ASSERT(fldUnitRippleVec_tag, vecX, 0);
OFFSET_ASSERT(fldUnitRippleVec_tag, vecY, 4);
OFFSET_ASSERT(fldUnitRippleVec_tag, vecZ, 8);

struct fldUnitRippleWork_tag
{
    u8 unk0[664];
    s32 flags;
    u8 unk29c[308];
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 posW;
    u8 unk3e0[224];
    s32 state;
    s16 entryIdx;
    s16 entryNum;
    u8 unk4c8[240];
    s64 pResrcHandle;
    u8 unk5c0[24];
    s64 pMainWork;
};
SIZE_ASSERT(fldUnitRippleWork_tag, 1504);
OFFSET_ASSERT(fldUnitRippleWork_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRippleWork_tag, flags, 664);
OFFSET_ASSERT(fldUnitRippleWork_tag, unk29c, 668);
OFFSET_ASSERT(fldUnitRippleWork_tag, posX, 976);
OFFSET_ASSERT(fldUnitRippleWork_tag, posY, 980);
OFFSET_ASSERT(fldUnitRippleWork_tag, posZ, 984);
OFFSET_ASSERT(fldUnitRippleWork_tag, posW, 988);
OFFSET_ASSERT(fldUnitRippleWork_tag, unk3e0, 992);
OFFSET_ASSERT(fldUnitRippleWork_tag, state, 1216);
OFFSET_ASSERT(fldUnitRippleWork_tag, entryIdx, 1220);
OFFSET_ASSERT(fldUnitRippleWork_tag, entryNum, 1222);
OFFSET_ASSERT(fldUnitRippleWork_tag, unk4c8, 1224);
OFFSET_ASSERT(fldUnitRippleWork_tag, pResrcHandle, 1464);
OFFSET_ASSERT(fldUnitRippleWork_tag, unk5c0, 1472);
OFFSET_ASSERT(fldUnitRippleWork_tag, pMainWork, 1496);

struct fldUnitRotQuat_t
{
    f32 x;
    s32 y;
    s32 z;
    s32 w;
};
SIZE_ASSERT(fldUnitRotQuat_t, 16);
OFFSET_ASSERT(fldUnitRotQuat_t, x, 0);
OFFSET_ASSERT(fldUnitRotQuat_t, y, 4);
OFFSET_ASSERT(fldUnitRotQuat_t, z, 8);
OFFSET_ASSERT(fldUnitRotQuat_t, w, 12);

struct fldUnitRotateState_tag
{
    s64 pResrcUnit;
    u8 unk8[968];
    f32 startX;
    f32 startY;
    f32 startZ;
    f32 startW;
    u8 unk3e0[128];
    f32 rotateTime;
    f32 angle;
    f32 angleFrom;
    f32 ampZ;
    f32 ampX;
    f32 ampY;
    f32 timerX;
    f32 phaseX;
    f32 phaseY;
    f32 timerY;
    f32 periodX;
    f32 periodY;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    f32 offsetW;
    s32 flags;
    u8 unk4b4[4];
};
SIZE_ASSERT(fldUnitRotateState_tag, 1208);
OFFSET_ASSERT(fldUnitRotateState_tag, pResrcUnit, 0);
OFFSET_ASSERT(fldUnitRotateState_tag, unk8, 8);
OFFSET_ASSERT(fldUnitRotateState_tag, startX, 976);
OFFSET_ASSERT(fldUnitRotateState_tag, startY, 980);
OFFSET_ASSERT(fldUnitRotateState_tag, startZ, 984);
OFFSET_ASSERT(fldUnitRotateState_tag, startW, 988);
OFFSET_ASSERT(fldUnitRotateState_tag, unk3e0, 992);
OFFSET_ASSERT(fldUnitRotateState_tag, rotateTime, 1120);
OFFSET_ASSERT(fldUnitRotateState_tag, angle, 1124);
OFFSET_ASSERT(fldUnitRotateState_tag, angleFrom, 1128);
OFFSET_ASSERT(fldUnitRotateState_tag, ampZ, 1132);
OFFSET_ASSERT(fldUnitRotateState_tag, ampX, 1136);
OFFSET_ASSERT(fldUnitRotateState_tag, ampY, 1140);
OFFSET_ASSERT(fldUnitRotateState_tag, timerX, 1144);
OFFSET_ASSERT(fldUnitRotateState_tag, phaseX, 1148);
OFFSET_ASSERT(fldUnitRotateState_tag, phaseY, 1152);
OFFSET_ASSERT(fldUnitRotateState_tag, timerY, 1156);
OFFSET_ASSERT(fldUnitRotateState_tag, periodX, 1160);
OFFSET_ASSERT(fldUnitRotateState_tag, periodY, 1164);
OFFSET_ASSERT(fldUnitRotateState_tag, rotX, 1168);
OFFSET_ASSERT(fldUnitRotateState_tag, rotY, 1172);
OFFSET_ASSERT(fldUnitRotateState_tag, rotZ, 1176);
OFFSET_ASSERT(fldUnitRotateState_tag, rotW, 1180);
OFFSET_ASSERT(fldUnitRotateState_tag, offsetX, 1184);
OFFSET_ASSERT(fldUnitRotateState_tag, offsetY, 1188);
OFFSET_ASSERT(fldUnitRotateState_tag, offsetZ, 1192);
OFFSET_ASSERT(fldUnitRotateState_tag, offsetW, 1196);
OFFSET_ASSERT(fldUnitRotateState_tag, flags, 1200);
OFFSET_ASSERT(fldUnitRotateState_tag, unk4b4, 1204);

struct fldUnitRotate_tag
{
    s64 pTarget;
    u8 unk8[663];
    u8 flags;
};
SIZE_ASSERT(fldUnitRotate_tag, 672);
OFFSET_ASSERT(fldUnitRotate_tag, pTarget, 0);
OFFSET_ASSERT(fldUnitRotate_tag, unk8, 8);
OFFSET_ASSERT(fldUnitRotate_tag, flags, 671);

struct fldUnitRotation_tag
{
    s32 rotX;
    s32 rotY;
    s32 rotZ;
    s32 rotW;
};
SIZE_ASSERT(fldUnitRotation_tag, 16);
OFFSET_ASSERT(fldUnitRotation_tag, rotX, 0);
OFFSET_ASSERT(fldUnitRotation_tag, rotY, 4);
OFFSET_ASSERT(fldUnitRotation_tag, rotZ, 8);
OFFSET_ASSERT(fldUnitRotation_tag, rotW, 12);

struct fldUnitScale_tag
{
    u8 unk0[732];
    f32 scale;
};
SIZE_ASSERT(fldUnitScale_tag, 736);
OFFSET_ASSERT(fldUnitScale_tag, unk0, 0);
OFFSET_ASSERT(fldUnitScale_tag, scale, 732);

struct fldUnitSlotList_tag
{
    u8 unk0[1216];
    s64 savedA;
    s64 uidA;
    s64 savedB;
    s64 pTaskA;
    s64 savedC;
    s64 uidB;
    s64 savedD;
    s64 pTaskB;
    s64 savedE;
    s64 uidC;
    s64 savedF;
    s64 pTaskC;
    s64 savedG;
    s64 uidD;
    s64 savedH;
    s64 pTaskD;
    s64 savedI;
};
SIZE_ASSERT(fldUnitSlotList_tag, 1352);
OFFSET_ASSERT(fldUnitSlotList_tag, unk0, 0);
OFFSET_ASSERT(fldUnitSlotList_tag, savedA, 1216);
OFFSET_ASSERT(fldUnitSlotList_tag, uidA, 1224);
OFFSET_ASSERT(fldUnitSlotList_tag, savedB, 1232);
OFFSET_ASSERT(fldUnitSlotList_tag, pTaskA, 1240);
OFFSET_ASSERT(fldUnitSlotList_tag, savedC, 1248);
OFFSET_ASSERT(fldUnitSlotList_tag, uidB, 1256);
OFFSET_ASSERT(fldUnitSlotList_tag, savedD, 1264);
OFFSET_ASSERT(fldUnitSlotList_tag, pTaskB, 1272);
OFFSET_ASSERT(fldUnitSlotList_tag, savedE, 1280);
OFFSET_ASSERT(fldUnitSlotList_tag, uidC, 1288);
OFFSET_ASSERT(fldUnitSlotList_tag, savedF, 1296);
OFFSET_ASSERT(fldUnitSlotList_tag, pTaskC, 1304);
OFFSET_ASSERT(fldUnitSlotList_tag, savedG, 1312);
OFFSET_ASSERT(fldUnitSlotList_tag, uidD, 1320);
OFFSET_ASSERT(fldUnitSlotList_tag, savedH, 1328);
OFFSET_ASSERT(fldUnitSlotList_tag, pTaskD, 1336);
OFFSET_ASSERT(fldUnitSlotList_tag, savedI, 1344);

struct fldUnitSlowPos_tag
{
    u8 unk0[268];
    f32 posX;
};
SIZE_ASSERT(fldUnitSlowPos_tag, 272);
OFFSET_ASSERT(fldUnitSlowPos_tag, unk0, 0);
OFFSET_ASSERT(fldUnitSlowPos_tag, posX, 268);

struct fldUnitSpecialPos_tag
{
    u8 unk0[272];
    f32 posY;
    u8 unk114[4];
};
SIZE_ASSERT(fldUnitSpecialPos_tag, 280);
OFFSET_ASSERT(fldUnitSpecialPos_tag, unk0, 0);
OFFSET_ASSERT(fldUnitSpecialPos_tag, posY, 272);
OFFSET_ASSERT(fldUnitSpecialPos_tag, unk114, 276);

struct fldUnitSpeedDash_tag
{
    u8 unk0[292];
    f32 speed;
};
SIZE_ASSERT(fldUnitSpeedDash_tag, 296);
OFFSET_ASSERT(fldUnitSpeedDash_tag, unk0, 0);
OFFSET_ASSERT(fldUnitSpeedDash_tag, speed, 292);

struct fldUnitSpeedDefault_tag
{
    u8 unk0[260];
    u8 pad_104[4];
    s64 speedVec;
    s64 unk10c;
};
SIZE_ASSERT(fldUnitSpeedDefault_tag, 280);
OFFSET_ASSERT(fldUnitSpeedDefault_tag, unk0, 0);
OFFSET_ASSERT(fldUnitSpeedDefault_tag, speedVec, 264);
OFFSET_ASSERT(fldUnitSpeedDefault_tag, unk10c, 272);

struct fldUnitSpeedMin_tag
{
    u8 unk0[260];
    u8 pad_104[4];
    s64 unk104;
};
SIZE_ASSERT(fldUnitSpeedMin_tag, 272);
OFFSET_ASSERT(fldUnitSpeedMin_tag, unk0, 0);
OFFSET_ASSERT(fldUnitSpeedMin_tag, unk104, 264);

struct fldUnitSpeedOrd_tag
{
    u8 unk0[260];
    u8 pad_104[4];
    s64 speedVec;
    s32 unk10c;
    u8 pad_114[4];
};
SIZE_ASSERT(fldUnitSpeedOrd_tag, 280);
OFFSET_ASSERT(fldUnitSpeedOrd_tag, unk0, 0);
OFFSET_ASSERT(fldUnitSpeedOrd_tag, speedVec, 264);
OFFSET_ASSERT(fldUnitSpeedOrd_tag, unk10c, 272);

struct fldUnitSpeedSlot_tag
{
    u8 unk0[288];
    f32 speed;
};
SIZE_ASSERT(fldUnitSpeedSlot_tag, 292);
OFFSET_ASSERT(fldUnitSpeedSlot_tag, unk0, 0);
OFFSET_ASSERT(fldUnitSpeedSlot_tag, speed, 288);

struct fldUnitSpeedSneak_tag
{
    u8 unk0[284];
    f32 speed;
};
SIZE_ASSERT(fldUnitSpeedSneak_tag, 288);
OFFSET_ASSERT(fldUnitSpeedSneak_tag, unk0, 0);
OFFSET_ASSERT(fldUnitSpeedSneak_tag, speed, 284);

struct fldUnitStateWork_tag
{
    u8 unk0[1440];
    s32 state;
};
SIZE_ASSERT(fldUnitStateWork_tag, 1444);
OFFSET_ASSERT(fldUnitStateWork_tag, unk0, 0);
OFFSET_ASSERT(fldUnitStateWork_tag, state, 1440);

struct fldUnitState_tag
{
    s64 pResrcUnit;
    u8 unk8[644];
    s16 state;
    u8 unk28e[11];
    u8 flags;
    u8 pad_29a[6];
};
SIZE_ASSERT(fldUnitState_tag, 672);
OFFSET_ASSERT(fldUnitState_tag, pResrcUnit, 0);
OFFSET_ASSERT(fldUnitState_tag, unk8, 8);
OFFSET_ASSERT(fldUnitState_tag, state, 652);
OFFSET_ASSERT(fldUnitState_tag, unk28e, 654);
OFFSET_ASSERT(fldUnitState_tag, flags, 665);

struct fldUnitStatus_tag
{
    s64 pResrcUnit;
    u8 unk8[648];
    u8 statusFlags;
    u8 unk291[11];
    u8 flags;
    u8 pad_29d[3];
};
SIZE_ASSERT(fldUnitStatus_tag, 672);
OFFSET_ASSERT(fldUnitStatus_tag, pResrcUnit, 0);
OFFSET_ASSERT(fldUnitStatus_tag, unk8, 8);
OFFSET_ASSERT(fldUnitStatus_tag, statusFlags, 656);
OFFSET_ASSERT(fldUnitStatus_tag, unk291, 657);
OFFSET_ASSERT(fldUnitStatus_tag, flags, 668);

struct fldUnitStopBitsWork_tag
{
    u8 unk0[1366];
    u8 flags;
};
SIZE_ASSERT(fldUnitStopBitsWork_tag, 1367);
OFFSET_ASSERT(fldUnitStopBitsWork_tag, unk0, 0);
OFFSET_ASSERT(fldUnitStopBitsWork_tag, flags, 1366);

struct fldUnitStopBits_tag
{
    u8 unk0[1366];
    u8 flags;
};
SIZE_ASSERT(fldUnitStopBits_tag, 1367);
OFFSET_ASSERT(fldUnitStopBits_tag, unk0, 0);
OFFSET_ASSERT(fldUnitStopBits_tag, flags, 1366);

struct fldUnitStopSmokeFlags_tag
{
    u8 unk0[664];
    s64 flags;
};
SIZE_ASSERT(fldUnitStopSmokeFlags_tag, 672);
OFFSET_ASSERT(fldUnitStopSmokeFlags_tag, unk0, 0);
OFFSET_ASSERT(fldUnitStopSmokeFlags_tag, flags, 664);

struct fldUnitSurfaceFlags_tag
{
    u8 unk0[664];
    s64 flags;
};
SIZE_ASSERT(fldUnitSurfaceFlags_tag, 672);
OFFSET_ASSERT(fldUnitSurfaceFlags_tag, unk0, 0);
OFFSET_ASSERT(fldUnitSurfaceFlags_tag, flags, 664);

struct fldUnitTaskRef_tag
{
    u8 unk0[8];
    s64 uid;
    s64 pTask;
};
SIZE_ASSERT(fldUnitTaskRef_tag, 24);
OFFSET_ASSERT(fldUnitTaskRef_tag, unk0, 0);
OFFSET_ASSERT(fldUnitTaskRef_tag, uid, 8);
OFFSET_ASSERT(fldUnitTaskRef_tag, pTask, 16);

struct fldUnitTop_tag
{
    u8 unk0[656];
    s16 flags;
};
SIZE_ASSERT(fldUnitTop_tag, 658);
OFFSET_ASSERT(fldUnitTop_tag, unk0, 0);
OFFSET_ASSERT(fldUnitTop_tag, flags, 656);

struct fldUnitUpdateFlags_tag
{
    u8 unk0[1456];
    s32 flags;
    u8 unk5b4[4];
};
SIZE_ASSERT(fldUnitUpdateFlags_tag, 1464);
OFFSET_ASSERT(fldUnitUpdateFlags_tag, unk0, 0);
OFFSET_ASSERT(fldUnitUpdateFlags_tag, flags, 1456);
OFFSET_ASSERT(fldUnitUpdateFlags_tag, unk5b4, 1460);

struct fldUnitVisibleFlags_tag
{
    u8 unk0[668];
    u8 flags;
};
SIZE_ASSERT(fldUnitVisibleFlags_tag, 669);
OFFSET_ASSERT(fldUnitVisibleFlags_tag, unk0, 0);
OFFSET_ASSERT(fldUnitVisibleFlags_tag, flags, 668);

struct fldUnitWaitWork_tag
{
    s64 pTarget;
    u8 unk8[644];
    s16 mode;
    u8 unk28e[10];
    s64 flags;
    u8 unk2a0[32];
    s32 frame;
    u8 unk2c4[16];
    s32 subFrame;
    u8 unk2d8[24];
    s32 savedX;
    s32 savedY;
    s32 savedZ;
    s32 savedW;
    s32 count;
    u8 unk304[204];
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 posW;
    u8 unk3e0[4864];
    s64 unk16e0;
};
SIZE_ASSERT(fldUnitWaitWork_tag, 5864);
OFFSET_ASSERT(fldUnitWaitWork_tag, pTarget, 0);
OFFSET_ASSERT(fldUnitWaitWork_tag, unk8, 8);
OFFSET_ASSERT(fldUnitWaitWork_tag, mode, 652);
OFFSET_ASSERT(fldUnitWaitWork_tag, unk28e, 654);
OFFSET_ASSERT(fldUnitWaitWork_tag, flags, 664);
OFFSET_ASSERT(fldUnitWaitWork_tag, unk2a0, 672);
OFFSET_ASSERT(fldUnitWaitWork_tag, frame, 704);
OFFSET_ASSERT(fldUnitWaitWork_tag, unk2c4, 708);
OFFSET_ASSERT(fldUnitWaitWork_tag, subFrame, 724);
OFFSET_ASSERT(fldUnitWaitWork_tag, unk2d8, 728);
OFFSET_ASSERT(fldUnitWaitWork_tag, savedX, 752);
OFFSET_ASSERT(fldUnitWaitWork_tag, savedY, 756);
OFFSET_ASSERT(fldUnitWaitWork_tag, savedZ, 760);
OFFSET_ASSERT(fldUnitWaitWork_tag, savedW, 764);
OFFSET_ASSERT(fldUnitWaitWork_tag, count, 768);
OFFSET_ASSERT(fldUnitWaitWork_tag, unk304, 772);
OFFSET_ASSERT(fldUnitWaitWork_tag, posX, 976);
OFFSET_ASSERT(fldUnitWaitWork_tag, posY, 980);
OFFSET_ASSERT(fldUnitWaitWork_tag, posZ, 984);
OFFSET_ASSERT(fldUnitWaitWork_tag, posW, 988);
OFFSET_ASSERT(fldUnitWaitWork_tag, unk3e0, 992);
OFFSET_ASSERT(fldUnitWaitWork_tag, unk16e0, 5856);

struct fldUnitWalkFlags_tag
{
    u8 unk0[664];
    s64 flags;
};
SIZE_ASSERT(fldUnitWalkFlags_tag, 672);
OFFSET_ASSERT(fldUnitWalkFlags_tag, unk0, 0);
OFFSET_ASSERT(fldUnitWalkFlags_tag, flags, 664);

struct fldUnitWheel_tag
{
    s64 pRes;
    u8 unk8[32];
    s64 pToeNubL;
    s64 pToeNubR;
    s64 pFootL;
    s64 pFootR;
    s64 pNodeNamed;
    s64 pNodeMain;
    s64 pNodeSub;
    s64 pNodeTip;
    s64 pHelperNodeA;
    s64 pHelperNodeB;
    s64 pNodeLast;
    u8 unk80[64];
    s32 turnMin;
    u8 unkc4[4];
    s32 turnRateMin;
    u8 unkcc[4];
    s32 spinMin;
    u8 unkd4[4];
    s32 turnRateMax;
    u8 unkdc[4];
    s32 turnMax;
    u8 unke4[4];
    s32 damp;
    u8 unkec[4];
    s32 spinMax;
    u8 unkf4[4];
    s32 dampMax;
    u8 unkfc[4];
};
SIZE_ASSERT(fldUnitWheel_tag, 256);
OFFSET_ASSERT(fldUnitWheel_tag, pRes, 0);
OFFSET_ASSERT(fldUnitWheel_tag, unk8, 8);
OFFSET_ASSERT(fldUnitWheel_tag, pToeNubL, 40);
OFFSET_ASSERT(fldUnitWheel_tag, pToeNubR, 48);
OFFSET_ASSERT(fldUnitWheel_tag, pFootL, 56);
OFFSET_ASSERT(fldUnitWheel_tag, pFootR, 64);
OFFSET_ASSERT(fldUnitWheel_tag, pNodeNamed, 72);
OFFSET_ASSERT(fldUnitWheel_tag, pNodeMain, 80);
OFFSET_ASSERT(fldUnitWheel_tag, pNodeSub, 88);
OFFSET_ASSERT(fldUnitWheel_tag, pNodeTip, 96);
OFFSET_ASSERT(fldUnitWheel_tag, pHelperNodeA, 104);
OFFSET_ASSERT(fldUnitWheel_tag, pHelperNodeB, 112);
OFFSET_ASSERT(fldUnitWheel_tag, pNodeLast, 120);
OFFSET_ASSERT(fldUnitWheel_tag, unk80, 128);
OFFSET_ASSERT(fldUnitWheel_tag, turnMin, 192);
OFFSET_ASSERT(fldUnitWheel_tag, unkc4, 196);
OFFSET_ASSERT(fldUnitWheel_tag, turnRateMin, 200);
OFFSET_ASSERT(fldUnitWheel_tag, unkcc, 204);
OFFSET_ASSERT(fldUnitWheel_tag, spinMin, 208);
OFFSET_ASSERT(fldUnitWheel_tag, unkd4, 212);
OFFSET_ASSERT(fldUnitWheel_tag, turnRateMax, 216);
OFFSET_ASSERT(fldUnitWheel_tag, unkdc, 220);
OFFSET_ASSERT(fldUnitWheel_tag, turnMax, 224);
OFFSET_ASSERT(fldUnitWheel_tag, unke4, 228);
OFFSET_ASSERT(fldUnitWheel_tag, damp, 232);
OFFSET_ASSERT(fldUnitWheel_tag, unkec, 236);
OFFSET_ASSERT(fldUnitWheel_tag, spinMax, 240);
OFFSET_ASSERT(fldUnitWheel_tag, unkf4, 244);
OFFSET_ASSERT(fldUnitWheel_tag, dampMax, 248);
OFFSET_ASSERT(fldUnitWheel_tag, unkfc, 252);

struct fldUnitWork_tag
{
    s64 pUnit;
    u8 unk8[644];
    s16 state;
    u8 unk28e[2];
};
SIZE_ASSERT(fldUnitWork_tag, 656);
OFFSET_ASSERT(fldUnitWork_tag, pUnit, 0);
OFFSET_ASSERT(fldUnitWork_tag, unk8, 8);
OFFSET_ASSERT(fldUnitWork_tag, state, 652);
OFFSET_ASSERT(fldUnitWork_tag, unk28e, 654);

struct fldUnit_B6FA30_ret_t
{
    u8 unk0[8];
    f32 unk8;
};
SIZE_ASSERT(fldUnit_B6FA30_ret_t, 12);
OFFSET_ASSERT(fldUnit_B6FA30_ret_t, unk0, 0);
OFFSET_ASSERT(fldUnit_B6FA30_ret_t, unk8, 8);

union fldUnit_tag_18_u
{
    u8 b[16];
    s16 h[8];
    s32 w[4];
};
SIZE_ASSERT(fldUnit_tag_18_u, 16);
OFFSET_ASSERT(fldUnit_tag_18_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_18_u, h, 0);
OFFSET_ASSERT(fldUnit_tag_18_u, w, 0);

union fldUnit_tag_228_u
{
    u8 b[100];
    s32 w[25];
    f32 f[25];
};
SIZE_ASSERT(fldUnit_tag_228_u, 100);
OFFSET_ASSERT(fldUnit_tag_228_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_228_u, w, 0);
OFFSET_ASSERT(fldUnit_tag_228_u, f, 0);

union fldUnit_tag_294_u
{
    u8 b[4];
    s32 w0;
};
SIZE_ASSERT(fldUnit_tag_294_u, 4);
OFFSET_ASSERT(fldUnit_tag_294_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_294_u, w0, 0);

union fldUnit_tag_2D8_u
{
    u8 b[12];
    f32 f[3];
};
SIZE_ASSERT(fldUnit_tag_2D8_u, 12);
OFFSET_ASSERT(fldUnit_tag_2D8_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_2D8_u, f, 0);

union fldUnit_tag_2E6_u
{
    u8 b[10];
    s16 h[5];
};
SIZE_ASSERT(fldUnit_tag_2E6_u, 10);
OFFSET_ASSERT(fldUnit_tag_2E6_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_2E6_u, h, 0);

union fldUnit_tag_394_u
{
    u8 b[16];
    s32 w[4];
};
SIZE_ASSERT(fldUnit_tag_394_u, 16);
OFFSET_ASSERT(fldUnit_tag_394_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_394_u, w, 0);

union fldUnit_tag_3A8_u
{
    u8 b[20];
    s32 w[5];
};
SIZE_ASSERT(fldUnit_tag_3A8_u, 20);
OFFSET_ASSERT(fldUnit_tag_3A8_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_3A8_u, w, 0);

union fldUnit_tag_3C0_u
{
    u8 b[4];
    s32 w0;
    f32 f0;
};
SIZE_ASSERT(fldUnit_tag_3C0_u, 4);
OFFSET_ASSERT(fldUnit_tag_3C0_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_3C0_u, w0, 0);
OFFSET_ASSERT(fldUnit_tag_3C0_u, f0, 0);

union fldUnit_tag_3C8_u
{
    u8 b[20];
    s32 w[5];
    f32 f[5];
};
SIZE_ASSERT(fldUnit_tag_3C8_u, 20);
OFFSET_ASSERT(fldUnit_tag_3C8_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_3C8_u, w, 0);
OFFSET_ASSERT(fldUnit_tag_3C8_u, f, 0);

union fldUnit_tag_3E0_u
{
    u8 b[4];
    f32 f0;
};
SIZE_ASSERT(fldUnit_tag_3E0_u, 4);
OFFSET_ASSERT(fldUnit_tag_3E0_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_3E0_u, f0, 0);

union fldUnit_tag_3F8_u
{
    u8 b[164];
    s16 h[82];
    f32 f[41];
};
SIZE_ASSERT(fldUnit_tag_3F8_u, 164);
OFFSET_ASSERT(fldUnit_tag_3F8_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_3F8_u, h, 0);
OFFSET_ASSERT(fldUnit_tag_3F8_u, f, 0);

union fldUnit_tag_4A0_u
{
    u8 b[36];
    s32 w[9];
};
SIZE_ASSERT(fldUnit_tag_4A0_u, 36);
OFFSET_ASSERT(fldUnit_tag_4A0_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_4A0_u, w, 0);

union fldUnit_tag_560_u
{
    u8 b[48];
    s16 h[24];
    s32 w[12];
    f32 f[12];
};
SIZE_ASSERT(fldUnit_tag_560_u, 48);
OFFSET_ASSERT(fldUnit_tag_560_u, b, 0);
OFFSET_ASSERT(fldUnit_tag_560_u, h, 0);
OFFSET_ASSERT(fldUnit_tag_560_u, w, 0);
OFFSET_ASSERT(fldUnit_tag_560_u, f, 0);

struct fldUnit_tag
{
    appResrcUnit_tag *pRes;
    s64 taskArg;
    s64 pTask;
    fldUnit_tag_18_u unitRef;
    s64 unk28;
    s64 unk30;
    s64 pNodeFoot;
    s64 pNodeTarget;
    s64 pNodeRoot;
    s64 pNodeBody;
    s64 pNodeCenter;
    s64 pNodeCore;
    u8 unk68[88];
    f32 boxX;
    f32 boxY;
    f32 boxZ;
    u8 unkcc[4];
    f32 offX;
    f32 offY;
    f32 offZ;
    u8 unkdc[4];
    f32 pivotX;
    f32 pivotY;
    f32 pivotZ;
    u8 unkec[4];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unkfc[8];
    f32 runSpeed;
    f32 walkSpeed;
    u8 unk10c[12];
    f32 blendTime;
    u8 unk11c[8];
    f32 lerpRate;
    u8 unk128[8];
    s64 animCtrl;
    s16 unk138;
    u8 unk13a[2];
    s32 unk13c;
    u8 unk140[8];
    f32 unk148;
    u8 unk14c;
    u8 unk14d[7];
    f32 unk154;
    u8 unk158;
    u8 unk159;
    u8 unk15a[10];
    s32 unk164;
    u8 unk168[16];
    s64 unk178;
    s32 unk180;
    s32 unk184;
    u8 unk188[44];
    s32 unk1b4;
    u8 unk1b8[4];
    s32 unk1bc;
    u8 unk1c0[36];
    f32 unk1e4;
    u8 unk1e8[12];
    f32 unk1f4;
    u8 unk1f8[12];
    f32 unk204;
    u8 unk208[24];
    s64 unk220;
    fldUnit_tag_228_u timers;
    s16 state;
    u8 unk28e[5];
    u8 stepCount;
    fldUnit_tag_294_u baseScale;
    u64 flag;
    _VmathVector3 moveVec;
    _VmathVector3 moveDir;
    f32 moveSpd;
    f32 moveDeg;
    f32 saveMoveSpd;
    u8 unk2cc[8];
    s32 subState;
    fldUnit_tag_2D8_u accel;
    s16 footDir;
    fldUnit_tag_2E6_u footFlag;
    _VmathVector3 latestMoveDir;
    _VmathVector3 latestPos;
    _VmathVector3 motionPos;
    _VmathQuat latestRot;
    _VmathQuat motionRot;
    f32 latestMoveDeg;
    f32 kepY;
    u8 unk348[8];
    _VmathVector3 savePos;
    _VmathQuat saveRot;
    _VmathVector3 nowPos;
    _VmathQuat nowRot;
    s32 prevPosY;
    fldUnit_tag_394_u lastPosX;
    f32 lastPosY;
    fldUnit_tag_3A8_u lastPosZ;
    s32 lastRotW;
    fldUnit_tag_3C0_u posX;
    s32 posY;
    fldUnit_tag_3C8_u posZ;
    s32 rotW;
    fldUnit_tag_3E0_u height;
    f32 radius;
    s32 color;
    u8 unk3ec[4];
    s64 pNode;
    fldUnit_tag_3F8_u moveRand;
    f32 unk49c;
    fldUnit_tag_4A0_u subWork;
    s16 reqState;
    s16 savedId;
    u8 unk4c8[142];
    u8 stateFlags;
    u8 unk557[1];
    f32 waitTime;
    s32 elapsed;
    fldUnit_tag_560_u blendWork;
    f32 rotNodeX;
    f32 rotNodeY;
    f32 rotNodeZ;
    f32 rotNodeW;
    u8 unk5a0[4];
    s16 moveMode;
    s16 savedMode;
    s64 pRingBuf;
    u8 unk5b0[40];
    fldUnit_tag_5D8_t *pEplSet;
    u8 unk5e0[20];
    f32 unk5f4;
    s32 flagBits;
    u8 unk5fc[4];
    f32 slotWeight;
    u8 unk604[12];
    f32 unk610;
    f32 unk614;
    u8 unk618[12];
    s32 unk624;
    s32 unk628;
    u8 unk62c[14];
    s16 unk63a;
    u8 unk63c[12];
    s64 unk648;
    s64 unk650;
    u8 unk658[16];
    fldUnit_tag_668_t *pAttack;
    s64 pAvoidWork;
    u8 unk678[32];
    s64 pEmyInfo;
    u8 unk6a0[96];
};
SIZE_ASSERT(fldUnit_tag, 1792);
OFFSET_ASSERT(fldUnit_tag, pRes, 0);
OFFSET_ASSERT(fldUnit_tag, taskArg, 8);
OFFSET_ASSERT(fldUnit_tag, pTask, 16);
OFFSET_ASSERT(fldUnit_tag, unitRef, 24);
OFFSET_ASSERT(fldUnit_tag, unk28, 40);
OFFSET_ASSERT(fldUnit_tag, unk30, 48);
OFFSET_ASSERT(fldUnit_tag, pNodeFoot, 56);
OFFSET_ASSERT(fldUnit_tag, pNodeTarget, 64);
OFFSET_ASSERT(fldUnit_tag, pNodeRoot, 72);
OFFSET_ASSERT(fldUnit_tag, pNodeBody, 80);
OFFSET_ASSERT(fldUnit_tag, pNodeCenter, 88);
OFFSET_ASSERT(fldUnit_tag, pNodeCore, 96);
OFFSET_ASSERT(fldUnit_tag, unk68, 104);
OFFSET_ASSERT(fldUnit_tag, boxX, 192);
OFFSET_ASSERT(fldUnit_tag, boxY, 196);
OFFSET_ASSERT(fldUnit_tag, boxZ, 200);
OFFSET_ASSERT(fldUnit_tag, unkcc, 204);
OFFSET_ASSERT(fldUnit_tag, offX, 208);
OFFSET_ASSERT(fldUnit_tag, offY, 212);
OFFSET_ASSERT(fldUnit_tag, offZ, 216);
OFFSET_ASSERT(fldUnit_tag, unkdc, 220);
OFFSET_ASSERT(fldUnit_tag, pivotX, 224);
OFFSET_ASSERT(fldUnit_tag, pivotY, 228);
OFFSET_ASSERT(fldUnit_tag, pivotZ, 232);
OFFSET_ASSERT(fldUnit_tag, unkec, 236);
OFFSET_ASSERT(fldUnit_tag, scaleX, 240);
OFFSET_ASSERT(fldUnit_tag, scaleY, 244);
OFFSET_ASSERT(fldUnit_tag, scaleZ, 248);
OFFSET_ASSERT(fldUnit_tag, unkfc, 252);
OFFSET_ASSERT(fldUnit_tag, runSpeed, 260);
OFFSET_ASSERT(fldUnit_tag, walkSpeed, 264);
OFFSET_ASSERT(fldUnit_tag, unk10c, 268);
OFFSET_ASSERT(fldUnit_tag, blendTime, 280);
OFFSET_ASSERT(fldUnit_tag, unk11c, 284);
OFFSET_ASSERT(fldUnit_tag, lerpRate, 292);
OFFSET_ASSERT(fldUnit_tag, unk128, 296);
OFFSET_ASSERT(fldUnit_tag, animCtrl, 304);
OFFSET_ASSERT(fldUnit_tag, unk138, 312);
OFFSET_ASSERT(fldUnit_tag, unk13a, 314);
OFFSET_ASSERT(fldUnit_tag, unk13c, 316);
OFFSET_ASSERT(fldUnit_tag, unk140, 320);
OFFSET_ASSERT(fldUnit_tag, unk148, 328);
OFFSET_ASSERT(fldUnit_tag, unk14c, 332);
OFFSET_ASSERT(fldUnit_tag, unk14d, 333);
OFFSET_ASSERT(fldUnit_tag, unk154, 340);
OFFSET_ASSERT(fldUnit_tag, unk158, 344);
OFFSET_ASSERT(fldUnit_tag, unk159, 345);
OFFSET_ASSERT(fldUnit_tag, unk15a, 346);
OFFSET_ASSERT(fldUnit_tag, unk164, 356);
OFFSET_ASSERT(fldUnit_tag, unk168, 360);
OFFSET_ASSERT(fldUnit_tag, unk178, 376);
OFFSET_ASSERT(fldUnit_tag, unk180, 384);
OFFSET_ASSERT(fldUnit_tag, unk184, 388);
OFFSET_ASSERT(fldUnit_tag, unk188, 392);
OFFSET_ASSERT(fldUnit_tag, unk1b4, 436);
OFFSET_ASSERT(fldUnit_tag, unk1b8, 440);
OFFSET_ASSERT(fldUnit_tag, unk1bc, 444);
OFFSET_ASSERT(fldUnit_tag, unk1c0, 448);
OFFSET_ASSERT(fldUnit_tag, unk1e4, 484);
OFFSET_ASSERT(fldUnit_tag, unk1e8, 488);
OFFSET_ASSERT(fldUnit_tag, unk1f4, 500);
OFFSET_ASSERT(fldUnit_tag, unk1f8, 504);
OFFSET_ASSERT(fldUnit_tag, unk204, 516);
OFFSET_ASSERT(fldUnit_tag, unk208, 520);
OFFSET_ASSERT(fldUnit_tag, unk220, 544);
OFFSET_ASSERT(fldUnit_tag, timers, 552);
OFFSET_ASSERT(fldUnit_tag, state, 652);
OFFSET_ASSERT(fldUnit_tag, unk28e, 654);
OFFSET_ASSERT(fldUnit_tag, stepCount, 659);
OFFSET_ASSERT(fldUnit_tag, baseScale, 660);
OFFSET_ASSERT(fldUnit_tag, flag, 664);
OFFSET_ASSERT(fldUnit_tag, moveVec, 672);
OFFSET_ASSERT(fldUnit_tag, moveDir, 688);
OFFSET_ASSERT(fldUnit_tag, moveSpd, 704);
OFFSET_ASSERT(fldUnit_tag, moveDeg, 708);
OFFSET_ASSERT(fldUnit_tag, saveMoveSpd, 712);
OFFSET_ASSERT(fldUnit_tag, unk2cc, 716);
OFFSET_ASSERT(fldUnit_tag, subState, 724);
OFFSET_ASSERT(fldUnit_tag, accel, 728);
OFFSET_ASSERT(fldUnit_tag, footDir, 740);
OFFSET_ASSERT(fldUnit_tag, footFlag, 742);
OFFSET_ASSERT(fldUnit_tag, latestMoveDir, 752);
OFFSET_ASSERT(fldUnit_tag, latestPos, 768);
OFFSET_ASSERT(fldUnit_tag, motionPos, 784);
OFFSET_ASSERT(fldUnit_tag, latestRot, 800);
OFFSET_ASSERT(fldUnit_tag, motionRot, 816);
OFFSET_ASSERT(fldUnit_tag, latestMoveDeg, 832);
OFFSET_ASSERT(fldUnit_tag, kepY, 836);
OFFSET_ASSERT(fldUnit_tag, unk348, 840);
OFFSET_ASSERT(fldUnit_tag, savePos, 848);
OFFSET_ASSERT(fldUnit_tag, saveRot, 864);
OFFSET_ASSERT(fldUnit_tag, nowPos, 880);
OFFSET_ASSERT(fldUnit_tag, nowRot, 896);
OFFSET_ASSERT(fldUnit_tag, prevPosY, 912);
OFFSET_ASSERT(fldUnit_tag, lastPosX, 916);
OFFSET_ASSERT(fldUnit_tag, lastPosY, 932);
OFFSET_ASSERT(fldUnit_tag, lastPosZ, 936);
OFFSET_ASSERT(fldUnit_tag, lastRotW, 956);
OFFSET_ASSERT(fldUnit_tag, posX, 960);
OFFSET_ASSERT(fldUnit_tag, posY, 964);
OFFSET_ASSERT(fldUnit_tag, posZ, 968);
OFFSET_ASSERT(fldUnit_tag, rotW, 988);
OFFSET_ASSERT(fldUnit_tag, height, 992);
OFFSET_ASSERT(fldUnit_tag, radius, 996);
OFFSET_ASSERT(fldUnit_tag, color, 1000);
OFFSET_ASSERT(fldUnit_tag, unk3ec, 1004);
OFFSET_ASSERT(fldUnit_tag, pNode, 1008);
OFFSET_ASSERT(fldUnit_tag, moveRand, 1016);
OFFSET_ASSERT(fldUnit_tag, unk49c, 1180);
OFFSET_ASSERT(fldUnit_tag, subWork, 1184);
OFFSET_ASSERT(fldUnit_tag, reqState, 1220);
OFFSET_ASSERT(fldUnit_tag, savedId, 1222);
OFFSET_ASSERT(fldUnit_tag, unk4c8, 1224);
OFFSET_ASSERT(fldUnit_tag, stateFlags, 1366);
OFFSET_ASSERT(fldUnit_tag, unk557, 1367);
OFFSET_ASSERT(fldUnit_tag, waitTime, 1368);
OFFSET_ASSERT(fldUnit_tag, elapsed, 1372);
OFFSET_ASSERT(fldUnit_tag, blendWork, 1376);
OFFSET_ASSERT(fldUnit_tag, rotNodeX, 1424);
OFFSET_ASSERT(fldUnit_tag, rotNodeY, 1428);
OFFSET_ASSERT(fldUnit_tag, rotNodeZ, 1432);
OFFSET_ASSERT(fldUnit_tag, rotNodeW, 1436);
OFFSET_ASSERT(fldUnit_tag, unk5a0, 1440);
OFFSET_ASSERT(fldUnit_tag, moveMode, 1444);
OFFSET_ASSERT(fldUnit_tag, savedMode, 1446);
OFFSET_ASSERT(fldUnit_tag, pRingBuf, 1448);
OFFSET_ASSERT(fldUnit_tag, unk5b0, 1456);
OFFSET_ASSERT(fldUnit_tag, pEplSet, 1496);
OFFSET_ASSERT(fldUnit_tag, unk5e0, 1504);
OFFSET_ASSERT(fldUnit_tag, unk5f4, 1524);
OFFSET_ASSERT(fldUnit_tag, flagBits, 1528);
OFFSET_ASSERT(fldUnit_tag, unk5fc, 1532);
OFFSET_ASSERT(fldUnit_tag, slotWeight, 1536);
OFFSET_ASSERT(fldUnit_tag, unk604, 1540);
OFFSET_ASSERT(fldUnit_tag, unk610, 1552);
OFFSET_ASSERT(fldUnit_tag, unk614, 1556);
OFFSET_ASSERT(fldUnit_tag, unk618, 1560);
OFFSET_ASSERT(fldUnit_tag, unk624, 1572);
OFFSET_ASSERT(fldUnit_tag, unk628, 1576);
OFFSET_ASSERT(fldUnit_tag, unk62c, 1580);
OFFSET_ASSERT(fldUnit_tag, unk63a, 1594);
OFFSET_ASSERT(fldUnit_tag, unk63c, 1596);
OFFSET_ASSERT(fldUnit_tag, unk648, 1608);
OFFSET_ASSERT(fldUnit_tag, unk650, 1616);
OFFSET_ASSERT(fldUnit_tag, unk658, 1624);
OFFSET_ASSERT(fldUnit_tag, pAttack, 1640);
OFFSET_ASSERT(fldUnit_tag, pAvoidWork, 1648);
OFFSET_ASSERT(fldUnit_tag, unk678, 1656);
OFFSET_ASSERT(fldUnit_tag, pEmyInfo, 1688);
OFFSET_ASSERT(fldUnit_tag, unk6a0, 1696);

struct fldUnit_tag_5D8_t
{
    u8 unk0[272];
    s64 pGreeter;
};
SIZE_ASSERT(fldUnit_tag_5D8_t, 280);
OFFSET_ASSERT(fldUnit_tag_5D8_t, unk0, 0);
OFFSET_ASSERT(fldUnit_tag_5D8_t, pGreeter, 272);

struct fldUnit_tag_668_t
{
    u8 unk0[32];
    fldUnit_tag_668_t_20_t *pExtra;
    u8 unk28[96];
    s16 flags;
    u8 pad_8a[6];
};
SIZE_ASSERT(fldUnit_tag_668_t, 144);
OFFSET_ASSERT(fldUnit_tag_668_t, unk0, 0);
OFFSET_ASSERT(fldUnit_tag_668_t, pExtra, 32);
OFFSET_ASSERT(fldUnit_tag_668_t, unk28, 40);
OFFSET_ASSERT(fldUnit_tag_668_t, flags, 136);

struct fldUnit_tag_668_t_20_t
{
    u8 unk0[184];
    s64 handle;
};
SIZE_ASSERT(fldUnit_tag_668_t_20_t, 192);
OFFSET_ASSERT(fldUnit_tag_668_t_20_t, unk0, 0);
OFFSET_ASSERT(fldUnit_tag_668_t_20_t, handle, 184);

#ifdef __cplusplus
extern "C" {
#endif
void fldUnitInit(fldUnit_tag *pUnit, appResrcUnit_tag *pRes, s16 type, u16 id, u32 uid, u16 animType, void *pData);
void fldUnitAnimCtrlInit(fldUnit_tag *pUnit, u16 animType);
appResrcUnit_tag *fldUnitPoseUpdate(fldUnit_tag *a0);
_VmathQuat *fldUnitGetRotation(fldUnit_tag *pUnit);
gfdNode_tag *fldUnitFindTireNodes(fldUnitWheel_tag *a0);
s64 fldUnitGetKind(fldUnitHitInfo_tag *a0);
void fldUnitUpdateTilt(void *a0);
fldUnitRotQuat_t *fldUnitGetRotQuat(s64 a0);
s64 unitAnimCheckCondition(fldUnitAnimCondState_tag *a0, u32 a1);
f32 unitAnimCalcMoveRatio(void *pData, u8 curveType, f32 currentTime, f32 duration);
f32 unitAnimCalcRotRatio(void *pData, u8 curveType, f32 currentTime, f32 duration);
s64 fldUnitCopyPreset(void *pUnit, s16 presetId);
void fldUnitSetFlag(fldUnit_tag *pUnit, u64 flag);
void fldUnitClearFlag(fldUnit_tag *pUnit, u64 flag);
char fldUnitCheckFlag(fldUnit_tag *pUnit, u64 flag);
bool fldUnitCheckValid(u64 *a1);
s64 fldUnitCheckValidAndFlagged(fldPartySlot_tag *a0);
s64 fldUnitSetTask(fldUnitTaskRef_tag *a0, gfdTask_tag *a1);
gfdTask_tag *fldUnitGetEffectTask(fldUnitEffectRef_tag *a0);
void fldUnitMoveUpdate(fldUnit_tag *pUnit, _VmathVector3 *pMove, f32 deltaTime);
void fldUnitApplyMoveDir(void *a0, _VmathVector3 *a1, f32 a2);
s64 fldUnitGetOrientation(fldUnit_tag *a0, _VmathVector3 *a1);
f32 fldUnitGetMoveScale(fldUnitScale_tag *a0);
s64 fldUnitGetState(fldUnit_tag *a0);
void unitUpdateTranslation(fldUnit_tag *pUnit, f32 deltaTime);
void fldUnitResetMotionWork(fldUnitMotionWork_tag *a0);
void fldUnitSetPosition(fldUnit_tag *pUnit, _VmathVector3 *pPos);
s64 fldUnitSetMovePosition(fldUnit_tag *result, _VmathVector3 *a1);
__n128 fldUnitSetRotation(fldUnit_tag *a0, _VmathQuat *a1);
s64 fldUnitSetForceRotation(fldUnit_tag *a0, _VmathQuat *a1);
void fldUnitSetMoveRotation(fldUnit_tag *pUnit, _VmathQuat *pRot, f32 deltaTime);
s64 fldUnitCheckCrouch(fldUnit_tag *a1);
void fldUnitUpdateNode(void *a0);
s64 fldUnitCheckFlagA(fldUnitObj_tag *a0);
appResrcUnit_tag *fldUnitCacheNodes(fldUnitNodeCache_tag *a0);
u32 fldUnitGetColor(fldUnitInfo_tag *a0);
void fldUnitSetColor(fldUnit_tag *pUnit, u32 color);
void fldUnitSetAlpha(fldUnit_tag *pUnit, u8 alpha);
void fldUnitMoveSpdUpdate(fldUnit_tag *pUnit, _VmathVector3 *pMove, f32 deltaTime);
void fldUnitTranslationKeyUpdate(fldUnit_tag *pUnit, f32 deltaTime);
s64 fldUnitAnimUpdate(fldUnit_tag *a0, f32 a1);
bool fldUnitCheckAnimCorrect(appResrcUnit_tag **a1);
void fldUnitSetMoveMode(fldUnitMoveState_tag *a0, u16 a1);
s64 fldUnitCheckMoveState(fldUnit_tag *a0);
s64 fldUnitCheckIdleState(fldUnit_tag *a0);
s64 unitStateUpdate(fldUnit_tag *a1);
f32 unitGetRatioFOOT(fldUnit_tag *a1);
s64 fldUnitCheckAnimBlending(fldUnit_tag *a0);
s64 unitAnimSet(fldUnit_tag *result);
void unitPlayCBUpdate(fldUnitState_tag *a1);
bool fldUnitCheckMoveMode(fldUnitWork_tag *a0);
void fldUnitUpdateGroundPose(fldUnit_tag *a1, f32 a1_);
void fldUnitUpdateRotation(fldUnitRotateState_tag *a0, f32 a1);
char fldUnitCheckWait(fldUnit_tag *pUnit);
s64 fldUnitCheckFlagB(fldUnitFlagB_tag *a0);
char fldUnitCheckMove(fldUnit_tag *pUnit);
void fldUnitAdjustGround(fldUnit_tag *pUnit, f32 deltaTime);
void fldUnitSetForcePosition(fldUnit_tag *pUnit, _VmathVector3 *pPos);
_VmathVector3 *fldUnitGetSavePosition(fldUnit_tag *pUnit);
fldUnitRotation_tag *fldUnitGetSaveRotation(s64 a0);
s64 fldUnitSetMoveSpd(fldUnit_tag *result, f32 a1);
void fldUnitSetDefaultSpeed(fldUnitSpeedDefault_tag *a0);
void fldUnitSetDefaultOrdSpeed(fldUnitSpeedOrd_tag *a0);
void fldUnitSetDefaultMinSpeed(fldUnitSpeedMin_tag *a0);
void fldUnitSetDefaultDungeonSpeed(fldUnitSpeedDefault_tag *a0);
s64 fldUnitSetRunSpeed(fldUnit_tag *a0, f32 a1);
f32 fldUnitGetRunSpeed(fldUnit_tag *a0);
void fldUnitSetWalkSpeed(fldUnit_tag *pUnit, f32 speed);
f32 fldUnitGetWalkSpeed(fldUnit_tag *a0);
f32 fldUnitGetPosX(fldUnitSlowPos_tag *a0);
f32 fldUnitGetPosY(fldUnitSpecialPos_tag *a0);
f32 fldUnitGetPosZ(fldUnitCrouchPos_tag *a0);
void fldUnitNoop(void *a0);
fldUnit_B6FA30_ret_t *fldUnitGetGroundNormal(s64 a1);
s64 fldUnitGetInfo(s64 unit);
f32 fldUnitGetSneakSpeed(fldUnitSpeedSneak_tag *a0);
void fldUnitSetSneakSpeedParam(fldUnitSpeedSneak_tag *a0, f32 a1);
void fldUnitSetSpeedSlot(fldUnitSpeedSlot_tag *a0, f32 a1);
f32 fldUnitGetDashSpeed(fldUnitSpeedDash_tag *a0);
void fldUnitSetDashSpeed(fldUnitSpeedDash_tag *a0, f32 a1);
long double fldUnitCalcDirection(fldUnitDirection_tag *a0, _VmathVector3 *a1);
u64 fldUnitIsWait(fldUnitWork_tag *a0);
void fldUnitSetStateImd(fldUnit_tag *pUnit, u16 state);
void fldUnitSetStateFlush(fldUnit_tag *pUnit, u16 state);
void fldUnitSetStateFlushImd(fldUnit_tag *pUnit, u16 state);
void fldUnitSetStateNoBlend(fldUnit_tag *pUnit, u16 state);
s64 fldUnitSetState(fldUnitCore_tag *unit, u16 state);
appResrcUnit_tag *fldUnitIsAnimLoop(appResrcUnit_tag **a1);
fldUnit_tag *fldUnitResetMove(fldUnit_tag *a1);
void fldUnitSetWaitState_0(fldUnitWaitWork_tag *a0);
void fldUnitUpdateStateCode(fldUnitRecord_tag *a0);
s64 fldUnitSetWaitStateImd(fldUnit_tag *a0);
s64 fldUnitSetWaitState(fldUnit_tag *result);
void gfdQuatMakeRotationY(fldUnitWaitWork_tag *a0);
s64 fldUnitSetWaitStateInit(s64 a1);
u64 fldUnitGetStateWord(u64 *a1);
char fldUnitCheckCurrentWait(fldUnit_tag *pUnit);
f32 fldUnitGetMoveSpd(fldUnit_tag *pUnit);
s64 fldUnitCheckRotating(fldUnitRotate_tag *a0);
void fldUnitClearTurnFlag(fldUnitFlag_tag *a0);
s64 fldUnitGetMoveAction(fldUnit_tag *unit);
char fldUnitCheckAttack(fldUnit_tag *a0);
char fldUnitCheckCover(fldUnit_tag *pUnit);
s64 fldUnitCheckActiveFlag(fldUnitState_tag *a0);
void fldUnitSetAnimTime(appResrcUnit_tag **a1, f32 a1_);
f32 fldUnitGetAnimCurrentTime(fldUnit_tag *a0);
f32 fldUnitGetAnimDuration(appResrcUnit_tag **a1);
f32 fldUnitGetAnimCurrentRatio(fldUnit_tag *pUnit);
void fldUnitUpdateAnimState(fldUnit_tag *a0);
s64 fldUnitGetAnimState(u64 *unit);
s64 fldUnitSetAnimSpeed(fldUnit_tag *a0, f32 a1);
f32 fldUnitGetAnimSpeed(u64 *a1);
void fldUnitSetMoveRatio(fldUnitMotionSlot_tag *a0, u16 a1, f32 a2);
void fldUnitSetClampedAlpha(fldUnitAlpha_tag *a0, u8 a1);
s64 fldUnitGetFlags(fldUnitFlagsCore_tag *a0);
void fldCameraSetTargetPos(gfdTask_tag *id, _VmathVector3 *pPos);
s64 criAtomCueSheet_GetWaveformItem_0(u64 *a1, u16 a1_);
void fldUnitDetachAnimEffect(appResrcUnit_tag **a1);
char fldUnitCheckAnimEnd(fldUnit_tag *pUnit);
void fldUnitSetAnimEndBlock(fldUnit_tag *pUnit, char flag);
void fldUnitSetEmoteAnim(appResrcUnit_tag **a1, u32 a1_, long double a3);
void fldUnitSetEmoteAnimSub(appResrcUnit_tag **a1, u32 a1_, long double a3);
void fldUnitSetBlink(fldUnit_tag *pUnit, char flag);
void fldUnitSetEmoteState(appResrcUnit_tag *a0, s16 a1);
void fldUnitApplyEmoteState(appResrcUnit_tag *a0, s16 a1);
void fldUnitSetFacialLinkedState(fldUnit_tag *pUnit, char flag);
s64 j_fldUnitApplyEmoteState(s64 a1, s64 a1_, f64 a3);
void fldUnitUpdateEmoteState(appResrcUnit_tag *a0);
void fldUnitResetProgTimer(fldUnit_tag *pUnit);
u64 *fldUnitRigReset(fldUnitRig_tag *a0);
s64 fldUnitAttachScene(fldUnit_tag *result);
s64 fldUnitRelease(fldUnit_tag *a0);
s64 fldUnitSetMeshAttach(fldUnitMesh_tag *a0, char a1);
s32 fldUnitIsMeshVisible(appResrcUnit_tag **ppUnit);
s64 fldUnitIsHidden(fldUnitVisibleFlags_tag *a0);
__n128 fldUnitDetachScene(fldUnit_tag *a0, u64 a1);
void fldUnitSetCulling(fldUnit_tag *pUnit, char flag);
void fldUnitSetCollisCtrl(fldUnit_tag *pUnit, f32 height, f32 radius);
f32 fldUnitClearCollisCtrl(fldUnit_tag *a1);
void fldUnitGetCollisCenterPos(fldUnitCollisCenter_tag *a0, _VmathVector3 *pPos);
void fldUnitGetCollisEdgePos(fldUnitCollisEdge_tag *a0, _VmathVector3 *pPos);
f32 fldUnitGetRatio(fldUnitRatio_tag *a0);
s64 fldUnitAttachPhysics(fldUnit_tag *a0);
s64 fldUnitDetachPhysics(fldUnit_tag *a0);
s64 fldMenuUpdate_BULLET(appResrcUnit_tag **a1);
void fldUnitGetHitAttr(fldUnit_tag *pUnit, bltHitAttr_tag *pHitAttr);
void fldUnitSetHitAttr(fldUnit_tag *pUnit, bltHitAttr_tag *pHitAttr);
void fldUnitResetPhysicsAnim(fldUnit_tag *pUnit);
appResrcUnit_tag *fldUnitGetResrcUnit(appResrcUnit_tag **unit);
void fldUnitSetDefaultFootStepType(appResrcUnit_tag **a1, s32 a1_, s32 a3, s32 a4);
gfdItemArray_tag *fldUnitRemoveAllSoundPlayer(gfdItemArray_tag **a1);
void fldUnitSetResrc(appResrcUnit_tag **a1, s32 a1_, s32 a3, u32 a4);
s64 fldUnitCheckSoundPlay(appResrcUnit_tag **a1, s32 a1_);
void fldUnitPrepareSoundPlayer(appResrcUnit_tag **a1, s32 a1_, s32 a3, s32 a4);
s32 fldUnitCheckSoundPlayerPrepare(appResrcUnit_tag **ppUnit, s32 soundId);
appResrcUnit_tag *fldUnitStopSound(appResrcUnit_tag **a1, s32 a1_);
sndAppPlayer_tag *fldUnitSetSoundAisac(sndAppPlayer_tag **ppPlayer, s32 soundId, u32 aisacId, f32 value);
appResrcUnit_tag *fldUnitSetInitState(appResrcUnit_tag **a1, u8 a1_);
appResrcUnit_tag *fldUnitSetLinkedValue(appResrcUnit_tag **a1, s32 a1_, s32 a3);
void fldUnitSetStopSmokeFlag(fldUnitStopSmokeFlags_tag *a0, char a1);
void fldUnitSetFootStepFlag(fldUnitFootStepFlags_tag *a0, char a1);
bool fldUnitCheckActive(fldUnitStatus_tag *a0);
void fldUnitSetRippleFlareEnable(fldUnit_tag *pUnit, char flag);
s64 fldUnitReleaseSlotEffects(fldUnitSlotList_tag *a0);
f32 fldUnitGetRippleFlareScale(fldUnit_tag *a0, u64 a1);
char fldUnitReqRippleFlareScale(fldUnit_tag *pUnit, f32 scale, _VmathVector3 *pPos);
s64 unitReqRippleFlareScale(fldUnitRippleWork_tag *a0, gfdNode_tag *a1, fldUnitRippleVec_tag *a2, char a3, f32 a4);
s64 fldUnitReqRippleFlare_0(fldUnitRippleFlag_tag *a0, gfdNode_tag *a1, u32 *a2);
s64 fldUnitReqRippleFlare(fldUnitReqWork_tag *a0);
void fldUnitSetRainFootEnable(fldUnit_tag *pUnit, char flag);
s64 fldUnitGetPoseFlag(fldUnitPoseFlags_tag *a0);
void fldUnitFlareSetup(fldUnitFlareWork_tag *a0, char a1);
void fldUnitReleaseFlareEffects(fldUnitFlareState_tag *a0);
void fldUnitSetFloating(void *a0, char a1);
void fldUnitSetSurfaceFlag(fldUnitSurfaceFlags_tag *a0, char a1);
void fldUnitSetRollEnable(fldUnitData_tag *a0, s64 a1);
void fldUnitSetScriptMoveFlag(fldUnitFlagHolder_tag *a0, char a1);
s64 fldUnitGetWaitFlag(fldUnitObj_tag *a0);
void fldUnitResetState(fldUnitStateWork_tag *a0);
fldUnitPose_tag *fldUnitGetPoseBuf(fldUnit_tag *pUnit, u32 prev);
appResrcUnit_tag *fldUnitPoseFinish(fldUnitPoseWork_tag *a0);
void fldUnitSetUpdateEnable(fldUnitUpdateFlags_tag *a0, char a1);
f32 fldUnitGetLatestMoveLength(fldUnitMoveHistory_tag *a0, _VmathVector3 *pDir);
f32 fldUnitGetLatestMoveLengthY(fldUnitMoveYHistory_tag *a0);
void fldUnitSetRandRange(fldUnitRandRange_tag *a0, char a1, f32 a2, f32 a3);
s64 fldUnitGetStopFlag(fldUnitStopBits_tag *a0);
void fldUnitSetSneakSpeed(fldUnitCtrl_tag *a0, s64 a1);
void fldUnitSetKind(fldUnitMotion_tag *a0, s16 a1);
s64 fldUnitGetKind_0(fldUnitModeBytes_tag *a0);
void fldUnitSetStopFlag(fldUnitStopBitsWork_tag *a0, char a1);
void fldUnitSetWalkFlag(fldUnitWalkFlags_tag *a0, char a1);
void fldUnitResetCtrl(fldUnitResetTarget_tag *a0);
void fldUnitSetTurnSpd(fldUnitTurnTarget_tag *a0, f32 a1);
gfdNode_tag *fldUnitFindNodeByHelperID(fldUnit_tag *pUnit, u32 helperID);
s64 fldUnitSelectFootNode(fldUnitFootNodes_tag *a0, s32 a1);
void fldUnitSetLookAtPosition(fldUnit_tag *pUnit, _VmathVector3 *pPos);
void fldUnitSetLookAtRotation(fldUnit_tag *pUnit, f32 yaw, f32 pitch);
s64 fldUnitSetLookAtRotationImd(fldUnit_tag *a0, f32 a1, f32 a2);
s64 fldUnitResetLookAt(fldUnit_tag *a0);
__n128 fldUnitResetLookAtImd(fldUnit_tag *a0);
void fldUnitSetCoverDir(fldUnit_tag *pUnit, char flag);
void fldUnitSetDoorFlag(fldUnitDoorFlags_tag *a0, char a1);
void fldUnitSetJumpDistance(fldUnit_tag *pUnit, char flag);
void fldUnitSetMoveFlag(fldUnitMoveFlags_tag *a0, char a1);
void fldUnitSetHidden(fldUnitEventFlags_tag *a0, char a1);
void fldUnitSetAnimFlag(fldUnitAnimWork_tag *a0, char a1);
void fldUnitSetDoorOpen(fldUnitTop_tag *a0, char a1);
void fldUnitSetEndCheckFlag(fldUnitPrefix_tag *a0, char a1);
void fldUnitSetPersonalWait(fldUnitData_tag *a0, char a1);
void fldUnitSetResource(fldUnitResourceWork_tag *a0, s64 a1);
gfdTask_tag *fldUnitGetRippleTask(fldUnitRippleRef_tag *a0);
void fldUnitReleaseResources(fldUnitReleaseWork_tag *a0);
s64 fldUnitResetResrc(u64 a0, appResrcUnit_tag *a1, u64 a2);
s64 fldUnitCreateClone(fldUnitCloneDest_tag *a0, fldUnitPoseTarget_tag *a1, appResrcUnit_tag *a2);
s64 unitAnimChange(fldUnit_tag *a0, u64 a1);
char calcGroundPose(fldUnit_tag *pUnit, gfdNode_tag *pNode, _VmathVector3 *pPos, _VmathQuat *pRot);
gfdTask_tag *fldUnqActionStart(gfdTask_tag *a1, s16 a1_);
#ifdef __cplusplus
}
#endif
