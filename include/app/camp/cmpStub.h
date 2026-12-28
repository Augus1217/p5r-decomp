#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x308.
typedef struct cmpBufferPool_tag
{
    s64 pEntries; ///< 0x0
    s64 prims[95]; ///< 0x8
    s32 refCount; ///< 0x300
    s32 pad; ///< 0x304
} cmpBufferPool_t;
SIZE_ASSERT(cmpBufferPool_t, 776);
OFFSET_ASSERT(cmpBufferPool_t, pEntries, 0);
OFFSET_ASSERT(cmpBufferPool_t, prims, 8);
OFFSET_ASSERT(cmpBufferPool_t, refCount, 768);
OFFSET_ASSERT(cmpBufferPool_t, pad, 772);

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
void cmpPrimDataDrawScaled(polygonRectColor *a0, u32 a1, u32 alpha, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void cmpPrimDataDrawPooled(u32 a0, u32 alpha, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void cmpPrimAcquire(void);
s64 cmpBufferPoolRelease(void);
s64 cmpBufferPoolGetPrim(s64 a1);
f32 j_cmpSpriteScreenX(sprWork_s *pSpr, s32 spriteId);
extern cmpBufferPool_t *cmpBufferPool HIDDEN;
#ifdef __cplusplus
}
#endif
