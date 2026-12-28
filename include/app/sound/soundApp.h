#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
union sndAppPlayer_24_u
{
    u8 b[24]; ///< 0x0
    s32 w[6]; ///< 0x0
    f32 f[6]; ///< 0x0
};
SIZE_ASSERT(sndAppPlayer_24_u, 24);
OFFSET_ASSERT(sndAppPlayer_24_u, b, 0);
OFFSET_ASSERT(sndAppPlayer_24_u, w, 0);
OFFSET_ASSERT(sndAppPlayer_24_u, f, 0);

/// Size 0x3C.
typedef struct sndAppPlayer_tag
{
    s32 flags; ///< 0x0
    s32 groupID; ///< 0x4
    s32 playerID; ///< 0x8
    s32 pos3dID; ///< 0xC
    s32 type; ///< 0x10
    s32 bankID; ///< 0x14
    s32 cueID; ///< 0x18
    s32 requestID; ///< 0x1C
    s32 requestId; ///< 0x20
    sndAppPlayer_24_u aisac; ///< 0x24
} sndAppPlayer;
SIZE_ASSERT(sndAppPlayer, 60);
OFFSET_ASSERT(sndAppPlayer, flags, 0);
OFFSET_ASSERT(sndAppPlayer, groupID, 4);
OFFSET_ASSERT(sndAppPlayer, playerID, 8);
OFFSET_ASSERT(sndAppPlayer, pos3dID, 12);
OFFSET_ASSERT(sndAppPlayer, type, 16);
OFFSET_ASSERT(sndAppPlayer, bankID, 20);
OFFSET_ASSERT(sndAppPlayer, cueID, 24);
OFFSET_ASSERT(sndAppPlayer, requestID, 28);
OFFSET_ASSERT(sndAppPlayer, requestId, 32);
OFFSET_ASSERT(sndAppPlayer, aisac, 36);

/// Size 0x138.
typedef struct soundAppBgmLoopDrawDigitsWork_tag
{
    u8 drawData[8]; ///< 0x0
    s32 digitCount; ///< 0x8
    u8 posData[24]; ///< 0xC
    s32 digitValue; ///< 0x24
    u8 digitFlags[4]; ///< 0x28
    s16 tableIndex; ///< 0x2C
    u8 rateDone[10]; ///< 0x2E
    f32 blendValue; ///< 0x38
    u8 digitData[244]; ///< 0x3C
    s64 pSprite; ///< 0x130
} soundAppBgmLoopDrawDigitsWork;
SIZE_ASSERT(soundAppBgmLoopDrawDigitsWork, 312);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork, drawData, 0);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork, digitCount, 8);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork, posData, 12);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork, digitValue, 36);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork, digitFlags, 40);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork, tableIndex, 44);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork, rateDone, 46);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork, blendValue, 56);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork, digitData, 60);
OFFSET_ASSERT(soundAppBgmLoopDrawDigitsWork, pSprite, 304);

/// Size 0x138.
typedef struct soundAppBgmLoopDrawWork_tag
{
    u8 flags[2]; ///< 0x0
    s16 mode; ///< 0x2
    u8 drawParam[8]; ///< 0x4
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    f32 angle; ///< 0x14
    u8 alpha; ///< 0x18
    u8 colorData[19]; ///< 0x19
    s16 tableIndex; ///< 0x2C
    s16 rateDone; ///< 0x2E
    u8 rateTimer[8]; ///< 0x30
    f32 blendValue; ///< 0x38
    u8 digitData[12]; ///< 0x3C
    f32 quadOffsetX0; ///< 0x48
    f32 quadOffsetY0; ///< 0x4C
    f32 quadOffsetX1; ///< 0x50
    f32 quadOffsetY1; ///< 0x54
    f32 quadOffsetX2; ///< 0x58
    f32 quadOffsetY2; ///< 0x5C
    f32 quadOffsetX3; ///< 0x60
    f32 quadOffsetY3; ///< 0x64
    u8 extraData[200]; ///< 0x68
    s64 pSprite; ///< 0x130
} soundAppBgmLoopDrawWork;
SIZE_ASSERT(soundAppBgmLoopDrawWork, 312);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, flags, 0);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, mode, 2);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, drawParam, 4);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, posX, 12);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, posY, 16);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, angle, 20);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, alpha, 24);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, colorData, 25);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, tableIndex, 44);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, rateDone, 46);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, rateTimer, 48);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, blendValue, 56);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, digitData, 60);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, quadOffsetX0, 72);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, quadOffsetY0, 76);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, quadOffsetX1, 80);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, quadOffsetY1, 84);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, quadOffsetX2, 88);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, quadOffsetY2, 92);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, quadOffsetX3, 96);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, quadOffsetY3, 100);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, extraData, 104);
OFFSET_ASSERT(soundAppBgmLoopDrawWork, pSprite, 304);

