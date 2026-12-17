#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"

struct datLocalWork_tag
{
    u8 unk0[20];
    s32 flags;
    u8 status;
    u8 mode;
    u8 unk1a[1];
    u8 subMode;
    s32 partyIds;
    u8 unk20[8];
    s32 lastResult;
    s16 count;
    u8 percent;
    u8 slotNum;
    u8 restCount;
    u8 unk31[3];
    s32 saveTime;
};
SIZE_ASSERT(datLocalWork_tag, 56);
OFFSET_ASSERT(datLocalWork_tag, unk0, 0);
OFFSET_ASSERT(datLocalWork_tag, flags, 20);
OFFSET_ASSERT(datLocalWork_tag, status, 24);
OFFSET_ASSERT(datLocalWork_tag, mode, 25);
OFFSET_ASSERT(datLocalWork_tag, unk1a, 26);
OFFSET_ASSERT(datLocalWork_tag, subMode, 27);
OFFSET_ASSERT(datLocalWork_tag, partyIds, 28);
OFFSET_ASSERT(datLocalWork_tag, unk20, 32);
OFFSET_ASSERT(datLocalWork_tag, lastResult, 40);
OFFSET_ASSERT(datLocalWork_tag, count, 44);
OFFSET_ASSERT(datLocalWork_tag, percent, 46);
OFFSET_ASSERT(datLocalWork_tag, slotNum, 47);
OFFSET_ASSERT(datLocalWork_tag, restCount, 48);
OFFSET_ASSERT(datLocalWork_tag, unk31, 49);
OFFSET_ASSERT(datLocalWork_tag, saveTime, 52);

struct fldATDngQuestCheckKey_tag
{
    u8 unk0[886];
    u8 majorId;
    u8 minorId;
};
SIZE_ASSERT(fldATDngQuestCheckKey_tag, 888);
OFFSET_ASSERT(fldATDngQuestCheckKey_tag, unk0, 0);
OFFSET_ASSERT(fldATDngQuestCheckKey_tag, majorId, 886);
OFFSET_ASSERT(fldATDngQuestCheckKey_tag, minorId, 887);

struct fldATDngQuestCheckWork_tag
{
    u8 unk0[510];
    s16 floorIdx;
    s16 entryIdx;
    u8 unk202[158];
    s64 pObjHeader;
};
SIZE_ASSERT(fldATDngQuestCheckWork_tag, 680);
OFFSET_ASSERT(fldATDngQuestCheckWork_tag, unk0, 0);
OFFSET_ASSERT(fldATDngQuestCheckWork_tag, floorIdx, 510);
OFFSET_ASSERT(fldATDngQuestCheckWork_tag, entryIdx, 512);
OFFSET_ASSERT(fldATDngQuestCheckWork_tag, unk202, 514);
OFFSET_ASSERT(fldATDngQuestCheckWork_tag, pObjHeader, 672);

struct PACKED fldEncountData_tag
{
    datEncount_tag encount;
    s32 buf[5];
    s32 bufCount;
    s32 flag;
};
SIZE_ASSERT(fldEncountData_tag, 68);
OFFSET_ASSERT(fldEncountData_tag, encount, 0);
OFFSET_ASSERT(fldEncountData_tag, buf, 40);
OFFSET_ASSERT(fldEncountData_tag, bufCount, 60);
OFFSET_ASSERT(fldEncountData_tag, flag, 64);

struct fldEplBeginHandle_tag
{
    u8 unk0[16];
    u8 isStarted;
};
SIZE_ASSERT(fldEplBeginHandle_tag, 17);
OFFSET_ASSERT(fldEplBeginHandle_tag, unk0, 0);
OFFSET_ASSERT(fldEplBeginHandle_tag, isStarted, 16);

struct fldEplCheckHandle_tag
{
    u8 unk0[8];
    s64 pFile;
};
SIZE_ASSERT(fldEplCheckHandle_tag, 16);
OFFSET_ASSERT(fldEplCheckHandle_tag, unk0, 0);
OFFSET_ASSERT(fldEplCheckHandle_tag, pFile, 8);

struct fldEplEndHandle_tag
{
    u8 unk0[16];
    u8 isEnded;
};
SIZE_ASSERT(fldEplEndHandle_tag, 17);
OFFSET_ASSERT(fldEplEndHandle_tag, unk0, 0);
OFFSET_ASSERT(fldEplEndHandle_tag, isEnded, 16);

struct fldEplFadeHandle_tag
{
    u8 unk0[16];
    u8 isFading;
};
SIZE_ASSERT(fldEplFadeHandle_tag, 17);
OFFSET_ASSERT(fldEplFadeHandle_tag, unk0, 0);
OFFSET_ASSERT(fldEplFadeHandle_tag, isFading, 16);

struct fldEplHitHandle_tag
{
    u8 unk0[16];
    u8 isHit;
};
SIZE_ASSERT(fldEplHitHandle_tag, 17);
OFFSET_ASSERT(fldEplHitHandle_tag, unk0, 0);
OFFSET_ASSERT(fldEplHitHandle_tag, isHit, 16);

struct fldEplIdleHandle_tag
{
    u8 unk0[16];
    u8 isIdle;
};
SIZE_ASSERT(fldEplIdleHandle_tag, 17);
OFFSET_ASSERT(fldEplIdleHandle_tag, unk0, 0);
OFFSET_ASSERT(fldEplIdleHandle_tag, isIdle, 16);

struct fldEplLoadHandle_tag
{
    u8 unk0[16];
    u8 isLoaded;
};
SIZE_ASSERT(fldEplLoadHandle_tag, 17);
OFFSET_ASSERT(fldEplLoadHandle_tag, unk0, 0);
OFFSET_ASSERT(fldEplLoadHandle_tag, isLoaded, 16);

struct fldEplLoopHandle_tag
{
    u8 unk0[16];
    u8 isLooping;
};
SIZE_ASSERT(fldEplLoopHandle_tag, 17);
OFFSET_ASSERT(fldEplLoopHandle_tag, unk0, 0);
OFFSET_ASSERT(fldEplLoopHandle_tag, isLooping, 16);

struct fldEplMoveHandle_tag
{
    u8 unk0[16];
    u8 isMoving;
};
SIZE_ASSERT(fldEplMoveHandle_tag, 17);
OFFSET_ASSERT(fldEplMoveHandle_tag, unk0, 0);
OFFSET_ASSERT(fldEplMoveHandle_tag, isMoving, 16);

struct fldEplStartHandle_tag
{
    u8 unk0[16];
    u8 flags;
};
SIZE_ASSERT(fldEplStartHandle_tag, 17);
OFFSET_ASSERT(fldEplStartHandle_tag, unk0, 0);
OFFSET_ASSERT(fldEplStartHandle_tag, flags, 16);

struct fldLocalAlertColor_tag
{
    u8 unk0[560];
    s32 colorR;
    u8 unk234[24];
    s32 colorG;
    u8 unk250[16];
    s64 colorB;
    s32 colorA;
    u8 unk26c[92];
    s64 pulseStep;
    s32 pulseMin;
    u8 pad_2d4[4];
    s64 unk2d4;
    u8 unk2dc[4];
    u8 pad_2e4[4];
    s64 pulseMax;
    s32 unk2e8;
    u8 unk2ec[116];
};
SIZE_ASSERT(fldLocalAlertColor_tag, 872);
OFFSET_ASSERT(fldLocalAlertColor_tag, unk0, 0);
OFFSET_ASSERT(fldLocalAlertColor_tag, colorR, 560);
OFFSET_ASSERT(fldLocalAlertColor_tag, unk234, 564);
OFFSET_ASSERT(fldLocalAlertColor_tag, colorG, 588);
OFFSET_ASSERT(fldLocalAlertColor_tag, unk250, 592);
OFFSET_ASSERT(fldLocalAlertColor_tag, colorB, 608);
OFFSET_ASSERT(fldLocalAlertColor_tag, colorA, 616);
OFFSET_ASSERT(fldLocalAlertColor_tag, unk26c, 620);
OFFSET_ASSERT(fldLocalAlertColor_tag, pulseStep, 712);
OFFSET_ASSERT(fldLocalAlertColor_tag, pulseMin, 720);
OFFSET_ASSERT(fldLocalAlertColor_tag, unk2d4, 728);
OFFSET_ASSERT(fldLocalAlertColor_tag, unk2dc, 736);
OFFSET_ASSERT(fldLocalAlertColor_tag, pulseMax, 744);
OFFSET_ASSERT(fldLocalAlertColor_tag, unk2e8, 752);
OFFSET_ASSERT(fldLocalAlertColor_tag, unk2ec, 756);

struct fldLocalAlert_tag
{
    u8 unk0[104];
    s64 savedUid;
    u8 unk70[56];
    s64 pParam;
    u8 unkb0[72];
    s64 pAlertTask;
    u8 unk100[88];
    s64 pAlertEff;
    u8 unk160[56];
    s64 pEffectParam;
};
SIZE_ASSERT(fldLocalAlert_tag, 416);
OFFSET_ASSERT(fldLocalAlert_tag, unk0, 0);
OFFSET_ASSERT(fldLocalAlert_tag, savedUid, 104);
OFFSET_ASSERT(fldLocalAlert_tag, unk70, 112);
OFFSET_ASSERT(fldLocalAlert_tag, pParam, 168);
OFFSET_ASSERT(fldLocalAlert_tag, unkb0, 176);
OFFSET_ASSERT(fldLocalAlert_tag, pAlertTask, 248);
OFFSET_ASSERT(fldLocalAlert_tag, unk100, 256);
OFFSET_ASSERT(fldLocalAlert_tag, pAlertEff, 344);
OFFSET_ASSERT(fldLocalAlert_tag, unk160, 352);
OFFSET_ASSERT(fldLocalAlert_tag, pEffectParam, 408);

