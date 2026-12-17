#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 sprImageManagerCreate(void);
s64 sprImageManagerUpdate(gfdTask_tag *a1);
s64 sprImageManagerDestroy(gfdTask_tag *a0);
gfdTask_tag *sprImageManagerGetTask(void);
s64 sprImageManagerAddEntry(s64 a1, s64 a1_);
void sprImageJobRelease(gfdTexture_tag **a1);
utlListNodeWork_s *sprImageManagerGetNode(u32 a1);
utlListNodeWork_s *sprImageManagerGetTailNode(u32 a1);
s64 fclImageSetPlayParams(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 fclImageCheckAnimEnd(s64 a1);
s64 fclImageGetPlayCount(s64 a1);
#ifdef __cplusplus
}
#endif
