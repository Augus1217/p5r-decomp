#include "include_asm.h"
#include "app/field/resrcSnd.h"
#include "app/field/appResrc_2.h"
#include "target/core/src/animation/gfdAnimationKey.h"

INCLUDE_ASM(resrcSndBgenvCueIdSelectorLabelPlay);
INCLUDE_ASM(resrcSndBgenvCueIdSelectorLabelFadeOut);
INCLUDE_ASM(resrcSndBgenvCueIdSelectorLabelStop);
INCLUDE_ASM(resrcSndBgEnvCueIdSelectorLabelCheckPlay);
__n128 fldSoundEnvUpdate(appResrcUnit *a0, s64 a1)
{
    return appResrcFieldPlaySoundEnv(a0, a1, NULL, NULL);
}
