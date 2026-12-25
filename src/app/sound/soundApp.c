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
#ifdef NON_MATCHING
// 3/8 words differ
void soundAppRoyalCardShutdown(void)
{
    s_royalCardPakState = 0;
    s_royalCardPakFile = NULL;
}
#else
INCLUDE_ASM(soundAppRoyalCardShutdown);
#endif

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
    if (s_royalCardPakFile == NULL) {
        return -3;
    }
    j_sprintf_got(name, "CARD_%04d_%03d.bin", cardId / 1000, cardId % 1000);
    u32 *pArc = shdNameToPtrArc(cnvPostoPtrPakFile((soundRoyalCardPakFile *)s_royalCardPakFile, 0, 0), name, NULL);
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

#ifdef NON_MATCHING
// 8/36 words differ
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

#else
INCLUDE_ASM(soundAppSetupVoiceStartFile);
#endif

#ifdef NON_MATCHING
// 12/44 words differ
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

#else
INCLUDE_ASM(soundAppSetupStartFile);
#endif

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

INCLUDE_ASM(soundAppSetBgmTable);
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
void soundAppPlayerPlayVoice(s32 a0, u32 a1)
{
    soundAppPlayerVoiceRequestId[a0] = __playWithStartTimeSndMng(2, a0, a1, 0, -1, 1);
}

#else
INCLUDE_ASM(soundAppPlayerPlayVoice);
#endif

#ifdef NON_MATCHING
// 14/18 words differ
void soundAppPlayerPlayEnvVoice(s32 a0, u32 a1)
{
    soundAppPlayerVoiceRequestId[a0] = __playWithStartTimeSndMng(2, a0, a1, 0, -1, 0);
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
#ifdef NON_MATCHING
// 10/12 words differ
bool soundAppPlayerGetTime(s32 groupId)
{
    return chkPlayingSndMng(2, groupId, soundAppPlayerVoiceRequestId[groupId]);
}
#else
INCLUDE_ASM(soundAppPlayerGetTime);
#endif

#ifdef NON_MATCHING
// 1/4 words differ
void soundAppPlayerStartPrepare(sndAppPlayer *pPlayer)
{
    startPrepareSndMng(2, (s32)pPlayer);
}
#else
INCLUDE_ASM(soundAppPlayerStartPrepare);
#endif

void soundAppSetSelectorLabel(s32 a1, s32 a2)
{
    setPlayerBankDataSndMng(a2, 2, a1);
    setPlayerTypeSndMng(2, a1, soundAppPlayerSelectorLabel[a1]);
}

void soundAppPlayerRelease(u32 a0)
{
    s32 id = (s32)a0;
    if (id <= 2) {
        setPlayerBankDataSndMng(id + 3, 2, id);
        setPlayerTypeSndMng(2, id, id ? 6 : 5);
    }
}

#ifdef NON_MATCHING
// 9/9 words differ
s64 soundAppCheckCueGroup2(s32 groupId, u32 cueId)
{
    return chkCueIDSndMng(2, groupId, cueId);
}

#else
INCLUDE_ASM(soundAppCheckCueGroup2);
#endif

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
INCLUDE_ASM(soundAppPlayerGetTime2);
INCLUDE_ASM(soundAppPlayerCheckPlay);
INCLUDE_ASM(soundAppGetPlayerMain);
INCLUDE_ASM(soundAppSetMainGroupsPause);
#ifdef NON_MATCHING
// 2/13 words differ
void soundAppPlayerPlayGroup4(u32 a0)
{
    soundAppPlayerGroup4RequestId = __playWithStartTimeSndMng(4, 0, a0, 0, -1, 1);
}

#else
INCLUDE_ASM(soundAppPlayerPlayGroup4);
#endif

INCLUDE_ASM(soundAppStopGroup4);
INCLUDE_ASM(soundAppPlayerSelectorReset);
INCLUDE_ASM(j_j_criAtomExCategory_SetAisacById);
INCLUDE_ASM(soundAppSetupStartFileTask);
INCLUDE_ASM(sndapp_setup_update);
INCLUDE_ASM(soundAppFreeWorkData);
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
INCLUDE_ASM(soundAppPlayerSet3DHandler);
INCLUDE_ASM(soundAppPlayerPausePlayback);
INCLUDE_ASM(soundAppPlayerPausePlayer);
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
void soundAppPlayerResume(soundAppPlayerSource *a0)
{
    if (a0) {
        soundAppPlayerResumeCore(a0->groupID, a0->playerID);
    }
}

INCLUDE_ASM(soundAppPlayerGetAcbInfoCueId);
INCLUDE_ASM(soundAppPlayerSetSelectorLabel);
INCLUDE_ASM(soundAppPlayerResetSelectorLabel);
INCLUDE_ASM(soundAppPlayerSetAisac);
INCLUDE_ASM(fldBgEnvAisacFade);
#ifdef NON_MATCHING
// 54/56 words differ
f32 soundAppPlayerUpdateAisacFade(sndAppPlayer *a1, f32 result)
{
    if (a1 != NULL && (a1->flags & 8) != 0) {
        f32 delta = result;
        f32 elapsed = a1->aisac.f[4];
        f32 duration = a1->aisac.f[5];
        if (elapsed >= duration) {
            setAisacSndMng(a1->groupID, a1->playerID, a1->aisac.w[1], a1->aisac.f[3]);
            a1->flags &= ~8;
        } else {
            f32 t = elapsed / duration;
            if (t >= 0.0f) {
                if (t > 1.0f) {
                    t = 1.0f;
                }
            } else {
                t = 0.0f;
            }
            setAisacSndMng(a1->groupID, a1->playerID, a1->aisac.w[1], a1->aisac.f[2] + t * (a1->aisac.f[3] - a1->aisac.f[2]));
            result = a1->aisac.f[4] + delta;
            a1->aisac.f[4] = result;
        }
    }
    return result;
}

#else
INCLUDE_ASM(soundAppPlayerUpdateAisacFade);
#endif

INCLUDE_ASM(soundAppPlayerGetAcbInfoCueIdBgenv);
#ifdef NON_MATCHING
// 9/9 words differ
bool soundAppPlayerCheckCueId(sndAppPlayer *a1, u32 a2)
{
    return chkCueIDSndMng(a1->groupID, a1->playerID, a2);
}

#else
#ifdef NON_MATCHING
// 11/12 words differ
bool soundAppPlayerCheckCueId(sndAppPlayer *pPlayer, u32 cueId)
{
    return chkCueIDSndMng(pPlayer->groupID, pPlayer->playerID, cueId);
}
#else
INCLUDE_ASM(soundAppPlayerCheckCueId);
#endif

#endif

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
INCLUDE_ASM(sndapp_listenerFree);

s32 soundAppCheckListenerRequest(sndAppPlayer *)
{
    return 1;
}

INCLUDE_ASM(soundAppSetListenerRequest);
soundApp_EA8180_ret_t *soundAppGetListenerRequest(void)
{
    if (pListenerTask) {
        return (soundApp_EA8180_ret_t *)pListenerTask->workData->pWorkPart;
    }
    return NULL;
}

INCLUDE_ASM(sndapp_listener_update);
