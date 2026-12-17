#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void resrcSndBgenvCueIdSelectorLabelPlay(appResrcUnit_tag *pRes, s32 cueId, char *pSelector, char *pLabel);
void resrcSndBgenvCueIdSelectorLabelFadeOut(appResrcUnit_tag *pRes, s32 cueId, char *pSelector, char *pLabel, s32 fadeFrame);
s64 resrcSndBgenvCueIdSelectorLabelStop(appResrcUnit_tag *result, s32 a1);
char resrcSndBgEnvCueIdSelectorLabelCheckPlay(appResrcUnit_tag *pRes, s32 cueId, char *pSelector, char *pLabel);
__n128 fldSoundEnvUpdate(appResrcUnit_tag *a0, s64 a1);
#ifdef __cplusplus
}
#endif
