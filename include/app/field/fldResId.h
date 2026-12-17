#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
appResrcUnit_tag *fldResIdSearchFromUid(u32 uid);
u32 fldResIdEditObjAllocNewId(void);
s64 appResrcIdAlloc(void);
void fldATdngTboxResetBase(void);
void fldATdngTboxResetNextId(void);
s64 fldATdngTboxAllocId(void);
#ifdef __cplusplus
}
#endif
