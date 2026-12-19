#include "include_asm.h"
#include "app/field/fldSound.h"
#include "app/sound/soundApp.h"
#include "app/field/fldLocal.h"

INCLUDE_ASM(fldSoundReqLoadPalaceVoice);
INCLUDE_ASM(fldSoundSync);
INCLUDE_ASM(fldSoundUpdate);
INCLUDE_ASM(fldSoundSetMute);
INCLUDE_ASM(fldSoundSetLabel);
INCLUDE_ASM(fldSoundApplySelectorLabels);
INCLUDE_ASM(fldSoundReleasePlayers);
INCLUDE_ASM(fldSoundRelease);
INCLUDE_ASM(fldSoundNop);
INCLUDE_ASM(fldSoundReqBGM);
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
INCLUDE_ASM(fldSoundPlayCue);
INCLUDE_ASM(fldSoundStop_0);
INCLUDE_ASM(fldSoundSetPause);
INCLUDE_ASM(fldSoundPlayVoiceIfIdle);
#ifdef NON_MATCHING
// 8/15 words differ
void fldSoundPlaySubVoiceIfIdle(u32 a0)
{
    if (soundAppPlayerGetTime(2) & 1)
    {
        return;
    }
    soundAppPlayerPlayVoice(2, a0);
}
#else
INCLUDE_ASM(fldSoundPlaySubVoiceIfIdle);
#endif

INCLUDE_ASM(fldIdGetLookupValue);
INCLUDE_ASM(fldSoundNoop);
