#include "include_asm.h"
#include "app/utility/utlMover.h"
#include "app/utility/utlList.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(utlMoverCreateHandle);
INCLUDE_ASM(utlMoverIsValidHandle);
void utlMoverDestroyHandle__(utlMoverWork_s *a_hMover)
{
    if (a_hMover == 0)
        return;
    utlListDestroyHandle__((utlListWork_s *)a_hMover->hCalcList);
    a_hMover->hCalcList = 0;
    a_hMover->Addr = 0;
    gfdMemFree(a_hMover);
}

INCLUDE_ASM(utlMoverReset);
INCLUDE_ASM(utlMoverSetParam);
INCLUDE_ASM(utlMoverSetParamLinear);
INCLUDE_ASM(utlMoverSetParamHermite);
#ifdef NON_MATCHING
// 10/19 words differ
s64 utlMoverSetParamEase(utlMoverWork_s *a1, s32 a2, f32 a3)
{
    if (a1 == 0 || a1->Addr != a1)
        return -1;
    a1->TimeAdd = 1.0f;
    a1->Ratio = 0.0f;
    a1->InterpParam = 8450;
    a1->UserType = a2;
    a1->Flags = 1;
    a1->TimeMax = fmaxf(a3, 0.0f);
    return 0;
}

#else
INCLUDE_ASM(utlMoverSetParamEase);
#endif

#ifdef NON_MATCHING
// 9/19 words differ
s32 utlMoverSetParamStoF(utlMoverWork_s *a_hMover, f32 a_TimeMax, s32 a_UserType)
{
    if (a_hMover == 0 || a_hMover->Addr != a_hMover)
        return -1;
    a_hMover->TimeAdd = 1.0f;
    a_hMover->Ratio = 0.0f;
    a_hMover->InterpParam = 4610;
    a_hMover->UserType = a_UserType;
    a_hMover->Flags = 1;
    a_hMover->TimeMax = fmaxf(a_TimeMax, 0.0f);
    return 0;
}

#else
INCLUDE_ASM(utlMoverSetParamStoF);
#endif

INCLUDE_ASM(utlMoverUpdate);
INCLUDE_ASM(utlMoverIsRunning);
s32 utlMoverIsFinished(utlMoverHandleState *a0)
{
    u32 flags;
    if (a0 == 0)
        return 0;
    if ((utlMoverHandleState *)a0->pSelf != a0)
        return 0;
    flags = a0->flags;
    if ((flags & 1) == 0)
        return 1;
    return (flags >> 1) & 1;
}

f32 utlMoverGetRatio(utlMoverWork_s *a0)
{
    if (a0 != 0 && a0->Addr == a0 && (a0->Flags & 1) != 0)
    {
        if ((a0->Flags & 3) == 1)
            return a0->Ratio;
        return 1.0f;
    }
    return 0.0f;
}

INCLUDE_ASM(utlMoverGetCalcRatio);
INCLUDE_ASM(utlMoverGetUserType);
INCLUDE_ASM(utlMoverGetTimeMax);
INCLUDE_ASM(utlMoverGetTimeCount);
INCLUDE_ASM(utlMoverSetTimeAdd);
INCLUDE_ASM(utlMoverSetTimeStep);
#ifdef NON_MATCHING
// 5/10 words differ
void utlMoverSetLoop(utlMoverWork_s *a_hMover, char a_bLoop)
{
    u32 b;
    if (a_hMover == 0 || a_hMover->Addr != a_hMover)
        return;
    b = a_bLoop & 1;
    a_hMover->Flags = (a_hMover->Flags & 0xFFFEFFFF) | (b << 16);
}

#else
INCLUDE_ASM(utlMoverSetLoop);
#endif

INCLUDE_ASM(utlMoverAddItem);
INCLUDE_ASM(utlMoverGetItemResult);
void utlMoverSetNowTime(utlMoverWork_s *Mover, f32 NowTime)
{
    s32 Flags;
    if (Mover == 0)
        return;
    if (Mover->Addr != Mover)
        return;
    Flags = Mover->Flags;
    Mover->TimeCount = NowTime;
    Mover->TimeAdd = 0.0f;
    Mover->Flags = Flags & ~2;
    utlMoverUpdate(Mover, 0.0f);
}

#ifdef NON_MATCHING
// 3/12 words differ
f32 utlMoverCalcSmoothStep(f32 a1)
{
    f32 v;
    v = fminf(a1, 1.0f);
    if (a1 < 0.0f)
        v = 0.0f;
    return v * v * 3.0f - (v * (v * v) + v * (v * v));
}

#else
INCLUDE_ASM(utlMoverCalcSmoothStep);
#endif

INCLUDE_ASM(utlMoverCalcHermiteEaseOut);
INCLUDE_ASM(utlMoverCalcHermiteEaseIn);
INCLUDE_ASM(utlMoverCalcLerpClamped);
INCLUDE_ASM(utlMoverUpdate_LINEAR);
INCLUDE_ASM(utlMoverUpdate_STEP);
INCLUDE_ASM(utlMoverUpdate_HERMITE);
