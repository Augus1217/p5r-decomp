#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldMisc.h"

struct fldEmyEncWork_tag
{
    s64 eplUID[3];
    void *hProc;
    void *hBattle;
    void *hParent;
    void *hEPL[3];
    void *hEPLLoad[2];
    s64 pTask;
    _VmathVector3 dir;
    _VmathVector3 tgtOfs;
    _VmathVector3 pcPos;
    _VmathQuat pcRot;
    _VmathVector3 pcToPos;
    _VmathQuat pcToRot;
    _VmathVector3 emyPos;
    _VmathQuat emyRot;
    _VmathVector3 emyToPos;
    _VmathVector3 ptyPos[3];
    _VmathVector3 ptyToPos[3];
    void *pNode;
    void *pBaseNode;
    void *pEmyInfo;
    s16 flag;
    s16 state;
    s16 preemptive;
    s16 encType;
    s32 encNo;
    f32 timer;
    f32 duration;
    f32 acceleration;
    f32 velocity;
    u8 add;
    u8 padding[3];
    u8 unk188[8];
};
SIZE_ASSERT(fldEmyEncWork_tag, 400);
OFFSET_ASSERT(fldEmyEncWork_tag, eplUID, 0);
OFFSET_ASSERT(fldEmyEncWork_tag, hProc, 24);
OFFSET_ASSERT(fldEmyEncWork_tag, hBattle, 32);
OFFSET_ASSERT(fldEmyEncWork_tag, hParent, 40);
OFFSET_ASSERT(fldEmyEncWork_tag, hEPL, 48);
OFFSET_ASSERT(fldEmyEncWork_tag, hEPLLoad, 72);
OFFSET_ASSERT(fldEmyEncWork_tag, pTask, 88);
OFFSET_ASSERT(fldEmyEncWork_tag, dir, 96);
OFFSET_ASSERT(fldEmyEncWork_tag, tgtOfs, 112);
OFFSET_ASSERT(fldEmyEncWork_tag, pcPos, 128);
OFFSET_ASSERT(fldEmyEncWork_tag, pcRot, 144);
OFFSET_ASSERT(fldEmyEncWork_tag, pcToPos, 160);
OFFSET_ASSERT(fldEmyEncWork_tag, pcToRot, 176);
OFFSET_ASSERT(fldEmyEncWork_tag, emyPos, 192);
OFFSET_ASSERT(fldEmyEncWork_tag, emyRot, 208);
OFFSET_ASSERT(fldEmyEncWork_tag, emyToPos, 224);
OFFSET_ASSERT(fldEmyEncWork_tag, ptyPos, 240);
OFFSET_ASSERT(fldEmyEncWork_tag, ptyToPos, 288);
OFFSET_ASSERT(fldEmyEncWork_tag, pNode, 336);
OFFSET_ASSERT(fldEmyEncWork_tag, pBaseNode, 344);
OFFSET_ASSERT(fldEmyEncWork_tag, pEmyInfo, 352);
OFFSET_ASSERT(fldEmyEncWork_tag, flag, 360);
OFFSET_ASSERT(fldEmyEncWork_tag, state, 362);
OFFSET_ASSERT(fldEmyEncWork_tag, preemptive, 364);
OFFSET_ASSERT(fldEmyEncWork_tag, encType, 366);
OFFSET_ASSERT(fldEmyEncWork_tag, encNo, 368);
OFFSET_ASSERT(fldEmyEncWork_tag, timer, 372);
OFFSET_ASSERT(fldEmyEncWork_tag, duration, 376);
OFFSET_ASSERT(fldEmyEncWork_tag, acceleration, 380);
OFFSET_ASSERT(fldEmyEncWork_tag, velocity, 384);
OFFSET_ASSERT(fldEmyEncWork_tag, add, 388);
OFFSET_ASSERT(fldEmyEncWork_tag, padding, 389);
OFFSET_ASSERT(fldEmyEncWork_tag, unk188, 392);

struct fldEnemyEncountBattleInitParam_tag
{
    u8 unk0[72];
    s64 pEncountWork;
};
SIZE_ASSERT(fldEnemyEncountBattleInitParam_tag, 80);
OFFSET_ASSERT(fldEnemyEncountBattleInitParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBattleInitParam_tag, pEncountWork, 72);

struct fldEnemyEncountBattleInit_tag
{
    u8 unk0[104];
    fldEnemyEncountBattleInitParam_tag *pParam;
    u8 unk70[128];
    f32 prevX;
    f32 prevY;
    f32 prevZ;
    u8 unkfc[36];
    s32 mode;
    f32 timer;
    s32 hitCount;
    f32 distance;
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk13c[180];
    s64 pNode;
    u8 unk1f8[8];
    s64 pUnit;
    u8 unk208[2];
    s16 state;
    u8 unk20c[8];
    u8 pad_214[4];
    s64 unk214;
};
SIZE_ASSERT(fldEnemyEncountBattleInit_tag, 544);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, prevX, 240);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, prevY, 244);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, prevZ, 248);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, unkfc, 252);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, mode, 288);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, timer, 292);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, hitCount, 296);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, distance, 300);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, posX, 304);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, posY, 308);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, posZ, 312);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, unk13c, 316);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, pNode, 496);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, unk1f8, 504);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, unk208, 520);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, state, 522);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountBattleInit_tag, unk214, 536);

