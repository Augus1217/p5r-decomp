#include "include_asm.h"
#include "app/event/evtFileSound.h"
#include "app/sound/soundApp.h"
#include "app/lips/lpsLipsManager.h"
#include "app/event/evtSound.h"

INCLUDE_ASM(evtFileSoundPlaySlot);
void evtFileSoundPlayVoice(u32 index, u32 voiceId)
{
    if (index <= 2 && evtSoundFlags[3] == 1)
    {
        soundAppPlayerPlayVoice(index, voiceId);
    }
}

void evtFileSoundStopVoice(u32 index, s32 fadeFrames)
{
    if (index <= 2 && evtSoundFlags[3] == 1)
    {
        if (fadeFrames >= 1)
        {
            soundAppPlayerStopVoice(index, fadeFrames);
        }
        else
        {
            soundAppStopGroup2(index);
        }
        if (index == 0)
        {
            lpsLipsStop(NULL);
        }
    }
}

INCLUDE_ASM(evtSoundPlay);
INCLUDE_ASM(evtSoundStop);
INCLUDE_ASM(evtFileGetSoundPlayer);
INCLUDE_ASM(evtFileSetSoundMute);
INCLUDE_ASM(evtUpdateAisacFade);
INCLUDE_ASM(evtFreeWorkDataD);