/// Size 0x2C.
typedef struct soundAppBgmLoopState_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 rateTime; ///< 0x4
    f32 rateDuration; ///< 0x8
    f32 blendA; ///< 0xC
    f32 blendB; ///< 0x10
    f32 blendC; ///< 0x14
    f32 blendD; ///< 0x18
    f32 blendE; ///< 0x1C
    f32 blendF; ///< 0x20
    f32 blendG; ///< 0x24
    f32 blendH; ///< 0x28
} soundAppBgmLoopState;
SIZE_ASSERT(soundAppBgmLoopState, 44);
OFFSET_ASSERT(soundAppBgmLoopState, flags, 0);
OFFSET_ASSERT(soundAppBgmLoopState, unk2, 2);
OFFSET_ASSERT(soundAppBgmLoopState, rateTime, 4);
OFFSET_ASSERT(soundAppBgmLoopState, rateDuration, 8);
OFFSET_ASSERT(soundAppBgmLoopState, blendA, 12);
OFFSET_ASSERT(soundAppBgmLoopState, blendB, 16);
OFFSET_ASSERT(soundAppBgmLoopState, blendC, 20);
OFFSET_ASSERT(soundAppBgmLoopState, blendD, 24);
OFFSET_ASSERT(soundAppBgmLoopState, blendE, 28);
OFFSET_ASSERT(soundAppBgmLoopState, blendF, 32);
OFFSET_ASSERT(soundAppBgmLoopState, blendG, 36);
OFFSET_ASSERT(soundAppBgmLoopState, blendH, 40);

/// Size 0x8.
struct soundAppBgmQue
{
    s32 requestId; ///< 0x0
    s32 queID; ///< 0x4
};
SIZE_ASSERT(soundAppBgmQue, 8);
OFFSET_ASSERT(soundAppBgmQue, requestId, 0);
OFFSET_ASSERT(soundAppBgmQue, queID, 4);

/// Size 0x10.
typedef struct soundAppBgmTable_tag
{
    s64 requestState; ///< 0x0
    s32 loadCount; ///< 0x8
    u8 tableData[4]; ///< 0xC
} soundAppBgmTable;
SIZE_ASSERT(soundAppBgmTable, 16);
OFFSET_ASSERT(soundAppBgmTable, requestState, 0);
OFFSET_ASSERT(soundAppBgmTable, loadCount, 8);
OFFSET_ASSERT(soundAppBgmTable, tableData, 12);

/// Size 0xC.
typedef struct soundAppConeDir_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
            f32 z; ///< 0x8
        };
        f32 v[3];
    };
} soundAppConeDir;
SIZE_ASSERT(soundAppConeDir, 12);
OFFSET_ASSERT(soundAppConeDir, x, 0);
OFFSET_ASSERT(soundAppConeDir, y, 4);
OFFSET_ASSERT(soundAppConeDir, z, 8);

