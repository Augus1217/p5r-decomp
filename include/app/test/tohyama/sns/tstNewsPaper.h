#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *startNewsPaper(gfdTask *id);
s64 tstNewsPaperProc(gfdTask *a0);
void tstNewsPaperDell(gfdTask *id);
#ifdef __cplusplus
}
#endif
