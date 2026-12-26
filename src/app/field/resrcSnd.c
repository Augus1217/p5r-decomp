#include "include_asm.h"
#include "app/field/resrcSnd.h"
#include "app/field/appResrc_2.h"
#include "target/core/src/animation/gfdAnimationKey.h"

INCLUDE_ASM(resrcSndBgenvCueIdSelectorLabelPlay);
INCLUDE_ASM(sub_E2EE20);
INCLUDE_ASM(resrcSndBgenvCueIdSelectorLabelFadeOut);
INCLUDE_ASM(sub_E2EFC0);
INCLUDE_ASM(resrcSndBgenvCueIdSelectorLabelStop);
INCLUDE_ASM(sub_E2F130);
INCLUDE_ASM(resrcSndBgEnvCueIdSelectorLabelCheckPlay);
INCLUDE_ASM(sub_E2F2A0);
void fldSoundEnvUpdate(appResrcUnit *pRes, s64 a1)
{
    appResrcFieldPlaySoundEnv(pRes, a1, NULL, NULL);
}