/// Size 0x28.
typedef struct soundAppPlayerInfo_tag
{
    u8 unk0[4]; ///< 0x0
    s32 soundAppGroupId; ///< 0x4
    s32 soundAppPlayerId; ///< 0x8
    u8 unkc[20]; ///< 0xC
    s32 requestId; ///< 0x20
    u8 unk24[4]; ///< 0x24
} soundAppPlayerInfo;
SIZE_ASSERT(soundAppPlayerInfo, 40);
OFFSET_ASSERT(soundAppPlayerInfo, unk0, 0);
OFFSET_ASSERT(soundAppPlayerInfo, soundAppGroupId, 4);
OFFSET_ASSERT(soundAppPlayerInfo, soundAppPlayerId, 8);
OFFSET_ASSERT(soundAppPlayerInfo, unkc, 12);
OFFSET_ASSERT(soundAppPlayerInfo, requestId, 32);
OFFSET_ASSERT(soundAppPlayerInfo, unk24, 36);

/// Size 0x28.
typedef struct soundAppPlayerPrepareRequest_tag
{
    u8 unk0[4]; ///< 0x0
    s32 soundAppGroupId; ///< 0x4
    s32 soundAppPlayerId; ///< 0x8
    u8 unkc[16]; ///< 0xC
    s32 requestedTime; ///< 0x1C
    s32 requestId; ///< 0x20
    u8 unk24[4]; ///< 0x24
} soundAppPlayerPrepareRequest;
SIZE_ASSERT(soundAppPlayerPrepareRequest, 40);
OFFSET_ASSERT(soundAppPlayerPrepareRequest, unk0, 0);
OFFSET_ASSERT(soundAppPlayerPrepareRequest, soundAppGroupId, 4);
OFFSET_ASSERT(soundAppPlayerPrepareRequest, soundAppPlayerId, 8);
OFFSET_ASSERT(soundAppPlayerPrepareRequest, unkc, 12);
OFFSET_ASSERT(soundAppPlayerPrepareRequest, requestedTime, 28);
OFFSET_ASSERT(soundAppPlayerPrepareRequest, requestId, 32);
OFFSET_ASSERT(soundAppPlayerPrepareRequest, unk24, 36);

/// Size 0xC.
typedef struct soundAppPlayerSource_tag
{
    u8 sourceType[4]; ///< 0x0
    s32 groupID; ///< 0x4
    s32 playerID; ///< 0x8
} soundAppPlayerSource;
SIZE_ASSERT(soundAppPlayerSource, 12);
OFFSET_ASSERT(soundAppPlayerSource, sourceType, 0);
OFFSET_ASSERT(soundAppPlayerSource, groupID, 4);
OFFSET_ASSERT(soundAppPlayerSource, playerID, 8);

/// Size 0x10.
typedef struct soundAppTaskWork_tag
{
    s64 taskId; ///< 0x0
    s64 taskArg; ///< 0x8
} soundAppTaskWork;
SIZE_ASSERT(soundAppTaskWork, 16);
OFFSET_ASSERT(soundAppTaskWork, taskId, 0);
OFFSET_ASSERT(soundAppTaskWork, taskArg, 8);

/// Size 0x22.
struct soundApp_EA8180_ret_t
{
    u8 unk0[32]; ///< 0x0
    s16 listenerNum; ///< 0x20
};
SIZE_ASSERT(soundApp_EA8180_ret_t, 34);
OFFSET_ASSERT(soundApp_EA8180_ret_t, unk0, 0);
OFFSET_ASSERT(soundApp_EA8180_ret_t, listenerNum, 32);

/// Size 0x14.
typedef struct soundRoyalCardEntry_tag
{
    s32 value0; ///< 0x0
    s32 value1; ///< 0x4
    s32 value2; ///< 0x8
    s32 value3; ///< 0xC
    s32 value4; ///< 0x10
} soundRoyalCardEntry;
SIZE_ASSERT(soundRoyalCardEntry, 20);
OFFSET_ASSERT(soundRoyalCardEntry, value0, 0);
OFFSET_ASSERT(soundRoyalCardEntry, value1, 4);
OFFSET_ASSERT(soundRoyalCardEntry, value2, 8);
OFFSET_ASSERT(soundRoyalCardEntry, value3, 12);
OFFSET_ASSERT(soundRoyalCardEntry, value4, 16);

