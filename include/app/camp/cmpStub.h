#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void cmpStubVoidA(void);
void cmpStubVoidB(void);
void cmpStubVoidC(void);
void cmpStubVoidD(void);
s64 cmpIsFlagSet(void);
s64 cmpGetMenuChangeState(void);
s64 cmpStubZeroA(void);
s64 cmpStubZeroB(void);
s64 cmpDataCreate(s64 a1);
s64 cmpBufferPoolGetPrimHandle(void);
void cmpPrimDataDrawScaled(s64 a1, s32 a1_, u32 a3, f32 a4, f32 a5, long double a6, f32 a7, long double a8, long double a9, long double a10, long double a11);
void cmpPrimDataDrawPooled(s64 result, u32 a1, f32 a3, f32 a4, long double a5, f32 a6, long double a7, long double a8, long double a9, long double a10);
void cmpPrimAcquire(void);
s64 cmpBufferPoolRelease(void);
s64 cmpBufferPoolGetPrim(s64 a1);
f32 j_cmpSpriteScreenX(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