struct fldEnemyEncountBattleParam_tag
{
    u8 unk0[72];
    s64 pEncountWork;
};
SIZE_ASSERT(fldEnemyEncountBattleParam_tag, 80);
OFFSET_ASSERT(fldEnemyEncountBattleParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBattleParam_tag, pEncountWork, 72);

struct fldEnemyEncountBattleSyncParam_tag
{
    u8 unk0[72];
    s64 pEncountWork;
};
SIZE_ASSERT(fldEnemyEncountBattleSyncParam_tag, 80);
OFFSET_ASSERT(fldEnemyEncountBattleSyncParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBattleSyncParam_tag, pEncountWork, 72);

struct fldEnemyEncountBattleSync_tag
{
    u8 unk0[96];
    s64 pFlagTarget;
    fldEnemyEncountBattleSyncParam_tag *pParam;
    u8 unk70[56];
    s64 pTask;
    u8 unkb0[16];
    s64 pTaskMain;
    s64 pTaskSub;
    u8 unkd0[36];
    f32 unkf4;
    u8 unkf8[8];
    s32 unk100;
    s32 unk104;
    s32 unk108;
    u8 unk10c[8];
    f32 unk114;
    u8 unk118[16];
    s32 unk128;
    u8 unk12c[8];
    f32 unk134;
    u8 unk138[8];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    u8 unk150[4];
    s32 unk154;
    u8 unk158[2];
    s16 unk15a;
    u8 unk15c[4];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 scaleW;
    u8 unk170[144];
    s64 pUnit;
    u8 unk208[2];
    s16 state;
    u8 unk20c[8];
    f32 stateTime;
    f32 duration;
    u8 pad_21c[4];
};
SIZE_ASSERT(fldEnemyEncountBattleSync_tag, 544);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, pFlagTarget, 96);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, pTask, 168);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, pTaskMain, 192);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, pTaskSub, 200);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unkd0, 208);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unkf4, 244);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unkf8, 248);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk100, 256);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk104, 260);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk108, 264);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk10c, 268);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk114, 276);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk118, 280);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk128, 296);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk12c, 300);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk134, 308);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk138, 312);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, rotX, 320);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, rotY, 324);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, rotZ, 328);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, rotW, 332);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk150, 336);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk154, 340);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk158, 344);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk15a, 346);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk15c, 348);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, scaleX, 352);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, scaleY, 356);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, scaleZ, 360);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, scaleW, 364);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk170, 368);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk208, 520);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, state, 522);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, stateTime, 532);
OFFSET_ASSERT(fldEnemyEncountBattleSync_tag, duration, 536);

struct fldEnemyEncountBattleUnit_tag
{
    s64 uidMain;
    u8 unk8[24];
    s64 uidSub;
    u8 unk28[48];
    s64 pEplTemplate;
    u8 unk60[8];
    s64 pWork;
    u8 unk70[24];
    s64 pCloneMain;
    u8 unk90[24];
    s64 pCloneSub;
    u8 unkb0[32];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unkdc[20];
    f32 curPosX;
    f32 curPosY;
    f32 curPosZ;
    u8 unkfc[20];
    f32 targetPosX;
    f32 targetPosY;
    f32 targetPosZ;
    u8 unk11c[20];
    f32 homePosX;
    f32 homePosY;
    f32 homePosZ;
    u8 unk13c[36];
    s32 isActive;
    f32 timer;
    s32 hitFlag;
    f32 hitTime;
    u8 unk170[128];
    s64 pNode;
    u8 unk1f8[8];
    s64 pUnit;
    u8 unk208[2];
    s16 state;
    u8 unk20c[8];
    s32 step;
    f32 stateTime;
    u8 unk21c[4];
    f32 lifeTime;
    u8 unk224[4];
};
SIZE_ASSERT(fldEnemyEncountBattleUnit_tag, 552);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, uidMain, 0);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unk8, 8);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, uidSub, 32);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unk28, 40);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, pEplTemplate, 88);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unk60, 96);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, pWork, 104);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, pCloneMain, 136);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unk90, 144);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, pCloneSub, 168);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, posX, 208);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, posY, 212);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, posZ, 216);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unkdc, 220);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, curPosX, 240);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, curPosY, 244);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, curPosZ, 248);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unkfc, 252);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, targetPosX, 272);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, targetPosY, 276);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, targetPosZ, 280);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unk11c, 284);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, homePosX, 304);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, homePosY, 308);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, homePosZ, 312);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unk13c, 316);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, isActive, 352);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, timer, 356);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, hitFlag, 360);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, hitTime, 364);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unk170, 368);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, pNode, 496);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unk1f8, 504);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unk208, 520);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, state, 522);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, step, 532);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, stateTime, 536);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unk21c, 540);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, lifeTime, 544);
OFFSET_ASSERT(fldEnemyEncountBattleUnit_tag, unk224, 548);

