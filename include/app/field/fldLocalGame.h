#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldLocalSetGameDataBit(u16 id, char a1, bool a2);
s32 fldLocalGetFieldMajorId(void);
void fldLocalSetFieldData(s64 a0);
void fldLocalSetGameDataWord(s64 a0, s32 a1);
s32 fldLocalGetGameDataWord(s64 id);
extern u8 fldLocalFieldMajorId HIDDEN;
#ifdef __cplusplus
}
#endif
