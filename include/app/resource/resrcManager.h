#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
extern u32 ResrcUIDTable[] __attribute__((visibility("hidden")));
u32 ResrcGetUID(s32 type);
appResrcUnit *ResrcGetFirst(ResrcManager_t *pResMan, s32 resType);
#ifdef __cplusplus
}
#endif
