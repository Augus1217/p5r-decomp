#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdStubReturnZero(void);
void gfdStubVoid(s64 a0);
s64 gfdStubReturnZeroSecond(void);
void gfdStubVoidSecond(s64 a0);
void gfdStubVoidThird(s64 a0);
void gfdStubVoidFourth(s64 a0);
void gfdStubVoidFifth(s64 a0);
void gfdStubVoidSixth(s64 a0);
void gfdStubVoidSeventh(s64 a0);
s64 gfdStubReturnTwo(void);
const void *gfdStubReturnDataPtr(void);
void gfdStubVoidEighth(s64 a0);
s64 gfdStubReturnZeroThird(void);
s64 gfdStubReturnZeroFourth(void);
s32 gfdStubReturnZeroFifth(void);
extern const u8 gfdStubDataPtrTarget[2] HIDDEN;
#ifdef __cplusplus
}
#endif
