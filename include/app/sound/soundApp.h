#pragma once

#include "types.h"
#include "forward.h"

union sndAppPlayer_24_u
{
    u8 b[24];
    s32 w[6];
    f32 f[6];
};
SIZE_ASSERT(sndAppPlayer_24_u, 24);
OFFSET_ASSERT(sndAppPlayer_24_u, b, 0);
OFFSET_ASSERT(sndAppPlayer_24_u, w, 0);
OFFSET_ASSERT(sndAppPlayer_24_u, f, 0);

struct sndAppPlayer_tag
{
    s32 flags;
    s32 groupID;
    s32 playerID;
    s32 pos3dID;
    s32 type;
    s32 bankID;
    s32 cueID;
    s32 requestID;
    f32 dbgWork;
    sndAppPlayer_24_u aisac;
};
SIZE_ASSERT(sndAppPlayer_tag, 60);
OFFSET_ASSERT(sndAppPlayer_tag, flags, 0);
OFFSET_ASSERT(sndAppPlayer_tag, groupID, 4);
OFFSET_ASSERT(sndAppPlayer_tag, playerID, 8);
OFFSET_ASSERT(sndAppPlayer_tag, pos3dID, 12);
OFFSET_ASSERT(sndAppPlayer_tag, type, 16);
OFFSET_ASSERT(sndAppPlayer_tag, bankID, 20);
OFFSET_ASSERT(sndAppPlayer_tag, cueID, 24);
OFFSET_ASSERT(sndAppPlayer_tag, requestID, 28);
OFFSET_ASSERT(sndAppPlayer_tag, dbgWork, 32);
OFFSET_ASSERT(sndAppPlayer_tag, aisac, 36);

struct soundAppBgmLoopDrawDigitsWork_tag
{
    u8 drawData[8];
    s32 digitCount;
    u8 posData[24];
    s32 digitValue;
    u8 digitFlags[4];
    s16 tableIndex;
    u8 rateDone[10];
    f32 blendValue;
    u8 digitData[244];
    s64 pSprite;
};
SIZE_ASSERT(soundAppBgmLoopDrawDigitsWork_tag, 312);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork_tag, drawData, 0);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork_tag, digitCount, 8);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork_tag, posData, 12);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork_tag, digitValue, 36);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork_tag, digitFlags, 40);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork_tag, tableIndex, 44);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork_tag, rateDone, 46);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork_tag, blendValue, 56);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork_tag, digitData, 60);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork_tag, pSprite, 304);

struct soundAppBgmLoopDrawWork_tag
{
    u8 flags[2];
    s16 mode;
    u8 drawParam[8];
    f32 posX;
    f32 posY;
    f32 angle;
    u8 alpha;
    u8 colorData[19];
    s16 tableIndex;
    s16 rateDone;
    u8 rateTimer[8];
    f32 blendValue;
    u8 digitData[12];
    f32 quadOffsetX0;
    f32 quadOffsetY0;
    f32 quadOffsetX1;
    f32 quadOffsetY1;
    f32 quadOffsetX2;
    f32 quadOffsetY2;
    f32 quadOffsetX3;
    f32 quadOffsetY3;
    u8 extraData[200];
    s64 pSprite;
};
SIZE_ASSERT(soundAppBgmLoopDrawWork_tag, 312);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, flags, 0);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, mode, 2);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, drawParam, 4);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, posX, 12);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, posY, 16);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, angle, 20);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, alpha, 24);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, colorData, 25);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, tableIndex, 44);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, rateDone, 46);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, rateTimer, 48);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, blendValue, 56);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, digitData, 60);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, quadOffsetX0, 72);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, quadOffsetY0, 76);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, quadOffsetX1, 80);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, quadOffsetY1, 84);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, quadOffsetX2, 88);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, quadOffsetY2, 92);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, quadOffsetX3, 96);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, quadOffsetY3, 100);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, extraData, 104);
OFFSET_ASSERT(soundAppBgmLoopDrawWork_tag, pSprite, 304);

