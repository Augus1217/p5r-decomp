#include "include_asm.h"
#include "app/sound/soundMotionSe.h"

INCLUDE_ASM(sndMotionSeCreate); // sndMotionSeObject_tag *sndMotionSeCreate(char *pFilename)
INCLUDE_ASM(sndMotionSeFileLoadCompleted); // char sndMotionSeFileLoadCompleted(sndMotionSeObject_tag *)
INCLUDE_ASM(sndMotionSeLoad); // void sndMotionSeLoad(sndMotionSeObject_tag *pSe)
INCLUDE_ASM(sndMotionSeClone); // sndMotionSeObject_tag *sndMotionSeClone(sndMotionSeObject_tag *pSrc)
INCLUDE_ASM(sndMotionSeUpdate); // void sndMotionSeUpdate(soundResrcPlayerParam_tag *, gfdAnimController_tag *, unsigned int)
INCLUDE_ASM(sndMotionSeRelease); // void sndMotionSeRelease(resrcSoundMotionSeData_tag *)
INCLUDE_ASM(soundEABD70); // void soundEABD70(soundManagerResrcUpdateParam_tag *, int)
INCLUDE_ASM(soundEABD80); // void soundEABD80(soundResrcUpdateParam_tag *, int)
INCLUDE_ASM(soundEABD90); // void soundEABD90(_DWORD *, int)
INCLUDE_ASM(appResrcArgSetValue); // void appResrcArgSetValue(appPakSlotRank_tag *, int)
