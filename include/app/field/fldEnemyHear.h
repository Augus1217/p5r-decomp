#pragma once

#include "types.h"
#include "forward.h"

struct fldCounterResetCtx_tag
{
    u8 unk0[1640];
    s64 pLocal;
};
SIZE_ASSERT(fldCounterResetCtx_tag, 1648);
OFFSET_ASSERT(fldCounterResetCtx_tag, unk0, 0);
OFFSET_ASSERT(fldCounterResetCtx_tag, pLocal, 1640);

struct fldEmyMiscUnit_tag
{
    u8 unk0[1496];
    s64 pTask;
    u8 unk5e0[136];
    s64 pWork;
    u8 unk670[52];
    f32 range;
};
SIZE_ASSERT(fldEmyMiscUnit_tag, 1704);
OFFSET_ASSERT(fldEmyMiscUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEmyMiscUnit_tag, pTask, 1496);
OFFSET_ASSERT(fldEmyMiscUnit_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyMiscUnit_tag, pWork, 1640);
OFFSET_ASSERT(fldEmyMiscUnit_tag, unk670, 1648);
OFFSET_ASSERT(fldEmyMiscUnit_tag, range, 1700);

struct fldEnemyActor_tag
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
    s64 unk5b8;
    u8 unk5c0[24];
    fldEnemySightWork_tag *pSight;
    u8 unk5e0[20];
    f32 unk5f4;
    s32 unk5f8;
    u8 unk5fc[4];
    f32 unk600;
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
    fldEnemyLocal_tag *pLocal;
};
SIZE_ASSERT(fldEnemyActor_tag, 1648);
OFFSET_ASSERT(fldEnemyActor_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyActor_tag, unk8, 8);
OFFSET_ASSERT(fldEnemyActor_tag, unk10, 16);
OFFSET_ASSERT(fldEnemyActor_tag, unk18, 24);
OFFSET_ASSERT(fldEnemyActor_tag, unk20, 32);
OFFSET_ASSERT(fldEnemyActor_tag, unk28, 40);
OFFSET_ASSERT(fldEnemyActor_tag, unk30, 48);
OFFSET_ASSERT(fldEnemyActor_tag, unk38, 56);
OFFSET_ASSERT(fldEnemyActor_tag, unk40, 64);
OFFSET_ASSERT(fldEnemyActor_tag, unk48, 72);
OFFSET_ASSERT(fldEnemyActor_tag, unk50, 80);
OFFSET_ASSERT(fldEnemyActor_tag, unk58, 88);
OFFSET_ASSERT(fldEnemyActor_tag, unk60, 96);
OFFSET_ASSERT(fldEnemyActor_tag, unk68, 104);
OFFSET_ASSERT(fldEnemyActor_tag, unk104, 260);
OFFSET_ASSERT(fldEnemyActor_tag, unk108, 264);
OFFSET_ASSERT(fldEnemyActor_tag, unk10c, 268);
OFFSET_ASSERT(fldEnemyActor_tag, unk110, 272);
OFFSET_ASSERT(fldEnemyActor_tag, unk114, 276);
OFFSET_ASSERT(fldEnemyActor_tag, unk118, 280);
OFFSET_ASSERT(fldEnemyActor_tag, unk11c, 284);
OFFSET_ASSERT(fldEnemyActor_tag, unk120, 288);
OFFSET_ASSERT(fldEnemyActor_tag, unk124, 292);
OFFSET_ASSERT(fldEnemyActor_tag, unk128, 296);
OFFSET_ASSERT(fldEnemyActor_tag, unk130, 304);
OFFSET_ASSERT(fldEnemyActor_tag, unk138, 312);
OFFSET_ASSERT(fldEnemyActor_tag, unk13a, 314);
OFFSET_ASSERT(fldEnemyActor_tag, unk13c, 316);
OFFSET_ASSERT(fldEnemyActor_tag, unk140, 320);
OFFSET_ASSERT(fldEnemyActor_tag, unk144, 324);
OFFSET_ASSERT(fldEnemyActor_tag, unk148, 328);
OFFSET_ASSERT(fldEnemyActor_tag, unk14c, 332);
OFFSET_ASSERT(fldEnemyActor_tag, unk14d, 333);
OFFSET_ASSERT(fldEnemyActor_tag, unk14e, 334);
OFFSET_ASSERT(fldEnemyActor_tag, unk150, 336);
OFFSET_ASSERT(fldEnemyActor_tag, unk154, 340);
OFFSET_ASSERT(fldEnemyActor_tag, unk158, 344);
OFFSET_ASSERT(fldEnemyActor_tag, unk159, 345);
OFFSET_ASSERT(fldEnemyActor_tag, unk15a, 346);
OFFSET_ASSERT(fldEnemyActor_tag, unk164, 356);
OFFSET_ASSERT(fldEnemyActor_tag, unk168, 360);
OFFSET_ASSERT(fldEnemyActor_tag, unk16c, 364);
OFFSET_ASSERT(fldEnemyActor_tag, unk170, 368);
OFFSET_ASSERT(fldEnemyActor_tag, unk174, 372);
OFFSET_ASSERT(fldEnemyActor_tag, unk178, 376);
OFFSET_ASSERT(fldEnemyActor_tag, unk180, 384);
OFFSET_ASSERT(fldEnemyActor_tag, unk184, 388);
OFFSET_ASSERT(fldEnemyActor_tag, unk188, 392);
OFFSET_ASSERT(fldEnemyActor_tag, unk190, 400);
OFFSET_ASSERT(fldEnemyActor_tag, unk194, 404);
OFFSET_ASSERT(fldEnemyActor_tag, unk198, 408);
OFFSET_ASSERT(fldEnemyActor_tag, unk19c, 412);
OFFSET_ASSERT(fldEnemyActor_tag, unk1a0, 416);
OFFSET_ASSERT(fldEnemyActor_tag, unk1a4, 420);
OFFSET_ASSERT(fldEnemyActor_tag, unk1a8, 424);
OFFSET_ASSERT(fldEnemyActor_tag, unk1ac, 428);
OFFSET_ASSERT(fldEnemyActor_tag, unk1b4, 436);
OFFSET_ASSERT(fldEnemyActor_tag, unk1b8, 440);
OFFSET_ASSERT(fldEnemyActor_tag, unk1bc, 444);
OFFSET_ASSERT(fldEnemyActor_tag, unk1c0, 448);
OFFSET_ASSERT(fldEnemyActor_tag, unk1e4, 484);
OFFSET_ASSERT(fldEnemyActor_tag, unk1e8, 488);
OFFSET_ASSERT(fldEnemyActor_tag, unk1f4, 500);
OFFSET_ASSERT(fldEnemyActor_tag, unk1f8, 504);
OFFSET_ASSERT(fldEnemyActor_tag, unk204, 516);
OFFSET_ASSERT(fldEnemyActor_tag, unk208, 520);
OFFSET_ASSERT(fldEnemyActor_tag, unk21a, 538);
OFFSET_ASSERT(fldEnemyActor_tag, unk21c, 540);
OFFSET_ASSERT(fldEnemyActor_tag, unk220, 544);
OFFSET_ASSERT(fldEnemyActor_tag, unk228, 552);
OFFSET_ASSERT(fldEnemyActor_tag, unk230, 560);
OFFSET_ASSERT(fldEnemyActor_tag, unk238, 568);
OFFSET_ASSERT(fldEnemyActor_tag, unk240, 576);
OFFSET_ASSERT(fldEnemyActor_tag, unk28c, 652);
OFFSET_ASSERT(fldEnemyActor_tag, unk28e, 654);
OFFSET_ASSERT(fldEnemyActor_tag, unk293, 659);
OFFSET_ASSERT(fldEnemyActor_tag, unk294, 660);
OFFSET_ASSERT(fldEnemyActor_tag, unk2a4, 676);
OFFSET_ASSERT(fldEnemyActor_tag, unk2a8, 680);
OFFSET_ASSERT(fldEnemyActor_tag, unk2ac, 684);
OFFSET_ASSERT(fldEnemyActor_tag, unk2b4, 692);
OFFSET_ASSERT(fldEnemyActor_tag, unk2b8, 696);
OFFSET_ASSERT(fldEnemyActor_tag, unk2bc, 700);
OFFSET_ASSERT(fldEnemyActor_tag, unk2c0, 704);
OFFSET_ASSERT(fldEnemyActor_tag, unk2c4, 708);
OFFSET_ASSERT(fldEnemyActor_tag, unk2c8, 712);
OFFSET_ASSERT(fldEnemyActor_tag, unk2cc, 716);
OFFSET_ASSERT(fldEnemyActor_tag, unk2d0, 720);
OFFSET_ASSERT(fldEnemyActor_tag, unk2d4, 724);
OFFSET_ASSERT(fldEnemyActor_tag, unk2d8, 728);
OFFSET_ASSERT(fldEnemyActor_tag, unk2e4, 740);
OFFSET_ASSERT(fldEnemyActor_tag, unk2e6, 742);
OFFSET_ASSERT(fldEnemyActor_tag, unk2f0, 752);
OFFSET_ASSERT(fldEnemyActor_tag, unk2f4, 756);
OFFSET_ASSERT(fldEnemyActor_tag, unk2fc, 764);
OFFSET_ASSERT(fldEnemyActor_tag, unk300, 768);
OFFSET_ASSERT(fldEnemyActor_tag, unk304, 772);
OFFSET_ASSERT(fldEnemyActor_tag, unk310, 784);
OFFSET_ASSERT(fldEnemyActor_tag, unk314, 788);
OFFSET_ASSERT(fldEnemyActor_tag, unk348, 840);
OFFSET_ASSERT(fldEnemyActor_tag, unk34c, 844);
OFFSET_ASSERT(fldEnemyActor_tag, unk390, 912);
OFFSET_ASSERT(fldEnemyActor_tag, unk394, 916);
OFFSET_ASSERT(fldEnemyActor_tag, unk3c4, 964);
OFFSET_ASSERT(fldEnemyActor_tag, unk3c8, 968);
OFFSET_ASSERT(fldEnemyActor_tag, unk3cc, 972);
OFFSET_ASSERT(fldEnemyActor_tag, unk3dc, 988);
OFFSET_ASSERT(fldEnemyActor_tag, unk3e0, 992);
OFFSET_ASSERT(fldEnemyActor_tag, unk3e8, 1000);
OFFSET_ASSERT(fldEnemyActor_tag, unk3ec, 1004);
OFFSET_ASSERT(fldEnemyActor_tag, unk3f0, 1008);
OFFSET_ASSERT(fldEnemyActor_tag, unk3f8, 1016);
OFFSET_ASSERT(fldEnemyActor_tag, unk408, 1032);
OFFSET_ASSERT(fldEnemyActor_tag, unk410, 1040);
OFFSET_ASSERT(fldEnemyActor_tag, unk418, 1048);
OFFSET_ASSERT(fldEnemyActor_tag, unk420, 1056);
OFFSET_ASSERT(fldEnemyActor_tag, unk428, 1064);
OFFSET_ASSERT(fldEnemyActor_tag, unk430, 1072);
OFFSET_ASSERT(fldEnemyActor_tag, unk438, 1080);
OFFSET_ASSERT(fldEnemyActor_tag, unk440, 1088);
OFFSET_ASSERT(fldEnemyActor_tag, unk448, 1096);
OFFSET_ASSERT(fldEnemyActor_tag, unk44c, 1100);
OFFSET_ASSERT(fldEnemyActor_tag, unk450, 1104);
OFFSET_ASSERT(fldEnemyActor_tag, unk452, 1106);
OFFSET_ASSERT(fldEnemyActor_tag, unk460, 1120);
OFFSET_ASSERT(fldEnemyActor_tag, unk464, 1124);
OFFSET_ASSERT(fldEnemyActor_tag, unk46c, 1132);
OFFSET_ASSERT(fldEnemyActor_tag, unk470, 1136);
OFFSET_ASSERT(fldEnemyActor_tag, unk474, 1140);
OFFSET_ASSERT(fldEnemyActor_tag, unk478, 1144);
OFFSET_ASSERT(fldEnemyActor_tag, unk480, 1152);
OFFSET_ASSERT(fldEnemyActor_tag, unk484, 1156);
OFFSET_ASSERT(fldEnemyActor_tag, unk488, 1160);
OFFSET_ASSERT(fldEnemyActor_tag, unk48c, 1164);
OFFSET_ASSERT(fldEnemyActor_tag, unk490, 1168);
OFFSET_ASSERT(fldEnemyActor_tag, unk49c, 1180);
OFFSET_ASSERT(fldEnemyActor_tag, unk4a0, 1184);
OFFSET_ASSERT(fldEnemyActor_tag, unk4b0, 1200);
OFFSET_ASSERT(fldEnemyActor_tag, unk4b4, 1204);
OFFSET_ASSERT(fldEnemyActor_tag, unk550, 1360);
OFFSET_ASSERT(fldEnemyActor_tag, unk554, 1364);
OFFSET_ASSERT(fldEnemyActor_tag, unk556, 1366);
OFFSET_ASSERT(fldEnemyActor_tag, unk557, 1367);
OFFSET_ASSERT(fldEnemyActor_tag, unk558, 1368);
OFFSET_ASSERT(fldEnemyActor_tag, unk55c, 1372);
OFFSET_ASSERT(fldEnemyActor_tag, unk560, 1376);
OFFSET_ASSERT(fldEnemyActor_tag, unk5a4, 1444);
OFFSET_ASSERT(fldEnemyActor_tag, unk5a6, 1446);
OFFSET_ASSERT(fldEnemyActor_tag, unk5a8, 1448);
OFFSET_ASSERT(fldEnemyActor_tag, unk5b8, 1464);
OFFSET_ASSERT(fldEnemyActor_tag, unk5c0, 1472);
OFFSET_ASSERT(fldEnemyActor_tag, pSight, 1496);
OFFSET_ASSERT(fldEnemyActor_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyActor_tag, unk5f4, 1524);
OFFSET_ASSERT(fldEnemyActor_tag, unk5f8, 1528);
OFFSET_ASSERT(fldEnemyActor_tag, unk5fc, 1532);
OFFSET_ASSERT(fldEnemyActor_tag, unk600, 1536);
OFFSET_ASSERT(fldEnemyActor_tag, unk604, 1540);
OFFSET_ASSERT(fldEnemyActor_tag, unk610, 1552);
OFFSET_ASSERT(fldEnemyActor_tag, unk614, 1556);
OFFSET_ASSERT(fldEnemyActor_tag, unk618, 1560);
OFFSET_ASSERT(fldEnemyActor_tag, unk624, 1572);
OFFSET_ASSERT(fldEnemyActor_tag, unk628, 1576);
OFFSET_ASSERT(fldEnemyActor_tag, unk62c, 1580);
OFFSET_ASSERT(fldEnemyActor_tag, unk63a, 1594);
OFFSET_ASSERT(fldEnemyActor_tag, unk63c, 1596);
OFFSET_ASSERT(fldEnemyActor_tag, unk648, 1608);
OFFSET_ASSERT(fldEnemyActor_tag, unk650, 1616);
OFFSET_ASSERT(fldEnemyActor_tag, unk658, 1624);
OFFSET_ASSERT(fldEnemyActor_tag, pLocal, 1640);

