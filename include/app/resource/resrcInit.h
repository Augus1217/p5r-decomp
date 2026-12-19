#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *resrcInitReadTask(gfdTask *parent);
s32 resrcInitUpdate_0(gfdTask *pTask);
s64 resrcInitShutdown(gfdTask *a0);
#ifdef __cplusplus
}
#endif
