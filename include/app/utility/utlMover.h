#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct utlMoverHandleState_tag
{
    utlMoverHandleState *pSelf; ///< 0x0
    s32 flags; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} utlMoverHandleState;
SIZE_ASSERT(utlMoverHandleState, 16);
OFFSET_ASSERT(utlMoverHandleState, pSelf, 0);
OFFSET_ASSERT(utlMoverHandleState, flags, 8);

/// Size 0x10.
typedef struct utlMoverHandle_tag
{
    utlMoverHandle *pSelf; ///< 0x0
    u8 flags; ///< 0x8
    u8 pad_9[7]; ///< 0x9
} utlMoverHandle;
SIZE_ASSERT(utlMoverHandle, 16);
OFFSET_ASSERT(utlMoverHandle, pSelf, 0);
OFFSET_ASSERT(utlMoverHandle, flags, 8);

/// Size 0x30.
struct utlMoverWork_s
{
    void *Addr; ///< 0x0
    s32 Flags; ///< 0x8
    f32 Ratio; ///< 0xC
    s32 InterpParam; ///< 0x10
    f32 TimeCount; ///< 0x14
    f32 TimeMax; ///< 0x18
    f32 TimeAdd; ///< 0x1C
    f32 FrameRate; ///< 0x20
    s32 UserType; ///< 0x24
    void *hCalcList; ///< 0x28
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
utlMoverWork_s *utlMoverCreateHandle(f32 frameRate);
u64 *utlMoverIsValidHandle(utlMoverWork_s *result);
void utlMoverDestroyHandle__(utlMoverWork_s *a_hMover);
s64 utlMoverReset(utlMoverWork_s *a0, u64 a1, f32 a2);
s32 utlMoverSetParam(utlMoverWork_s *a_hMover, u32 a_InterpParam, f32 a_TimeMax, s32 a_UserType);
s32 utlMoverSetParamLinear(utlMoverWork_s *a_hMover, f32 a_TimeMax, s32 a_UserType);
s64 utlMoverSetParamHermite(utlMoverWork_s *a1, char a2, char a3, s32 a4, f32 a5);
s64 utlMoverSetParamEase(utlMoverWork_s *pMover, s32 userType, f32 timeMax);
s32 utlMoverSetParamStoF(utlMoverWork_s *a_hMover, f32 a_TimeMax, s32 a_UserType);
s32 utlMoverUpdate(utlMoverWork_s *a_hMover, f32 deltaTime);
s32 utlMoverIsRunning(utlMoverHandle *pMover);
s32 utlMoverIsFinished(utlMoverHandleState *pMover);
f32 utlMoverGetRatio(utlMoverWork_s *pMover);
f32 utlMoverGetCalcRatio(utlMoverWork_s *pMover, f32 from, f32 to);
s32 utlMoverGetUserType(utlMoverWork_s *a_hMover);
f32 utlMoverGetTimeMax(utlMoverWork_s *a_hMover);
f32 utlMoverGetTimeCount(utlMoverWork_s *a_hMover);
void utlMoverSetTimeAdd(utlMoverWork_s *a_hMover, f32 a_TimeAdd);
void utlMoverSetTimeStep(utlMoverHandle *pMover, f32 frameRate);
void utlMoverSetLoop(utlMoverWork_s *a_hMover, char a_bLoop);
char utlMoverAddItem(utlMoverWork_s *a_hMover, u32 a_ItemID, f32 a_StartNum, f32 a_EndNum);
f32 utlMoverGetItemResult(utlMoverWork_s *a_hMover, u32 a_ItemID);
void utlMoverSetNowTime(utlMoverWork_s *Mover, f32 NowTime);
f32 utlMoverCalcSmoothStep(f32 t);
f32 utlMoverCalcHermiteEaseOut(f32 x);
f32 utlMoverCalcHermiteEaseIn(f32 x);
f32 utlMoverCalcLerpClamped(f32 from, f32 to, f32 ratio);
void utlMoverUpdate_LINEAR(utlMoverWork_s *a_hMover);
void utlMoverUpdate_STEP(utlMoverWork_s *a_hMover);
void utlMoverUpdate_HERMITE(utlMoverWork_s *a_hMover);
extern f32 s_TiltArray[3] HIDDEN;
extern void(*utlMoverUpdateFuncTable[3])(utlMoverWork_s *) HIDDEN;
#ifdef __cplusplus
}
#endif