struct fldEnemyEncountBattle_tag
{
    u8 unk0[96];
    s64 pBattleState;
    fldEnemyEncountBattleParam_tag *pParam;
    u8 unk70[408];
    u8 flags;
    u8 unk209[1];
    s16 state;
    u8 unk20c[188];
    s64 pLayout;
    s64 pLayoutSub;
    s64 pLayoutExtra;
};
SIZE_ASSERT(fldEnemyEncountBattle_tag, 736);
OFFSET_ASSERT(fldEnemyEncountBattle_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBattle_tag, pBattleState, 96);
OFFSET_ASSERT(fldEnemyEncountBattle_tag, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountBattle_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountBattle_tag, flags, 520);
OFFSET_ASSERT(fldEnemyEncountBattle_tag, unk209, 521);
OFFSET_ASSERT(fldEnemyEncountBattle_tag, state, 522);
OFFSET_ASSERT(fldEnemyEncountBattle_tag, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountBattle_tag, pLayout, 712);
OFFSET_ASSERT(fldEnemyEncountBattle_tag, pLayoutSub, 720);
OFFSET_ASSERT(fldEnemyEncountBattle_tag, pLayoutExtra, 728);

struct fldEnemyEncountBlurEntry_tag
{
    u8 unk0[72];
    fldEnemyEncountBlurTable_tag *pTable;
};
SIZE_ASSERT(fldEnemyEncountBlurEntry_tag, 80);
OFFSET_ASSERT(fldEnemyEncountBlurEntry_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBlurEntry_tag, pTable, 72);

struct fldEnemyEncountBlurTable_tag
{
    u8 unk0[1584];
    s64 pPanel;
};
SIZE_ASSERT(fldEnemyEncountBlurTable_tag, 1592);
OFFSET_ASSERT(fldEnemyEncountBlurTable_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBlurTable_tag, pPanel, 1584);

struct fldEnemyEncountBlur_tag
{
    u8 unk0[16];
    s64 runKey;
    s64 runKeySub;
    u8 unk20[40];
    s64 checkKey;
    u8 unk50[16];
    s64 pFlagHost;
    fldEnemyEncountBlurEntry_tag *pEntry;
    u8 unk70[8];
    s64 pCheckTask;
    u8 unk80[24];
    s64 pRunTask;
    s64 pRunTaskSub;
    u8 unka8[72];
    s64 savedVal;
    s32 savedInt;
    u8 unkfc[4];
    s32 savedFrame;
    u8 pad_104[4];
    s64 savedHigh;
    s32 savedLow;
    u8 pad_114[4];
    s64 curVal;
    s32 curInt;
    u8 unk11c[4];
    s32 curFrame;
    u8 pad_12c[4];
    s64 unk124;
    s32 unk12c;
    u8 unk130[208];
    u8 pad_20c[4];
    s64 blurTime;
    u8 unk208[2];
    s16 unk20a;
    s16 unk20c;
    u8 unk20e[6];
    f32 unk214;
    u8 unk218[130];
    s16 unk29a;
    u8 pad_2ac[4];
};
SIZE_ASSERT(fldEnemyEncountBlur_tag, 688);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, runKey, 16);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, runKeySub, 24);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk20, 32);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, checkKey, 72);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk50, 80);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, pFlagHost, 96);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, pEntry, 104);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, pCheckTask, 120);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk80, 128);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, pRunTask, 152);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, pRunTaskSub, 160);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unka8, 168);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, savedVal, 240);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, savedInt, 248);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unkfc, 252);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, savedFrame, 256);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, savedHigh, 264);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, savedLow, 272);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, curVal, 280);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, curInt, 288);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk11c, 292);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, curFrame, 296);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk124, 304);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk12c, 312);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk130, 316);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, blurTime, 528);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk208, 536);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk20a, 538);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk20c, 540);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk20e, 542);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk214, 548);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk218, 552);
OFFSET_ASSERT(fldEnemyEncountBlur_tag, unk29a, 682);

struct fldEnemyEncountChaseDetail_tag
{
    u8 unk0[256];
    s64 unk100;
};
SIZE_ASSERT(fldEnemyEncountChaseDetail_tag, 264);
OFFSET_ASSERT(fldEnemyEncountChaseDetail_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountChaseDetail_tag, unk100, 256);

struct fldEnemyEncountChaseParam_tag
{
    u8 unk0[72];
    fldEnemyEncountChaseDetail_tag *pDetail;
};
SIZE_ASSERT(fldEnemyEncountChaseParam_tag, 80);
OFFSET_ASSERT(fldEnemyEncountChaseParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountChaseParam_tag, pDetail, 72);

