#include "include_asm.h"
#include "app/resource/resrcSoundBg.h"
#include "app/sound/soundApp.h"

INCLUDE_ASM(resrcSoundSheetAddSource);
INCLUDE_ASM(appResrcRefreshHold);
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
