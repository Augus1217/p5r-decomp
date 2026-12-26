#include "include_asm.h"
#include "app/facility/fclList.h"
#include "app/utility/utlList.h"
#include "app/utility/utlMover.h"
#include "target/core/src/gfd.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/facility/combine/fclCmbRootSprite.h"

fclCmbWipeWork *evtWipeCreate_0(utlListWork_s **ppListWork)
{
    fclCmbWipeWork *work = (fclCmbWipeWork *)gfdMemAllocCore(248);

    gfdDevMemSetZero(work, 248);
    work->pMover = (s64)utlMoverCreateHandle((f32)gfdGetBaseFPS());
    work->pMoverMain = (s64)utlMoverCreateHandle((f32)gfdGetBaseFPS());
    work->pMoverSub = (s64)utlMoverCreateHandle((f32)gfdGetBaseFPS());
    work->pMoverAlpha = (s64)utlMoverCreateHandle((f32)gfdGetBaseFPS());
    work->pMoverAux = (s64)utlMoverCreateHandle((f32)gfdGetBaseFPS());
    work->pMoverHandle = (s64)utlMoverCreateHandle((f32)gfdGetBaseFPS());
    utlListAddNodeHead(*ppListWork, work, fldPanelSearchObjAnimSetDestroy);
    return work;
}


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

utlListNodeWork_s *fclListFinishTailMovers(utlListWork_s **ppListWork)
{
    utlListNodeWork_s *node = utlListGetNodeTail(*ppListWork);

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
        fclCmbFadeUpdate((fclFadeWork *)ppListWork, 1.0f);
        return (utlListNodeWork_s *)1;
    }
    return node;
}

INCLUDE_ASM(utlMoverUpdateEasedOffset);
INCLUDE_ASM(fclCmbWipeListSetNowTime);
bool fclWipeListIsEmpty(utlListWork_s **ppListWork)
{
    utlListNodeWork_s *tail = utlListGetNodeTail(*ppListWork);

    return tail == NULL || utlListNodeGetData(tail) == NULL;
}

INCLUDE_ASM(fclWipeCreateMove);
INCLUDE_ASM(evtWipeCreate);
INCLUDE_ASM(fclCmbWipeCreateMove);
#ifdef NON_MATCHING
// 1/21 words differ
void fclWipeCreateScale(s32 a0, s32 a1, bool a2, utlListWork_s **ppListWork, f32 a4, f32 a5, f32 a6, f32 a7)
{
    fclCmbWipeWork *work = (fclCmbWipeWork *)evtWipeCreate(ppListWork, 2, a0, a1, a2, a6, a7);

    work->startPos = a4;
    work->endPos = a5 - a4;
}

#else
#ifdef NON_MATCHING
// 1/24 words differ
void fclWipeCreateScale(s32 x, s32 y, bool bFlag, utlListWork_s **ppListWork, f32 start, f32 end, f32 posX, f32 posY)
{
    fclCmbWipeWork *pWork = (fclCmbWipeWork *)evtWipeCreate(ppListWork, 2, x, y, bFlag, posX, posY);

    pWork->startPos = start;
    pWork->endPos = end - start;
}

#else
#ifdef NON_MATCHING
// 1/24 words differ
void fclWipeCreateScale(s32 x, s32 y, bool bFlag, utlListWork_s **ppListWork, f32 start, f32 end, f32 posX, f32 posY)
{
    fclCmbWipeWork *pWork = (fclCmbWipeWork *)evtWipeCreate(ppListWork, 2, x, y, bFlag, posX, posY);

    pWork->startPos = start;
    pWork->endPos = end - start;
}
#else
INCLUDE_ASM(fclWipeCreateScale);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/24 words differ
void fclWipeCreateAlpha(s32 x, s32 y, bool bFlag, utlListWork_s **ppListWork, f32 start, f32 end, f32 posX, f32 posY)
{
    fclCmbWipeWork *pWork = (fclCmbWipeWork *)evtWipeCreate(ppListWork, 3, x, y, bFlag, posX, posY);

    pWork->fadeScale = start;
    pWork->fadeSpeed = end - start;
}
#else
INCLUDE_ASM(fclWipeCreateAlpha);
#endif

INCLUDE_ASM(fclCmbWipeFadeCreate);
INCLUDE_ASM(fclCmbDrawRotatedRect);
INCLUDE_ASM(fclCmbParticleWorkCreate);
INCLUDE_ASM(fclListCtrlSoundUpdate);
INCLUDE_ASM(fclListCtrlStateUpdate);
INCLUDE_ASM(fclListCtrlSoundUpdateTask);
INCLUDE_ASM(fclListNodeReset);
void fclStateSlotSetId(fclStateSlot *pStateSlot, s32 stateId)
{
    pStateSlot->stateId = stateId;
}

INCLUDE_ASM(fclCmbFadeSetTarget);
INCLUDE_ASM(fclFadeSetDefault);
