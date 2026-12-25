#include "include_asm.h"
#include "app/sound/soundApp.h"
#include "app/sound/soundManager.h"
#include "app/battle/btlAction_types.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(soundAppBgmLoopDraw);
INCLUDE_ASM(soundAppBgmLoopUpdate);
INCLUDE_ASM(soundAppBgmLoopDrawDigits);
INCLUDE_ASM(soundAppRoyalCardShutdown);
INCLUDE_ASM(soundAppRoyalCardSetup);
INCLUDE_ASM(soundAppRoyalCardUpdate);
INCLUDE_ASM(sndPakFree);
INCLUDE_ASM(soundAppRoyalCardGetEntry);
INCLUDE_ASM(soundAppSetupVoiceStartFile);
INCLUDE_ASM(soundAppSetupStartFile);
INCLUDE_ASM(soundAppSyncStartFile);
INCLUDE_ASM(soundAppPlayerCreateDefault);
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

INCLUDE_ASM(soundAppComEnvPlay);
INCLUDE_ASM(soundAppComEnvStop);
INCLUDE_ASM(soundAppPlayerUserCreate);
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
INCLUDE_ASM(soundAppPlayerGetTime);
INCLUDE_ASM(soundAppPlayerStartPrepare);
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
INCLUDE_ASM(soundAppPlayerUpdateAisacFade);
INCLUDE_ASM(soundAppPlayerGetAcbInfoCueIdBgenv);
#ifdef NON_MATCHING
// 9/9 words differ
bool soundAppPlayerCheckCueId(sndAppPlayer *a1, u32 a2)
{
    return chkCueIDSndMng(a1->groupID, a1->playerID, a2);
}

#else
INCLUDE_ASM(soundAppPlayerCheckCueId);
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
