#pragma once

#include "types.h"
#include "forward.h"

struct fldStaffRollMovie_tag
{
    u8 unk0[8];
    s64 pMovie;
};
SIZE_ASSERT(fldStaffRollMovie_tag, 16);
OFFSET_ASSERT(fldStaffRollMovie_tag, unk0, 0);
OFFSET_ASSERT(fldStaffRollMovie_tag, pMovie, 8);

#ifdef __cplusplus
struct gameMovieArg
{
    virtual ~gameMovieArg();
    virtual s64 GetTaskListHead();
};
#else
struct gameMovieArg
{
    gameMovieArg_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameMovieArg, 8);

struct gameMovieArg_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetTaskListHead)(void);
};
SIZE_ASSERT(gameMovieArg_vtbl, 24);
OFFSET_ASSERT(gameMovieArg_vtbl, dtor, 0);
OFFSET_ASSERT(gameMovieArg_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameMovieArg_vtbl, GetTaskListHead, 16);

struct itfDlcNoticeBase_tag
{
    u8 unk0[456];
    s32 state;
    u8 unk1cc[308];
    s64 pRefObj;
};
SIZE_ASSERT(itfDlcNoticeBase_tag, 776);
OFFSET_ASSERT(itfDlcNoticeBase_tag, unk0, 0);
OFFSET_ASSERT(itfDlcNoticeBase_tag, state, 456);
OFFSET_ASSERT(itfDlcNoticeBase_tag, unk1cc, 460);
OFFSET_ASSERT(itfDlcNoticeBase_tag, pRefObj, 768);

#ifdef __cplusplus
extern "C" {
#endif
s64 gameTaskIsFinished(s64 a1);
bool gameMovieTaskIsFinished(gfdTask_tag *a1);
gfdTask_tag *fldStaffRollTaskRequestEnd(gfdTask_tag *result, s32 a1);
f32 fldStaffRollTaskGetProgress(gfdTask_tag *a1);
gfdTask_tag *fldStaffRollTaskLockInput(gfdTask_tag *result);
gfdTask_tag *fldStaffRollTaskRequestFinish(gfdTask_tag *result);
gfdTask_tag *fldStaffRollTaskSetSkipChoice(gfdTask_tag *result, char a1);
gfdTask_tag *fldStaffRollTaskSetFlag1000(gfdTask_tag *result, char a1);
s64 fldStaffRollMovieDrawBlack(s64 a0, fldStaffRollMovie_tag *a1);
void itfDlcNoticeInitInputBinding(itfDlcNoticeBase_tag *a0);
s64 fldNotifyWindowCreate(void);
s64 itfDlcNoticeTaskUpdate(gfdTask_tag *a0);
s64 fldStaffRollMenuTaskDestroy(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
