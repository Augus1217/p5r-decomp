#pragma once

#include "types.h"
#include "forward.h"

struct utlMoverHandleState_tag
{
    s64 pSelf;
    s32 flags;
    u8 pad_c[4];
};
SIZE_ASSERT(utlMoverHandleState_tag, 16);
OFFSET_ASSERT(utlMoverHandleState_tag, pSelf, 0);
OFFSET_ASSERT(utlMoverHandleState_tag, flags, 8);

struct utlMoverHandle_tag
{
    s64 pSelf;
    u8 flags;
    u8 pad_9[7];
};
SIZE_ASSERT(utlMoverHandle_tag, 16);
OFFSET_ASSERT(utlMoverHandle_tag, pSelf, 0);
OFFSET_ASSERT(utlMoverHandle_tag, flags, 8);

struct utlMoverWork_s
{
    void *Addr;
    s32 Flags;
    f32 Ratio;
    s32 InterpParam;
    f32 TimeCount;
    f32 TimeMax;
    f32 TimeAdd;
    f32 FrameRate;
    s32 UserType;
    void *hCalcList;
};
SIZE_ASSERT(utlMoverWork_s, 48);
OFFSET_ASSERT(utlMoverWork_s, Addr, 0);
OFFSET_ASSERT(utlMoverWork_s, Flags, 8);
OFFSET_ASSERT(utlMoverWork_s, Ratio, 12);
OFFSET_ASSERT(utlMoverWork_s, InterpParam, 16);
OFFSET_ASSERT(utlMoverWork_s, TimeCount, 20);
OFFSET_ASSERT(utlMoverWork_s, TimeMax, 24);
OFFSET_ASSERT(utlMoverWork_s, TimeAdd, 28);
OFFSET_ASSERT(utlMoverWork_s, FrameRate, 32);
OFFSET_ASSERT(utlMoverWork_s, UserType, 36);
OFFSET_ASSERT(utlMoverWork_s, hCalcList, 40);

#ifdef __cplusplus
extern "C" {
#endif
utlMoverWork_s *utlMoverCreateHandle(f32 a0);
u64 *utlMoverIsValidHandle(utlMoverWork_s *result);
void utlMoverDestroyHandle__(utlMoverWork_s *a_hMover);
s64 utlMoverReset(utlMoverWork_s *a0, u64 a1, f32 a2);
s32 utlMoverSetParam(utlMoverWork_s *a_hMover, u32 a_InterpParam, f32 a_TimeMax, s32 a_UserType);
s32 utlMoverSetParamLinear(utlMoverWork_s *a_hMover, f32 a_TimeMax, s32 a_UserType);
s64 utlMoverSetParamHermite(utlMoverWork_s *a1, char a1_, char a3, s32 a4, f32 a5);
s64 utlMoverSetParamEase(utlMoverWork_s *a1, s32 a1_, f32 a3);
s32 utlMoverSetParamStoF(utlMoverWork_s *a_hMover, f32 a_TimeMax, s32 a_UserType);
s64 utlMoverUpdate(utlMoverWork_s *a0, f32 a1);
s64 utlMoverIsRunning(utlMoverHandle_tag *a0);
s64 utlMoverIsFinished(utlMoverHandleState_tag *a0);
f32 utlMoverGetRatio(utlMoverWork_s *a0);
f32 utlMoverGetCalcRatio(utlMoverWork_s *a0, f32 a1, f32 a2);
s32 utlMoverGetUserType(utlMoverWork_s *a_hMover);
f32 utlMoverGetTimeMax(utlMoverWork_s *a_hMover);
f32 utlMoverGetTimeCount(utlMoverWork_s *a_hMover);
void utlMoverSetTimeAdd(utlMoverWork_s *a_hMover, f32 a_TimeAdd);
void utlMoverSetTimeStep(utlMoverHandle_tag *a0, f32 a1);
void utlMoverSetLoop(utlMoverWork_s *a_hMover, char a_bLoop);
char utlMoverAddItem(utlMoverWork_s *a_hMover, u32 a_ItemID, f32 a_StartNum, f32 a_EndNum);
f32 utlMoverGetItemResult(utlMoverWork_s *a_hMover, u32 a_ItemID);
void utlMoverSetNowTime(utlMoverWork_s *Mover, f32 NowTime);
f32 utlMoverCalcSmoothStep(f32 a1);
f32 utlMoverCalcHermiteEaseOut(f32 a1);
f32 utlMoverCalcHermiteEaseIn(f32 a1);
f32 utlMoverCalcLerpClamped(f32 a1, f32 a1_, f32 a3);
void utlMoverUpdate_LINEAR(utlMoverWork_s *a_hMover);
void utlMoverUpdate_STEP(utlMoverWork_s *a_hMover);
void utlMoverUpdate_HERMITE(utlMoverWork_s *a_hMover);
#ifdef __cplusplus
}
#endif
