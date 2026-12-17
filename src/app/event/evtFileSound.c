#include "include_asm.h"
#include "app/event/evtFileSound.h"

INCLUDE_ASM(evtFileSoundPlaySlot); // void evtFileSoundPlaySlot(__int64 a1, __int64 a2)
INCLUDE_ASM(evtFileSoundPlayVoice); // void evtFileSoundPlayVoice(__int64, unsigned int)
INCLUDE_ASM(evtFileSoundStopVoice); // void evtFileSoundStopVoice(__int64, signed int)
INCLUDE_ASM(evtSoundPlay); // void evtSoundPlay(int kind, unsigned int index, int soundId)
INCLUDE_ASM(evtSoundStop); // void evtSoundStop(int kind, unsigned int index, int fadeFrames)
INCLUDE_ASM(evtFileGetSoundPlayer); // __int64 evtFileGetSoundPlayer(__int64 a1)
INCLUDE_ASM(evtFileSetSoundMute); // void evtFileSetSoundMute(__int64 a1)
INCLUDE_ASM(evtUpdateAisacFade); // __int64 evtUpdateAisacFade(gfdTask_tag *a1, float a2)
INCLUDE_ASM(evtFreeWorkDataD); // __int64 evtFreeWorkDataD(gfdTask_tag *)
