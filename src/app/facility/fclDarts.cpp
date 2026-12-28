#include "include_asm.h"
#include "app/facility/fclDarts.h"
#include "app/script/scrTraceCode.h"
#include "app/data/datGlobal.h"
#include "app/event/evtTask.h"
#include "app/field/fldMain.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldMission_3.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/graphics/polygon/polygon.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/utility/utlTableInfo.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(fclDartsBatonTouchStart);
INCLUDE_ASM(fclDartsBatonTouchUpdate);
#ifdef NON_MATCHING
// 1/48 words differ
void fclDartsRankTaskDestroy(gfdTask *pTask)
{
    fclDartsRankDrawState *pState = (fclDartsRankDrawState *)pTask->workData;

    if (pState->pSpr != nullptr)
    {
        sprDestroyHandle__(pState->pSpr);
        pState->pSpr = nullptr;
    }
    if (pState->pDraw != nullptr)
    {
        plgHandleDestroy(pState->pDraw);
        pState->pDraw = nullptr;
    }
    if (pState->pEntries != nullptr)
    {
        gfdMemFree(pState->pEntries);
        pState->pEntries = nullptr;
    }
    if (pState->pPhaseTable != nullptr)
    {
        gfdMemFree(pState->pPhaseTable);
        pState->pPhaseTable = nullptr;
    }
    fclDartsBatonTouchTaskHandle = nullptr;
    gfdMemFree(pState);

    gfdTask_tag_50_t *pWork = pTask->pWork;
    if (pWork != nullptr)
    {
        for (void **pType = pWork->pVtbl->pGet(pWork); pType != nullptr; pType = (void **)*pType)
        {
            if (fclDartsRankState == pType)
            {
                pWork->pVtbl->pRun(pWork);
                return;
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/48 words differ
void fclDartsRankTaskDestroy(gfdTask *pTask)
{
    fclDartsRankDrawState *pState = (fclDartsRankDrawState *)pTask->workData;

    if (pState->pSpr != nullptr)
    {
        sprDestroyHandle__(pState->pSpr);
        pState->pSpr = nullptr;
    }
    if (pState->pDraw != nullptr)
    {
        plgHandleDestroy(pState->pDraw);
        pState->pDraw = nullptr;
    }
    if (pState->pEntries != nullptr)
    {
        gfdMemFree(pState->pEntries);
        pState->pEntries = nullptr;
    }
    if (pState->pPhaseTable != nullptr)
    {
        gfdMemFree(pState->pPhaseTable);
        pState->pPhaseTable = nullptr;
    }
    fclDartsBatonTouchTaskHandle = nullptr;
    gfdMemFree(pState);

    gfdTask_tag_50_t *pWork = pTask->pWork;
    if (pWork == nullptr)
    {
        return;
    }
    void **pType = pWork->pVtbl->pGet(pWork);
    while (pType != nullptr)
    {
        if (pType == fclDartsRankState)
        {
            pWork->pVtbl->pRun(pWork);
            return;
        }
        pType = (void **)*pType;
    }
}

#else
INCLUDE_ASM(fclDartsRankTaskDestroy);
#endif

#endif

#ifdef NON_MATCHING
// 37/61 words differ
s64 fclScript_START_DARTS_BATONTOUCH(void)
{
    s32 timer = scrGetScriptTimer();
    s32 arg0 = scrGetIntPara(0);
    s32 arg1 = scrGetIntPara(1);

    if (timer != 0) {
        if (timer < 6) {
            return 0;
        }
        gfdTask *task = static_cast<gfdTask *>(fclDartsBatonTouchTaskHandle);
        if (task != nullptr && reinterpret_cast<fclDartsRankDrawState *>(task->workData)->state < 10) {
            return 0;
        }
        cldDateDrawDisp(0);
        datSetFlag(153, 0);
        if (evtFileIsGameTaskReady() & 1) {
            datSetFlag(0x500000E3, 0);
        } else {
            cldDateDrawDisp(0);
        }
        return 1;
    }
    datSetFlag(153, 1);
    if (evtFileIsGameTaskReady() & 1) {
        datSetFlag(0x500000E3, 1);
    } else {
        cldDateDrawDisp(1);
    }
    fclDartsBatonTouchStart(arg0, arg1);
    return 0;
}

#else
#ifdef NON_MATCHING
// 37/61 words differ
s64 fclScript_START_DARTS_BATONTOUCH(void)
{
    s32 timer = scrGetScriptTimer();
    s32 arg0 = scrGetIntPara(0);
    s32 arg1 = scrGetIntPara(1);

    if (timer != 0)
    {
        if (timer < 6)
        {
            return 0;
        }
        gfdTask *task = static_cast<gfdTask *>(fclDartsBatonTouchTaskHandle);
        if (task != nullptr && reinterpret_cast<fclDartsRankDrawState *>(task->workData)->state < 10)
        {
            return 0;
        }
        cldDateDrawDisp(0);
        datSetFlag(153, 0);
        if ((evtFileIsGameTaskReady() & 1) != 0)
        {
            datSetFlag(0x500000E3, 0);
        }
        else
        {
            cldDateDrawDisp(0);
        }
        return 1;
    }
    datSetFlag(153, 1);
    if ((evtFileIsGameTaskReady() & 1) != 0)
    {
        datSetFlag(0x500000E3, 1);
    }
    else
    {
        cldDateDrawDisp(1);
    }
    fclDartsBatonTouchStart(arg0, arg1);
    return 0;
}

#else
INCLUDE_ASM(fclScript_START_DARTS_BATONTOUCH);
#endif

#endif

inline void gameDartsRankRef::operator delete(void *p)
{
    utlAllocator *pAllocator = static_cast<gameDartsRankRef *>(p)->m_pAllocator;
    pAllocator->Free(p);
}

gameDartsRankRef::~gameDartsRankRef()
{
    if (m_pRef != nullptr)
    {
        utlRefCountedRelease(m_pRef);
    }
}

// D0 is emitted with the D1 definition
INCLUDE_ASM(_ZN16gameDartsRankRef7GetDataEv);
void fclDartsBatonTouchUpdateTweens(void *pState, f32 delta)
{
    fldMissionAcceTween *tweens = reinterpret_cast<fldMissionAcceTween *>(static_cast<fclDartsRankDrawState *>(pState)->unk60);

    btlMissionAcceTweenUpdate(&tweens[0], delta);
    btlMissionAcceTweenUpdate(&tweens[1], delta);
    btlMissionAcceTweenUpdate(&tweens[3], delta);
    btlMissionAcceTweenUpdate(&tweens[4], delta);
    btlMissionAcceTweenUpdate(&tweens[5], delta);
    btlMissionAcceTweenUpdate(&tweens[6], delta);
    btlMissionAcceTweenUpdate(&tweens[9], delta);
    btlMissionAcceTweenUpdate(&tweens[7], delta);
    btlMissionAcceTweenUpdate(&tweens[10], delta);
    btlMissionAcceTweenUpdate(&tweens[8], delta);
    btlMissionAcceTweenUpdate(&tweens[11], delta);
    btlMissionAcceTweenUpdate(&tweens[12], delta);
    btlMissionAcceTweenUpdate(&tweens[16], delta);
}


INCLUDE_ASM(fclDartsRankDraw);
