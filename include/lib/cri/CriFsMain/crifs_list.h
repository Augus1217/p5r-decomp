#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criFsList_AddHead(CriFsListObjTag *a0, CriFsListItemTag *a1);
void criFsList_AddTail(CriFsListObjTag *a0, CriFsListItemTag *a1);
s64 **criFs_PopMinNode(u64 *a0);
s64 criFs_CountListNodes(u64 **a0);
#ifdef __cplusplus
}
#endif
