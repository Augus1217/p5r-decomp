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
s32 cmpIsFlagSet(void);
s32 cmpGetMenuChangeState(void);
s32 cmpStubZeroA(void);
s32 cmpStubZeroB(void);
s64 cmpDataCreate(s64 a1);
s64 cmpBufferPoolGetPrimHandle(void);
void cmpPrimDataDrawScaled(polygonRectColor *a0, u32 a1, u32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void cmpPrimDataDrawPooled(u32 a0, u32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void cmpPrimAcquire(void);
s64 cmpBufferPoolRelease(void);
s64 cmpBufferPoolGetPrim(s64 a1);
f32 j_cmpSpriteScreenX(s64 a1, s64 a2);
extern cmpBufferPool_t *cmpBufferPool HIDDEN;
#ifdef __cplusplus
}
#endif
