#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcEnvSePathFormat(s64 a1);
s64 appResrcMemDup(s64 pSrc, s64 size);
s64 appResrcTableDup(void *a1);
void appFreeIfSetB(s64 a1);
#ifdef __cplusplus
}
#endif
