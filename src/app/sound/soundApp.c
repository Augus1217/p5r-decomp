#include "include_asm.h"
#include "app/sound/soundApp.h"
#include "app/sound/soundManager.h"
#include "app/battle/btlAction_types.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/device/pakFile.h"
#include "app/system/shared/shdArchiver.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(soundAppBgmLoopDraw);
INCLUDE_ASM(soundAppBgmLoopUpdate);
INCLUDE_ASM(soundAppBgmLoopDrawDigits);
void soundAppRoyalCardShutdown(void)
{
    s_royalCardPak.state = 0;
    s_royalCardPak.file = NULL;
}

INCLUDE_ASM(soundAppRoyalCardSetup);
#ifdef NON_MATCHING
// 21/36 words differ
s32 soundAppRoyalCardUpdate(void)
{
    char path[256];
    s32 state = s_royalCardPak.state;

    switch (state) {
    case 2:
        if (readCheckPakFile((soundWidgetPakFile *)s_royalCardPak.file)) {
            state = 3;
            s_royalCardPak.state = 3;
        } else {
            state = s_royalCardPak.state;
        }
        break;
    case 1:
        j_strcpy_got(path, s_royalCardPak.path);
        s_royalCardPak.file = (appStorageDevice_s *)readReqPakFile(path, 0);
        state = 2;
        s_royalCardPak.state = 2;
        break;
    }
    return state == 3;
}

#else
#ifdef NON_MATCHING
// 21/36 words differ
s32 soundAppRoyalCardUpdate(void)
{
    char path[256];
    s32 state = s_royalCardPak.state;

    if (state != 1) {
        if (state == 2) {
            if (readCheckPakFile((soundWidgetPakFile *)s_royalCardPak.file)) {
                state = 3;
                s_royalCardPak.state = 3;
            } else {
                state = s_royalCardPak.state;
            }
        }
    } else {
        j_strcpy_got(path, s_royalCardPak.path);
        s_royalCardPak.file = (appStorageDevice_s *)readReqPakFile(path, 0);
        state = 2;
        s_royalCardPak.state = 2;
    }
    return state == 3;
}
#else
INCLUDE_ASM(soundAppRoyalCardUpdate);
#endif

#endif

INCLUDE_ASM(sndPakFree);
#ifdef NON_MATCHING
// 5/60 words differ
s32 soundAppRoyalCardGetEntry(s32 cardId, s32 index, soundRoyalCardEntry *pEntry)
{
    char name[256];

    if (cardId == 0) {
        return -2;
    }
    if (s_royalCardPak.file == NULL) {
        return -3;
    }
    j_sprintf_got(name, "CARD_%04d_%03d.bin", cardId / 1000, cardId % 1000);
    u32 *pArc = shdNameToPtrArc(cnvPostoPtrPakFile((soundRoyalCardPakFile *)s_royalCardPak.file, 0, 0), name, NULL);
    if (pArc == NULL) {
        return -2;
    }
    if ((s32)pArc[0] < index) {
        return -1;
    }
    u32 *pSrc = &pArc[5 * index];
    pEntry->value0 = pSrc[1];
    pEntry->value1 = pSrc[2];
    pEntry->value2 = pSrc[3];
    pEntry->value3 = pSrc[4];
    pEntry->value4 = pSrc[5];
    return 1;
}

#else
s32 soundAppRoyalCardGetEntry(s32 cardId, s32 index, soundRoyalCardEntry *pEntry)
{
    char name[256];

    if (cardId == 0) {
        return -2;
    }
    if (s_royalCardPak.file == NULL) {
        return -3;
    }
    j_sprintf_got(name, "CARD_%04d_%03d.bin", cardId / 1000, cardId % 1000);
    u32 *pArc = shdNameToPtrArc((u32 *)cnvPostoPtrPakFile((soundRoyalCardPakFile *)s_royalCardPak.file, 0, 0), (s64)name, NULL);
    if (pArc == NULL) {
        return -2;
    }
    if ((s32)pArc[0] < index) {
        return -1;
    }
    u32 *pSrc = &pArc[5 * (s64)index];
    pEntry->value0 = pSrc[1];
    pEntry->value1 = pSrc[2];
    pEntry->value2 = pSrc[3];
    pEntry->value3 = pSrc[4];
    pEntry->value4 = pSrc[5];
    return 1;
}

