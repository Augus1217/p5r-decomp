#include "include_asm.h"
#include "app/resource/appResrc_4.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(appResrcFieldGridFilterTaskCreate);
INCLUDE_ASM(fldFillEffectTaskUpdate);
INCLUDE_ASM(gameFreeWorkDataB);
#ifdef NON_MATCHING
// 6/7 words differ
void appResrcMeshSetVisible(appResrcObjSetVisible *a0, char a1)
{
    appResrcObjSetVisibleFlags *pFlags = a0->pFlags;
    s32 inverted = ~a1;
    u8 flags = pFlags->visibleFlags;
    pFlags->visibleFlags = (flags & 0xFE) | (inverted & 1);
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
void appResrcMeshSetVisible(appResrcObjSetVisible *a0, char a1)
{
    appResrcObjSetVisibleFlags *pFlags = a0->pFlags;
    u32 flags = pFlags->visibleFlags;
    u32 bit = ~(u32)a1;

    flags = (flags & ~1u) | (bit & 1u);
    pFlags->visibleFlags = flags;
}
#else
INCLUDE_ASM(appResrcMeshSetVisible);
#endif

#endif

void appResrcMeshSetPriority(appResrcObjSetPriority *a0, char a1)
{
    a0->pParams->priority = a1;
}

INCLUDE_ASM(appResrcMeshSetType);
INCLUDE_ASM(appResrcGetTypeGroup);
INCLUDE_ASM(appResrcCalcSlotIndex);
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *fldPauseLoopStart(gfdTask *a1)
{
    gfdTask **pWork = (gfdTask **)gfdMemCalloc(1, 24);
    gfdTask *pTask = gfdTaskStartCore(a1, "fld_pause_filter", 11, 0, 0, 0, fldScreenCaptureTaskUpdate, NULL, fldScreenCaptureTaskDestroy, pWork, NULL);

    *pWork = a1;
    return pTask;
}
#else
INCLUDE_ASM(fldPauseLoopStart);
#endif

INCLUDE_ASM(fldScreenCaptureTaskUpdate);
INCLUDE_ASM(fldScreenCaptureTaskDestroy);
INCLUDE_ASM(fldLocalMainTaskSetPauseFlag);
INCLUDE_ASM(fldLocalMainTaskSetResumeFlag);
INCLUDE_ASM(fldScreenTextureDraw);
