#include "include_asm.h"
#include "app/facility/fclList.h"
#include "app/utility/utlList.h"
#include "app/utility/utlMover.h"
#include "target/core/src/gfd.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/facility/combine/fclCmbRootSprite.h"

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
    utlMoverDestroyHandle__(pAnimSet->pMover);
    pAnimSet->pMover = 0;
    utlMoverDestroyHandle__(pAnimSet->pMoverSub);
    pAnimSet->pMoverSub = 0;
    utlMoverDestroyHandle__(pAnimSet->pMoverAlt);
    pAnimSet->pMoverAlt = 0;
    utlMoverDestroyHandle__(pAnimSet->pMoverLast);
    pAnimSet->pMoverLast = 0;
    utlMoverDestroyHandle__(pAnimSet->pMoverExtra);
    pAnimSet->pMoverExtra = 0;
    utlMoverDestroyHandle__(pAnimSet->pMoverTail);
    pAnimSet->pMoverTail = 0;
    gfdMemFree(pAnimSet);
}

utlListNodeWork_s *fclListFinishTailMovers(utlListWork_s **a1)
{
    utlListNodeWork_s *node = utlListGetNodeTail(*a1);

    if (node != NULL)
    {
        fclCmbWipeWork *work = (fclCmbWipeWork *)utlListNodeGetData(node);
        utlMoverWork_s *mover;

        mover = (utlMoverWork_s *)work->pMover;
        utlMoverSetNowTime(mover, utlMoverGetTimeMax(mover));
        mover = (utlMoverWork_s *)work->pMoverMain;
        utlMoverSetNowTime(mover, utlMoverGetTimeMax(mover));
        mover = (utlMoverWork_s *)work->pMoverSub;
        utlMoverSetNowTime(mover, utlMoverGetTimeMax(mover));
        mover = (utlMoverWork_s *)work->pMoverAlpha;
        utlMoverSetNowTime(mover, utlMoverGetTimeMax(mover));
        mover = (utlMoverWork_s *)work->pMoverAux;
        utlMoverSetNowTime(mover, utlMoverGetTimeMax(mover));
        mover = (utlMoverWork_s *)work->pMoverHandle;
        utlMoverSetNowTime(mover, utlMoverGetTimeMax(mover));
        fclCmbFadeUpdate((fclFadeWork *)a1, 1.0f);
        return (utlListNodeWork_s *)1;
    }
    return node;
}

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
#ifdef NON_MATCHING
// 1/21 words differ
void fclWipeCreateScale(s32 a0, s32 a1, bool a2, utlListWork_s **a3, f32 a4, f32 a5, f32 a6, f32 a7)
{
    fclCmbWipeWork *work = (fclCmbWipeWork *)evtWipeCreate(a3, 2, a0, a1, a2, a6, a7);

    work->startPos = a4;
    work->endPos = a5 - a4;
}

#else
INCLUDE_ASM(fclWipeCreateScale);
#endif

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