#endif

void soundAppSetupVoiceStartFile(void)
{
    soundManagerLoadRequest request;

    if (bindVoiceDirPakFile() & 1) {
        setParamReadTypeAcbAwb(5, &request, "sound/voice_singleword.acb", "sound/voice_singleword.awb", -1, 0);
        reqSndMngReadFile((soundManagerBank *)&request);
        setParamReadTypeAcbAwb(1, &request, "sound/system.acb", "sound/system.awb", -1, 0);
        reqSndMngReadFile((soundManagerBank *)&request);
    }
}


void soundAppSetupStartFile(void)
{
    soundManagerLoadRequest voice;
    soundManagerLoadRequest request;

    setParamReadTypeAcbAwb(0, &request, "sound/bgm.acb", "sound/bgm.awb", -1, 0);
    reqSndMngReadFile((soundManagerBank *)&request);
    if (bindVoiceDirPakFile() & 1) {
        setParamReadTypeAcbAwb(5, &voice, "sound/voice_singleword.acb", "sound/voice_singleword.awb", -1, 0);
        reqSndMngReadFile((soundManagerBank *)&voice);
        setParamReadTypeAcbAwb(1, &voice, "sound/system.acb", "sound/system.awb", -1, 0);
        reqSndMngReadFile((soundManagerBank *)&voice);
    }
}


INCLUDE_ASM(soundAppSyncStartFile);
sndAppPlayer *soundAppPlayerCreateDefault(u32 groupId, s32 soundId, s32 vol, s32 pan)
{
    sndAppPlayer *pPlayer = NULL;

    s32 created = createPlayerSndMng(groupId, soundId);
    if ((s32)groupId >= 0 && created != 0) {
        pPlayer = (sndAppPlayer *)gfdMemAllocCore(60);
        pPlayer->flags = 2;
        pPlayer->groupID = groupId;
        pPlayer->playerID = soundId;
        pPlayer->pos3dID = groupId;
        pPlayer->bankID = vol;
        pPlayer->cueID = pan;
        pPlayer->requestID = 0;
        pPlayer->requestId = 0;
        setPlayerTypeSndMng(groupId, soundId, vol);
        setPlayerBankDataSndMng(pPlayer->cueID, pPlayer->groupID, pPlayer->playerID);
        pPlayer->pos3dID = -1;
        pPlayer->type = -1;
    }
    return pPlayer;
}

void soundAppPlayerSetSeType(sndAppPlayer *pPlayer, s32 type)
{
    pPlayer->bankID = type;
    setPlayerTypeSndMng(pPlayer->groupID, pPlayer->playerID, type);
}

void soundAppPlayerSetBank(sndAppPlayer *pPlayer, s32 bank)
{
    pPlayer->cueID = bank;
    setPlayerBankDataSndMng(bank, pPlayer->groupID, pPlayer->playerID);
}

void soundAppSetBgmTable(soundAppBgmTable *pTable)
{
    s_soundAppBgmTable = pTable;
    if (pTable != NULL) {
        pTable->loadCount = 0;
        pTable->requestState = 0;
    }
}

