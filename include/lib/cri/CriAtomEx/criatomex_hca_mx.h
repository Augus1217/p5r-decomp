#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAtomExHcaMx_CalculateWorkSize(u64 *a0);
s64 criAtomExHcaMx_CopyConfig(u32 *a0, u32 *a1);
void criAtomExHcaMx_Initialize(CriAtomExHcaMxConfigTag *a0, void *a1, s32 a2);
void j_criNcVoice_UnregisterInterface(void);
#ifdef __cplusplus
}
#endif
