#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criManaSoundAtomEx_SetFlag(u64 a1, char flag);
void criManaSoundAtomEx_SetCategory(s64 a1, s64 name);
s64 criManaSoundAtomEx_GetPlayerTag(s64 a0);
s64 criManaSoundAtomEx_Destroy(_criheap_struct **a1);
void criEmpty(void);
s64 criManaSoundAtomEx_DestroyBuffer(s64 a0);
#ifdef __cplusplus
}
#endif
