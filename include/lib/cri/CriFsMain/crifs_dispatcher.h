#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void **criFs_InitializeObject(void **a0);
void criFs_Finalize(s64 a0);
void criFsDispatcher_AddItem(CriFsDispatcherObjTag *a0, CriFsListItemTag *a1);
CriFsListItemTag *criFs_TakeListItem(s64 a0, s32 a1);
void criFs_PutListItem(s64 a0, CriFsListItemTag *a1, s32 a2);
s64 criFs_GetPendingCount(s64 a0);
#ifdef __cplusplus
}
#endif