struct soundAppBgmLoopState_tag
{
    s16 flags;
    u8 unk2[2];
    f32 rateTime;
    f32 rateDuration;
    f32 blendA;
    f32 blendB;
    f32 blendC;
    f32 blendD;
    f32 blendE;
    f32 blendF;
    f32 blendG;
    f32 blendH;
};
SIZE_ASSERT(soundAppBgmLoopState_tag, 44);
OFFSET_ASSERT(soundAppBgmLoopState_tag, flags, 0);
OFFSET_ASSERT(soundAppBgmLoopState_tag, unk2, 2);
OFFSET_ASSERT(soundAppBgmLoopState_tag, rateTime, 4);
OFFSET_ASSERT(soundAppBgmLoopState_tag, rateDuration, 8);
OFFSET_ASSERT(soundAppBgmLoopState_tag, blendA, 12);
OFFSET_ASSERT(soundAppBgmLoopState_tag, blendB, 16);
OFFSET_ASSERT(soundAppBgmLoopState_tag, blendC, 20);
OFFSET_ASSERT(soundAppBgmLoopState_tag, blendD, 24);
OFFSET_ASSERT(soundAppBgmLoopState_tag, blendE, 28);
OFFSET_ASSERT(soundAppBgmLoopState_tag, blendF, 32);
OFFSET_ASSERT(soundAppBgmLoopState_tag, blendG, 36);
OFFSET_ASSERT(soundAppBgmLoopState_tag, blendH, 40);

struct soundAppBgmTable_tag
{
    s64 requestState;
    s32 loadCount;
    u8 tableData[4];
};
SIZE_ASSERT(soundAppBgmTable_tag, 16);
OFFSET_ASSERT(soundAppBgmTable_tag, requestState, 0);
OFFSET_ASSERT(soundAppBgmTable_tag, loadCount, 8);
OFFSET_ASSERT(soundAppBgmTable_tag, tableData, 12);

struct soundAppConeDir_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(soundAppConeDir_tag, 12);
OFFSET_ASSERT(soundAppConeDir_tag, x, 0);
OFFSET_ASSERT(soundAppConeDir_tag, y, 4);
OFFSET_ASSERT(soundAppConeDir_tag, z, 8);

struct soundAppPlayerInfo_tag
{
    u8 unk0[4];
    s32 soundAppGroupId;
    s32 soundAppPlayerId;
    u8 unkc[20];
    s32 requestId;
    u8 unk24[4];
};
SIZE_ASSERT(soundAppPlayerInfo_tag, 40);
OFFSET_ASSERT(soundAppPlayerInfo_tag, unk0, 0);
OFFSET_ASSERT(soundAppPlayerInfo_tag, soundAppGroupId, 4);
OFFSET_ASSERT(soundAppPlayerInfo_tag, soundAppPlayerId, 8);
OFFSET_ASSERT(soundAppPlayerInfo_tag, unkc, 12);
OFFSET_ASSERT(soundAppPlayerInfo_tag, requestId, 32);
OFFSET_ASSERT(soundAppPlayerInfo_tag, unk24, 36);

struct soundAppPlayerPrepareRequest_tag
{
    u8 unk0[4];
    s32 soundAppGroupId;
    s32 soundAppPlayerId;
    u8 unkc[16];
    s32 requestedTime;
    s32 requestId;
    u8 unk24[4];
};
SIZE_ASSERT(soundAppPlayerPrepareRequest_tag, 40);
OFFSET_ASSERT(soundAppPlayerPrepareRequest_tag, unk0, 0);
OFFSET_ASSERT(soundAppPlayerPrepareRequest_tag, soundAppGroupId, 4);
OFFSET_ASSERT(soundAppPlayerPrepareRequest_tag, soundAppPlayerId, 8);
OFFSET_ASSERT(soundAppPlayerPrepareRequest_tag, unkc, 12);
OFFSET_ASSERT(soundAppPlayerPrepareRequest_tag, requestedTime, 28);
OFFSET_ASSERT(soundAppPlayerPrepareRequest_tag, requestId, 32);
OFFSET_ASSERT(soundAppPlayerPrepareRequest_tag, unk24, 36);

struct soundAppPlayerSource_tag
{
    u8 sourceType[4];
    s32 groupID;
    s32 playerID;
};
SIZE_ASSERT(soundAppPlayerSource_tag, 12);
OFFSET_ASSERT(soundAppPlayerSource_tag, sourceType, 0);
OFFSET_ASSERT(soundAppPlayerSource_tag, groupID, 4);
OFFSET_ASSERT(soundAppPlayerSource_tag, playerID, 8);