struct fldLocalAnimHitWork_tag
{
    u8 unk0[480];
    s64 flags;
};
SIZE_ASSERT(fldLocalAnimHitWork_tag, 488);
OFFSET_ASSERT(fldLocalAnimHitWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalAnimHitWork_tag, flags, 480);

struct fldLocalAtdngParam_tag
{
    u8 unk0[2];
    s16 kind;
    s16 posX;
    s16 posY;
    s16 ratio;
    u8 unka[4];
    s16 id;
    s16 count;
    s16 level;
    s32 enabled;
    u8 active;
    u8 unk19[7];
};
SIZE_ASSERT(fldLocalAtdngParam_tag, 32);
OFFSET_ASSERT(fldLocalAtdngParam_tag, unk0, 0);
OFFSET_ASSERT(fldLocalAtdngParam_tag, kind, 2);
OFFSET_ASSERT(fldLocalAtdngParam_tag, posX, 4);
OFFSET_ASSERT(fldLocalAtdngParam_tag, posY, 6);
OFFSET_ASSERT(fldLocalAtdngParam_tag, ratio, 8);
OFFSET_ASSERT(fldLocalAtdngParam_tag, unka, 10);
OFFSET_ASSERT(fldLocalAtdngParam_tag, id, 14);
OFFSET_ASSERT(fldLocalAtdngParam_tag, count, 16);
OFFSET_ASSERT(fldLocalAtdngParam_tag, level, 18);
OFFSET_ASSERT(fldLocalAtdngParam_tag, enabled, 20);
OFFSET_ASSERT(fldLocalAtdngParam_tag, active, 24);
OFFSET_ASSERT(fldLocalAtdngParam_tag, unk19, 25);

struct fldLocalBGMWork_tag
{
    u8 unk0[480];
    s64 flags;
};
SIZE_ASSERT(fldLocalBGMWork_tag, 488);
OFFSET_ASSERT(fldLocalBGMWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalBGMWork_tag, flags, 480);

struct fldLocalCPosCursor_tag
{
    u8 unk0[112];
    s16 idx;
    s16 flags;
    s16 num;
    u8 unk76[2];
};
SIZE_ASSERT(fldLocalCPosCursor_tag, 120);
OFFSET_ASSERT(fldLocalCPosCursor_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCPosCursor_tag, idx, 112);
OFFSET_ASSERT(fldLocalCPosCursor_tag, flags, 114);
OFFSET_ASSERT(fldLocalCPosCursor_tag, num, 116);
OFFSET_ASSERT(fldLocalCPosCursor_tag, unk76, 118);

struct fldLocalCPosRange_tag
{
    u8 unk0[108];
    s32 minIdx;
    s16 maxIdx;
    u8 pad_72[2];
};
SIZE_ASSERT(fldLocalCPosRange_tag, 116);
OFFSET_ASSERT(fldLocalCPosRange_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCPosRange_tag, minIdx, 108);
OFFSET_ASSERT(fldLocalCPosRange_tag, maxIdx, 112);

struct fldLocalCPosStart_tag
{
    u8 unk0[112];
    s64 param;
};
SIZE_ASSERT(fldLocalCPosStart_tag, 120);
OFFSET_ASSERT(fldLocalCPosStart_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCPosStart_tag, param, 112);

struct fldLocalCamModeWork_tag
{
    u8 unk0[94468];
    s32 camMode;
};
SIZE_ASSERT(fldLocalCamModeWork_tag, 94472);
OFFSET_ASSERT(fldLocalCamModeWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCamModeWork_tag, camMode, 94468);

struct fldLocalCameraAisacWork_tag
{
    u8 unk0[256];
    s64 pTask;
    u8 unk108[408];
    s64 value;
    u8 unk2a8[2072];
    s64 pResrcUnit;
};
SIZE_ASSERT(fldLocalCameraAisacWork_tag, 2760);
OFFSET_ASSERT(fldLocalCameraAisacWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCameraAisacWork_tag, pTask, 256);
OFFSET_ASSERT(fldLocalCameraAisacWork_tag, unk108, 264);
OFFSET_ASSERT(fldLocalCameraAisacWork_tag, value, 672);
OFFSET_ASSERT(fldLocalCameraAisacWork_tag, unk2a8, 680);
OFFSET_ASSERT(fldLocalCameraAisacWork_tag, pResrcUnit, 2752);

struct fldLocalCameraControl_tag
{
    u8 unk0[256];
    s64 pCamTask;
    u8 unk108[232];
    s16 state;
    s16 subState;
    u8 unk1f4[13132];
    s32 skipCamera;
    u8 pad_3544[4];
};
SIZE_ASSERT(fldLocalCameraControl_tag, 13640);
OFFSET_ASSERT(fldLocalCameraControl_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCameraControl_tag, pCamTask, 256);
OFFSET_ASSERT(fldLocalCameraControl_tag, unk108, 264);
OFFSET_ASSERT(fldLocalCameraControl_tag, state, 496);
OFFSET_ASSERT(fldLocalCameraControl_tag, subState, 498);
OFFSET_ASSERT(fldLocalCameraControl_tag, unk1f4, 500);
OFFSET_ASSERT(fldLocalCameraControl_tag, skipCamera, 13632);

struct fldLocalCarOwner_tag
{
    u8 unk0[184];
    s64 resId;
    u8 unkc0[480];
    s64 pCarDesc;
    u8 unk2a8[16];
    s64 pResrcUnit;
};
SIZE_ASSERT(fldLocalCarOwner_tag, 704);
OFFSET_ASSERT(fldLocalCarOwner_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCarOwner_tag, resId, 184);
OFFSET_ASSERT(fldLocalCarOwner_tag, unkc0, 192);
OFFSET_ASSERT(fldLocalCarOwner_tag, pCarDesc, 672);
OFFSET_ASSERT(fldLocalCarOwner_tag, unk2a8, 680);
OFFSET_ASSERT(fldLocalCarOwner_tag, pResrcUnit, 696);

struct fldLocalCarWork_tag
{
    u8 unk0[248];
    s64 pParentTask;
    u8 unk100[240];
    s16 mapId;
    s16 posId;
    u8 unk1f4[6];
    s16 kind;
    u8 unk1fc[2];
    s16 unk1fe;
    s16 unk200;
    u8 unk202[158];
    s64 unk2a0;
    u8 unk2a8[16];
    s64 unk2b8;
    u8 unk2c0[13000];
    s64 unk3588;
    s64 unk3590;
};
SIZE_ASSERT(fldLocalCarWork_tag, 13720);
OFFSET_ASSERT(fldLocalCarWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCarWork_tag, pParentTask, 248);
OFFSET_ASSERT(fldLocalCarWork_tag, unk100, 256);
OFFSET_ASSERT(fldLocalCarWork_tag, mapId, 496);
OFFSET_ASSERT(fldLocalCarWork_tag, posId, 498);
OFFSET_ASSERT(fldLocalCarWork_tag, unk1f4, 500);
OFFSET_ASSERT(fldLocalCarWork_tag, kind, 506);
OFFSET_ASSERT(fldLocalCarWork_tag, unk1fc, 508);
OFFSET_ASSERT(fldLocalCarWork_tag, unk1fe, 510);
OFFSET_ASSERT(fldLocalCarWork_tag, unk200, 512);
OFFSET_ASSERT(fldLocalCarWork_tag, unk202, 514);
OFFSET_ASSERT(fldLocalCarWork_tag, unk2a0, 672);
OFFSET_ASSERT(fldLocalCarWork_tag, unk2a8, 680);
OFFSET_ASSERT(fldLocalCarWork_tag, unk2b8, 696);
OFFSET_ASSERT(fldLocalCarWork_tag, unk2c0, 704);
OFFSET_ASSERT(fldLocalCarWork_tag, unk3588, 13704);
OFFSET_ASSERT(fldLocalCarWork_tag, unk3590, 13712);

struct fldLocalCmnScrWork_tag
{
    u8 unk0[94280];
    s16 count;
    u8 busy;
    u8 unk1704b[5];
};
SIZE_ASSERT(fldLocalCmnScrWork_tag, 94288);
OFFSET_ASSERT(fldLocalCmnScrWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCmnScrWork_tag, count, 94280);
OFFSET_ASSERT(fldLocalCmnScrWork_tag, busy, 94282);
OFFSET_ASSERT(fldLocalCmnScrWork_tag, unk1704b, 94283);

struct fldLocalCtx_tag
{
    u8 unk0[672];
    s64 pLocalData;
};
SIZE_ASSERT(fldLocalCtx_tag, 680);
OFFSET_ASSERT(fldLocalCtx_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCtx_tag, pLocalData, 672);

struct fldLocalDngEffWork_tag
{
    u8 unk0[480];
    s64 flags;
};
SIZE_ASSERT(fldLocalDngEffWork_tag, 488);
OFFSET_ASSERT(fldLocalDngEffWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalDngEffWork_tag, flags, 480);

struct fldLocalEventHitProbeWork_tag
{
    u8 unk0[93856];
    s32 probeNum;
    u8 unk16ea4[4];
};
SIZE_ASSERT(fldLocalEventHitProbeWork_tag, 93864);
OFFSET_ASSERT(fldLocalEventHitProbeWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEventHitProbeWork_tag, probeNum, 93856);
OFFSET_ASSERT(fldLocalEventHitProbeWork_tag, unk16ea4, 93860);

struct fldLocalEventHitWork_tag
{
    u8 unk0[93860];
    s32 hitNum;
};
SIZE_ASSERT(fldLocalEventHitWork_tag, 93864);
OFFSET_ASSERT(fldLocalEventHitWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEventHitWork_tag, hitNum, 93860);

struct fldLocalEventWork_tag
{
    u8 unk0[480];
    s64 eventFlags;
};
SIZE_ASSERT(fldLocalEventWork_tag, 488);
OFFSET_ASSERT(fldLocalEventWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEventWork_tag, eventFlags, 480);

