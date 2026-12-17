#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtom_CalculateAdxBitrate(s32 a0, s32 a1);
s32 criAtomPlayer_CalculateWorkSizeForAdxDecoder(CriAtomAdxDecoderConfigTag *a0);
void criAtomPlayer_AttachAdxDecoder(CriAtomPlayerTag *a0, CriAtomAdxDecoderConfigTag *a1, void *a2, s32 a3);
void criAtomEx_Initialize_SWITCH(s64 a0, void *a1, s32 a2);
void criAtomEx_Finalize_SWITCH(void);
#ifdef __cplusplus
}
#endif
