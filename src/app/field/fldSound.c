#include "include_asm.h"
#include "app/field/fldSound.h"
#include "app/sound/soundApp.h"
#include "app/field/fldLocal.h"
#include "app/sound/soundManager.h"
#include "lib/nn/gfx/detail.h"
#include "app/system/shared/shdBitExt.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 95/100 words differ
void fldSoundReqLoadPalaceVoice(u16 voiceNo, u8 flags)
{
    soundManagerLoadRequest req;
    char baseName[1024];
    char acbName[1024];
    char awbName[1024];
    const char *pFormat;

    pFormat = (shdBitCHK(voiceNo) & 1) ? "sound_ja/dungeon/palace/voice_dungeon_pc" : "sound/dungeon/palace/voice_dungeon_pc";
    gfdDevMemSetZero(&req, sizeof(req));
    if ((flags & 1) && !(fldSoundState.flags & 1)) {
        j_sprintf_got(baseName, pFormat, voiceNo);
        j_sprintf_got(acbName, "%s.acb", baseName);
        j_sprintf_got(awbName, "%s.awb", baseName);
        setParamReadTypeAcbAwb(12, &req, acbName, awbName, -1, 0);
        reqSndMngReadFile((soundManagerBank *)&req);
        fldSoundState.flags = (fldSoundState.flags & 0xF3FF) | 0x801;
    }
    pFormat = (shdBitCHK(voiceNo) & 1) ? "sound_ja/dungeon/palace/voice_dungeon_%02d" : "sound/dungeon/palace/voice_dungeon_%02d";
    gfdDevMemSetZero(&req, sizeof(req));
    if ((flags & 2) && !(fldSoundState.flags & 2)) {
        j_sprintf_got(baseName, pFormat, voiceNo);
        j_sprintf_got(acbName, "%s.acb", baseName);
        j_sprintf_got(awbName, "%s.awb", baseName);
        setParamReadTypeAcbAwb(10, &req, acbName, awbName, -1, 0);
        reqSndMngReadFile((soundManagerBank *)&req);
        fldSoundState.flags = (fldSoundState.flags & 0xF3FF) | 0x802;
    }
}
#else
INCLUDE_ASM(fldSoundReqLoadPalaceVoice);
#endif

char fldSoundSync(void)
{
    if ((fldSoundState.flags & 0xC00) != 0x800) {
        return 1;
    }
    if ((fldSoundState.flags & 1) && !chkSndMngReadFile(12)) {
        return 0;
    }
    if ((fldSoundState.flags & 2) && !chkSndMngReadFile(10)) {
        return 0;
    }
    fldSoundState.flags = (fldSoundState.flags & ~0x800) | 0x400;
    return 1;
}


s32 fldSoundUpdate(void)
{
    if (fldSoundState.pPlayer == NULL) {
        fldSoundState.pPlayer = soundAppPlayerCreateDefault(3, 29, 6, 1);
        fldSoundState.flags &= ~0x40;
    }
    if (fldSoundState.flags & 1) {
        if (!(fldSoundState.flags & 0x400)) {
            return 0;
        }
        if (!(fldSoundState.flags & 0x100)) {
            soundAppSetSelectorLabel(0, 12);
            fldSoundState.flags |= 0x100;
        }
    }
    if (fldSoundState.flags & 2) {
        if (!(fldSoundState.flags & 0x400)) {
            return 0;
        }
        if (!(fldSoundState.flags & 0x200)) {
            soundAppSetSelectorLabel(1, 10);
            fldSoundState.flags |= 0x200;
        }
    }
    return 1;
}

void fldSoundSetMute(bool mute)
{
    if (mute) {
        if (fldSoundState.pPlayer != NULL) {
            soundAppPlayerStop(fldSoundState.pPlayer);
        }
        fldSoundState.flags |= 0x40;
    } else {
        fldSoundState.flags &= ~0x40;
    }
}


void fldSoundSetLabel(bool enable)
{
    u16 *pFlag = &fldSoundState.flags;

    if ((*pFlag & 2) != 0) {
        if (enable) {
            if ((*pFlag & 0x80) != 0) {
                return;
            }
            soundAppSetSelectorLabel(0, 10);
            *pFlag |= 0x80;
        } else {
            if ((*pFlag & 0x80) == 0) {
                return;
            }
            soundAppSetSelectorLabel(0, 12);
            *pFlag &= ~0x80;
        }
    }
}


