#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 ResrcGetUID(s32 type);
appResrcUnit *ResrcGetFirst(ResrcManager_t *pResMan, s32 resType);
extern u32 ResrcUIDTable[32] HIDDEN;
#ifdef __cplusplus
}
#endif
