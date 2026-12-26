#include "include_asm.h"
#include "app/utility/utlMover.h"
#include "app/utility/utlList.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 1/28 words differ
utlMoverWork_s *utlMoverCreateHandle(f32 frameRate)
{
    utlMoverWork_s *pMover = (utlMoverWork_s *)gfdMemAllocCore(48);

    if (pMover)
    {
        gfdDevMemSetZero(pMover, 48);
        pMover->Addr = pMover;
        pMover->FrameRate = frameRate;
        if (frameRate > 1.1920929e-7f)
        {
            pMover->Flags |= 0x20000;
        }
    }
    return pMover;
}

#else
INCLUDE_ASM(utlMoverCreateHandle);
#endif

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
#ifdef NON_MATCHING
// 7/36 words differ
s32 utlMoverSetParam(utlMoverWork_s *a_hMover, u32 a_InterpParam, f32 a_TimeMax, s32 a_UserType)
{
    if (a_hMover == 0 || a_hMover->Addr != a_hMover)
    {
        return -1;
    }
    if ((u8)a_InterpParam > 2)
    {
        return -2;
    }
    if ((u8)a_InterpParam == 2)
    {
        if ((a_InterpParam & 0xF00) > 0x200)
        {
            return -3;
        }
        if ((a_InterpParam & 0xF000) > 0x2000)
        {
            return -4;
        }
    }
    a_hMover->Flags = 1;
    a_hMover->TimeAdd = 1.0f;
    a_hMover->Ratio = 0.0f;
    a_hMover->InterpParam = a_InterpParam;
    a_hMover->TimeCount = 0.0f;
    a_hMover->UserType = a_UserType;
    a_hMover->TimeMax = fmaxf(a_TimeMax, 0.0f);
    return 0;
}

#else
INCLUDE_ASM(utlMoverSetParam);
#endif

