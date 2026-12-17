#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldLocalSetGameDataBit(u16 id, char a1, char a2);
s64 fldLocalGetFieldMajorId(void);
void fldLocalSetFieldData(s64 a0);
void fldLocalSetGameDataWord(s64 a0, s32 a1);
s64 fldLocalGetGameDataWord(s64 id);
#ifdef __cplusplus
}
#endif
