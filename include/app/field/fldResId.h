#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
appResrcUnit *fldResIdSearchFromUid(u32 uid);
u32 fldResIdEditObjAllocNewId(void);
s32 appResrcIdAlloc(void);
void fldATdngTboxResetBase(void);
void fldATdngTboxResetNextId(void);
s32 fldATdngTboxAllocId(void);
extern u32 appResrcIdCounter HIDDEN;
extern s32 fldATdngTboxBaseId HIDDEN;
extern s32 fldATdngTboxNextId HIDDEN;
#ifdef __cplusplus
}
#endif