struct fldLocalFadeDisableWork_tag
{
    u8 unk0[480];
    s64 fadeFlags;
};
SIZE_ASSERT(fldLocalFadeDisableWork_tag, 488);
OFFSET_ASSERT(fldLocalFadeDisableWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalFadeDisableWork_tag, fadeFlags, 480);

struct fldLocalFadeWork_tag
{
    u8 unk0[480];
    s64 fadeFlags;
};
SIZE_ASSERT(fldLocalFadeWork_tag, 488);
OFFSET_ASSERT(fldLocalFadeWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalFadeWork_tag, fadeFlags, 480);

struct fldLocalFlagWork_tag
{
    u8 unk0[480];
    s64 flagBits;
};
SIZE_ASSERT(fldLocalFlagWork_tag, 488);
OFFSET_ASSERT(fldLocalFlagWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalFlagWork_tag, flagBits, 480);

struct fldLocalHitPointWork_tag
{
    u8 unk0[672];
    s64 pHitSet;
    u8 unk2a8[1080];
    s64 pNext;
};
SIZE_ASSERT(fldLocalHitPointWork_tag, 1768);
OFFSET_ASSERT(fldLocalHitPointWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalHitPointWork_tag, pHitSet, 672);
OFFSET_ASSERT(fldLocalHitPointWork_tag, unk2a8, 680);
OFFSET_ASSERT(fldLocalHitPointWork_tag, pNext, 1760);

struct fldLocalIdList_tag
{
    u8 unk0[20];
    u8 flags;
    u8 unk15[5];
    s16 count;
};
SIZE_ASSERT(fldLocalIdList_tag, 28);
OFFSET_ASSERT(fldLocalIdList_tag, unk0, 0);
OFFSET_ASSERT(fldLocalIdList_tag, flags, 20);
OFFSET_ASSERT(fldLocalIdList_tag, unk15, 21);
OFFSET_ASSERT(fldLocalIdList_tag, count, 26);

struct fldLocalInfo18_tag
{
    u8 unk0[6];
    u8 randMin;
    u8 randMax;
    u8 unk8[4];
    s16 objId;
    u8 unke[4];
    s16 packId;
    u8 unk14[4];
};
SIZE_ASSERT(fldLocalInfo18_tag, 24);
OFFSET_ASSERT(fldLocalInfo18_tag, unk0, 0);
OFFSET_ASSERT(fldLocalInfo18_tag, randMin, 6);
OFFSET_ASSERT(fldLocalInfo18_tag, randMax, 7);
OFFSET_ASSERT(fldLocalInfo18_tag, unk8, 8);
OFFSET_ASSERT(fldLocalInfo18_tag, objId, 12);
OFFSET_ASSERT(fldLocalInfo18_tag, unke, 14);
OFFSET_ASSERT(fldLocalInfo18_tag, packId, 18);
OFFSET_ASSERT(fldLocalInfo18_tag, unk14, 20);

struct fldLocalIntPos_tag
{
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unkc[4];
};
SIZE_ASSERT(fldLocalIntPos_tag, 16);
OFFSET_ASSERT(fldLocalIntPos_tag, posX, 0);
OFFSET_ASSERT(fldLocalIntPos_tag, posY, 4);
OFFSET_ASSERT(fldLocalIntPos_tag, posZ, 8);
OFFSET_ASSERT(fldLocalIntPos_tag, unkc, 12);

struct fldLocalKfEvtInfo_tag
{
    u8 unk0[12];
    s16 major;
    u8 minor;
    u8 division;
};
SIZE_ASSERT(fldLocalKfEvtInfo_tag, 16);
OFFSET_ASSERT(fldLocalKfEvtInfo_tag, unk0, 0);
OFFSET_ASSERT(fldLocalKfEvtInfo_tag, major, 12);
OFFSET_ASSERT(fldLocalKfEvtInfo_tag, minor, 14);
OFFSET_ASSERT(fldLocalKfEvtInfo_tag, division, 15);

struct fldLocalMainThiefWork_tag
{
    u8 unk0[82368];
    s32 num;
    u8 unk141c4[4];
};
SIZE_ASSERT(fldLocalMainThiefWork_tag, 82376);
OFFSET_ASSERT(fldLocalMainThiefWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMainThiefWork_tag, num, 82368);
OFFSET_ASSERT(fldLocalMainThiefWork_tag, unk141c4, 82372);

struct fldLocalMainWorkView_tag
{
    u8 unk0[510];
    s16 packId;
    s16 floor;
};
SIZE_ASSERT(fldLocalMainWorkView_tag, 514);
OFFSET_ASSERT(fldLocalMainWorkView_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMainWorkView_tag, packId, 510);
OFFSET_ASSERT(fldLocalMainWorkView_tag, floor, 512);

struct fldLocalMemberReporterWork_tag
{
    u8 unk0[264];
    s64 pTask;
};
SIZE_ASSERT(fldLocalMemberReporterWork_tag, 272);
OFFSET_ASSERT(fldLocalMemberReporterWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMemberReporterWork_tag, pTask, 264);

struct fldLocalMouseEntry_tag
{
    u8 unk0[16];
    u8 flags;
};
SIZE_ASSERT(fldLocalMouseEntry_tag, 17);
OFFSET_ASSERT(fldLocalMouseEntry_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMouseEntry_tag, flags, 16);

struct fldLocalMouseWorkA_tag
{
    u8 unk0[248];
    s64 pPartyTask;
    s64 pTask;
    u8 unk108[9576];
    s64 unitMain;
    u8 unk2678[3880];
    s64 unitA;
    u8 unk35a8[1656];
    s64 unitB;
    u8 unk3c28[1656];
    s64 unitC;
    u8 unk42a8[1656];
    s64 unitD;
};
SIZE_ASSERT(fldLocalMouseWorkA_tag, 18728);
OFFSET_ASSERT(fldLocalMouseWorkA_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMouseWorkA_tag, pPartyTask, 248);
OFFSET_ASSERT(fldLocalMouseWorkA_tag, pTask, 256);
OFFSET_ASSERT(fldLocalMouseWorkA_tag, unk108, 264);
OFFSET_ASSERT(fldLocalMouseWorkA_tag, unitMain, 9840);
OFFSET_ASSERT(fldLocalMouseWorkA_tag, unk2678, 9848);
OFFSET_ASSERT(fldLocalMouseWorkA_tag, unitA, 13728);
OFFSET_ASSERT(fldLocalMouseWorkA_tag, unk35a8, 13736);
OFFSET_ASSERT(fldLocalMouseWorkA_tag, unitB, 15392);
OFFSET_ASSERT(fldLocalMouseWorkA_tag, unk3c28, 15400);
OFFSET_ASSERT(fldLocalMouseWorkA_tag, unitC, 17056);
OFFSET_ASSERT(fldLocalMouseWorkA_tag, unk42a8, 17064);
OFFSET_ASSERT(fldLocalMouseWorkA_tag, unitD, 18720);

struct fldLocalMouseWork_tag
{
    u8 unk0[248];
    s64 pTask;
    u8 unk100[424];
    fldLocalMouseEntry_tag *pEntry;
    u8 unk2b0[16];
    fldEplLoadHandle_tag *pLoadHandle;
    fldEplStartHandle_tag *pStartHandle;
    fldEplEndHandle_tag *pEndHandle;
    fldEplLoopHandle_tag *pLoopHandle;
    u8 unk2e0[488];
    fldEplBeginHandle_tag *pBeginHandle;
    fldEplMoveHandle_tag *pMoveHandle;
    fldEplIdleHandle_tag *pIdleHandle;
    fldEplHitHandle_tag *pHitHandle;
    fldEplFadeHandle_tag *pFadeHandle;
    u8 unk4f0[376];
    fldEplCheckHandle_tag *pCheckHandle;
};
SIZE_ASSERT(fldLocalMouseWork_tag, 1648);
OFFSET_ASSERT(fldLocalMouseWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMouseWork_tag, pTask, 248);
OFFSET_ASSERT(fldLocalMouseWork_tag, unk100, 256);
OFFSET_ASSERT(fldLocalMouseWork_tag, pEntry, 680);
OFFSET_ASSERT(fldLocalMouseWork_tag, unk2b0, 688);
OFFSET_ASSERT(fldLocalMouseWork_tag, pLoadHandle, 704);
OFFSET_ASSERT(fldLocalMouseWork_tag, pStartHandle, 712);
OFFSET_ASSERT(fldLocalMouseWork_tag, pEndHandle, 720);
OFFSET_ASSERT(fldLocalMouseWork_tag, pLoopHandle, 728);
OFFSET_ASSERT(fldLocalMouseWork_tag, unk2e0, 736);
OFFSET_ASSERT(fldLocalMouseWork_tag, pBeginHandle, 1224);
OFFSET_ASSERT(fldLocalMouseWork_tag, pMoveHandle, 1232);
OFFSET_ASSERT(fldLocalMouseWork_tag, pIdleHandle, 1240);
OFFSET_ASSERT(fldLocalMouseWork_tag, pHitHandle, 1248);
OFFSET_ASSERT(fldLocalMouseWork_tag, pFadeHandle, 1256);
OFFSET_ASSERT(fldLocalMouseWork_tag, unk4f0, 1264);
OFFSET_ASSERT(fldLocalMouseWork_tag, pCheckHandle, 1640);

struct fldLocalMoveLockWork_tag
{
    u8 unk0[480];
    s64 flags;
};
SIZE_ASSERT(fldLocalMoveLockWork_tag, 488);
OFFSET_ASSERT(fldLocalMoveLockWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMoveLockWork_tag, flags, 480);