struct fldEnemyEncountChase_tag
{
    u8 unk0[104];
    fldEnemyEncountChaseParam_tag *pParam;
    u8 unk70[384];
    s64 pNode;
    u8 unk1f8[8];
    s64 pUnit;
    u8 unk208[2];
    s16 state;
    u8 unk20c[8];
    s32 phase;
    u8 unk218[8];
    f32 dist;
    u8 unk224[20];
    s32 isStarted;
    u8 pad_23c[4];
};
SIZE_ASSERT(fldEnemyEncountChase_tag, 576);
OFFSET_ASSERT(fldEnemyEncountChase_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountChase_tag, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountChase_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountChase_tag, pNode, 496);
OFFSET_ASSERT(fldEnemyEncountChase_tag, unk1f8, 504);
OFFSET_ASSERT(fldEnemyEncountChase_tag, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountChase_tag, unk208, 520);
OFFSET_ASSERT(fldEnemyEncountChase_tag, state, 522);
OFFSET_ASSERT(fldEnemyEncountChase_tag, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountChase_tag, phase, 532);
OFFSET_ASSERT(fldEnemyEncountChase_tag, unk218, 536);
OFFSET_ASSERT(fldEnemyEncountChase_tag, dist, 544);
OFFSET_ASSERT(fldEnemyEncountChase_tag, unk224, 548);
OFFSET_ASSERT(fldEnemyEncountChase_tag, isStarted, 568);

struct fldEnemyEncountCtrl_tag
{
    u8 unk0[522];
    s16 state;
    u8 unk20c[8];
    s32 timer;
};
SIZE_ASSERT(fldEnemyEncountCtrl_tag, 536);
OFFSET_ASSERT(fldEnemyEncountCtrl_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountCtrl_tag, state, 522);
OFFSET_ASSERT(fldEnemyEncountCtrl_tag, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountCtrl_tag, timer, 532);

struct fldEnemyEncountEffectParam_tag
{
    u8 unk0[72];
    fldEnemyEncountMain_tag *pMain;
};
SIZE_ASSERT(fldEnemyEncountEffectParam_tag, 80);
OFFSET_ASSERT(fldEnemyEncountEffectParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountEffectParam_tag, pMain, 72);

struct fldEnemyEncountEffect_tag
{
    u8 unk0[104];
    fldEnemyEncountEffectParam_tag *pParam;
    u8 unk70[24];
    s64 pEplMain;
    u8 unk90[24];
    s64 pEplSub;
    u8 unkb0[336];
    s64 pUnit;
    u8 unk208[2];
    s16 state;
    u8 unk20c[2];
    s16 mode;
    u8 unk210[4];
    s32 count;
};
SIZE_ASSERT(fldEnemyEncountEffect_tag, 536);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, pEplMain, 136);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, unk90, 144);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, pEplSub, 168);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, unk208, 520);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, state, 522);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, mode, 526);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, unk210, 528);
OFFSET_ASSERT(fldEnemyEncountEffect_tag, count, 532);

struct fldEnemyEncountEnv_tag
{
    u8 unk0[248];
    s64 pEnvTask;
};
SIZE_ASSERT(fldEnemyEncountEnv_tag, 256);
OFFSET_ASSERT(fldEnemyEncountEnv_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountEnv_tag, pEnvTask, 248);

struct fldEnemyEncountFadeParam_tag
{
    u8 unk0[72];
    fldEnemyEncountEnv_tag *pEnv;
};
SIZE_ASSERT(fldEnemyEncountFadeParam_tag, 80);
OFFSET_ASSERT(fldEnemyEncountFadeParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountFadeParam_tag, pEnv, 72);

struct fldEnemyEncountFade_tag
{
    u8 unk0[64];
    s64 checkKey;
    u8 unk48[32];
    fldEnemyEncountFadeParam_tag *pParam;
    u8 unk70[80];
    s64 pEplMain;
    s64 pTask;
    u8 unkd0[36];
    f32 unkf4;
    u8 unkf8[8];
    s32 unk100;
    s32 unk104;
    s32 unk108;
    u8 unk10c[8];
    f32 unk114;
    u8 unk118[16];
    s32 unk128;
    u8 unk12c[8];
    s32 unk134;
    u8 unk138[2];
    s16 unk13a;
    u8 unk13c[4];
    s64 unk140;
    u8 unk148[168];
    s64 pNode;
    u8 unk1f8[8];
    s64 pUnit;
    s16 flags;
    s16 state;
    u8 unk20c[8];
    f32 fadeTime;
};
SIZE_ASSERT(fldEnemyEncountFade_tag, 536);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountFade_tag, checkKey, 64);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk48, 72);
OFFSET_ASSERT(fldEnemyEncountFade_tag, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountFade_tag, pEplMain, 192);
OFFSET_ASSERT(fldEnemyEncountFade_tag, pTask, 200);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unkd0, 208);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unkf4, 244);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unkf8, 248);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk100, 256);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk104, 260);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk108, 264);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk10c, 268);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk114, 276);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk118, 280);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk128, 296);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk12c, 300);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk134, 308);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk138, 312);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk13a, 314);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk13c, 316);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk140, 320);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk148, 328);
OFFSET_ASSERT(fldEnemyEncountFade_tag, pNode, 496);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk1f8, 504);
OFFSET_ASSERT(fldEnemyEncountFade_tag, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountFade_tag, flags, 520);
OFFSET_ASSERT(fldEnemyEncountFade_tag, state, 522);
OFFSET_ASSERT(fldEnemyEncountFade_tag, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountFade_tag, fadeTime, 532);

