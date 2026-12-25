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
INCLUDE_ASM(appResrcMeshSetVisible);
#endif

void appResrcMeshSetPriority(appResrcObjSetPriority *a0, char a1)
{
    a0->pParams->priority = a1;
}

INCLUDE_ASM(appResrcMeshSetType);
INCLUDE_ASM(appResrcGetTypeGroup);
INCLUDE_ASM(appResrcCalcSlotIndex);
INCLUDE_ASM(fldPauseLoopStart);
INCLUDE_ASM(fldScreenCaptureTaskUpdate);
INCLUDE_ASM(fldScreenCaptureTaskDestroy);
INCLUDE_ASM(fldLocalMainTaskSetPauseFlag);
INCLUDE_ASM(fldLocalMainTaskSetResumeFlag);
INCLUDE_ASM(fldScreenTextureDraw);