/// Size 0x110.
typedef struct soundRoyalCardPak_tag
{
    s32 state; ///< 0x0
    char path[260]; ///< 0x4
    appStorageDevice_s *file; ///< 0x108
} soundRoyalCardPak;
SIZE_ASSERT(soundRoyalCardPak, 272);
OFFSET_ASSERT(soundRoyalCardPak, state, 0);
OFFSET_ASSERT(soundRoyalCardPak, path, 4);
OFFSET_ASSERT(soundRoyalCardPak, file, 264);

#ifdef __cplusplus
extern "C" {
#endif
void soundAppBgmLoopDraw(s64 a0, soundAppBgmLoopDrawWork *a1) HIDDEN;
s32 soundAppBgmLoopUpdate(soundAppBgmLoopState *a0);
s64 soundAppBgmLoopDrawDigits(soundAppBgmLoopDrawDigitsWork *a0, u64 a1, f32 a2, f32 a3, f32 a4);
void soundAppRoyalCardShutdown(void);
void soundAppRoyalCardSetup(const char *pPath);
s32 soundAppRoyalCardUpdate(void);
s64 sndPakFree(void);
s32 soundAppRoyalCardGetEntry(s32 cardId, s32 index, soundRoyalCardEntry *pEntry);
void soundAppSetupVoiceStartFile(void);
void soundAppSetupStartFile(void);
char soundAppSyncStartFile(void);
sndAppPlayer *soundAppPlayerCreateDefault(u32 groupId, s32 soundId, s32 vol, s32 pan);
void soundAppPlayerSetSeType(sndAppPlayer *pPlayer, s32 type);
void soundAppPlayerSetBank(sndAppPlayer *pPlayer, s32 bank);
void soundAppSetBgmTable(soundAppBgmTable *pTable);
void soundAppSetBgmTableShutdown(s32 bClearId);
void soundAppBswapBlock16(s64 a0);
void soundAppRequestBgmByEquip(void);
s32 soundAppGetBgmRequestId(void);
s32 soundAppBgmRequestWait(void);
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
void soundAppPlayerPlayVoice(s32 playerId, u32 cueId);
void soundAppPlayerPlayEnvVoice(s32 playerId, u32 cueId);
bool soundAppIsPlayingById(u32 id);
s32 soundAppResumeById(u32 id);
void soundAppPlayerStopVoice(s32 groupId, u32 cueId);
s64 soundAppStopGroup2(s32 groupId);
bool soundAppPlayerGetTime(s32 groupId);
void soundAppPlayerStartPrepare(s32 playerNum);
void soundAppSetSelectorLabel(s32 playerId, s32 bankId);
void soundAppPlayerRelease(u32 playerId);
bool soundAppCheckCueGroup2(s32 groupId, u32 cueId);
s64 soundAppPlayerPlaySingle(s32 id);
void soundAppPlayerPlay(sndAppPlayer *pPlayer, s32 cueID, u32 flag);
s64 soundAppPlayerPause(sndAppPlayer *result, s32 a1);
void soundAppPlayerFadeOut(sndAppPlayer *pPlayer, s32 fadeoutTime);
void soundAppStopComSE(void);
void soundAppPlayerStop(sndAppPlayer *pPlayer);
bool soundAppPlayerGetTime2(void);
bool soundAppPlayerCheckPlay(sndAppPlayer *pPlayer);
soundAppPlayerInfo *soundAppGetPlayerMain(void);
s64 soundAppSetMainGroupsPause(u32 pause);
void soundAppPlayerPlayGroup4(u32 cueId);
void soundAppStopGroup4(void);
s64 soundAppPlayerSelectorReset(s32 playerID, s32 label);
s64 j_j_criAtomExCategory_SetAisacById(s64 a1, s64 a2, f32 a3);
gfdTask *soundAppSetupStartFileTask(gfdTask *parent);
s64 sndapp_setup_update(gfdTask *a1) HIDDEN;
s64 soundAppFreeWorkData(gfdTask *a0) HIDDEN;
s64 soundAppAllocPlayerGroupID(s64 a1);
s32 soundAppFreePlayerGroupID(s32 groupID);
sndAppPlayer *soundAppPlayerCreateAnomary(s32 group, s32 player, s32 type, s32 bank);
sndAppPlayer *soundAppPlayerCreate(s32 group, s32 player, s32 type, s32 bank);
sndAppPlayer *soundAppPlayerUserCreate_0(u32 a0, u32 a1, s32 a2);
void soundAppPlayerUserDestroy(sndAppPlayer *pPlayer);
s64 soundAppPlayerDestroy(sndAppPlayer *a0);
sndAppPlayer *soundAppPlayerCreateEx(s32 group, s32 player, s32 type, s32 bank, s32 a5, s32 a6);
void soundAppPlayerSet3DHandler(sndAppPlayer *pPlayer, s32 type);
s64 soundAppPlayerPausePlayback(sndAppPlayer *result, bool a1);
void soundAppPlayerPausePlayer(sndAppPlayer *pPlayer, bool pause);
void soundAppPlayerPrepare(soundAppPlayerPrepareRequest *pArg, u32 cueId, u32 startTime);
bool soundAppPlayerIsPlaying(soundAppPlayerSource *pSource);
void soundAppPlayerResume(soundAppPlayerSource *pPlayer);
s64 soundAppPlayerGetAcbInfoCueId(sndAppPlayer *result, u32 a1, s64 a3);
void soundAppPlayerSetSelectorLabel(sndAppPlayer *pPlayer, char *selector, char *label);
void soundAppPlayerResetSelectorLabel(sndAppPlayer *pPlayer);
s32 soundAppPlayerSetAisac(soundAppPlayerSource *pSrc, s32 aisacId, f32 val);
s32 *fldBgEnvAisacFade(s32 *result, s32 a1, f32 a2, f32 a3, f32 a4);
f32 soundAppPlayerUpdateAisacFade(sndAppPlayer *pPlayer, f32 result);
s64 soundAppPlayerGetAcbInfoCueIdBgenv(sndAppPlayer *a1, u32 a2, s64 a3);
bool soundAppPlayerCheckCueId(sndAppPlayer *pPlayer, u32 cueId);
s64 soundAppPlayerCheckCueLengthUnknown(sndAppPlayer *a1);
s64 soundAppPlayerUpdate(sndAppPlayer *a0);
s64 soundAppPlayerSetDefaultSource3D(sndAppPlayer *result);
void soundAppPlayer_3dSrcSetPos(sndAppPlayer *pPlayer, _VmathVector3 *pPos);
s64 soundAppPlayer_3dSrcSetConeDir(sndAppPlayer *a0, soundAppConeDir *a1);
s64 soundAppPlayer_3dSrcSetDistance(sndAppPlayer *a0, f32 a1, f32 a2);
s64 soundAppListenerCreate(gfdTask *a0);
s64 sndapp_listener_shutdown(gfdTask *a0) HIDDEN;
s64 sndapp_listenerFree(gfdTask *a0) HIDDEN;
s32 soundAppCheckListenerRequest(sndAppPlayer *a0);
s64 soundAppSetListenerRequest(appResrcUnit *a0);
soundApp_EA8180_ret_t *soundAppGetListenerRequest(void);
void sndapp_listener_update(gfdTask *id, f32 deltaTime);
extern f32 s_soundWidgetDrawArgs[6] HIDDEN;
extern s32 soundAppPlayerSelectorLabel[0] HIDDEN;
extern s32 soundAppPlayerGroupPlayerNum2 HIDDEN;
extern s32 soundAppPlayerGroupPlayerNum3 HIDDEN;
extern u32 soundAppPlayerVoiceRequestId[3] HIDDEN;
extern s32 soundAppPlayerGroup4RequestId HIDDEN;
extern soundAppTaskWork s_soundAppTaskState HIDDEN;
extern soundRoyalCardPak s_royalCardPak HIDDEN;
extern soundAppPlayerInfo *playComSeId HIDDEN;
extern gfdTask *pListenerTask HIDDEN;
extern s32 s_soundAppBgmId[0] HIDDEN;
extern soundAppBgmTable *s_soundAppBgmTable HIDDEN;
extern u8 soundAppStartFileBuf[1024] HIDDEN;
#ifdef __cplusplus
}
#endif