struct fldEnemyEncountFinishParam_tag
{
    u8 unk0[72];
    s64 handle;
};
SIZE_ASSERT(fldEnemyEncountFinishParam_tag, 80);
OFFSET_ASSERT(fldEnemyEncountFinishParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountFinishParam_tag, handle, 72);

struct fldEnemyEncountFinishWork_tag
{
    u8 unk0[32];
    s64 runKey;
    u8 unk28[64];
    fldEnemyEncountFinishParam_tag *pParam;
    s64 pCapture;
    u8 unk78[48];
    s64 pTask;
    u8 unkb0[336];
    s64 pUnit;
    s16 flags;
    s16 state;
    u8 pad_20c[4];
};
SIZE_ASSERT(fldEnemyEncountFinishWork_tag, 528);
OFFSET_ASSERT(fldEnemyEncountFinishWork_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountFinishWork_tag, runKey, 32);
OFFSET_ASSERT(fldEnemyEncountFinishWork_tag, unk28, 40);
OFFSET_ASSERT(fldEnemyEncountFinishWork_tag, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountFinishWork_tag, pCapture, 112);
OFFSET_ASSERT(fldEnemyEncountFinishWork_tag, unk78, 120);
OFFSET_ASSERT(fldEnemyEncountFinishWork_tag, pTask, 168);
OFFSET_ASSERT(fldEnemyEncountFinishWork_tag, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountFinishWork_tag, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountFinishWork_tag, flags, 520);
OFFSET_ASSERT(fldEnemyEncountFinishWork_tag, state, 522);

struct fldEnemyEncountKillParam_tag
{
    u8 unk0[72];
    s64 pResrc;
};
SIZE_ASSERT(fldEnemyEncountKillParam_tag, 80);
OFFSET_ASSERT(fldEnemyEncountKillParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountKillParam_tag, pResrc, 72);

struct fldEnemyEncountKill_tag
{
    u8 unk0[104];
    fldEnemyEncountKillParam_tag *pParam;
    u8 unk70[410];
    s16 state;
    u8 unk20c[8];
    f32 stateTime;
};
SIZE_ASSERT(fldEnemyEncountKill_tag, 536);
OFFSET_ASSERT(fldEnemyEncountKill_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountKill_tag, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountKill_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountKill_tag, state, 522);
OFFSET_ASSERT(fldEnemyEncountKill_tag, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountKill_tag, stateTime, 532);

struct fldEnemyEncountMain_tag
{
    u8 unk0[248];
    s64 pTask;
};
SIZE_ASSERT(fldEnemyEncountMain_tag, 256);
OFFSET_ASSERT(fldEnemyEncountMain_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountMain_tag, pTask, 248);

struct fldEnemyEncountOwner_tag
{
    u8 unk0[72];
    s64 pUnit;
};
SIZE_ASSERT(fldEnemyEncountOwner_tag, 80);
OFFSET_ASSERT(fldEnemyEncountOwner_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountOwner_tag, pUnit, 72);

struct fldEnemyEncountPrepareParam_tag
{
    u8 unk0[72];
    s64 pMain;
};
SIZE_ASSERT(fldEnemyEncountPrepareParam_tag, 80);
OFFSET_ASSERT(fldEnemyEncountPrepareParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountPrepareParam_tag, pMain, 72);

struct fldEnemyEncountPrepareWork_tag
{
    u8 unk0[104];
    fldEnemyEncountPrepareParam_tag *pParam;
    u8 unk70[56];
    s64 pTask;
    u8 unkb0[64];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unkfc[20];
    s32 dirX;
    s32 dirY;
    s32 dirZ;
    u8 unk11c[228];
    s64 pUnit;
    s16 flags;
    s16 state;
    u8 unk20c[8];
    f32 stateTime;
};
SIZE_ASSERT(fldEnemyEncountPrepareWork_tag, 536);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, pTask, 168);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, posX, 240);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, posY, 244);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, posZ, 248);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, unkfc, 252);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, dirX, 272);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, dirY, 276);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, dirZ, 280);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, unk11c, 284);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, flags, 520);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, state, 522);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountPrepareWork_tag, stateTime, 532);

struct fldEnemyEncountSearchParam_tag
{
    u8 unk0[72];
    s64 pPanel;
};
SIZE_ASSERT(fldEnemyEncountSearchParam_tag, 80);
OFFSET_ASSERT(fldEnemyEncountSearchParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountSearchParam_tag, pPanel, 72);