struct soundApp_EA8180_ret_t
{
    u8 unk0[32];
    s16 listenerNum;
};
SIZE_ASSERT(soundApp_EA8180_ret_t, 34);
OFFSET_ASSERT(soundApp_EA8180_ret_t, unk0, 0);
OFFSET_ASSERT(soundApp_EA8180_ret_t, listenerNum, 32);

struct soundRoyalCardEntry_tag
{
    s32 value0;
    s32 value1;
    s32 value2;
    s32 value3;
    s32 value4;
};
SIZE_ASSERT(soundRoyalCardEntry_tag, 20);
OFFSET_ASSERT(soundRoyalCardEntry_tag, value0, 0);
OFFSET_ASSERT(soundRoyalCardEntry_tag, value1, 4);
OFFSET_ASSERT(soundRoyalCardEntry_tag, value2, 8);
OFFSET_ASSERT(soundRoyalCardEntry_tag, value3, 12);
OFFSET_ASSERT(soundRoyalCardEntry_tag, value4, 16);

#ifdef __cplusplus
extern "C" {
#endif
void soundAppBgmLoopDraw(s64 a0, soundAppBgmLoopDrawWork_tag *a1);
s64 soundAppBgmLoopUpdate(soundAppBgmLoopState_tag *a0);
s64 soundAppBgmLoopDrawDigits(soundAppBgmLoopDrawDigitsWork_tag *a0, u64 a1, f32 a2, f32 a3, f32 a4);
void soundAppRoyalCardShutdown(void);
void soundAppRoyalCardSetup(const char *pPath);
s64 soundAppRoyalCardUpdate(void);
s64 sndPakFree(void);
s32 soundAppRoyalCardGetEntry(s32 cardId, s32 index, soundRoyalCardEntry_tag *pEntry);
void soundAppSetupVoiceStartFile(void);
void soundAppSetupStartFile(void);
char soundAppSyncStartFile(void);
sndAppPlayer_tag *soundAppPlayerCreateDefault(u32 groupId, s32 soundId, s32 vol, s32 pan);
void soundAppPlayerSetSeType(sndAppPlayer_tag *pPlayer, s32 type);
void soundAppPlayerSetBank(sndAppPlayer_tag *pPlayer, s32 bank);
void soundAppSetBgmTable(soundAppBgmTable_tag *a0);
void soundAppSetBgmTableShutdown(s32 bClearId);
void soundAppBswapBlock16(s64 a0);
void soundAppRequestBgmByEquip(void);
s64 soundAppGetBgmRequestId(void);
s64 soundAppBgmRequestWait(void);
void soundAppStopBgmRequest(void);
void soundAppPlayBGM(s32 queID);
void soundAppPlayBGMWithTime(s32 queID, s64 startTime);
void soundAppStopBGM(void);
void soundAppFadeOutComSE(s32 fadeoutTime);
void soundAppFadeoutBGM(s32 fadeoutFrame);
s64 soundAppGetPlayBGMTime(void);
void soundAppComEnvPlay(void);
void soundAppComEnvStop(void);
void soundAppPlayerUserCreate(void);
void soundAppPlayerPlayVoice(s32 a0, u32 a1);
void soundAppPlayerPlayEnvVoice(s32 a0, u32 a1);
s64 soundAppIsPlayingById(u32 id);
s64 soundAppResumeById(u32 id);
void soundAppPlayerStopVoice(s32 groupId, u32 cueId);
s64 soundAppStopGroup2(s32 groupId);
s64 soundAppPlayerGetTime(s32 groupId);
void soundAppPlayerStartPrepare(sndAppPlayer_tag *pPlayer);
s64 soundAppSetSelectorLabel(s64 a1, s64 a1_);
void soundAppPlayerRelease(u32 a0);
s64 soundAppCheckCueGroup2(s32 groupId, u32 cueId);
s64 soundAppPlayerPlaySingle(s64 a1);
void soundAppPlayerPlay(sndAppPlayer_tag *pPlayer, s32 cueID, u32 flag);
s64 soundAppPlayerPause(sndAppPlayer_tag *result, s32 a1);
void soundAppPlayerFadeOut(sndAppPlayer_tag *pPlayer, s32 fadeoutTime);
void soundAppStopComSE(void);
sndAppPlayer_tag *soundAppPlayerStop(sndAppPlayer_tag *a0);
s64 soundAppPlayerGetTime2(void);
s64 soundAppPlayerCheckPlay(sndAppPlayer_tag *a0);
soundAppPlayerInfo_tag *soundAppGetPlayerMain(void);
s64 soundAppSetMainGroupsPause(u32 pause);
void soundAppPlayerPlayGroup4(u32 a0);
void soundAppStopGroup4(void);
s64 soundAppPlayerSelectorReset(s32 playerID, s32 label);
s64 j_j_criAtomExCategory_SetAisacById(s64 a1, s64 a1_, f32 a3);
gfdTask_tag *soundAppSetupStartFileTask(gfdTask_tag *parent);
s64 sndapp_setup_update(gfdTask_tag *a1);
s64 soundAppFreeWorkData(gfdTask_tag *a0);
s64 soundAppAllocPlayerGroupID(s64 a1);
s32 soundAppFreePlayerGroupID(s32 groupID);
sndAppPlayer_tag *soundAppPlayerCreateAnomary(s32 group, s32 player, s32 type, s32 bank);
sndAppPlayer_tag *soundAppPlayerCreate(s32 group, s32 player, s32 type, s32 bank);
sndAppPlayer_tag *soundAppPlayerUserCreate_0(u32 a0, u32 a1, s32 a2);
void soundAppPlayerUserDestroy(sndAppPlayer_tag *pPlayer);
s64 soundAppPlayerDestroy(sndAppPlayer_tag *a0);
sndAppPlayer_tag *soundAppPlayerCreateEx(s32 group, s32 player, s32 type, s32 bank, s32 a5, s32 a6);
u32 *soundAppPlayerSet3DHandler(sndAppPlayer_tag *result, u32 a1);
s64 soundAppPlayerPausePlayback(sndAppPlayer_tag *result, char a1);
s64 soundAppPlayerPausePlayer(sndAppPlayer_tag *a0, u64 a1);
void soundAppPlayerPrepare(soundAppPlayerPrepareRequest_tag *pArg, u32 cueId, u32 startTime);
s64 soundAppPlayerIsPlaying(soundAppPlayerSource_tag *a0);
void soundAppPlayerResume(soundAppPlayerSource_tag *a0);
s64 soundAppPlayerGetAcbInfoCueId(sndAppPlayer_tag *result, u32 a1, s64 a3);
void soundAppPlayerSetSelectorLabel(sndAppPlayer_tag *pPlayer, char *selector, char *label);
void soundAppPlayerResetSelectorLabel(sndAppPlayer_tag *pPlayer);
s64 soundAppPlayerSetAisac(soundAppPlayerSource_tag *a0, s32 a1);
f32 soundAppPlayerUpdateAisacFade(sndAppPlayer_tag *a1, f32 result);
s64 soundAppPlayerGetAcbInfoCueIdBgenv(sndAppPlayer_tag *a1, u32 a1_, s64 a3);
s64 soundAppPlayerCheckCueId(sndAppPlayer_tag *a1, u32 a1_);
s64 soundAppPlayerCheckCueLengthUnknown(sndAppPlayer_tag *a1);
s64 soundAppPlayerUpdate(sndAppPlayer_tag *a0);
s64 soundAppPlayerSetDefaultSource3D(sndAppPlayer_tag *result);
void soundAppPlayer_3dSrcSetPos(sndAppPlayer_tag *pPlayer, _VmathVector3 *pPos);
s64 soundAppPlayer_3dSrcSetConeDir(sndAppPlayer_tag *a0, soundAppConeDir_tag *a1);
s64 soundAppPlayer_3dSrcSetDistance(sndAppPlayer_tag *a0, f32 a1, f32 a2);
s64 soundAppListenerCreate(gfdTask_tag *a0);
s64 sndapp_listener_shutdown(gfdTask_tag *a0);
s64 sndapp_listenerFree(gfdTask_tag *a0);
s32 soundAppCheckListenerRequest(sndAppPlayer_tag *a0);
s64 soundAppSetListenerRequest(appResrcUnit_tag *a0);
soundApp_EA8180_ret_t *soundAppGetListenerRequest(void);
void sndapp_listener_update(gfdTask_tag *id, f32 deltaTime);
#ifdef __cplusplus
}
#endif
