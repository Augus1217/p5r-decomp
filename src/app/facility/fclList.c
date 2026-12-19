#include "include_asm.h"
#include "app/facility/fclList.h"
#include "app/utility/utlList.h"
#include "app/utility/utlMover.h"
#include "target/core/src/gfd.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 3/42 words differ
fclCmbWipeWork *evtWipeCreate_0(utlListWork_s **a1)
{
    fclCmbWipeWork *work = (fclCmbWipeWork *)gfdMemAllocCore(248);

    gfdDevMemSetZero(work, 248);
    work->pMover = (s64)utlMoverCreateHandle((f32)gfdGetBaseFPS());
    work->pMoverMain = (s64)utlMoverCreateHandle((f32)gfdGetBaseFPS());
    work->pMoverSub = (s64)utlMoverCreateHandle((f32)gfdGetBaseFPS());
    work->pMoverAlpha = (s64)utlMoverCreateHandle((f32)gfdGetBaseFPS());
    work->pMoverAux = (s64)utlMoverCreateHandle((f32)gfdGetBaseFPS());
    work->pMoverHandle = (s64)utlMoverCreateHandle((f32)gfdGetBaseFPS());
    utlListAddNodeHead(*a1, work, fldPanelSearchObjAnimSetDestroy);
    return work;
}
#else
INCLUDE_ASM(evtWipeCreate_0);
#endif

void fldPanelSearchObjAnimSetDestroy(fldPanelSearchObjAnimSet *pAnimSet)
{
    utlMoverDestroyHandle__((utlMoverWork_s *)pAnimSet->pMover);
    pAnimSet->pMover = 0;
    utlMoverDestroyHandle__((utlMoverWork_s *)pAnimSet->pMoverSub);
    pAnimSet->pMoverSub = 0;
    utlMoverDestroyHandle__((utlMoverWork_s *)pAnimSet->pMoverAlt);
    pAnimSet->pMoverAlt = 0;
    utlMoverDestroyHandle__((utlMoverWork_s *)pAnimSet->pMoverLast);
    pAnimSet->pMoverLast = 0;
    utlMoverDestroyHandle__((utlMoverWork_s *)pAnimSet->pMoverExtra);
    pAnimSet->pMoverExtra = 0;
    utlMoverDestroyHandle__((utlMoverWork_s *)pAnimSet->pMoverTail);
    pAnimSet->pMoverTail = 0;
    gfdMemFree(pAnimSet);
}

INCLUDE_ASM(fclListFinishTailMovers);
INCLUDE_ASM(utlMoverUpdateEasedOffset);
INCLUDE_ASM(fclCmbWipeListSetNowTime);
bool fclWipeListIsEmpty(utlListWork_s **a1)
{
    utlListNodeWork_s *tail = utlListGetNodeTail(*a1);

    return tail == NULL || utlListNodeGetData(tail) == NULL;
}

INCLUDE_ASM(fclWipeCreateMove);
INCLUDE_ASM(evtWipeCreate);
INCLUDE_ASM(fclCmbWipeCreateMove);
INCLUDE_ASM(fclWipeCreateScale);
INCLUDE_ASM(fclWipeCreateAlpha);
INCLUDE_ASM(fclCmbWipeFadeCreate);
INCLUDE_ASM(fclCmbDrawRotatedRect);
INCLUDE_ASM(fclCmbParticleWorkCreate);
INCLUDE_ASM(fclListCtrlSoundUpdate);
INCLUDE_ASM(fclListCtrlStateUpdate);
INCLUDE_ASM(fclListCtrlSoundUpdateTask);
INCLUDE_ASM(fclListNodeReset);
void fclStateSlotSetId(fclStateSlot *a0, s32 a1)
{
    a0->stateId = a1;
}

INCLUDE_ASM(fclCmbFadeSetTarget);
INCLUDE_ASM(fclFadeSetDefault);
