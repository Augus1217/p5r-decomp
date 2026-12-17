#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct cmpAllocator_tag
{
    virtual ~cmpAllocator_tag();
};
#else
struct cmpAllocator_tag
{
    cmpAllocator_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(cmpAllocator_tag, 8);

struct cmpAllocator_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(cmpAllocator_tag *, s64, s64);
};
SIZE_ASSERT(cmpAllocator_tag_vtbl, 24);
OFFSET_ASSERT(cmpAllocator_tag_vtbl, vf0, 0);
OFFSET_ASSERT(cmpAllocator_tag_vtbl, vf1, 8);
OFFSET_ASSERT(cmpAllocator_tag_vtbl, vf2, 16);

struct cmpMainTask_tag
{
    u8 unk0[80];
    s64 pWork;
};
SIZE_ASSERT(cmpMainTask_tag, 88);
OFFSET_ASSERT(cmpMainTask_tag, unk0, 0);
OFFSET_ASSERT(cmpMainTask_tag, pWork, 80);

struct cmpTaskRefHolder_tag
{
    u8 unk0[24];
    s64 pRef;
};
SIZE_ASSERT(cmpTaskRefHolder_tag, 32);
OFFSET_ASSERT(cmpTaskRefHolder_tag, unk0, 0);
OFFSET_ASSERT(cmpTaskRefHolder_tag, pRef, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpRootTaskRun(gfdTask_tag *a0);
void cmpKeyHelpMouseWorkInit(cmpPersonaMouseWork_tag *a0, cmpAllocator_tag *a1);
u64 *cmpPersonaMouseWorkRelease(cmpTaskRefHolder_tag *a0);
s64 cmpPersonaMouseWorkDestroy(cmpPersonaMouseWork_tag *a1);
s64 cmpTaskRefGetChild(s64 result, u64 *a1);
gfdTask_tag *cmpMainGetWork(cmpMainTask_tag *a0);
void cmpRootSetRect(f32 a1, f32 a1_, f32 a3, f32 a4, f32 a5);
void cmpRootInit(s16 a1, s16 a1_, s16 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, s64 a11, s64 a12, s64 a13, s64 a14, s64 a15, s64 a16, s32 a17);
s64 cmpRootSetAlphaThunk(long double a1, long double a1_, long double a3, long double a4, long double a5);
void cmpRootDrawBackPages(void);
void cmpRootDrawPages(void);
void cmpPersonaPageDraw(void);
void cmpMainDrawKeyHelpFlag(void);
s64 cmpRootUpdateFade(u32 *a1);
#ifdef __cplusplus
}
#endif
