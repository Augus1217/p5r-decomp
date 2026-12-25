#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *startNewsPaper(gfdTask *id);
s64 tstNewsPaperProc(gfdTask *a0) HIDDEN;
void tstNewsPaperDell(gfdTask *id) HIDDEN;
#ifdef __cplusplus
}
#endif