struct fldLocalNearRange_tag
{
    s64 pPosBgResrc;
    s64 pBgResrc;
};
SIZE_ASSERT(fldLocalNearRange_tag, 16);
OFFSET_ASSERT(fldLocalNearRange_tag, pPosBgResrc, 0);
OFFSET_ASSERT(fldLocalNearRange_tag, pBgResrc, 8);

struct fldLocalPCWork_tag
{
    u8 unk0[248];
    s64 pTask;
    s64 pSubTask;
    u8 unk108[9576];
    s64 unit;
};
SIZE_ASSERT(fldLocalPCWork_tag, 9848);
OFFSET_ASSERT(fldLocalPCWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalPCWork_tag, pTask, 248);
OFFSET_ASSERT(fldLocalPCWork_tag, pSubTask, 256);
OFFSET_ASSERT(fldLocalPCWork_tag, unk108, 264);
OFFSET_ASSERT(fldLocalPCWork_tag, unit, 9840);

struct fldLocalPadLockWork_tag
{
    u8 unk0[480];
    s64 flags;
};
SIZE_ASSERT(fldLocalPadLockWork_tag, 488);
OFFSET_ASSERT(fldLocalPadLockWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalPadLockWork_tag, flags, 480);

struct fldLocalPanelHolder_tag
{
    u8 unk0[1584];
    s64 pPanelTask;
    s64 pUseContext;
};
SIZE_ASSERT(fldLocalPanelHolder_tag, 1600);
OFFSET_ASSERT(fldLocalPanelHolder_tag, unk0, 0);
OFFSET_ASSERT(fldLocalPanelHolder_tag, pPanelTask, 1584);
OFFSET_ASSERT(fldLocalPanelHolder_tag, pUseContext, 1592);

struct fldLocalParamFlags_tag
{
    u8 flags[4];
    s16 major;
    s16 minor;
    u8 unk8[7];
    u8 kind;
};
SIZE_ASSERT(fldLocalParamFlags_tag, 16);
OFFSET_ASSERT(fldLocalParamFlags_tag, flags, 0);
OFFSET_ASSERT(fldLocalParamFlags_tag, major, 4);
OFFSET_ASSERT(fldLocalParamFlags_tag, minor, 6);
OFFSET_ASSERT(fldLocalParamFlags_tag, unk8, 8);
OFFSET_ASSERT(fldLocalParamFlags_tag, kind, 15);

struct fldLocalPathWork_tag
{
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unkc[4116];
};
SIZE_ASSERT(fldLocalPathWork_tag, 4128);
OFFSET_ASSERT(fldLocalPathWork_tag, posX, 0);
OFFSET_ASSERT(fldLocalPathWork_tag, posY, 4);
OFFSET_ASSERT(fldLocalPathWork_tag, posZ, 8);
OFFSET_ASSERT(fldLocalPathWork_tag, unkc, 12);

struct fldLocalPhysicsOwner_tag
{
    u8 unk0[672];
    s64 pRes;
};
SIZE_ASSERT(fldLocalPhysicsOwner_tag, 680);
OFFSET_ASSERT(fldLocalPhysicsOwner_tag, unk0, 0);
OFFSET_ASSERT(fldLocalPhysicsOwner_tag, pRes, 672);

struct fldLocalPlace_tag
{
    u8 unk0[16];
    s64 pParent;
    s32 num;
    u8 pad_1c[4];
};
SIZE_ASSERT(fldLocalPlace_tag, 32);
OFFSET_ASSERT(fldLocalPlace_tag, unk0, 0);
OFFSET_ASSERT(fldLocalPlace_tag, pParent, 16);
OFFSET_ASSERT(fldLocalPlace_tag, num, 24);

struct fldLocalPos_tag
{
    s32 posX;
    s32 posY;
    s32 posZ;
};
SIZE_ASSERT(fldLocalPos_tag, 12);
OFFSET_ASSERT(fldLocalPos_tag, posX, 0);
OFFSET_ASSERT(fldLocalPos_tag, posY, 4);
OFFSET_ASSERT(fldLocalPos_tag, posZ, 8);

struct fldLocalReporterWork_tag
{
    u8 unk0[264];
    s64 pTask;
};
SIZE_ASSERT(fldLocalReporterWork_tag, 272);
OFFSET_ASSERT(fldLocalReporterWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalReporterWork_tag, pTask, 264);

struct fldLocalResrcHandle_tag
{
    u8 unk0[32];
    s16 refCount;
};
SIZE_ASSERT(fldLocalResrcHandle_tag, 34);
OFFSET_ASSERT(fldLocalResrcHandle_tag, unk0, 0);
OFFSET_ASSERT(fldLocalResrcHandle_tag, refCount, 32);

struct fldLocalResrcSlot_tag
{
    u8 unk0[8];
    appResrcUnit_tag *resrc;
};
SIZE_ASSERT(fldLocalResrcSlot_tag, 16);
OFFSET_ASSERT(fldLocalResrcSlot_tag, unk0, 0);
OFFSET_ASSERT(fldLocalResrcSlot_tag, resrc, 8);

struct fldLocalResrcSwapTask_tag
{
    u8 unk0[72];
    fldLocalResrcSlot_tag *slot;
};
SIZE_ASSERT(fldLocalResrcSwapTask_tag, 80);
OFFSET_ASSERT(fldLocalResrcSwapTask_tag, unk0, 0);
OFFSET_ASSERT(fldLocalResrcSwapTask_tag, slot, 72);

struct fldLocalResrcWork_tag
{
    u8 unk0[484];
    u8 stateFlags;
};
SIZE_ASSERT(fldLocalResrcWork_tag, 485);
OFFSET_ASSERT(fldLocalResrcWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalResrcWork_tag, stateFlags, 484);

struct fldLocalRot_tag
{
    s32 x;
    s32 y;
    s32 z;
    s32 w;
};
SIZE_ASSERT(fldLocalRot_tag, 16);
OFFSET_ASSERT(fldLocalRot_tag, x, 0);
OFFSET_ASSERT(fldLocalRot_tag, y, 4);
OFFSET_ASSERT(fldLocalRot_tag, z, 8);
OFFSET_ASSERT(fldLocalRot_tag, w, 12);

struct fldLocalSceneVisibleWork_tag
{
    u8 unk0[256];
    s64 pTask;
    u8 unk108[216];
    s64 flags;
    u8 unk1e8[184];
    s64 pResWork;
    u8 unk2a8[904];
    s64 pNext;
};
SIZE_ASSERT(fldLocalSceneVisibleWork_tag, 1592);
OFFSET_ASSERT(fldLocalSceneVisibleWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalSceneVisibleWork_tag, pTask, 256);
OFFSET_ASSERT(fldLocalSceneVisibleWork_tag, unk108, 264);
OFFSET_ASSERT(fldLocalSceneVisibleWork_tag, flags, 480);
OFFSET_ASSERT(fldLocalSceneVisibleWork_tag, unk1e8, 488);
OFFSET_ASSERT(fldLocalSceneVisibleWork_tag, pResWork, 672);
OFFSET_ASSERT(fldLocalSceneVisibleWork_tag, unk2a8, 680);
OFFSET_ASSERT(fldLocalSceneVisibleWork_tag, pNext, 1584);

struct fldLocalScrSkipWork_tag
{
    u8 unk0[94280];
    s16 skipCount;
    u8 unk1704a[6];
};
SIZE_ASSERT(fldLocalScrSkipWork_tag, 94288);
OFFSET_ASSERT(fldLocalScrSkipWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalScrSkipWork_tag, skipCount, 94280);
OFFSET_ASSERT(fldLocalScrSkipWork_tag, unk1704a, 94282);

struct fldLocalSndWork_tag
{
    u8 unk0[94216];
    s64 slots;
    s64 pSndTask;
};
SIZE_ASSERT(fldLocalSndWork_tag, 94232);
OFFSET_ASSERT(fldLocalSndWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalSndWork_tag, slots, 94216);
OFFSET_ASSERT(fldLocalSndWork_tag, pSndTask, 94224);

struct fldLocalStateWork_tag
{
    u8 unk0[94464];
    s32 state;
    u8 unk17104[4];
};
SIZE_ASSERT(fldLocalStateWork_tag, 94472);
OFFSET_ASSERT(fldLocalStateWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalStateWork_tag, state, 94464);
OFFSET_ASSERT(fldLocalStateWork_tag, unk17104, 94468);

struct fldLocalSymbolWork_tag
{
    u8 unk0[480];
    s64 flags;
};
SIZE_ASSERT(fldLocalSymbolWork_tag, 488);
OFFSET_ASSERT(fldLocalSymbolWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalSymbolWork_tag, flags, 480);

struct fldLocalTaskPair_tag
{
    u8 unk0[104];
    s64 taskUid;
    u8 unk70[56];
    s64 resultTaskUid;
    u8 unkb0[168];
    s64 pTask;
    u8 unk160[56];
    s64 pResultTask;
};
SIZE_ASSERT(fldLocalTaskPair_tag, 416);
OFFSET_ASSERT(fldLocalTaskPair_tag, unk0, 0);
OFFSET_ASSERT(fldLocalTaskPair_tag, taskUid, 104);
OFFSET_ASSERT(fldLocalTaskPair_tag, unk70, 112);
OFFSET_ASSERT(fldLocalTaskPair_tag, resultTaskUid, 168);
OFFSET_ASSERT(fldLocalTaskPair_tag, unkb0, 176);
OFFSET_ASSERT(fldLocalTaskPair_tag, pTask, 344);
OFFSET_ASSERT(fldLocalTaskPair_tag, unk160, 352);
OFFSET_ASSERT(fldLocalTaskPair_tag, pResultTask, 408);

struct fldLocalTaskWork_tag
{
    u8 unk0[248];
    s64 pResSync;
};
SIZE_ASSERT(fldLocalTaskWork_tag, 256);
OFFSET_ASSERT(fldLocalTaskWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalTaskWork_tag, pResSync, 248);

