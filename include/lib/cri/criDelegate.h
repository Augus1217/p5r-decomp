#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criDelegate_Finalize(void);
u64 *criDelegate_CreateWithNameAndConfig(void *a0, s32 a1, char *a2, CriThreadConfigTag *a3);
void criDelegate_Destroy(s64 a0);
void criDelegate_ThreadMain(s64 a0) HIDDEN;
s32 criDelegate_TryBeginInvoke(s64 a0, s64 a1, s64 a2);
void criDelegate_EndInvoke(s64 a0, s32 a1);
#ifdef __cplusplus
}
#endif
