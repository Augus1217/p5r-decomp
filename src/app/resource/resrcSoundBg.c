#include "include_asm.h"
#include "app/resource/resrcSoundBg.h"
#include "app/sound/soundApp.h"
#include "app/field/fldSoundPlay.h"
#include "app/resource/resrcApp.h"

INCLUDE_ASM(resrcSoundSheetAddSource);
#ifdef NON_MATCHING
// 31/36 words differ
s32 appResrcRefreshHold(appResrcUnit *a0, appResrcUnit *a1)
{
    s8 result = 0;

    if (a0 != NULL) {
        if (a1 != NULL) {
            s8 updated = fldSoundEnvSourceUpdate(a0, a1);
            u64 cue = a1->resId >> 36;
            u16 number = appResrcAnimationGetNumber(a1, 0);

            fldSoundEnvStopCue(a0, cue, number);
            result = updated | fldSoundPlayAtNode(a0, &a1->resId, NULL, NULL, 0xFFFF, 0, NULL);
        }
    }
    return result & 1;
}
#else
INCLUDE_ASM(appResrcRefreshHold);
#endif

INCLUDE_ASM(appResrcSoundPlay);
#ifdef NON_MATCHING
// 1/5 words differ
void fldSetCameraAisac(void *enable, f32 value)
{
    if (enable) {
        j_j_criAtomExCategory_SetAisacById(13, 0, value);
    }
}

#else
INCLUDE_ASM(fldSetCameraAisac);
#endif

INCLUDE_ASM(resrcSoundBgEnvRead);
INCLUDE_ASM(resrcSoundBgEnvSync);