struct fldEnemyEncountSearch_tag
{
    u8 unk0[80];
    s64 targetUid;
    u8 unk58[16];
    fldEnemyEncountSearchParam_tag *pParam;
    s64 unk70;
    u8 unk78[8];
    s64 pTarget;
    u8 unk88[386];
    s16 state;
    u8 pad_20c[4];
};
SIZE_ASSERT(fldEnemyEncountSearch_tag, 528);
OFFSET_ASSERT(fldEnemyEncountSearch_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountSearch_tag, targetUid, 80);
OFFSET_ASSERT(fldEnemyEncountSearch_tag, unk58, 88);
OFFSET_ASSERT(fldEnemyEncountSearch_tag, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountSearch_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountSearch_tag, unk78, 120);
OFFSET_ASSERT(fldEnemyEncountSearch_tag, pTarget, 128);
OFFSET_ASSERT(fldEnemyEncountSearch_tag, unk88, 136);
OFFSET_ASSERT(fldEnemyEncountSearch_tag, state, 522);

struct fldEnemyEncountStartEffectParam_tag
{
    u8 unk0[72];
    s64 pMain;
};
SIZE_ASSERT(fldEnemyEncountStartEffectParam_tag, 80);
OFFSET_ASSERT(fldEnemyEncountStartEffectParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountStartEffectParam_tag, pMain, 72);

struct fldEnemyEncountStartEffectWork_tag
{
    u8 unk0[64];
    s64 checkKey;
    u8 unk48[32];
    fldEnemyEncountStartEffectParam_tag *pParam;
    s64 pCapture;
    u8 unk78[16];
    s64 pEplMain;
    u8 unk90[24];
    s64 pEplSub;
    u8 unkb0[16];
    s64 pEplRot;
    s64 pTask;
    u8 unkd0[288];
    s64 pNode;
    u8 unk1f8[8];
    s64 pUnit;
    u8 unk208[2];
    s16 state;
    u8 unk20c[2];
    s16 mode;
    u8 unk210[4];
    s32 count;
    u8 unk218[8];
    f32 yawStep;
    u8 pad_224[4];
};
SIZE_ASSERT(fldEnemyEncountStartEffectWork_tag, 552);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, checkKey, 64);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, unk48, 72);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, pCapture, 112);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, unk78, 120);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, pEplMain, 136);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, unk90, 144);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, pEplSub, 168);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, pEplRot, 192);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, pTask, 200);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, unkd0, 208);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, pNode, 496);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, unk1f8, 504);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, unk208, 520);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, state, 522);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, mode, 526);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, unk210, 528);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, count, 532);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, unk218, 536);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork_tag, yawStep, 544);

struct fldEnemyEncountStateParam_tag
{
    u8 unk0[72];
    s64 pCameraTask;
};
SIZE_ASSERT(fldEnemyEncountStateParam_tag, 80);
OFFSET_ASSERT(fldEnemyEncountStateParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountStateParam_tag, pCameraTask, 72);

struct fldEnemyEncountState_tag
{
    u8 unk0[104];
    fldEnemyEncountStateParam_tag *pParam;
    u8 unk70[410];
    s16 state;
    u8 pad_20c[4];
};
SIZE_ASSERT(fldEnemyEncountState_tag, 528);
OFFSET_ASSERT(fldEnemyEncountState_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountState_tag, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountState_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountState_tag, state, 522);

struct fldEnemyEncountTaskWork_tag
{
    u8 unk0[104];
    fldEnemyEncountOwner_tag *pOwner;
    u8 unk70[72];
    s64 hEpl;
    u8 unkc0[330];
    s16 state;
    u8 pad_20c[4];
};
SIZE_ASSERT(fldEnemyEncountTaskWork_tag, 528);
OFFSET_ASSERT(fldEnemyEncountTaskWork_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountTaskWork_tag, pOwner, 104);
OFFSET_ASSERT(fldEnemyEncountTaskWork_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountTaskWork_tag, hEpl, 184);
OFFSET_ASSERT(fldEnemyEncountTaskWork_tag, unkc0, 192);
OFFSET_ASSERT(fldEnemyEncountTaskWork_tag, state, 522);

struct fldEnemyEncountWait_tag
{
    u8 unk0[80];
    s64 taskId;
    u8 unk58[40];
    s64 pTask;
    u8 unk88[386];
    s16 state;
    u8 pad_20c[4];
};
SIZE_ASSERT(fldEnemyEncountWait_tag, 528);
OFFSET_ASSERT(fldEnemyEncountWait_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountWait_tag, taskId, 80);
OFFSET_ASSERT(fldEnemyEncountWait_tag, unk58, 88);
OFFSET_ASSERT(fldEnemyEncountWait_tag, pTask, 128);
OFFSET_ASSERT(fldEnemyEncountWait_tag, unk88, 136);
OFFSET_ASSERT(fldEnemyEncountWait_tag, state, 522);

