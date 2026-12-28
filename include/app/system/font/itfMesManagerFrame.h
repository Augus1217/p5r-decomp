#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 itfMesManagerGetWindowFrame(s32 index);
s64 *itfMesManagerSetWindowFrame(s64 *pFrame);
extern s64 *ITF_MES_WINDOW_FRAME HIDDEN;
#ifdef __cplusplus
}
#endif
