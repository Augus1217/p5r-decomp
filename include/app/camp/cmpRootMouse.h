#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class cmpAllocator_tag
{
public:
    virtual ~cmpAllocator_tag();
};
SIZE_ASSERT(cmpAllocator, 8);
#endif

/// Size 0x58.
typedef struct cmpMainTask_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pWork; ///< 0x50
} cmpMainTask_t;
SIZE_ASSERT(cmpMainTask_t, 88);
OFFSET_ASSERT(cmpMainTask_t, unk0, 0);
OFFSET_ASSERT(cmpMainTask_t, pWork, 80);

/// Size 0x20.
typedef struct cmpTaskRefHolder_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pRef; ///< 0x18
} cmpTaskRefHolder;
SIZE_ASSERT(cmpTaskRefHolder, 32);
OFFSET_ASSERT(cmpTaskRefHolder, pVtbl, 0);
OFFSET_ASSERT(cmpTaskRefHolder, unk8, 8);
OFFSET_ASSERT(cmpTaskRefHolder, pRef, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpRootTaskRun(gfdTask *a0);
#ifdef __cplusplus
void cmpKeyHelpMouseWorkInit(cmpPersonaMouseWork *a0, cmpAllocator *a1);
#else
void cmpKeyHelpMouseWorkInit(void *a0, void *a1);
#endif
u64 *cmpPersonaMouseWorkRelease(cmpTaskRefHolder *a0);
#ifdef __cplusplus
s64 cmpPersonaMouseWorkDestroy(cmpPersonaMouseWork *a1);
#else
s64 cmpPersonaMouseWorkDestroy(void *a1);
#endif
s64 cmpTaskRefGetChild(s64 result, u64 *a1);
gfdTask *cmpMainGetWork(cmpMainTask_t *a0);
void cmpRootSetRect(f32 a1, f32 a2, f32 a3, f32 a4, f32 a5);
void cmpRootInit(s16 a1, s16 a2, s16 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, s64 a11, s64 a12, s64 a13, s64 a14, s64 a15, s64 a16, s32 a17);
s64 cmpRootSetAlphaThunk(long double a1, long double a2, long double a3, long double a4, long double a5);
void cmpRootDrawBackPages(void) HIDDEN;
void cmpRootDrawPages(void) HIDDEN;
void cmpPersonaPageDraw(void) HIDDEN;
void cmpMainDrawKeyHelpFlag(void) HIDDEN;
s32 cmpRootUpdateFade(u32 *a1);
extern s64 cmpKeyHelpMouseVtblInfo[2];
extern u8 cmpMainPaused HIDDEN;
extern f32 cmpRootPosX HIDDEN;
extern f32 cmpRootPosY HIDDEN;
extern f32 cmpRootPosXStart HIDDEN;
extern f32 cmpRootPosYStart HIDDEN;
extern f32 cmpRootRatioX HIDDEN;
extern f32 cmpRootRatioY HIDDEN;
extern f32 cmpRootRatioXStart HIDDEN;
extern f32 cmpRootRatioYStart HIDDEN;
extern f32 cmpRootAngle HIDDEN;
extern f32 cmpRootAngleStart HIDDEN;
#ifdef __cplusplus
}
#endif
