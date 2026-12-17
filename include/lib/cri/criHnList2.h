#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u64 criHnList2_Create(s32 a0, void *a1, s32 a2);
s64 criHnList2_Destroy(u64 a0, s64 a1, void *a2);
s64 criHnList2_RegisterToList(s64 a0, s64 a1);
s64 criHnList2_RemoveFromList(u64 a0, s64 a1);
s64 criHnList2_EnumItems(u64 a0, s64 a1, void *a2);
#ifdef __cplusplus
}
#endif