INCLUDE_ASM(soundAppSetBgmTableShutdown);
INCLUDE_ASM(soundAppBswapBlock16);
INCLUDE_ASM(soundAppRequestBgmByEquip);
INCLUDE_ASM(soundAppGetBgmRequestId);
#ifdef NON_MATCHING
// 2/20 words differ
s32 soundAppBgmRequestWait(void)
{
    if (s_soundAppBgmTable->tableData[3] == 0) {
        return 1;
    }
    if (chkSndMngReadFile(6)) {
        s_soundAppBgmTable->tableData[3] = 0;
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(soundAppBgmRequestWait);
#endif

void soundAppStopBgmRequest(void)
{
    freeSndMngReadFile(6);
    s_soundAppBgmId[0] = 0;
}

INCLUDE_ASM(soundAppPlayBGM);
INCLUDE_ASM(soundAppPlayBGMWithTime);
INCLUDE_ASM(soundAppStopBGM);
void soundAppFadeOutComSE(s32 fadeoutTime)
{
    soundAppPlayerPauseCore(0, 0, fadeoutTime);
}

INCLUDE_ASM(soundAppFadeoutBGM);
s64 soundAppGetPlayBGMTime(void)
{
    return startPrepareSndMng(0, 0);
}


void soundAppComEnvPlay()
{
}

void soundAppComEnvStop()
{
}

void soundAppPlayerUserCreate()
{
}

#ifdef NON_MATCHING
// 14/18 words differ
void soundAppPlayerPlayVoice(s32 playerId, u32 cueId)
{
    soundAppPlayerVoiceRequestId[playerId] = __playWithStartTimeSndMng(2, playerId, cueId, 0, -1, 1);
}

#else
INCLUDE_ASM(soundAppPlayerPlayVoice);
#endif

#ifdef NON_MATCHING
// 14/18 words differ
void soundAppPlayerPlayEnvVoice(s32 playerId, u32 cueId)
{
    soundAppPlayerVoiceRequestId[playerId] = __playWithStartTimeSndMng(2, playerId, cueId, 0, -1, 0);
}

#else
INCLUDE_ASM(soundAppPlayerPlayEnvVoice);
#endif

bool soundAppIsPlayingById(u32 id)
{
    return soundAppPlayerIsPlayingCore(2, id);
}


s32 soundAppResumeById(u32 id)
{
    return soundAppPlayerResumeCore(2, id);
}


void soundAppPlayerStopVoice(s32 groupId, u32 cueId)
{
    fadeOutSndMng(2, groupId, cueId);
}

INCLUDE_ASM(soundAppStopGroup2);
bool soundAppPlayerGetTime(s32 groupId)
{
    return chkPlayingSndMng(2, groupId, soundAppPlayerVoiceRequestId[groupId]);
}

void soundAppPlayerStartPrepare(s32 playerNum)
{
    startPrepareSndMng(2, playerNum);
}

void soundAppSetSelectorLabel(s32 playerId, s32 bankId)
{
    setPlayerBankDataSndMng(bankId, 2, playerId);
    setPlayerTypeSndMng(2, playerId, soundAppPlayerSelectorLabel[playerId]);
}

void soundAppPlayerRelease(u32 playerId)
{
    s32 id = (s32)playerId;
    if (id <= 2) {
        setPlayerBankDataSndMng(id + 3, 2, id);
        setPlayerTypeSndMng(2, id, id ? 6 : 5);
    }
}

bool soundAppCheckCueGroup2(s32 groupId, u32 cueId)
{
    return chkCueIDSndMng(2, groupId, cueId);
}


INCLUDE_ASM(soundAppPlayerPlaySingle);
#ifdef NON_MATCHING
// 12/20 words differ
void soundAppPlayerPlay(sndAppPlayer *pPlayer, s32 cueID, u32 flag)
{
    if (pPlayer) {
        pPlayer->requestID = cueID;
        pPlayer->requestId = __playWithStartTimeSndMng(pPlayer->groupID, pPlayer->playerID, (u32)cueID, flag, -1, 1);
    }
}

#else
#ifdef NON_MATCHING
// 12/20 words differ
void soundAppPlayerPlay(sndAppPlayer *pPlayer, s32 cueID, u32 flag)
{
    if (pPlayer != NULL) {
        u32 cue = cueID;

        pPlayer->requestID = cueID;
        pPlayer->requestId = __playWithStartTimeSndMng((u32)pPlayer->groupID, (u32)pPlayer->playerID, cue, flag, -1, 1);
    }
}
#else
INCLUDE_ASM(soundAppPlayerPlay);
#endif

#endif

INCLUDE_ASM(soundAppPlayerPause);
void soundAppPlayerFadeOut(sndAppPlayer *pPlayer, s32 fadeoutTime)
{
    if (pPlayer) {
        fadeOutSndMng(pPlayer->groupID, pPlayer->playerID, fadeoutTime);
    }
}

void soundAppStopComSE(void)
{
    if (playComSeId) {
        stopSndMng(playComSeId->soundAppGroupId, playComSeId->soundAppPlayerId, playComSeId->requestId);
    }
}

void soundAppPlayerStop(sndAppPlayer *pPlayer)
{
    if (pPlayer) {
        stopSndMng(pPlayer->groupID, pPlayer->playerID, pPlayer->requestId);
    }
}

bool soundAppPlayerGetTime2(void)
{
    if (playComSeId == NULL) {
        return false;
    }
    return chkPlayingSndMng(playComSeId->soundAppGroupId, playComSeId->soundAppPlayerId, playComSeId->requestId);
}

bool soundAppPlayerCheckPlay(sndAppPlayer *pPlayer)
{
    if (pPlayer) {
        return chkPlayingSndMng(pPlayer->groupID, pPlayer->playerID, pPlayer->requestId);
    }
    return false;
}

INCLUDE_ASM(soundAppGetPlayerMain);
INCLUDE_ASM(soundAppSetMainGroupsPause);
#ifdef NON_MATCHING
// 2/13 words differ
void soundAppPlayerPlayGroup4(u32 cueId)
{
    soundAppPlayerGroup4RequestId = __playWithStartTimeSndMng(4, 0, cueId, 0, -1, 1);
}

#else
INCLUDE_ASM(soundAppPlayerPlayGroup4);
#endif

void soundAppStopGroup4(void)
{
    stopSndMng(4, 0, soundAppPlayerGroup4RequestId);
    soundAppPlayerGroup4RequestId = -1;
}

INCLUDE_ASM(soundAppPlayerSelectorReset);
INCLUDE_ASM(j_j_criAtomExCategory_SetAisacById);
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *soundAppSetupStartFileTask(gfdTask *parent)
{
    s32 *pWork;

    gfdDevMemSetZero(&s_soundAppTaskState, 1024);
    pWork = (s32 *)gfdMemAllocCore(4);
    *pWork = 0;
    return gfdTaskStartCore(parent, "sound app init read..", 3, 0, 0, 0, (s32 (*)(gfdTask *, f32))sndapp_setup_update, NULL, (void (*)(gfdTask *))soundAppFreeWorkData, pWork, NULL);
}

#else
gfdTask *soundAppSetupStartFileTask(gfdTask *pParent)
{
    s32 *pWork;

    gfdDevMemSetZero(soundAppStartFileBuf, 1024);
    pWork = (s32 *)gfdMemAllocCore(4);
    *pWork = 0;
    return gfdTaskStartCore(pParent, "sound app init read..", 3, 0, 0, 0, sndapp_setup_update, NULL, soundAppFreeWorkData, pWork, NULL);
}

#endif

INCLUDE_ASM(sndapp_setup_update);
s64 soundAppFreeWorkData(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(soundAppAllocPlayerGroupID);
INCLUDE_ASM(soundAppFreePlayerGroupID);
INCLUDE_ASM(soundAppPlayerCreateAnomary);
sndAppPlayer *soundAppPlayerCreate(s32 group, s32 player, s32 type, s32 bank)
{
    return soundAppPlayerCreateEx(group, player, type, bank, 0, 1);
}

INCLUDE_ASM(soundAppPlayerUserCreate_0);
#ifdef NON_MATCHING
// 7/32 words differ
void soundAppPlayerUserDestroy(sndAppPlayer *pPlayer)
{
    s32 groupID = pPlayer->groupID;
    s32 *pSource;
    s16 *pGroup;
    s32 refCount;
    s32 pos3dID;
    s32 userCount;

    if (pPlayer != NULL) {
        pos3dID = pPlayer->pos3dID;
        if (pos3dID >= 0) {
            pSource = &s_soundAppBgmId[pos3dID];
            refCount = pSource[4] - 1;
            pSource[4] = refCount;
            if (refCount <= 0) {
                release3DSourceSndMng(pos3dID);
            }
        }
        releasePlayerSndMng(pPlayer->groupID, pPlayer->playerID);
        gfdMemFree(pPlayer);
    }
    pGroup = (s16 *)&s_soundAppBgmId[groupID];
    userCount = pGroup[521];
    if (userCount - 1 >= 0) {
        s16 *pCount = &pGroup[521];

        *pCount = userCount - 1;
    }
}
#else
INCLUDE_ASM(soundAppPlayerUserDestroy);
#endif

INCLUDE_ASM(soundAppPlayerDestroy);
#ifdef NON_MATCHING
// 43/68 words differ
sndAppPlayer *soundAppPlayerCreateEx(s32 group, s32 player, s32 type, s32 bank, s32 a5, s32 a6)
{
    sndAppPlayer *pPlayer;
    s32 pos3dID;
    s32 refCount;
    s32 flags;

    if (createPlayerSndMng(group, player) == 0 || group < 0)
    {
        return NULL;
    }
    pPlayer = (sndAppPlayer *)gfdMemAllocCore(sizeof(sndAppPlayer));
    pPlayer->playerID = player;
    pPlayer->pos3dID = group;
    if (a5 & 1)
    {
        flags = 2;
    }
    else
    {
        flags = 0;
    }
    pPlayer->bankID = type;
    pPlayer->cueID = bank;
    pPlayer->flags = flags;
    pPlayer->groupID = group;
    pPlayer->requestID = 0;
    pPlayer->requestId = 0;
    setPlayerTypeSndMng(group, player, type);
    setPlayerBankDataSndMng(pPlayer->cueID, pPlayer->groupID, pPlayer->playerID);
    if (a6 & 1)
    {
        pos3dID = pPlayer->pos3dID;
        refCount = s_soundAppBgmId[pos3dID + 4];
        if (create3DSourceSndMng(pos3dID) | refCount)
        {
            s_soundAppBgmId[pos3dID + 4] = refCount + 1;
            if (refCount != -1 && pPlayer->pos3dID != -1)
            {
                pPlayer->type = 0;
                set3DHandlerSndMng(pPlayer->groupID, pPlayer->pos3dID, 0);
            }
        }
    }
    else
    {
        pPlayer->pos3dID = -1;
        pPlayer->type = -1;
    }
    return pPlayer;
}

#else
INCLUDE_ASM(soundAppPlayerCreateEx);
#endif

void soundAppPlayerSet3DHandler(sndAppPlayer *pPlayer, s32 type)
{
    if (pPlayer->pos3dID != -1) {
        pPlayer->type = type;
        set3DHandlerSndMng(pPlayer->groupID, pPlayer->pos3dID, type);
    }
}

INCLUDE_ASM(soundAppPlayerPausePlayback);
void soundAppPlayerPausePlayer(sndAppPlayer *pPlayer, bool pause)
{
    if (pPlayer != NULL) {
        soundManagerSetPlayerIgnoreGroupControl(pPlayer->groupID, pPlayer->playerID, pause);
    }
}

#ifdef NON_MATCHING
// 12/18 words differ
void soundAppPlayerPrepare(soundAppPlayerPrepareRequest *pArg, u32 cueId, u32 startTime)
{
    if (pArg) {
        pArg->requestedTime = cueId;
        pArg->requestId = __playWithStartTimeSndMng(pArg->soundAppGroupId, pArg->soundAppPlayerId, cueId, startTime, -1, 0);
    }
}

#else
INCLUDE_ASM(soundAppPlayerPrepare);
#endif

bool soundAppPlayerIsPlaying(soundAppPlayerSource *pSource)
{
    if (pSource) {
        return soundAppPlayerIsPlayingCore(pSource->groupID, pSource->playerID);
    }
    return false;
}

void soundAppPlayerResume(soundAppPlayerSource *pPlayer)
{
    if (pPlayer) {
        soundAppPlayerResumeCore(pPlayer->groupID, pPlayer->playerID);
    }
}

INCLUDE_ASM(soundAppPlayerGetAcbInfoCueId);
INCLUDE_ASM(soundAppPlayerSetSelectorLabel);
INCLUDE_ASM(soundAppPlayerResetSelectorLabel);
s32 soundAppPlayerSetAisac(soundAppPlayerSource *pSrc, s32 aisacId, f32 val)
{
    return setAisacSndMng(pSrc->groupID, pSrc->playerID, aisacId, val);
}

INCLUDE_ASM(fldBgEnvAisacFade);
#ifdef NON_MATCHING
// 54/56 words differ
f32 soundAppPlayerUpdateAisacFade(sndAppPlayer *pPlayer, f32 result)
{
    if (pPlayer != NULL && (pPlayer->flags & 8) != 0) {
        f32 delta = result;
        f32 elapsed = pPlayer->aisac.f[4];
        f32 duration = pPlayer->aisac.f[5];
        if (elapsed >= duration) {
            setAisacSndMng(pPlayer->groupID, pPlayer->playerID, pPlayer->aisac.w[1], pPlayer->aisac.f[3]);
            pPlayer->flags &= ~8;
        } else {
            f32 t = elapsed / duration;
            if (t >= 0.0f) {
                if (t > 1.0f) {
                    t = 1.0f;
                }
            } else {
                t = 0.0f;
            }
            setAisacSndMng(pPlayer->groupID, pPlayer->playerID, pPlayer->aisac.w[1], pPlayer->aisac.f[2] + t * (pPlayer->aisac.f[3] - pPlayer->aisac.f[2]));
            result = pPlayer->aisac.f[4] + delta;
            pPlayer->aisac.f[4] = result;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 32/48 words differ
f32 soundAppPlayerUpdateAisacFade(sndAppPlayer *pPlayer, f32 deltaTime)
{
    f32 result = deltaTime;

    if (pPlayer && (pPlayer->flags & 8) != 0) {
        f32 elapsed = pPlayer->aisac.f[4];
        f32 duration = pPlayer->aisac.f[5];

        if (elapsed < duration) {
            f32 rate = elapsed / duration;

            if (rate < 0.0f) {
                result = 0.0f;
            } else {
                result = rate;
                if (rate > 1.0f) {
                    result = 1.0f;
                }
            }
            setAisacSndMng(pPlayer->groupID, pPlayer->playerID, pPlayer->aisac.w[1], pPlayer->aisac.f[2] + result * (pPlayer->aisac.f[3] - pPlayer->aisac.f[2]));
            result = pPlayer->aisac.f[4] + deltaTime;
            pPlayer->aisac.f[4] = result;
        } else {
            setAisacSndMng(pPlayer->groupID, pPlayer->playerID, pPlayer->aisac.w[1], pPlayer->aisac.f[3]);
            pPlayer->flags &= ~8u;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 7/48 words differ
f32 soundAppPlayerUpdateAisacFade(sndAppPlayer *pPlayer, f32 deltaTime)
{
    f32 t;

    if (pPlayer != NULL && (pPlayer->flags & 8) != 0) {
        f32 elapsed = pPlayer->aisac.f[4];
        f32 duration = pPlayer->aisac.f[5];

        if (elapsed < duration) {
            t = elapsed / duration;
            if (t < 0.0f) {
                t = 0.0f;
            } else if (t > 1.0f) {
                t = 1.0f;
            }
            setAisacSndMng(pPlayer->groupID, pPlayer->playerID, pPlayer->aisac.w[1], pPlayer->aisac.f[2] + t * (pPlayer->aisac.f[3] - pPlayer->aisac.f[2]));
            pPlayer->aisac.f[4] = pPlayer->aisac.f[4] + deltaTime;
        } else {
            setAisacSndMng(pPlayer->groupID, pPlayer->playerID, pPlayer->aisac.w[1], pPlayer->aisac.f[3]);
            pPlayer->flags &= ~8;
        }
    }
}
#else
INCLUDE_ASM(soundAppPlayerUpdateAisacFade);
#endif

#endif

#endif

INCLUDE_ASM(soundAppPlayerGetAcbInfoCueIdBgenv);
bool soundAppPlayerCheckCueId(sndAppPlayer *pPlayer, u32 cueId)
{
    return chkCueIDSndMng(pPlayer->groupID, pPlayer->playerID, cueId);
}


INCLUDE_ASM(soundAppPlayerCheckCueLengthUnknown);
INCLUDE_ASM(soundAppPlayerUpdate);
INCLUDE_ASM(soundAppPlayerSetDefaultSource3D);
void soundAppPlayer_3dSrcSetPos(sndAppPlayer *pPlayer, _VmathVector3 *pPos)
{
    if (pPlayer) {
        setPos3DSorceSndMng(pPlayer->pos3dID, pPos->x, pPos->y, pPos->z);
    }
}

INCLUDE_ASM(soundAppPlayer_3dSrcSetConeDir);
INCLUDE_ASM(soundAppPlayer_3dSrcSetDistance);
INCLUDE_ASM(soundAppListenerCreate);
INCLUDE_ASM(sndapp_listener_shutdown);
s64 sndapp_listenerFree(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

s32 soundAppCheckListenerRequest(sndAppPlayer *)
{
    return 1;
}

INCLUDE_ASM(soundAppSetListenerRequest);
soundApp_EA8180_ret_t *soundAppGetListenerRequest(void)
{
    if (pListenerTask) {
        gfdTask_tag_48_t *pWorkData = pListenerTask->workData;
        return (soundApp_EA8180_ret_t *)pWorkData->pWorkPart;
    }
    return NULL;
}

INCLUDE_ASM(sndapp_listener_update);
