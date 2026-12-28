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

void appResrcMeshSetPriority(appResrcObjSetPriority *pObj, char priority)
{
    pObj->pParams->priority = priority;
}

void appResrcMeshSetType(appResrcObjSetType *pSet, char mode, char slot)
{
    appResrcMeshParam *pMeshParam = pSet->pMeshParam;

    pMeshParam->mode = mode;
    pMeshParam->slot = slot;
}

INCLUDE_ASM(appResrcGetTypeGroup);
INCLUDE_ASM(appResrcCalcSlotIndex);
gfdTask *fldPauseLoopStart(gfdTask *pParent)
{
    gfdTask **pWork = (gfdTask **)gfdMemCalloc(1, 24);
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_pause_filter", 11, 0, 0, 0, fldScreenCaptureTaskUpdate, NULL, fldScreenCaptureTaskDestroy, pWork, NULL);

    *pWork = pParent;
    return pTask;
}

INCLUDE_ASM(fldScreenCaptureTaskUpdate);
INCLUDE_ASM(fldScreenCaptureTaskDestroy);
INCLUDE_ASM(fldLocalMainTaskSetPauseFlag);
INCLUDE_ASM(fldLocalMainTaskSetResumeFlag);
INCLUDE_ASM(fldScreenTextureDraw);
