#include "include_asm.h"
#include "app/sound/soundMotionSe.h"

INCLUDE_ASM(sndMotionSeCreate); // sndMotionSeObject *sndMotionSeCreate(char *pFilename)
INCLUDE_ASM(sndMotionSeFileLoadCompleted); // char sndMotionSeFileLoadCompleted(sndMotionSeObject *)
INCLUDE_ASM(sndMotionSeLoad); // void sndMotionSeLoad(sndMotionSeObject *pSe)
INCLUDE_ASM(sndMotionSeClone); // sndMotionSeObject *sndMotionSeClone(sndMotionSeObject *pSrc)
INCLUDE_ASM(sndMotionSeUpdate); // void sndMotionSeUpdate(soundResrcPlayerParam *, gfdAnimController *, unsigned int)
INCLUDE_ASM(sndMotionSeRelease); // void sndMotionSeRelease(resrcSoundMotionSeData *)
INCLUDE_ASM(soundEABD70); // void soundEABD70(soundManagerResrcUpdateParam *, int)
INCLUDE_ASM(soundEABD80); // void soundEABD80(soundResrcUpdateParam *, int)
INCLUDE_ASM(soundEABD90); // void soundEABD90(_DWORD *, int)
INCLUDE_ASM(appResrcArgSetValue); // void appResrcArgSetValue(appPakSlotRank *, int)