struct fldLocalVecBuf_tag
{
    s16 value;
};
SIZE_ASSERT(fldLocalVecBuf_tag, 2);
OFFSET_ASSERT(fldLocalVecBuf_tag, value, 0);

struct fldLocalView_tag
{
    u8 unk0[4];
    s32 rotX;
    s32 rotY;
    s32 rotZ;
};
SIZE_ASSERT(fldLocalView_tag, 16);
OFFSET_ASSERT(fldLocalView_tag, unk0, 0);
OFFSET_ASSERT(fldLocalView_tag, rotX, 4);
OFFSET_ASSERT(fldLocalView_tag, rotY, 8);
OFFSET_ASSERT(fldLocalView_tag, rotZ, 12);

struct fldLocalWalkWork_tag
{
    u8 unk0[480];
    s64 flags;
};
SIZE_ASSERT(fldLocalWalkWork_tag, 488);
OFFSET_ASSERT(fldLocalWalkWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalWalkWork_tag, flags, 480);

struct fldLocal_ADE2B0_ret_t
{
    u8 unk0[184];
    s64 pNext;
};
SIZE_ASSERT(fldLocal_ADE2B0_ret_t, 192);
OFFSET_ASSERT(fldLocal_ADE2B0_ret_t, unk0, 0);
OFFSET_ASSERT(fldLocal_ADE2B0_ret_t, pNext, 184);

struct fldMainFieldWork_tag
{
    u8 unk0[248];
    s64 pResource;
    u8 unk100[224];
    s64 flags;
    u8 unk1e8[184];
    s64 pResrcUnit;
};
SIZE_ASSERT(fldMainFieldWork_tag, 680);
OFFSET_ASSERT(fldMainFieldWork_tag, unk0, 0);
OFFSET_ASSERT(fldMainFieldWork_tag, pResource, 248);
OFFSET_ASSERT(fldMainFieldWork_tag, unk100, 256);
OFFSET_ASSERT(fldMainFieldWork_tag, flags, 480);
OFFSET_ASSERT(fldMainFieldWork_tag, unk1e8, 488);
OFFSET_ASSERT(fldMainFieldWork_tag, pResrcUnit, 672);

struct fldMainWorkFloor_tag
{
    u8 unk0[510];
    s16 floorId;
};
SIZE_ASSERT(fldMainWorkFloor_tag, 512);
OFFSET_ASSERT(fldMainWorkFloor_tag, unk0, 0);
OFFSET_ASSERT(fldMainWorkFloor_tag, floorId, 510);

union fldMainWork_tag_F8_u
{
    u8 b[904];
    s16 h[452];
    s32 w[226];
    s64 q[113];
};
SIZE_ASSERT(fldMainWork_tag_F8_u, 904);
OFFSET_ASSERT(fldMainWork_tag_F8_u, b, 0);
OFFSET_ASSERT(fldMainWork_tag_F8_u, h, 0);
OFFSET_ASSERT(fldMainWork_tag_F8_u, w, 0);
OFFSET_ASSERT(fldMainWork_tag_F8_u, q, 0);

union fldMainWork_tag_488_u
{
    u8 b[4128];
    s64 q[516];
};
SIZE_ASSERT(fldMainWork_tag_488_u, 4128);
OFFSET_ASSERT(fldMainWork_tag_488_u, b, 0);
OFFSET_ASSERT(fldMainWork_tag_488_u, q, 0);

union fldMainWork_tag_25E0_u
{
    u8 b[19200];
    s32 w[4800];
    f32 f[4800];
    s64 q[2400];
};
SIZE_ASSERT(fldMainWork_tag_25E0_u, 19200);
OFFSET_ASSERT(fldMainWork_tag_25E0_u, b, 0);
OFFSET_ASSERT(fldMainWork_tag_25E0_u, w, 0);
OFFSET_ASSERT(fldMainWork_tag_25E0_u, f, 0);
OFFSET_ASSERT(fldMainWork_tag_25E0_u, q, 0);

struct fldMainWork_tag
{
    s64 procUID;
    s64 commandUID;
    s64 cmnScrUID;
    s64 rsdScrUID;
    s64 btlEndUID;
    s64 crsFadeUID;
    s64 psModelUID;
    s64 bossScrUID;
    s64 fridgeUID;
    void *hParent;
    void *hProc;
    void *hCamera;
    void *hSupport;
    void *hCommand;
    void *hCmnScr;
    void *hRsdScr;
    void *hBtlEnd;
    void *hCrsFade;
    void *hAlert;
    void *hBattle;
    void *hPSModel;
    void *hBossScr;
    void *hFridge;
    s64 flags;
    s32 state;
    u8 param[24];
    u8 nextParam[24];
    u8 unkf4[4];
    fldMainWork_tag_F8_u resource;
    void *texList;
    fldMainWork_tag_488_u bgBit;
    u8 unk14a8[8];
    u8 pcInfo[1664];
    u8 ptyInfo[2736];
    fldMainWork_tag_25E0_u emyInfo;
    u8 emyMapInfo[656];
    u8 emyFind[8];
    u8 unk7378[8];
    u8 nbrInfo[912];
    u8 psInfo[800];
    u8 poseBuf[128];
    u8 cameraBuf[48];
    u8 bgObjCtrl[512];
    u8 dngCtrl[492];
    u8 envCtrl[468];
    u8 unitArray[2128];
    u8 mapCtrl[2400];
    u8 procWork[32];
    u8 taskBuf[96];
    void *pTaskList;
    void *pThread;
    u8 threadEnd;
    u8 pad[3];
    u8 unk92e4[4];
    u8 hitHistory[8];
    Resrc_t *pResNpcScrTmp;
    Resrc_t *pResObjScrTmp;
    s32 defaultCamMode;
    s32 defaultCamPreset;
    f32 deltaTime;
    u8 unk930c[4];
};
SIZE_ASSERT(fldMainWork_tag, 37648);
OFFSET_ASSERT(fldMainWork_tag, procUID, 0);
OFFSET_ASSERT(fldMainWork_tag, commandUID, 8);
OFFSET_ASSERT(fldMainWork_tag, cmnScrUID, 16);
OFFSET_ASSERT(fldMainWork_tag, rsdScrUID, 24);
OFFSET_ASSERT(fldMainWork_tag, btlEndUID, 32);
OFFSET_ASSERT(fldMainWork_tag, crsFadeUID, 40);
OFFSET_ASSERT(fldMainWork_tag, psModelUID, 48);
OFFSET_ASSERT(fldMainWork_tag, bossScrUID, 56);
OFFSET_ASSERT(fldMainWork_tag, fridgeUID, 64);
OFFSET_ASSERT(fldMainWork_tag, hParent, 72);
OFFSET_ASSERT(fldMainWork_tag, hProc, 80);
OFFSET_ASSERT(fldMainWork_tag, hCamera, 88);
OFFSET_ASSERT(fldMainWork_tag, hSupport, 96);
OFFSET_ASSERT(fldMainWork_tag, hCommand, 104);
OFFSET_ASSERT(fldMainWork_tag, hCmnScr, 112);
OFFSET_ASSERT(fldMainWork_tag, hRsdScr, 120);
OFFSET_ASSERT(fldMainWork_tag, hBtlEnd, 128);
OFFSET_ASSERT(fldMainWork_tag, hCrsFade, 136);
OFFSET_ASSERT(fldMainWork_tag, hAlert, 144);
OFFSET_ASSERT(fldMainWork_tag, hBattle, 152);
OFFSET_ASSERT(fldMainWork_tag, hPSModel, 160);
OFFSET_ASSERT(fldMainWork_tag, hBossScr, 168);
OFFSET_ASSERT(fldMainWork_tag, hFridge, 176);
OFFSET_ASSERT(fldMainWork_tag, flags, 184);
OFFSET_ASSERT(fldMainWork_tag, state, 192);
OFFSET_ASSERT(fldMainWork_tag, param, 196);
OFFSET_ASSERT(fldMainWork_tag, nextParam, 220);
OFFSET_ASSERT(fldMainWork_tag, unkf4, 244);
OFFSET_ASSERT(fldMainWork_tag, resource, 248);
OFFSET_ASSERT(fldMainWork_tag, texList, 1152);
OFFSET_ASSERT(fldMainWork_tag, bgBit, 1160);
OFFSET_ASSERT(fldMainWork_tag, unk14a8, 5288);
OFFSET_ASSERT(fldMainWork_tag, pcInfo, 5296);
OFFSET_ASSERT(fldMainWork_tag, ptyInfo, 6960);
OFFSET_ASSERT(fldMainWork_tag, emyInfo, 9696);
OFFSET_ASSERT(fldMainWork_tag, emyMapInfo, 28896);
OFFSET_ASSERT(fldMainWork_tag, emyFind, 29552);
OFFSET_ASSERT(fldMainWork_tag, unk7378, 29560);
OFFSET_ASSERT(fldMainWork_tag, nbrInfo, 29568);
OFFSET_ASSERT(fldMainWork_tag, psInfo, 30480);
OFFSET_ASSERT(fldMainWork_tag, poseBuf, 31280);
OFFSET_ASSERT(fldMainWork_tag, cameraBuf, 31408);
OFFSET_ASSERT(fldMainWork_tag, bgObjCtrl, 31456);
OFFSET_ASSERT(fldMainWork_tag, dngCtrl, 31968);
OFFSET_ASSERT(fldMainWork_tag, envCtrl, 32460);
OFFSET_ASSERT(fldMainWork_tag, unitArray, 32928);
OFFSET_ASSERT(fldMainWork_tag, mapCtrl, 35056);
OFFSET_ASSERT(fldMainWork_tag, procWork, 37456);
OFFSET_ASSERT(fldMainWork_tag, taskBuf, 37488);
OFFSET_ASSERT(fldMainWork_tag, pTaskList, 37584);
OFFSET_ASSERT(fldMainWork_tag, pThread, 37592);
OFFSET_ASSERT(fldMainWork_tag, threadEnd, 37600);
OFFSET_ASSERT(fldMainWork_tag, pad, 37601);
OFFSET_ASSERT(fldMainWork_tag, unk92e4, 37604);
OFFSET_ASSERT(fldMainWork_tag, hitHistory, 37608);
OFFSET_ASSERT(fldMainWork_tag, pResNpcScrTmp, 37616);
OFFSET_ASSERT(fldMainWork_tag, pResObjScrTmp, 37624);
OFFSET_ASSERT(fldMainWork_tag, defaultCamMode, 37632);
OFFSET_ASSERT(fldMainWork_tag, defaultCamPreset, 37636);
OFFSET_ASSERT(fldMainWork_tag, deltaTime, 37640);
OFFSET_ASSERT(fldMainWork_tag, unk930c, 37644);

