#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *resrcInitReadTask(gfdTask_tag *parent);
s64 resrcInitUpdate_0(gfdTask_tag *a0);
s64 resrcInitShutdown(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
