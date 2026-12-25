#include "include_asm.h"
#include "app/facility/fclDarts.h"
#include "app/script/scrTraceCode.h"
#include "app/data/datGlobal.h"
#include "app/event/evtTask.h"
#include "app/field/fldMain.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldMission_3.h"

INCLUDE_ASM(fclDartsBatonTouchStart);
INCLUDE_ASM(fclDartsBatonTouchUpdate);
INCLUDE_ASM(fclDartsRankTaskDestroy);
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

INCLUDE_ASM(_ZN16gameDartsRankRefD1Ev);
INCLUDE_ASM(_ZN16gameDartsRankRefD0Ev);
INCLUDE_ASM(_ZN16gameDartsRankRef7GetDataEv);
#ifdef NON_MATCHING
// 47/50 words differ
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

#else
#ifdef NON_MATCHING
// 1/47 words differ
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

#else
#ifdef NON_MATCHING
// 1/48 words differ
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
#else
INCLUDE_ASM(fclDartsBatonTouchUpdateTweens);
#endif

#endif

#endif

INCLUDE_ASM(fclDartsRankDraw);
