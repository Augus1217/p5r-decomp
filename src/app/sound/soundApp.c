#include "include_asm.h"
#include "app/sound/soundApp.h"
#include "app/sound/soundManager.h"
#include "app/battle/btlAction_types.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/device/pakFile.h"
#include "app/system/shared/shdArchiver.h"

INCLUDE_ASM(soundAppBgmLoopDraw);
INCLUDE_ASM(soundAppBgmLoopUpdate);
INCLUDE_ASM(soundAppBgmLoopDrawDigits);
void soundAppRoyalCardShutdown(void)
{
    s_royalCardPak.state = 0;
    s_royalCardPak.file = NULL;
}

INCLUDE_ASM(soundAppRoyalCardSetup);
INCLUDE_ASM(soundAppRoyalCardUpdate);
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
INCLUDE_ASM(soundAppRoyalCardGetEntry);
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
        pPlayer->dbgWork = 0;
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
INCLUDE_ASM(soundAppBgmRequestWait);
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
#ifdef NON_MATCHING
// 8/8 words differ
s64 soundAppGetPlayBGMTime(void)
{
    return startPrepareSndMng(0, 0);
}

#else
INCLUDE_ASM(soundAppGetPlayBGMTime);
#endif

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
INCLUDE_ASM(soundAppPlayerPlay);
INCLUDE_ASM(soundAppPlayerPause);
void soundAppPlayerFadeOut(sndAppPlayer *pPlayer, s32 fadeoutTime)
{
    if (pPlayer) {
        fadeOutSndMng(pPlayer->groupID, pPlayer->playerID, fadeoutTime);
    }
}

INCLUDE_ASM(soundAppStopComSE);
INCLUDE_ASM(soundAppPlayerStop);
bool soundAppPlayerGetTime2(void)
{
    if (playComSeId == NULL) {
        return false;
    }
    return chkPlayingSndMng(playComSeId->soundAppGroupId, playComSeId->soundAppPlayerId, playComSeId->requestId);
}

INCLUDE_ASM(soundAppPlayerCheckPlay);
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

INCLUDE_ASM(soundAppStopGroup4);
INCLUDE_ASM(soundAppPlayerSelectorReset);
INCLUDE_ASM(j_j_criAtomExCategory_SetAisacById);
INCLUDE_ASM(soundAppSetupStartFileTask);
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
INCLUDE_ASM(soundAppPlayerUserDestroy);
INCLUDE_ASM(soundAppPlayerDestroy);
INCLUDE_ASM(soundAppPlayerCreateEx);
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

INCLUDE_ASM(soundAppPlayerIsPlaying);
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
INCLUDE_ASM(soundAppPlayerUpdateAisacFade);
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
