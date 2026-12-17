#pragma once

#include "types.h"
#include "forward.h"

struct fclCmbMenuStart_ret_t
{
    u8 unk0[80];
    s64 pInput;
};
SIZE_ASSERT(fclCmbMenuStart_ret_t, 88);
OFFSET_ASSERT(fclCmbMenuStart_ret_t, unk0, 0);
OFFSET_ASSERT(fclCmbMenuStart_ret_t, pInput, 80);

struct sub_960054_ret_t
{
    sub_960054_ret_t_0_t *pInputRef;
};
SIZE_ASSERT(sub_960054_ret_t, 8);
OFFSET_ASSERT(sub_960054_ret_t, pInputRef, 0);

struct sub_960054_ret_t_0_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sub_960054_ret_t_0_t, 17);
OFFSET_ASSERT(sub_960054_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_960054_ret_t_0_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
sub_960054_ret_t *fclCmbMenuGetInputRef(s64 a1);
ilist_s *fclCmbEntryListCreate(u64 a0);
void fclCmbMenuSetCallback(fclTargetRef_tag *a0, s32 a1, s64 a2, s64 a3, s32 a4);
fclCmbMenuStart_ret_t *fclCmbMenuStart(gfdTask_tag *a1, u32 a1_);
s64 fclCmbListMain(gfdTask_tag *a1);
s64 fclMessageListTaskDestroy(gfdTask_tag *a0);
s64 fclCmbMenuSetCursorById(fclTargetRef_tag *a0, s32 a1);
void fclCmbTargetSetIndex(fclTargetRef_tag *a0, s16 a1);
void fclCmbMenuSetLoop(fclTargetRef_tag *a0, char a1);
void fclCmbMenuSetLock(fclTargetRef_tag *a0);
void fclCmbMenuPushState(fclTargetRef_tag *a0);
#ifdef __cplusplus
}
#endif