struct fldSaveCallParam_tag
{
    u16 major;
    u16 minor;
    u16 divIndex;
    u16 padding;
    f32 pcPosX;
    f32 pcPosY;
    f32 pcPosZ;
    f32 pcRotX;
    f32 pcRotY;
    f32 pcRotZ;
    f32 pcRotW;
    f32 camYaw;
    f32 camPitch;
    u32 dngIds;
};
SIZE_ASSERT(fldSaveCallParam_tag, 48);
OFFSET_ASSERT(fldSaveCallParam_tag, major, 0);
OFFSET_ASSERT(fldSaveCallParam_tag, minor, 2);
OFFSET_ASSERT(fldSaveCallParam_tag, divIndex, 4);
OFFSET_ASSERT(fldSaveCallParam_tag, padding, 6);
OFFSET_ASSERT(fldSaveCallParam_tag, pcPosX, 8);
OFFSET_ASSERT(fldSaveCallParam_tag, pcPosY, 12);
OFFSET_ASSERT(fldSaveCallParam_tag, pcPosZ, 16);
OFFSET_ASSERT(fldSaveCallParam_tag, pcRotX, 20);
OFFSET_ASSERT(fldSaveCallParam_tag, pcRotY, 24);
OFFSET_ASSERT(fldSaveCallParam_tag, pcRotZ, 28);
OFFSET_ASSERT(fldSaveCallParam_tag, pcRotW, 32);
OFFSET_ASSERT(fldSaveCallParam_tag, camYaw, 36);
OFFSET_ASSERT(fldSaveCallParam_tag, camPitch, 40);
OFFSET_ASSERT(fldSaveCallParam_tag, dngIds, 44);

struct fldTaskWork_tag
{
    u8 unk0[480];
    s64 taskFlags;
};
SIZE_ASSERT(fldTaskWork_tag, 488);
OFFSET_ASSERT(fldTaskWork_tag, unk0, 0);
OFFSET_ASSERT(fldTaskWork_tag, taskFlags, 480);

struct fldVisit_tag
{
    u16 major;
    u16 minor;
    u32 count;
};
SIZE_ASSERT(fldVisit_tag, 8);
OFFSET_ASSERT(fldVisit_tag, major, 0);
OFFSET_ASSERT(fldVisit_tag, minor, 2);
OFFSET_ASSERT(fldVisit_tag, count, 4);