struct fldEnemyEncountUnit_tag
{
    u8 unk0[1496];
    s64 pTransWork;
    u8 unk5e0[136];
    s64 pWork;
};
SIZE_ASSERT(fldEnemyEncountUnit_tag, 1648);
OFFSET_ASSERT(fldEnemyEncountUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountUnit_tag, pTransWork, 1496);
OFFSET_ASSERT(fldEnemyEncountUnit_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyEncountUnit_tag, pWork, 1640);

struct fldEnemyLocal_tag
{
    u8 unk0[256];
    f32 searchTime;
};
SIZE_ASSERT(fldEnemyLocal_tag, 260);
OFFSET_ASSERT(fldEnemyLocal_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyLocal_tag, searchTime, 256);

struct fldEnemySightWork_tag
{
    u8 unk0[248];
    s64 pTask;
};
SIZE_ASSERT(fldEnemySightWork_tag, 256);
OFFSET_ASSERT(fldEnemySightWork_tag, unk0, 0);
OFFSET_ASSERT(fldEnemySightWork_tag, pTask, 248);

struct fldEnemySummonRotate_tag
{
    u8 unk0[280];
    f32 rotateFrames;
    u8 unk11c[1212];
    s64 pEnemy;
    u8 unk5e0[136];
    s64 pCtrl;
};
SIZE_ASSERT(fldEnemySummonRotate_tag, 1648);
OFFSET_ASSERT(fldEnemySummonRotate_tag, unk0, 0);
OFFSET_ASSERT(fldEnemySummonRotate_tag, rotateFrames, 280);
OFFSET_ASSERT(fldEnemySummonRotate_tag, unk11c, 284);
OFFSET_ASSERT(fldEnemySummonRotate_tag, pEnemy, 1496);
OFFSET_ASSERT(fldEnemySummonRotate_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEnemySummonRotate_tag, pCtrl, 1640);

