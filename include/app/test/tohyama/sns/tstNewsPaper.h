#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *startNewsPaper(gfdTask *pParent);
s32 tstNewsPaperProc(gfdTask *pTask, f32 dt) HIDDEN;
void tstNewsPaperDell(gfdTask *id) HIDDEN;
#ifdef __cplusplus
}
#endif