void fldSoundApplySelectorLabels(void)
{
    u16 *pFlag = &fldSoundState.flags;

    if ((~*pFlag & 0x401) == 0) {
        soundAppSetSelectorLabel(0, 12);
        *pFlag |= 0x100;
    }
    if ((~*pFlag & 0x402) == 0) {
        soundAppSetSelectorLabel(1, 10);
        *pFlag |= 0x200;
    }
    *pFlag &= ~0x80;
}


void fldSoundReleasePlayers(void)
{
    u16 *pFlag = &fldSoundState.flags;

    if ((*pFlag & 0x100) != 0) {
        soundAppPlayerRelease(0);
        *pFlag &= ~0x100;
    }
    if ((*pFlag & 0x200) != 0) {
        soundAppPlayerRelease(1);
        *pFlag &= ~0x200;
    }
}


void fldSoundRelease(void)
{
    if (fldSoundState.flags & 0x100) {
        soundAppPlayerRelease(0);
        fldSoundState.flags &= ~0x100;
    }
    if (fldSoundState.flags & 0x200) {
        soundAppPlayerRelease(1);
        fldSoundState.flags &= ~0x200;
    }
    if (fldSoundState.flags & 0x400) {
        if ((u8)fldSoundState.flags & 1) {
            freeSndMngReadFile(12);
            fldSoundState.flags &= ~1;
        }
        if (fldSoundState.flags & 2) {
            freeSndMngReadFile(10);
            fldSoundState.flags &= ~2;
        }
        fldSoundState.flags &= ~0x400;
    }
    if (fldSoundState.pPlayer != NULL) {
        soundAppPlayerDestroy(fldSoundState.pPlayer);
        fldSoundState.pPlayer = NULL;
    }
    fldSoundState.flags &= ~0x80;
}

void fldSoundNop()
{
}

#ifdef NON_MATCHING
// 23/32 words differ
void fldSoundReqBGM(s16 no)
{
    s32 bgmNo;
    s64 playTime;

    if (no < 0) {
        soundAppStopBGM();
        bgmNo = 0xFFFF;
    } else {
        bgmNo = no;
        if (fldLocalGetBGMNo() == (u16)no && (playTime = fldLocalBgmPlayTimeGet()) != 0) {
            soundAppPlayBGMWithTime(no, playTime);
        } else if (soundAppGetBgmRequestId() != no) {
            soundAppPlayBGM(no);
        }
    }
    fldLocalBgmNoSet(bgmNo);
    fldLocalSetBGMPlayTime(0);
}

#else
INCLUDE_ASM(fldSoundReqBGM);
#endif

void fldSoundStopBGM(void)
{
    soundAppStopBGM();
    fldLocalBgmNoSet(0xFFFF);
    fldLocalSetBGMPlayTime(0);
}

INCLUDE_ASM(fldSoundGetFieldBGMNo);
void fldSoundStoreBGMPlayTime(void)
{
    fldLocalSetBGMPlayTime(soundAppGetPlayBGMTime());
}

INCLUDE_ASM(fldSoundGetFieldFootStepType);
INCLUDE_ASM(fldSoundReqComSE);
void fldSoundPlayCue(s32 cueId)
{
    if ((fldSoundState.flags & 0x40) == 0) {
        if (fldSoundState.pPlayer != NULL) {
            soundAppPlayerPlay(fldSoundState.pPlayer, cueId, 0);
        }
    }
}


void fldSoundStop_0(void)
{
    if (fldSoundState.pPlayer != NULL) {
        soundAppPlayerStop(fldSoundState.pPlayer);
    }
}

void fldSoundSetPause(bool pause)
{
    if (fldSoundState.pPlayer != NULL) {
        soundAppPlayerPausePlayer(fldSoundState.pPlayer, (u32)pause);
    }
}


void fldSoundPlayVoiceIfIdle(u32 cueId)
{
    bool playing = soundAppPlayerGetTime(1);
    bool found = false;

    if (!playing) {
        found = (soundAppCheckCueGroup2(1, cueId) & 1) != 0;
    }
    if (!playing && found) {
        soundAppPlayerPlayVoice(1, cueId);
    }
}


void fldSoundPlaySubVoiceIfIdle(u32 cueId)
{
    if (soundAppPlayerGetTime(2) & 1)
    {
        return;
    }
    soundAppPlayerPlayVoice(2, cueId);
}

INCLUDE_ASM(fldIdGetLookupValue);
void fldSoundNoop()
{
}