struct fldVisitWork_tag
{
    fldVisit_tag visit[64];
    u32 unk200[6];
    u32 visitCount;
    u32 lastTime;
    u32 unk220[8];
};
SIZE_ASSERT(fldVisitWork_tag, 576);
OFFSET_ASSERT(fldVisitWork_tag, visit, 0);
OFFSET_ASSERT(fldVisitWork_tag, unk200, 512);
OFFSET_ASSERT(fldVisitWork_tag, visitCount, 536);
OFFSET_ASSERT(fldVisitWork_tag, lastTime, 540);
OFFSET_ASSERT(fldVisitWork_tag, unk220, 544);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalTaskFreeWork(gfdTask_tag *a0);
void fclNameEntryInitWork(u64 a0, s32 a1, s32 a2, s32 a3, s32 a4);
void fclNameEntryUpdateWork(u64 a0, s32 a1, s32 a2, s32 a3, s32 a4);
s64 fldMainIsKeyFreeBootDone(void);
void fclNameEntryFreeWork(u32 *a0, u32 *a1, u32 *a2, u32 *a3);
void fldLocalInitATDng(void);
fldLocalParamFlags_tag *fldLocalCheckParamBit0(s64 a1, s64 a1_, s64 a3);
fldLocalParamFlags_tag *fldLocalCheckParamBit1(s64 a1, s64 a1_, s64 a3);
fldLocalParamFlags_tag *fldLocalCheckParamBit2(s64 a1, s64 a1_, s64 a3);
s64 fldLocalLoadEventSound(s64 a1);
s64 fldLocalCheckEventSoundLoaded(void);
void fldLocalSndFileFree(void);
fldLocalKfEvtInfo_tag *fldLocalGetKfEvtInfo(u16 a1, u16 a1_, u8 a3, s16 *a4, u8 *a5, u8 *a6);
s64 ikedaWipeTest2(gfdTask_tag *a0);
s64 fldLocalPakTaskFree(gfdTask_tag *a0);
s64 fldLocalCallField(fldMainParam_tag *a0);
gfdTask_tag *fldLocalGetFieldTask(void);
gfdTask_tag *fldLocalFieldTaskGetOrCreate(u64 a0);
void fldLocalFieldTaskKill(void);
s64 fldLocalTaskSet(gfdTask_tag *a0);
s64 fldLocalDataClear(void);
void fldLocalBgmNoSet(s64 a0);
char fldLocalCheckTaskRun(gfdTask_tag *id, u64 uid);
u8 fldLocalAnimHitFlagGet(void);
void fldLocalSetStartMode(s64 a0);
char fldLocalGetScriptTiming(void);
void fldLocalMainParamSet(s64 a0);
char fldLocalGetBattleResult(void);
void fldLocalSetBattleResult(s64 a1);
char fldLocalGetBtlEndFadeType(void);
void fldLocalSetBtlEndFadeType(char type);
u16 fldLocalGetBtlEndFadeFrame(void);
void fldLocalSetBtlEndFadeFrame(u16 frame);
char fldLocalCheckBtlEndEnable(void);
void fldLocalSetBtlEndEnable(char flag);
s64 fldLocalBgmPlayTimeGet(void);
void fldLocalSetBGMPlayTime(u64 playTime);
char fldLocalGetBGMNo(void);
ResrcFieldMng_t *fldLocalGetFldMngRes(void);
void fldLocalSetBGSetupArg(s64 a0);
void fldLocalGetMainParam(fldMainParam_tag *pParam);
s64 fldLocalWorkSet(void *pWork);
s64 fldLocalGetBackupField(s64 a1);
s64 fldLocalSetBackupField(s64 a1);
s64 fldLocalClearStatusBuf(void);
s64 fldLocalSavePlayerStatus(void);
s64 fldLocalRestorePlayerHPSP(void);
void fldLocalResetStatusFlags(void);
void fldLocalBackupStatusFlags(void);
void fldLocalSyncStatusMode(void);
char fldLocalCheckSupportMsgEnable(void);
void fldLocalSetSupportMsgEnable(char flag);
s64 fldLocalCheckStatusBit2(void);
void fldLocalSetStatusBit2(s64 a0);
s64 fldLocalGetStatusBit3(void);
void fldLocalSetPauseFlag(s64 a0);
s64 fldLocalCheckDngFlag(void);
void fldLocalSetStatusBit4(s64 a0);
void fldLocalSetStatusBit5(s64 a0);
s64 fldLocalGetCameraFarMode(void);
void fldLocalSetCameraFarMode(s64 a0);
s64 fldLocalCheckEncountFlag(void);
void fldLocalSetEncountFlag(s32 isSet);
fldSaveCallParam_tag *fldLocalGetSaveCallParam(void);
fldSaveCallParam_tag *fldLocalTempParamGet(void);
void *fldLocalGetWorkPtr(void);
fldVisitWork_tag *fldLocalVisitStateGet(void);
void fldLocalSetScriptFlag(u32 no, char flag);
s32 fldLocalCheckLocalFlag(s32 flagId);
s64 fldLocalClearTimer(void);
void fldLocalSetLocalCount(s32 flagId, s32 a1);
s32 fldLocalGetLocalCount(s32 flagId);
s64 fldLocalClearStateTable(void);
void fldLocalResetHitFlag(void);
char fldLocalCheckAnimHitFlag(u32 no);
void fldLocalClearAnimHitFlag(void);
void fldLocalAddIconId(s32 iconId);
void fldLocalRemoveIconId(s32 iconId);
s64 fldLocalIsInIdTable(u32 id);
void fldLocalClearIdTable(void);
fldLocalIdList_tag *fldLocalGetIdList(void);
s32 fldLocalCheckDungeonFlag_0(s32 flagId);
s64 fldLocalClearCounter(void);
s64 fldLocalGetBtlFlagA(void);
void fldLocalSetPreLoadMap(s64 a0);
s64 fldLocalGetBtlFlagB(void);
void fldLocalSetPreLoadEvt(s64 a0);
s64 fldLocalGetPreloadA(void);
void fldLocalSetPreLoadAtdng(s64 a0);
s64 fldLocalGetPreloadB(void);
void fldLocalSetPreLoadScript(s64 a0);
s64 fldLocalGetBtlFlagC(void);
void fldLocalSetPreLoadSub(s64 a0);
s64 fldLocalGetBtlFlagD(void);
void fldLocalSetPreLoadBattle(s64 a0);
void fldLocalSetCameraFlag(s32 flags);
void fldLocalResetDataFlag(void);
s64 fldLocalGetOverrideValue(void);
datLocalWork_tag *fldLocalSetOverrideValue(u8 value);
s64 fldLocalGetGlobalMode(void);
datLocalWork_tag *fldLocalSetGlobalMode(u8 mode);
s64 fldLocalGetModeByte(void);
void fldLocalSetSaveCounter(u8 counter);
s64 fldLocalGetFlag(void);
void fldLocalSetUpdateMode(u8 mode);
fldLocalVecBuf_tag *fldLocalGetVecBuf(void);
void fldLocalSetFieldState(u8 state);
s64 fldLocalGetSavedValue(void);
void fldLocalSetSavedValue(s64 a0);
s64 fldLocalGetMenuValue(void);
void fldLocalSetCheckResult(s64 a0);
void fldLocalSetResId(s64 a0);
void fldLocalSetDataPtr(s64 a0);
s64 fldLocalGetDataPtr(void);
s64 fldLocalGetFieldWork(void);
s64 fldLocalGetEnemyBlock(void);
s64 fldLocalClearWorkTable(void);
char fldLocalCheckTaskExist(gfdTask_tag *id, u64 uid);
s64 fldLocalGetStateWord(void);
s64 fldLocalGetFootStepType(void);
void fldLocalSetBGMNo(u16 no);
s64 fldLocalGetFootStepSubType(void);
void fldLocalSetSubNo(u16 no);
s64 fldLocalGetFootStepFlag(void);
void fldLocalSetParamWord(s64 a0);
s64 fldLocalCheckCld(s64 a1, s64 a1_);
s64 fldLocalGetWeather(s64 a1, s64 a1_);
char fldLocalGetNowWeather(void);
s64 fldLocalGetWeather_0(void);
s64 fldLocalCheckSpecialType(s64 a1);
s64 fldLocalCheckBGMTimeOver(void);
s64 fldLocalGetAlertValue_1(void);
s64 fldLocalUpdateAlertEff(fldLocalAlert_tag *a0);
void fldLocalSetAlertColor(fldLocalResChgUser_tag *a0, fldLocalAlertColor_tag *a1);
gfdTask_tag *fldLocalReleaseTasks(fldLocalTaskPair_tag *arg);
gfdTask_tag *fldLocalReleaseFlagTasks(fldLocalTaskPair_tag *arg, char set);
s64 fldLocalSetAlertValue(s32 value);
s64 fldLocalSetAlertCounter(s32 high, s32 value);
s64 fldLocalSetPcState(s64 state);
s64 fldLocalGetAlertValue(s64 a1);
f32 fldLocalGetAlertRate(void);
s32 fldLocalGetEnemyLevel(void);
void fldLocalSetThiefUnits(fldLocalMainThiefWork_tag *a0, s64 a1);
s64 fldLocalCheckPlayerBadStatus(void);
void fldLocalSetDungeonBlurVisible(fldMainWork_tag *pWork, char flag);
void fldLocalSetDungeonBlurPower(fldMainWork_tag *pWork, f32 power);
void fldLocalSetVisible(fldMainWork_tag *a0, char a1);
void fldLocalSetPanelVisible(fldLocalPanelHolder_tag *a0, char a1);
void panelSetup(fldLocalPanelHolder_tag *a0, s64 a1);
s64 fldLocalSetSceneVisible(fldLocalSceneVisibleWork_tag *a0, s32 a1);
s64 appResrcFieldMngSetNpcFrequency(appResrcUnit_tag *a0, f32 a1);
s64 fldMainFieldSetAttach(fldMainFieldWork_tag *a0, char a1);
bool fldLocalCheckResrcFree(fldLocalResrcWork_tag *a0);
f32 fldLocalGetRateMin(void);
f32 fldLocalGetMapZoomLevel(void);
s32 fldLocalGetDefaultCamPreset(fldMainWork_tag *pWork);
s32 fldLocalGetDefaultCamMode(fldMainWork_tag *pWork);
void fldLocalStoreCameraBuf(fldMainWork_tag *pWork);
void fldLocalLoadCameraBuf(fldMainWork_tag *pWork);
void fldLocalSetCenterPos(fldMainWork_tag *a0, fldLocalPos_tag *a1, fldLocalRot_tag *a2);
void fldLocalSetCenterView(fldMainWork_tag *a0, fldLocalPathWork_tag *a1, fldLocalView_tag *a2);
void fldLocalSetPartyPos(fldMainWork_tag *a0);
void fldLocalSetPcPoseByDir(fldMainWork_tag *a0, fldLocalPlace_tag *a1);
void fldLocalSetPcPoseByIndex(fldMainWork_tag *a0, u32 a1);
void fldLocalStorePoseBuf(fldMainWork_tag *pWork);
void fldLocalLoadPoseBuf(fldMainWork_tag *pWork);
s64 fldLocalGetEnemyLayout(s64 a1);
s64 fldLocalGetSymbolIndex(s64 symbolNo);
datLocalWork_tag *fldLocalUpdateRange(s16 index);
bool fldLocalMakeATDngParam(fldLocalAtdngParam_tag *a0, u32 a1, u16 a2);
fldLocalInfo18_tag *fldLocalGetATDngPack(s64 a0, s64 a1);
s64 fldLocalCheckATDngFloorOpen(s64 a1, s64 a1_);
s64 fldLocalInitState(void);
s64 fldLocalResetDungeon(void);
char fldLocalResetATDngBuf(fldMainWork_tag *pWork);
s64 fldLocalCheckDngTraverse(s64 a1);
s64 fldLocalGetDngRecordFlag(s64 a1, s64 a1_);
s64 fldLocalSetupATDng(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, s64 a10, s64 a11, s64 a12, s64 a13);
s64 fldLocalCheckDungeonFlag(fldMainWork_tag *a0);
s64 fldLocalRetryATDng(void);
s64 fldLocalResetDngState(void);
s64 fldLocalGetDngId(u32 index);
void fldLocalNoop_0(void);
s64 fldLocalCheckATDungeon(fldLocalMainWorkView_tag *a0);
s64 fldLocalCheckATDngFloorBit3(s64 a1, s64 a1_);
s64 fldCmnGetATDngPack(s64 a1);
bool fldLocalCheckATDngFloorActive(fldMainWorkFloor_tag *a0);
s64 fldLocalCheckDngRecordFlags(s64 a1, s64 a1_);
s64 fldLocalCheckDungeonEntryFlag(s64 a1, s64 a1_);
s64 fldLocalCheckDungeonFirstFree(s64 a1, s64 a1_);
s64 fldLocalGetATDngQuestNo(s64 a1, s64 a1_);
s64 fldLocalCheckATDngFloorQuestDone(s64 a1, s64 a1_);
s64 fldLocalSearchATDngQuestFloor(s16 a1, u16 *a1_, u16 *a3);
s64 fldLocalSearchATDngQuestFloorNext(u16 *a1, u16 *a1_);
s64 fldLocalSearchATDngNearQuestFloor(s64 a1, s64 a1_);
s64 fldLocalSearchATDngQuestFloorFromTop(s16 a1, u16 *a1_, u16 *a3);
s64 fldLocalSearchATDngQuestFloorFromPack10(s16 a1, u16 *a1_, u16 *a3);
s64 fldLocalCheckATDngRangeUsed(s64 a1);
s64 fldLocalCheckATDngInRange(s64 a1, s64 a1_);
s64 fldLocalCountATDngDoneQuest(s64 a1);
s32 fldLocalCheckATDngAreaDir(fldMainWork_tag *pWork);
s64 fldLocalCheckATDngQuestHit(fldATDngQuestCheckWork_tag *a0, fldATDngQuestCheckKey_tag *a1);
s64 fldLocalGetDngSubRouteParam_0(fldLocalMainWorkView_tag *a0);
long double fldLocalGetDngSubRouteTime(fldLocalMainWorkView_tag *a0);
s64 fldLocalAdjustPosToParts(fldLocalCtx_tag *a0, _VmathVector3 *a1, _VmathVector3 *a2);
s64 fldLocalUpdateEntryOrder(s64 a1, s64 a1_);
s64 fldLocalIsTBox(s64 a1);
s64 fldLocalCheckDngSubRouteBit(fldMainWork_tag *a0, char a1);
bool fldLocalCheckDngSubRouteEnter(fldLocalMainWorkView_tag *a0);
s64 fldLocalCheckHitKind(s64 hitKind);
s64 fldLocalCheckSearchModeEnable(void);
void fldLocalNoop(void);
f32 fldLocalGetScaleDefault(void);
f32 fldLocalGetRateDefault(void);
s32 fldLocalGetNearBGResrc(fldMainWork_tag *pWork, void *pResBuf, _VmathVector3 *pPos);
s32 fldLocalGetNearRangeBGResrc(fldMainWork_tag *pWork, fldLocalNearRange_tag *a1, _VmathVector3 *pPos, f32 range);
s64 fldLocalGetPosResrcList(fldLocalCtx_tag *a0, appResrcUnit_tag **a1, _VmathVector3 *a2);
s32 fldLocalGetEventHit(fldLocalEventHitProbeWork_tag *a0);
s32 fldLocalGetEventHitTxtNo(fldLocalEventHitWork_tag *a0);
s64 fldLocalGetEventWork(s64 a1);
s64 fldLocalCheckStateHit(fldLocalCtx_tag *a0, _VmathVector3 *a1);
s64 fldLocalCheckEventHit(fldMainWork_tag *a0, fldLocalIntPos_tag *a1, f32 *a2);
s64 fldLocalCheckPointObjHit(u64 a0, _VmathVector3 *a1, fldLocalIntPos_tag *a2);
bool fldLocalCheckPointHit(fldLocalHitPointWork_tag *a0, _VmathVector3 *a1, bool filtered);
s64 fldLocalCheckPointBlocked(fldLocalCtx_tag *a0, _VmathVector3 *a1, s32 *a2, long double a3);
s64 fldLocalCheckPoint(s64 a0, _VmathVector3 *a1);
s64 fldLocalCheckPointFiltered(s64 a0, _VmathVector3 *a1);
s64 fldLocalCheckSegmentBlocked(fldMainWork_tag *a0, _VmathVector3 *a1, _VmathVector3 *a2);
char fldLocalCheckOKOnly(fldMainWork_tag *pWork);
void fldLocalSetOKOnly(fldMainWork_tag *pWork, char flag);
bool fldLocalCheckStateFlag(fldLocalState_tag *a0);
void fldLocalSetMoveLock(fldLocalMoveLockWork_tag *a0, char a1);
char fldLocalCheckDngEffEnable(fldMainWork_tag *pWork);
void fldLocalSetDngEffEnable(fldLocalDngEffWork_tag *a0, char a1);
u32 fldLocalGetCPosId(fldLocalCPosCursor_tag *cursor);
bool fldLocalCheckCPosLoopEnd(fldLocalCPosRange_tag *a0);
void fldLocalNextCPosLoop(fldCPosLoop_tag *pLoop);
void fldLocalResetCPosLoop(fldLocalCPosStart_tag *a0);
s64 fldLocalGetState(fldLocalStateWork_tag *a0);
s64 fldLocalGetCamMode(fldLocalCamModeWork_tag *a0);
s64 fldLocalCheckHoldPhase(s64 a1);
s64 fldLocalUpdateCamera(fldLocalCameraControl_tag *a0);
s64 fldLocalGetPhysicsSystem(fldLocalPhysicsOwner_tag *a0);
_VmathVector3 *fldLocalGetPCTranslation(fldMainWork_tag *pWork);
s64 fldLocalGetPCRotation(s64 a1);
s64 fldLocalGetPendingValue(s64 a1);
s64 fldLocalBGMngCullingCallback(s64 a1);
s64 fldLocalBGCullingCallback(appResrcUnit_tag *a1);
s64 fldLocalBGObjCullingCallback(appResrcUnit_tag *a1);
s64 fldLocalCheckDungeonCulling(s64 a1);
s64 fldLocalCheckFieldCulling(s64 a1);
s64 fldLocalCullingMeshSubmit(s64 a1);
fldUnit_tag *fldLocalPcUnitGet(void);
void fldLocalBGDataRelease(fldMainWork_tag *pWork);
void fldLocalInfoDataRelease(fldMainWork_tag *pWork);
void fldLocalPartyInfoReleaseSlot(fldMainWork_tag *a0, u32 a1);
void fldLocalEnemyInfoRelease(fldMainWork_tag *pWork, s32 index);
void fldLocalCtrlDataRelease(fldMainWork_tag *pWork);
void fldLocalTaskEnd(fldMainWork_tag *pWork);
s64 fldLocalPurgeResrc(fldMainWork_tag *a0);
void fldLocalPurgeAllyResrc(fldMainWork_tag *pWork);
s64 fldLocalReleaseResrcExcept(fldLocalTaskWork_tag *a0, appResrcUnit_tag *a1);
void fldLocalReleaseResrc(fldMainWork_tag *pWork);
void fldLocalPCInfoResSetup(fldMainWork_tag *pWork);
s64 fldLocalGetUseState(s64 a1);
s64 fldLocalCheckUnitHideCondition(s64 a1, s64 a1_);
void fldLocalPCInfoSetup(fldMainWork_tag *pWork);
void fldLocalPCInfoResRelease(fldMainWork_tag *pWork);
void fldLocalPartyInfoResSetup(fldMainWork_tag *pWork, s32 index);
void fldLocalPartyInfoSetup(fldMainWork_tag *pWork, s32 index);
void fldLocalPartyInfoResRelease(fldMainWork_tag *pWork, s32 index);
void fldLocalEnemyInfoSetup(fldMainWork_tag *pWork, s32 index);
void fldLocalSetEnemyPos(fldMainWork_tag *a0, s32 a1);
s64 fldLocalSetCarOnOff(fldLocalCarOwner_tag *a0, _VmathVector3 *a1);
sndAppPlayer_tag *fldLocalEngineSeStart(fldLocalCarWork_tag *work, appResrcUnit_tag *resrc);
void fldLocalReloadPC(fldLocalPCWork_tag *a0, char a1);
s64 fldLocalAnimHitUpdate(fldMainWork_tag *a0, char a1);
void fldLocalSetEncountData(fldMainWork_tag *pWork, fldEncountData_tag *pData, u32 encNo, u16 preemptive, u64 resID);
void fldLocalGetBFieldBGID(fldMainWork_tag *pWork, s32 encNo, u16 *pMajor, u16 *pMinor);
s64 fldLocalGetBFieldEnvID(fldMainWork_tag *work, s32 bfieldId, s16 *major, s16 *minor, u16 *flag);
u32 fldLocalGetEnemyLayoutValue(s64 index);
s64 fldLocalGetEncountLevel(fldMainWork_tag *a0);
s64 fldLocalSetEncountLevel(fldMainWork_tag *a0, u64 a1);
void fldLocalSetFadeDisable_0(fldLocalFadeDisableWork_tag *a0);
void fldLocalSetFadeDisable(fldLocalFadeWork_tag *a0);
void fldLocalSetBGMDisable(fldLocalBGMWork_tag *a0);
void fldLocalClearEnterByWalkDisable(fldLocalWalkWork_tag *a0);
void fldLocalSetNpcReadResumeDisable(fldLocalFlagWork_tag *a0);
void fldLocalSetAnimHitImmediate(fldLocalAnimHitWork_tag *a0);
void fldLocalSetEmyEncountCmdWait(fldTaskWork_tag *a0);
void fldLocalSetEmyEncountCmdStop(fldTaskWork_tag *a0);
void fldLocalSetCallEventSetup(fldLocalEventWork_tag *a0);
s64 fldLocalClearBattleResFlag(fldMainWork_tag *result);
s64 fldLocalCheckPaused(fldMainWorkView1E5_tag *a0);
void fldLocalSetPadLock(fldLocalPadLockWork_tag *a0, char a1);
void fldLocalStartResidentScript(fldMainWork_tag *pWork, s32 index);
char fldLocalCheckEndResidentScript(fldMainWork_tag *pWork);
void fldLocalStartCommonScript(fldMainWork_tag *pWork, s32 index);
char fldLocalCheckEndCommonScript(fldMainWork_tag *pWork);
bool fldLocalIsCrsFadeEnded(fldMainWork_tag *a0);
s64 fldLocalPushScrSkipTask(fldLocalScrSkipWork_tag *a0, gfdTask_tag *a1);
s64 fldLocalPopScrSkipTask(fldLocalCmnScrWork_tag *a0);
void fldLocalPopCmnScrStack(fldLocalCmnScrWork_tag *pWork);
s64 fldLocalIsScrSkip(fldLocalCmnScrWork_tag *a0);
void fldLocalSetEncountSymbol(fldLocalSymbolWork_tag *a0);
s64 fldLocalGetPartyList(fldMainParam_tag *a1, u16 *a1_);
s64 fldLocalCheckPartyChange(fldMainWork_tag *a0, fldMainParam_tag *a1);
s64 fldLocalChooseReporterPartner(fldLocalReporterWork_tag *a0);
s64 fldLocalGetMemberList(u16 *pIds);
s64 fldLocalGetRandomMemberReporter(fldLocalMemberReporterWork_tag *a0);
void fldLocalRecoverPartyRate(f32 a0, f32 a1);
s64 fldLocalAddPartyHpSp(s32 hp, s32 sp);
s64 fldLocalGetCartalkMembers(u16 *pList);
s64 fldLocalSetPartyBadStatus(bool isSet);
s64 fldLocalReloadPartyUnits(fldLocalMouseWorkA_tag *a0, char a1);
s64 fldLocalSetMouseMode(fldLocalMouseWork_tag *a0, char a1);
s64 fldLocalGetRandomTopLevelPcId(void);
s64 fldLocalCheckDungeonSetup(s64 a1);
void fldLocalRefreshWeather(void);
s64 fldLocalUpdateRotateSound(gfdTask_tag *a1, f32 a1_);
s64 fldLocalDestroyTask(gfdTask_tag *a0);
s64 fldLocalSetCarEngineSeEnable(gfdTask_tag *result, char a1);
s64 j_cldGetSeason(s64 a1);
void fldLocalReqFieldBGM(fldMainWork_tag *pWork);
s64 fldLocalEffectStart(gfdTask_tag *a0, _VmathVector3 *a1, u64 a2, u64 a3, u64 a4);
s64 fldLocalUpdateSoundPlayer(gfdTask_tag *a1);
s64 fldLocalSoundPlayerDestroy(gfdTask_tag *a0);
s64 fldLocalSetSndPause(fldLocalSndWork_tag *pWork, s64 pause);
s64 fldLocalUpdateCameraAisac(fldLocalCameraAisacWork_tag *a0);
void fldLocalSetBrightAdditionalAnim(appResrcUnit_tag *result, f32 a1, u32 a3);
s64 fldLocalClearBrightAdditionalAnim(appResrcUnit_tag *a0);
fldLocal_ADE2B0_ret_t *fldLocalEplTransStart(gfdTask_tag *a0, gfdTask_tag *a1);
s64 fldLocalEplTransUpdate(gfdTask_tag *a1);
s64 fldLocalEplTransShutdown(gfdTask_tag *a0);
appResrcUnit_tag *fldLocalSwapResrcUnit(fldLocalResrcSwapTask_tag *a0, fldLocalResrcHandle_tag *a1);
void fldLocalCptCrossFadeStart(fldMainWork_tag *pWork, f32 wait, f32 duration);
s64 fldRequestFadeOut(s64 a1);
#ifdef __cplusplus
}
#endif
