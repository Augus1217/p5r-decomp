#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *startNewsPaper(gfdTask_tag *id);
s64 tstNewsPaperProc(gfdTask_tag *a0);
void tstNewsPaperDell(gfdTask_tag *id);
#ifdef __cplusplus
}
#endif
