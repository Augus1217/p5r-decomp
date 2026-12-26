#include "include_asm.h"
#include "app/resource/resrcSoundBg.h"
#include "app/sound/soundApp.h"
#include "app/field/fldSoundPlay.h"
#include "app/resource/resrcApp.h"

INCLUDE_ASM(resrcSoundSheetAddSource);
#ifdef NON_MATCHING
// 31/36 words differ
s32 appResrcRefreshHold(appResrcUnit *pRes, appResrcUnit *pSource)
{
    s8 result = 0;

    if (pRes != NULL) {
        if (pSource != NULL) {
            s8 updated = fldSoundEnvSourceUpdate(pRes, pSource);
            u64 cue = pSource->resId >> 36;
            u16 number = appResrcAnimationGetNumber(pSource, 0);

            fldSoundEnvStopCue(pRes, cue, number);
            result = updated | fldSoundPlayAtNode(pRes, &pSource->resId, NULL, NULL, 0xFFFF, 0, NULL);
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
