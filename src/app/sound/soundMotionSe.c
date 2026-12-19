#include "include_asm.h"
#include "app/sound/soundMotionSe.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceFile.h"

INCLUDE_ASM(sndMotionSeCreate);
INCLUDE_ASM(sndMotionSeFileLoadCompleted);
INCLUDE_ASM(sndMotionSeLoad);
INCLUDE_ASM(sndMotionSeClone);
INCLUDE_ASM(sndMotionSeUpdate);
#ifdef NON_MATCHING
// 11/20 words differ
void sndMotionSeRelease(resrcSoundMotionSeData *a0)
{
    *(u32 *)a0->sndRefCount -= 1;
    if (*(u32 *)a0->sndRefCount == 0) {
        gfdMemFree((void *)a0->sndData);
        gfdMemFree((void *)a0->sndRefCount);
    }
    gfdMemFree((void *)a0->sndAllocData);
    a0->sndData = 0;
    gfdMemFree(a0);
}

#else
INCLUDE_ASM(sndMotionSeRelease);
#endif

void soundEABD70(soundManagerResrcUpdateParam *a0, s32 a1)
{
    a0->value = a1;
}

void soundEABD80(soundResrcUpdateParam *a0, s32 a1)
{
    a0->value = a1;
}

void soundEABD90(u32 *a0, s32 a1)
{
    *a0 = a1;
}

void appResrcArgSetValue(appPakSlotRank *a0, s32 a1)
{
    a0->value = a1;
}
