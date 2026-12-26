#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 sprImageManagerCreate(void);
s64 sprImageManagerUpdate(gfdTask *a1) HIDDEN;
s64 sprImageManagerDestroy(gfdTask *a0) HIDDEN;
gfdTask *sprImageManagerGetTask(void);
s32 sprImageManagerAddEntry(s64 a1, s64 a2);
void sprImageJobRelease(gfdTexture **pRes) HIDDEN;
utlListNodeWork_s *sprImageManagerGetNode(u32 id);
utlListNodeWork_s *sprImageManagerGetTailNode(u32 id);
s64 fclImageSetPlayParams(s64 a1, s64 a2, s64 a3, s64 a4);
s32 fclImageCheckAnimEnd(s64 a1);
s32 fclImageGetPlayCount(s64 a1);
extern u64 sprImageManagerUid HIDDEN;
#ifdef __cplusplus
}
#endif
