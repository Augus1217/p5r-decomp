#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criIrReverb_ResetState(void);
s32 criAtomConfig_GetCategoryInfoByName(char *name, CriAtomExCategoryInfoTag *info);
void *criIrReverb_Initialize(void);
void criIrReverb_Finalize(void);
#ifdef __cplusplus
}
#endif