struct fldFlagClearCtx_tag
{
    u8 unk0[1640];
    fldFlagClearState_tag *pState;
};
SIZE_ASSERT(fldFlagClearCtx_tag, 1648);
OFFSET_ASSERT(fldFlagClearCtx_tag, unk0, 0);
OFFSET_ASSERT(fldFlagClearCtx_tag, pState, 1640);

struct fldFlagClearState_tag
{
    u8 unk0[252];
    s32 flags;
};
SIZE_ASSERT(fldFlagClearState_tag, 256);
OFFSET_ASSERT(fldFlagClearState_tag, unk0, 0);
OFFSET_ASSERT(fldFlagClearState_tag, flags, 252);

struct fldFlagModeCtx_tag
{
    u8 unk0[1640];
    fldFlagModeState_tag *pState;
};
SIZE_ASSERT(fldFlagModeCtx_tag, 1648);
OFFSET_ASSERT(fldFlagModeCtx_tag, unk0, 0);
OFFSET_ASSERT(fldFlagModeCtx_tag, pState, 1640);

struct fldFlagModeState_tag
{
    u8 unk0[252];
    s32 flags;
};
SIZE_ASSERT(fldFlagModeState_tag, 256);
OFFSET_ASSERT(fldFlagModeState_tag, unk0, 0);
OFFSET_ASSERT(fldFlagModeState_tag, flags, 252);

