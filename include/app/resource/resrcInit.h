#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *resrcInitReadTask(gfdTask *parent);
s64 resrcInitUpdate_0(gfdTask *a0);
s64 resrcInitShutdown(gfdTask *a0);
#ifdef __cplusplus
}
#endif
