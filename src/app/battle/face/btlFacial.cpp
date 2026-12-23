#include "include_asm.h"
#include "app/battle/face/btlFacial.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"
#include "app/data/datPersona.h"

INCLUDE_ASM(btlFacialCreateFromID);
#ifdef NON_MATCHING
// 7/11 words differ
char btlFacialFileLoadCompleted(btlFacialHandle *a0)
{
    void *pResource = (void *)a0->pResource;
    return !pResource || (gfdDevFileCheckEnd(pResource) & 1) != 0;
}
#else
INCLUDE_ASM(btlFacialFileLoadCompleted);
#endif

INCLUDE_ASM(btlFacialSetData);
#ifdef NON_MATCHING
// 3/81 words differ
void btlFacialStart(btlFacialBuffer *a0, gfdAnimController *pAnimCtrl)
{
    if (a0)
    {
        gfdDevMemSetZero((void *)a0->pBuffer, 40 * (s64)a0->entryCount);
    }
    if (gfdAnimControllerGetAdditionalAnimationCount(pAnimCtrl) >= 1)
    {
        gfdAnimControllerClearAnimation(pAnimCtrl, 1, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 2, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 3, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 4, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 5, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 6, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 7, 0.0f);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 1, 0, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 2, 5, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 5, 0x19, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 6, 0x3B, 0.0f, 0.0f, 0);
    }
}
#else
INCLUDE_ASM(btlFacialStart);
#endif

#ifdef NON_MATCHING
// 1/74 words differ
void btlFacialReset(void *pFace, gfdAnimController *pAnimCtrl)
{
    if (gfdAnimControllerGetAdditionalAnimationCount(pAnimCtrl) >= 1)
    {
        gfdAnimControllerClearAnimation(pAnimCtrl, 1, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 2, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 3, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 4, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 5, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 6, 0.0f);
        gfdAnimControllerClearAnimation(pAnimCtrl, 7, 0.0f);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 1, 0, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 2, 5, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 5, 0x19, 0.0f, 0.0f, 0);
        gfdAnimControllerSetAdditionalAnimation(pAnimCtrl, 6, 0x3B, 0.0f, 0.0f, 0);
    }
}
#else
INCLUDE_ASM(btlFacialReset);
#endif

INCLUDE_ASM(btlFacialUpdate);
#ifdef NON_MATCHING
// 11/20 words differ
void btlActionReleaseBuffers(void **a1)
{
    s32 *refCount = (s32 *)a1[0];
    *refCount = *refCount - 1;
    s32 *again = (s32 *)a1[0];
    if (*again == 0)
    {
        gfdMemFree(a1[1]);
        gfdMemFree(a1[0]);
    }
    gfdMemFree(a1[2]);
    a1[1] = NULL;
    gfdMemFree(a1);
}
#else
INCLUDE_ASM(btlActionReleaseBuffers);
#endif

INCLUDE_ASM(_ZN12btlMeshActorD1Ev);