struct fldFlagSetCtx_tag
{
    u8 unk0[1640];
    fldFlagSetState_tag *pState;
};
SIZE_ASSERT(fldFlagSetCtx_tag, 1648);
OFFSET_ASSERT(fldFlagSetCtx_tag, unk0, 0);
OFFSET_ASSERT(fldFlagSetCtx_tag, pState, 1640);

struct fldFlagSetState_tag
{
    u8 unk0[252];
    s32 flags;
};
SIZE_ASSERT(fldFlagSetState_tag, 256);
OFFSET_ASSERT(fldFlagSetState_tag, unk0, 0);
OFFSET_ASSERT(fldFlagSetState_tag, flags, 252);

struct fldWordFlagCtx_tag
{
    u8 unk0[1640];
    fldWordFlagState_tag *pState;
};
SIZE_ASSERT(fldWordFlagCtx_tag, 1648);
OFFSET_ASSERT(fldWordFlagCtx_tag, unk0, 0);
OFFSET_ASSERT(fldWordFlagCtx_tag, pState, 1640);

struct fldWordFlagState_tag
{
};

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemyTaskRelease(fldEmyBaseStateUnit_tag *a1, char a1_);
s64 findTrans_0(fldEnemyTransUnit_tag *a0);
s64 fldEnemyCheckPcRange(fldEnemyTransUnit_tag *a0);
s64 fldEnemyCheckPcRangeOther(fldEnemyTransUnit_tag *a0);
s64 apprTrans_0(s64 a1);
s64 fldFlagSet(fldFlagSetCtx_tag *a0);
s64 fldFlagClear(fldFlagClearCtx_tag *a0);
s64 noticeEntry_0(fldEmyBaseNoticeOwner_tag *a0);
s64 fldEmyBaseClearLayoutFlag(fldEmyBaseLayoutOwner_tag *a0);
s64 fldEnemyStateAlertEnter(fldEmyBaseOwner_tag *a0);
s64 fldEnemyUpdateHearDng(fldEnemyActor_tag *actor, f32 dt);
s64 fldEnemyEndHear(fldEnemyActor_tag *a0);
s64 fldEnemyStateCheckWaitTimerLong(fldEnemyEncountUnit_tag *a0);
s64 approachEntry(fldEmyMiscUnit_tag *a0);
s64 approachRun(fldEnemyTrackWork_tag *a0, f32 a1);
s64 fldUnitStop(fldEmyBaseOwner_tag *a0);
s64 fldEnemyStateUpdateChaseSearch(fldEnemyEncountUnit_tag *a0);
s64 fldEmyMiscInitAlert(fldEmyMiscUnit_tag *a0);
s64 fldEnemyUpdateHear(fldEnemyActor_tag *a0, f32 a1);
s64 fldEnemyEndHearIcon(fldEnemyActor_tag *a0);
s64 fldEnemyStateCheckWaitTimerShort(fldEnemyEncountUnit_tag *a0);
s64 fldEnemyUpdateLeave_0(fldEnemyActor_tag *a0);
s64 fldEnemyUpdateSummonRotate(fldEnemySummonRotate_tag *a0, f32 a1);
s64 fldFlagModeSet(fldFlagModeCtx_tag *a0);
s64 fldEnemyStateUpdateLockCheck(fldEnemyEncountUnit_tag *a0);
s64 fldEmyBaseApproachRestart(u64 **unit);
s64 fldWordFlagSet(fldWordFlagCtx_tag *a0, f32 a1);
s64 fldCounterReset(fldCounterResetCtx_tag *a0);
s64 fldEnemyStateCheckReturnFlag(fldEnemyEncountUnit_tag *a0);
#ifdef __cplusplus
}
#endif
