#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1.
typedef struct fldStaffRollDrawState_tag
{
    u8 flags; ///< 0x0
} fldStaffRollDrawState;
SIZE_ASSERT(fldStaffRollDrawState, 1);
OFFSET_ASSERT(fldStaffRollDrawState, flags, 0);

/// Size 0x3A100.
typedef struct fldStaffRollWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u8 isStarted; ///< 0x4
    u8 unk5[1]; ///< 0x5
    s16 phase; ///< 0x6
    s32 frameCount; ///< 0x8
    s32 state; ///< 0xC
    u8 unk10[237772]; ///< 0x10
    f32 timer; ///< 0x3A0DC
    u8 alpha; ///< 0x3A0E0
    u8 unk3a0e1[7]; ///< 0x3A0E1
    s64 pTask; ///< 0x3A0E8
    s32 updateCount; ///< 0x3A0F0
    u8 isSkipping; ///< 0x3A0F4
    u8 unk3a0f5[3]; ///< 0x3A0F5
    s32 seqIdx; ///< 0x3A0F8
    u8 isEnding; ///< 0x3A0FC
    u8 unk3a0fd[3]; ///< 0x3A0FD
} fldStaffRollWork;
SIZE_ASSERT(fldStaffRollWork, 237824);
OFFSET_ASSERT(fldStaffRollWork, flags, 0);
OFFSET_ASSERT(fldStaffRollWork, unk1, 1);
OFFSET_ASSERT(fldStaffRollWork, isStarted, 4);
OFFSET_ASSERT(fldStaffRollWork, unk5, 5);
OFFSET_ASSERT(fldStaffRollWork, phase, 6);
OFFSET_ASSERT(fldStaffRollWork, frameCount, 8);
OFFSET_ASSERT(fldStaffRollWork, state, 12);
OFFSET_ASSERT(fldStaffRollWork, unk10, 16);
OFFSET_ASSERT(fldStaffRollWork, timer, 237788);
OFFSET_ASSERT(fldStaffRollWork, alpha, 237792);
OFFSET_ASSERT(fldStaffRollWork, unk3a0e1, 237793);
OFFSET_ASSERT(fldStaffRollWork, pTask, 237800);
OFFSET_ASSERT(fldStaffRollWork, updateCount, 237808);
OFFSET_ASSERT(fldStaffRollWork, isSkipping, 237812);
OFFSET_ASSERT(fldStaffRollWork, unk3a0f5, 237813);
OFFSET_ASSERT(fldStaffRollWork, seqIdx, 237816);
OFFSET_ASSERT(fldStaffRollWork, isEnding, 237820);
OFFSET_ASSERT(fldStaffRollWork, unk3a0fd, 237821);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldStaffRollRequestScroll(gfdTask *result);
gfdTask *fldStaffRollRequestStop(gfdTask *result);
gfdTask *fldStaffRollIsDone(gfdTask *result);
gfdTask *fldStaffRollRequestEnd(gfdTask *result);
s64 fldStaffRollTaskUpdate(gfdTask *a1) HIDDEN;
s64 fldStaffRollTaskDestroy(gfdTask *a0) HIDDEN;
s64 fldStaffRollSetRenderState2D(void) HIDDEN;
void fldStaffRollDrawTexture(s64 a0, fldStaffRollDrawState *a1) HIDDEN;
s32 cmpStaffRollSkipUpdate(fldStaffRollWork *pWork, s16 type);
void cmpTitleResTaskCreate(void);
s64 cmpTitleResTaskUpdate(gfdTask *a1) HIDDEN;
s64 cmpFreeWorkDataC(gfdTask *a0) HIDDEN;
s64 cmpTitleResCheckReady(void);
void cmpReleaseSlotB(void);
extern u32 fldStaffRollJumpTable[11] HIDDEN;
extern void *cmpTitleResTask HIDDEN;
#ifdef __cplusplus
}
#endif