#ifdef NON_MATCHING
// 4/17 words differ
s32 utlMoverSetParamLinear(utlMoverWork_s *a_hMover, f32 a_TimeMax, s32 a_UserType)
{
    if (a_hMover == 0 || a_hMover->Addr != a_hMover)
    {
        return -1;
    }
    a_hMover->TimeAdd = 1.0f;
    a_hMover->Ratio = 0.0f;
    a_hMover->InterpParam = 0;
    a_hMover->TimeCount = 0.0f;
    a_hMover->UserType = a_UserType;
    a_hMover->Flags = 1;
    a_hMover->TimeMax = fmaxf(a_TimeMax, 0.0f);
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/20 words differ
s32 utlMoverSetParamLinear(utlMoverWork_s *a_hMover, f32 a_TimeMax, s32 a_UserType)
{
    if (a_hMover == NULL || a_hMover->Addr != a_hMover)
    {
        return -1;
    }
    a_hMover->TimeAdd = 1.0f;
    a_hMover->Ratio = 0.0f;
    a_hMover->InterpParam = 0;
    a_hMover->TimeCount = 0.0f;
    a_hMover->UserType = a_UserType;
    a_hMover->Flags = (a_hMover->Flags & 0xFFFF0000) | 1;
    a_hMover->TimeMax = fmaxf(a_TimeMax, 0.0f);
    return 0;
}
#else
INCLUDE_ASM(utlMoverSetParamLinear);
#endif

#endif

INCLUDE_ASM(utlMoverSetParamHermite);
#ifdef NON_MATCHING
// 10/19 words differ
s64 utlMoverSetParamEase(utlMoverWork_s *pMover, s32 userType, f32 timeMax)
{
    if (pMover == 0 || pMover->Addr != pMover)
        return -1;
    pMover->TimeAdd = 1.0f;
    pMover->Ratio = 0.0f;
    pMover->InterpParam = 8450;
    pMover->UserType = userType;
    pMover->Flags = 1;
    pMover->TimeMax = fmaxf(timeMax, 0.0f);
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
s32 utlMoverIsRunning(utlMoverHandle *pMover)
{
    if (pMover == 0)
    {
        return 0;
    }
    if (pMover->pSelf != pMover)
    {
        return 0;
    }
    return pMover->flags & 1;
}

s32 utlMoverIsFinished(utlMoverHandleState *pMover)
{
    u32 flags;
    if (pMover == 0)
        return 0;
    if (pMover->pSelf != pMover)
        return 0;
    flags = pMover->flags;
    if ((flags & 1) == 0)
        return 1;
    return (flags >> 1) & 1;
}

f32 utlMoverGetRatio(utlMoverWork_s *pMover)
{
    if (pMover != 0 && pMover->Addr == pMover && (pMover->Flags & 1) != 0)
    {
        if ((pMover->Flags & 3) == 1)
            return pMover->Ratio;
        return 1.0f;
    }
    return 0.0f;
}

f32 utlMoverGetCalcRatio(utlMoverWork_s *pMover, f32 from, f32 to)
{
    f32 ratio = 0.0f;

    if (pMover != 0 && pMover->Addr == pMover && (pMover->Flags & 1) != 0)
    {
        if ((pMover->Flags & 3) == 1)
        {
            ratio = pMover->Ratio;
        }
        else
        {
            ratio = 1.0f;
        }
    }
    return (to - from) * ratio + from;
}

s32 utlMoverGetUserType(utlMoverWork_s *a_hMover)
{
    if (a_hMover != 0 && a_hMover->Addr == a_hMover)
    {
        return a_hMover->UserType;
    }
    return -1;
}

f32 utlMoverGetTimeMax(utlMoverWork_s *a_hMover)
{
    f32 result = 0.0f;
    if (a_hMover != 0 && a_hMover->Addr == a_hMover)
    {
        result = a_hMover->TimeMax;
    }
    return result;
}

f32 utlMoverGetTimeCount(utlMoverWork_s *a_hMover)
{
    f32 result = 0.0f;
    if (a_hMover != 0 && a_hMover->Addr == a_hMover)
    {
        result = a_hMover->TimeCount;
    }
    return result;
}

void utlMoverSetTimeAdd(utlMoverWork_s *a_hMover, f32 a_TimeAdd)
{
    if (a_hMover != 0 && a_hMover->Addr == a_hMover)
    {
        a_hMover->TimeAdd = a_TimeAdd;
    }
}

void utlMoverSetTimeStep(utlMoverHandle *pMover, f32 frameRate)
{
    utlMoverWork_s *mover = (utlMoverWork_s *)pMover;
    if (mover != 0 && mover->Addr == mover)
    {
        mover->FrameRate = frameRate;
    }
}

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
#ifdef NON_MATCHING
// 1/24 words differ
f32 utlMoverGetItemResult(utlMoverWork_s *a_hMover, u32 a_ItemID)
{
    utlListNodeWork_s *pNode;
    utlListNodeGetData_ret_t *pData;
    f32 result = 0.0f;

    if (a_hMover != 0 && a_hMover->Addr == a_hMover && a_hMover->hCalcList != 0)
    {
        pNode = utlListGetNodeFromValue((utlListWork_s *)a_hMover->hCalcList, a_ItemID);
        if (pNode != 0)
        {
            pData = utlListNodeGetData(pNode);
            if (pData != 0)
            {
                result = *((f32 *)&pData->pPakFile + 1);
            }
        }
    }
    return result;
}

#else
INCLUDE_ASM(utlMoverGetItemResult);
#endif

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
f32 utlMoverCalcSmoothStep(f32 t)
{
    f32 v;
    v = fminf(t, 1.0f);
    if (t < 0.0f)
        v = 0.0f;
    return v * v * 3.0f - (v * (v * v) + v * (v * v));
}

#else
INCLUDE_ASM(utlMoverCalcSmoothStep);
#endif

f32 utlMoverCalcHermiteEaseOut(f32 x)
{
    f32 t = 1.0f < x ? 1.0f : x;
    if (x < 0.0f)
    {
        t = 0.0f;
    }
    f32 square = t * t;
    f32 cube = t * square;
    f32 tangent = t + (cube - (square + square));
    return (square * 3.0f - (cube + cube)) + (tangent + tangent);
}

#ifdef NON_MATCHING
// 6/15 words differ
f32 utlMoverCalcHermiteEaseIn(f32 x)
{
    f32 t = 1.0f < x ? 1.0f : x;
    if (x < 0.0f)
    {
        t = 0.0f;
    }
    f32 square = t * t;
    f32 cube = t * square;
    return (square * 3.0f - (cube + cube)) + ((cube - square) + (cube - square));
}

#else
#ifdef NON_MATCHING
// 6/16 words differ
f32 utlMoverCalcHermiteEaseIn(f32 x)
{
    f32 t = 1.0f < x ? 1.0f : x;
    if (x < 0.0f)
    {
        t = 0.0f;
    }
    f32 square = t * t;
    f32 cube = t * square;
    f32 h01 = square * 3.0f - (cube + cube);
    f32 h11 = cube - square;
    return h01 + (h11 + h11);
}
#else
INCLUDE_ASM(utlMoverCalcHermiteEaseIn);
#endif

#endif

f32 utlMoverCalcLerpClamped(f32 from, f32 to, f32 ratio)
{
    if (ratio <= 0.0f)
    {
        return from;
    }
    if (ratio >= 1.0f)
    {
        return to;
    }
    return (to - from) * ratio + from;
}

void utlMoverUpdate_LINEAR(utlMoverWork_s *a_hMover)
{
    a_hMover->Ratio = a_hMover->TimeCount / a_hMover->TimeMax;
}

void utlMoverUpdate_STEP(utlMoverWork_s *a_hMover)
{
    u32 interp = a_hMover->InterpParam;
    s32 steps = interp >> 16;
    f32 timeMax = a_hMover->TimeMax;

    if (steps == 0 || steps >= (s32)timeMax)
    {
        a_hMover->Ratio = a_hMover->TimeCount / timeMax;
        return;
    }
    if (interp < 0x20000)
    {
        a_hMover->Ratio = 1.0f;
        return;
    }
    a_hMover->Ratio = (1.0f / (f32)steps) * (f32)((s32)(a_hMover->TimeCount / (timeMax / (f32)(steps - 1))) + 1);
}

#ifdef NON_MATCHING
// 33/36 words differ
void utlMoverUpdate_HERMITE(utlMoverWork_s *a_hMover)
{
    f32 t = a_hMover->TimeCount / a_hMover->TimeMax;
    f32 clamped = 1.0f < t ? 1.0f : t;
    f32 t2;
    f32 t3;

    if (t < 0.0f)
    {
        clamped = 0.0f;
    }
    t2 = clamped * clamped;
    t3 = clamped * t2;
    a_hMover->Ratio = s_TiltArray[(u16)a_hMover->InterpParam >> 12] * (t3 - t2)
                    + ((t2 * 3.0f - (t3 + t3))
                       + (s_TiltArray[(a_hMover->InterpParam >> 8) & 0xF] * (clamped + (t3 - (t2 + t2)))
                          + ((((t3 + t3) - t2 * 3.0f) + 0.0f) + 1.0f) * 0.0f));
}

#else
INCLUDE_ASM(utlMoverUpdate_HERMITE);
#endif
