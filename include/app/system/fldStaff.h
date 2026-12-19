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

#ifdef __cplusplus
/// Size 0x8.
class gameMovieArg
{
public:
    virtual ~gameMovieArg();
    virtual s64 GetTaskListHead();
};
SIZE_ASSERT(gameMovieArg, 8);
#endif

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

#ifdef __cplusplus
extern "C" {
#endif
s32 gameTaskIsFinished(s64 a1);
bool gameMovieTaskIsFinished(gfdTask *a1);
gfdTask *fldStaffRollTaskRequestEnd(gfdTask *result, s32 a1);
f32 fldStaffRollTaskGetProgress(gfdTask *a1);
gfdTask *fldStaffRollTaskLockInput(gfdTask *result);
gfdTask *fldStaffRollTaskRequestFinish(gfdTask *result);
gfdTask *fldStaffRollTaskSetSkipChoice(gfdTask *result, char a1);
gfdTask *fldStaffRollTaskSetFlag1000(gfdTask *result, char a1);
s64 fldStaffRollMovieDrawBlack(s64 a0, fldStaffRollMovie *a1);
void itfDlcNoticeInitInputBinding(itfDlcNoticeBase *a0);
s64 fldNotifyWindowCreate(void);
s64 itfDlcNoticeTaskUpdate(gfdTask *a0);
s64 fldStaffRollMenuTaskDestroy(gfdTask *a0);
extern void *itfFullscreenBindingName HIDDEN;
extern void *itfConfirmBindingName HIDDEN;
extern void *itfConfirmBindingKeys HIDDEN;
extern void *itfCancelBindingName HIDDEN;
extern void *itfCancelBindingKeys HIDDEN;
#ifdef __cplusplus
}
#endif
