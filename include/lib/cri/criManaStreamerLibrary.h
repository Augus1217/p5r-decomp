#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criManaStreamerLibrary_CalculateLibraryWorkSize(void);
s64 criManaStreamerLibrary_Initialize(void *a0, s32 a1);
void criManaStreamerLibrary_Finalize(void);
void criManaStreamerLibrary_ExecuteMain(void);
#ifdef __cplusplus
}
#endif
