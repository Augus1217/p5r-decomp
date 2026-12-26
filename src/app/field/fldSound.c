#include "include_asm.h"
#include "app/field/fldSound.h"
#include "app/sound/soundApp.h"
#include "app/field/fldLocal.h"

INCLUDE_ASM(fldSoundReqLoadPalaceVoice);
#ifdef NON_MATCHING
// 30/34 words differ
char fldSoundSync(void)
{
    u16 *pFlag = &fldSoundState.flags;
    u16 flag = *pFlag;

    if ((flag & 0xC00) != 0x800) {
        return 1;
    }
    if ((flag & 1) != 0) {
        if ((chkSndMngReadFile(12) & 1) == 0) {
            return 0;
        }
        flag = *pFlag;
    }
    if ((flag & 2) != 0) {
        if ((chkSndMngReadFile(10) & 1) == 0) {
            return 0;
        }
        flag = *pFlag;
    }
    *pFlag = (flag & ~0x800) | 0x400;
    return 1;
}

#else
INCLUDE_ASM(fldSoundSync);
#endif

INCLUDE_ASM(fldSoundUpdate);
#ifdef NON_MATCHING
// 18/22 words differ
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

#else
#ifdef NON_MATCHING
// 4/24 words differ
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
#else
INCLUDE_ASM(fldSoundSetMute);
#endif

#endif

#ifdef NON_MATCHING
// 20/25 words differ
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

#else
#ifdef NON_MATCHING
// 22/52 words differ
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
#else
INCLUDE_ASM(fldSoundSetLabel);
#endif

#endif

#ifdef NON_MATCHING
// 24/29 words differ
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

#else
INCLUDE_ASM(fldSoundApplySelectorLabels);
#endif

#ifdef NON_MATCHING
// 20/25 words differ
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

#else
INCLUDE_ASM(fldSoundReleasePlayers);
#endif

#ifdef NON_MATCHING
// 40/51 words differ
void fldSoundRelease(void)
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
    if ((*pFlag & 0x400) != 0) {
        if ((*pFlag & 1) != 0) {
            freeSndMngReadFile(12);
            *pFlag &= ~1;
        }
        if ((*pFlag & 2) != 0) {
            freeSndMngReadFile(10);
            *pFlag &= ~2;
        }
        *pFlag &= ~0x400;
    }
    if (fldSoundState.pPlayer != NULL) {
        soundAppPlayerDestroy(fldSoundState.pPlayer);
        fldSoundState.pPlayer = NULL;
    }
    *pFlag &= ~0x80;
}

#else
INCLUDE_ASM(fldSoundRelease);
#endif

void fldSoundNop()
{
}

#ifdef NON_MATCHING
// 22/25 words differ
void fldSoundReqBGM(s16 no)
{
    u32 bgmNo;

    if (no < 0) {
        soundAppStopBGM();
        bgmNo = 0xFFFF;
    } else {
        bgmNo = no;
        s64 playTime;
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
#ifdef NON_MATCHING
// 4/10 words differ
void fldSoundPlayCue(s32 cueId)
{
    if ((fldSoundState.flags & 0x40) == 0) {
        if (fldSoundState.pPlayer != NULL) {
            soundAppPlayerPlay(fldSoundState.pPlayer, cueId, 0);
        }
    }
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
void fldSoundPlayCue(s32 cueId)
{
    if ((fldSoundState.flags & 0x40) == 0 && fldSoundState.pPlayer != NULL) {
        soundAppPlayerPlay(fldSoundState.pPlayer, cueId, 0);
    }
}
#else
INCLUDE_ASM(fldSoundPlayCue);
#endif

#endif

void fldSoundStop_0(void)
{
    if (fldSoundState.pPlayer != NULL) {
        soundAppPlayerStop(fldSoundState.pPlayer);
    }
}

#ifdef NON_MATCHING
// 1/7 words differ
void fldSoundSetPause(bool pause)
{
    if (fldSoundState.pPlayer != NULL) {
        soundAppPlayerPausePlayer(fldSoundState.pPlayer, (u32)pause);
    }
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
void fldSoundSetPause(bool pause)
{
    if (fldSoundState.pPlayer != NULL) {
        soundAppPlayerPausePlayer(fldSoundState.pPlayer, pause);
    }
}
#else
INCLUDE_ASM(fldSoundSetPause);
#endif

#endif

#ifdef NON_MATCHING
// 9/19 words differ
void fldSoundPlayVoiceIfIdle(u32 a0)
{
    bool playing = soundAppPlayerGetTime(1);
    bool found = false;

    if (!playing) {
        found = (soundAppCheckCueGroup2(1, a0) & 1) != 0;
    }
    if (!playing && found) {
        soundAppPlayerPlayVoice(1, a0);
    }
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void fldSoundPlayVoiceIfIdle(u32 a0)
{
    if (soundAppPlayerGetTime(1) || (soundAppCheckCueGroup2(1, a0) & 1) == 0) {
        return;
    }
    soundAppPlayerPlayVoice(1, a0);
}
#else
INCLUDE_ASM(fldSoundPlayVoiceIfIdle);
#endif

#endif

void fldSoundPlaySubVoiceIfIdle(u32 a0)
{
    if (soundAppPlayerGetTime(2) & 1)
    {
        return;
    }
    soundAppPlayerPlayVoice(2, a0);
}

INCLUDE_ASM(fldIdGetLookupValue);
void fldSoundNoop()
{
}
