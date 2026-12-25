#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void padManagerUpdate(void);
extern u32 padManagerState HIDDEN;
extern s32 padManagerTimer HIDDEN;
#ifdef __cplusplus
}
#endif
