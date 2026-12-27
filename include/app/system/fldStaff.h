#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct fldStaffRollMovie_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pMovie; ///< 0x8
} fldStaffRollMovie;
SIZE_ASSERT(fldStaffRollMovie, 16);
OFFSET_ASSERT(fldStaffRollMovie, unk0, 0);
OFFSET_ASSERT(fldStaffRollMovie, pMovie, 8);

/// Size 0x18.
class gameMovieArg
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    utlRefCounted2 *m_pRef; ///< 0x10

    virtual ~gameMovieArg();
    virtual s64 GetTaskListHead();

    static void operator delete(void *p);
};
SIZE_ASSERT(gameMovieArg, 24);
OFFSET_ASSERT(gameMovieArg, m_pAllocator, 8);
OFFSET_ASSERT(gameMovieArg, m_pRef, 16);

/// Size 0x308.
typedef struct itfDlcNoticeBase_tag
{
    u8 unk0[456]; ///< 0x0
    s32 state; ///< 0x1C8
    u8 unk1cc[308]; ///< 0x1CC
    s64 pRefObj; ///< 0x300
} itfDlcNoticeBase;
SIZE_ASSERT(itfDlcNoticeBase, 776);
OFFSET_ASSERT(itfDlcNoticeBase, unk0, 0);
OFFSET_ASSERT(itfDlcNoticeBase, state, 456);
OFFSET_ASSERT(itfDlcNoticeBase, unk1cc, 460);
OFFSET_ASSERT(itfDlcNoticeBase, pRefObj, 768);

extern "C" {
s32 gameTaskIsFinished(s64 a1);
bool gameMovieTaskIsFinished(gfdTask *pTask);
void fldStaffRollTaskRequestEnd(gfdTask *pTask, s32 endReason);
f32 fldStaffRollTaskGetProgress(gfdTask *a1);
void fldStaffRollTaskLockInput(gfdTask *pTask);
void fldStaffRollTaskRequestFinish(gfdTask *pTask);
void fldStaffRollTaskSetSkipChoice(gfdTask *pTask, bool bSkip);
void fldStaffRollTaskSetFlag1000(gfdTask *pTask, bool bEnable);
s64 fldStaffRollMovieDrawBlack(s64 a0, fldStaffRollMovie *a1) HIDDEN;
void itfDlcNoticeInitInputBinding(itfDlcNoticeBase *a0);
s64 fldNotifyWindowCreate(void);
s64 itfDlcNoticeTaskUpdate(gfdTask *a0) HIDDEN;
s64 fldStaffRollMenuTaskDestroy(gfdTask *a0) HIDDEN;
extern void *itfFullscreenBindingName HIDDEN;
extern void *itfConfirmBindingName HIDDEN;
extern void *itfConfirmBindingKeys HIDDEN;
extern void *itfCancelBindingName HIDDEN;
extern void *itfCancelBindingKeys HIDDEN;
}