struct fldEnemyEncountWarnParam_tag
{
    u8 unk0[72];
    s64 pTask;
};
SIZE_ASSERT(fldEnemyEncountWarnParam_tag, 80);
OFFSET_ASSERT(fldEnemyEncountWarnParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountWarnParam_tag, pTask, 72);

struct fldEnemyEncountWarn_tag
{
    u8 unk0[32];
    s64 taskId;
    u8 unk28[24];
    s64 checkId;
    u8 unk48[32];
    fldEnemyEncountWarnParam_tag *pParam;
    s64 pCapture;
    u8 unk78[48];
    s64 pTask;
    u8 unkb0[24];
    s64 pEplTask;
    u8 unkd0[304];
    s64 pUnit;
    u8 unk208[2];
    s16 state;
    u8 unk20c[2];
    s16 mode;
    u8 unk210[4];
    f32 timer;
};
SIZE_ASSERT(fldEnemyEncountWarn_tag, 536);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, taskId, 32);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, unk28, 40);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, checkId, 64);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, unk48, 72);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, pCapture, 112);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, unk78, 120);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, pTask, 168);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, pEplTask, 200);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, unkd0, 208);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, unk208, 520);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, state, 522);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, mode, 526);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, unk210, 528);
OFFSET_ASSERT(fldEnemyEncountWarn_tag, timer, 532);

struct fldEnemyEntry_tag
{
    u8 unk0[1533];
    u8 flags;
    u8 unk5fe[154];
    s64 paramPtr;
};
SIZE_ASSERT(fldEnemyEntry_tag, 1696);
OFFSET_ASSERT(fldEnemyEntry_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEntry_tag, flags, 1533);
OFFSET_ASSERT(fldEnemyEntry_tag, unk5fe, 1534);
OFFSET_ASSERT(fldEnemyEntry_tag, paramPtr, 1688);

