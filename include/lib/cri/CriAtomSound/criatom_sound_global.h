#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomSound_CalculateWorkSize(s64 *config);
void criAtomSound_Initialize(CriAtomSoundConfigTag *a0, void *a1, s32 a2);
void criAtomSound_Finalize(void);
s32 criAtomSound_SetGroupInfo(s32 a0, s32 *a1);
s64 j_criAtomSoundPlayer_ExecuteAll(void);
void j_j_criAtomSoundPlayer_ExecuteMain(s32 a0);
#ifdef __cplusplus
}
#endif
