#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 *cmpDrawSceneReleaseAll(u32 **pObject);
s64 cmpDrawObjectReleaseRefs(cmpStatusMenuObject *pObject);
s64 cmpDrawGetClassInfo(void);
extern const char *cmpDrawClassName;
extern s64 cmpDrawClassTable[2];
extern s64 *cmpDrawVtablePtr HIDDEN;
#ifdef __cplusplus
}
#endif