struct fldEnemyLMapChange_tag
{
    u8 unk0[32];
    s64 uid;
    u8 unk28[48];
    s64 pTask;
    u8 unk60[8];
    s64 pOwner;
    u8 unk70[56];
    s64 pTarget;
    u8 unkb0[80];
    f32 minX;
    f32 minY;
    f32 maxX;
    f32 maxY;
    u8 unk110[16];
    f32 saveX;
    f32 saveY;
    f32 saveZ;
    f32 saveW;
    u8 unk130[208];
    s64 pUnit;
    u8 unk208[2];
    s16 state;
    u8 unk20c[8];
    f32 elapsed;
    f32 duration;
    u8 unk21c[3716];
    s64 unk10a0;
};
SIZE_ASSERT(fldEnemyLMapChange_tag, 4264);
OFFSET_ASSERT(fldEnemyLMapChange_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyLMapChange_tag, uid, 32);
OFFSET_ASSERT(fldEnemyLMapChange_tag, unk28, 40);
OFFSET_ASSERT(fldEnemyLMapChange_tag, pTask, 88);
OFFSET_ASSERT(fldEnemyLMapChange_tag, unk60, 96);
OFFSET_ASSERT(fldEnemyLMapChange_tag, pOwner, 104);
OFFSET_ASSERT(fldEnemyLMapChange_tag, unk70, 112);
OFFSET_ASSERT(fldEnemyLMapChange_tag, pTarget, 168);
OFFSET_ASSERT(fldEnemyLMapChange_tag, unkb0, 176);
OFFSET_ASSERT(fldEnemyLMapChange_tag, minX, 256);
OFFSET_ASSERT(fldEnemyLMapChange_tag, minY, 260);
OFFSET_ASSERT(fldEnemyLMapChange_tag, maxX, 264);
OFFSET_ASSERT(fldEnemyLMapChange_tag, maxY, 268);
OFFSET_ASSERT(fldEnemyLMapChange_tag, unk110, 272);
OFFSET_ASSERT(fldEnemyLMapChange_tag, saveX, 288);
OFFSET_ASSERT(fldEnemyLMapChange_tag, saveY, 292);
OFFSET_ASSERT(fldEnemyLMapChange_tag, saveZ, 296);
OFFSET_ASSERT(fldEnemyLMapChange_tag, saveW, 300);
OFFSET_ASSERT(fldEnemyLMapChange_tag, unk130, 304);
OFFSET_ASSERT(fldEnemyLMapChange_tag, pUnit, 512);
OFFSET_ASSERT(fldEnemyLMapChange_tag, unk208, 520);
OFFSET_ASSERT(fldEnemyLMapChange_tag, state, 522);
OFFSET_ASSERT(fldEnemyLMapChange_tag, unk20c, 524);
OFFSET_ASSERT(fldEnemyLMapChange_tag, elapsed, 532);
OFFSET_ASSERT(fldEnemyLMapChange_tag, duration, 536);
OFFSET_ASSERT(fldEnemyLMapChange_tag, unk21c, 540);
OFFSET_ASSERT(fldEnemyLMapChange_tag, unk10a0, 4256);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemyEncountStartSingle(gfdTask_tag *a1, fldEnemyEntry_tag *entry, char a3);
gfdTask_tag *fldEmyEncountStart(gfdTask_tag *hParent, fldEmyInfo_tag *pEmyInfo, char script);
gfdTask_tag *fldEmyEncountCommandStart(gfdTask_tag *hParent, fldEmyInfo_tag *pEmyInfo);
s64 fldEmyEncountCommandUpdate(gfdTask_tag *id, f32 deltaTime);
s64 fldEnemyEncountWorkFree(gfdTask_tag *a0);
s64 fldEmyEncountUpdate(gfdTask_tag *id, long double deltaTime);
s64 fldEmyEncountShutdown(gfdTask_tag *a0);
void fldPSAnimUpdate(gfdTask_tag *id, f32 deltaTime);
void fldEnemyEncountUpdate(fldEnemyEncountTaskWork_tag *a0);
void initUpdate(fldEmyEncWork_tag *pWork, f32 deltaTime);
void chanceInitUpdate(fldEmyEncWork_tag *pWork, f32 deltaTime);
void chanceAtkUpdate(fldEmyEncWork_tag *pWork, f32 deltaTime);
gfdNode_tag *fldEnemyEncountUpdateChase(fldEnemyEncountChase_tag *a0);
void chanceEffUpdate(fldEmyEncWork_tag *pWork, f32 deltaTime);
void chanceSyncUpdate(fldEmyEncWork_tag *pWork, f32 deltaTime);
gfdTask_tag *normalInitUpdate(gfdTask_tag *result);
void normalAtkUpdate(fldEmyEncWork_tag *pWork, f32 deltaTime);
void fldEnemyEncountStartEffect(fldEnemyEncountEffect_tag *a0);
void normalSyncUpdate(fldEmyEncWork_tag *pWork, f32 deltaTime);
void pinchInitUpdate(fldEmyEncWork_tag *pWork, f32 deltaTime);
void pinchAtkUpdate(fldEmyEncWork_tag *pWork, f32 deltaTime);
s64 fldEnemyEncountWaitCamera(fldEnemyEncountState_tag *a0);
void pinchSyncUpdate(fldEmyEncWork_tag *pWork, f32 deltaTime);
u64 fldEnemyEncountBattleEnd(fldEnemyEncountBattle_tag *a0);
void killInitUpdate(fldEmyEncWork_tag *pWork, f32 deltaTime);
appResrcUnit_tag *killInitUpdate_0(fldEnemyEncountKill_tag *a0, f32 a1);
void killSplashUpdate(fldEmyEncWork_tag *pWork, f32 deltaTime);
void killOutUpdate(fldEmyEncWork_tag *pWork, long double deltaTime);
void killSyncUpdate(fldEmyEncWork_tag *pWork, f32 deltaTime);
gfdTask_tag *fldEnemyEncountCreatePanel(fldEnemyEncountSearch_tag *a0);
s64 fldEnemyEncountWaitUpdate(fldEnemyEncountWait_tag *a0);
gfdTask_tag *fldEnemyEncountStartBattleCamera(fldEnemyEncountBattleUnit_tag *a0);
void fldEnemyEncountBattleSyncUpdate(fldEnemyEncountBattleSync_tag *a0, f32 a1);
void fldEnemyEncountStartBattleEffect(fldEnemyEncountStartEffectWork_tag *a0);
void fldEnemyEncountWarnUpdate(fldEnemyEncountWarn_tag *a0, f32 a1);
s64 fldEnemyEncountReset(fldEnemyEncountCtrl_tag *a0);
s64 fldEnemyEncountRadialBlurUpdate(fldEnemyEncountBlur_tag *a0, f32 a1);
void fldEnemyEncountUpdateBattleStart(fldEnemyEncountBlur_tag *a0, f32 a1);
s64 fldEnemyEncountBattleInitUpdate(fldEnemyEncountBattleInit_tag *a0);
void fldScnChangeLMapRender(fldEnemyLMapChange_tag *a0, s32 type, f32 deltaTime);
void fldEnemyEncountPrepareBattle(fldEnemyEncountPrepareWork_tag *a0);
void fldEnemyEncountFadeUpdate(fldEnemyEncountFade_tag *a0, f32 a1);
s64 fldEnemyEncountFinish(fldEnemyEncountFinishWork_tag *a0);
void loadEPL(fldEmyEncWork_tag *pWork, s32 type, gfdTask_tag *parent);
s64 fldEnemyEncountUpdateCount(fldMainWork_tag *a0);
void fldEnemyEncountBlurUpdatePanel(fldEnemyEncountBlur_tag *a0);
s64 fldEmyFootStepCreate(gfdTask_tag *a1);
s64 fldEnemySoundUpdate(gfdTask_tag *a1, f32 a1_);
s64 fldEmyFootStepShutdown(gfdTask_tag *a0);
s64 fldLocalSetUnitSnd(gfdTask_tag *result, char a1);
s64 fldEnemyGetSoundId(u64 **unit);
#ifdef __cplusplus
}
#endif
