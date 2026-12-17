#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 *cmpDrawSceneReleaseAll(u32 **a1);
s64 cmpDrawObjectReleaseRefs(cmpStatusMenuObject_tag *a0);
s64 cmpDrawGetClassInfo(void);
#ifdef __cplusplus
}
#endif
