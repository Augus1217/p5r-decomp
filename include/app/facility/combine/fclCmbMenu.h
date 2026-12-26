#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x58.
struct fclCmbMenuStart_ret_t
{
    u8 unk0[80]; ///< 0x0
    s64 pInput; ///< 0x50
};
SIZE_ASSERT(fclCmbMenuStart_ret_t, 88);
OFFSET_ASSERT(fclCmbMenuStart_ret_t, unk0, 0);
OFFSET_ASSERT(fclCmbMenuStart_ret_t, pInput, 80);

/// Size 0x8.
struct sub_960054_ret_t
{
    sub_960054_ret_t_0_t *pInputRef; ///< 0x0
};
SIZE_ASSERT(sub_960054_ret_t, 8);
OFFSET_ASSERT(sub_960054_ret_t, pInputRef, 0);

/// Size 0x11.
struct sub_960054_ret_t_0_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(sub_960054_ret_t_0_t, 17);
OFFSET_ASSERT(sub_960054_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_960054_ret_t_0_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
sub_960054_ret_t *fclCmbMenuGetInputRef(s64 a1);
ilist_s *fclCmbEntryListCreate(u64 a0);
void fclCmbMenuSetCallback(fclTargetRef *a0, s32 a1, s64 a2, s64 a3, s32 a4);
fclCmbMenuStart_ret_t *fclCmbMenuStart(gfdTask *a1, u32 a2);
s64 fclCmbListMain(gfdTask *a1) HIDDEN;
s64 fclMessageListTaskDestroy(gfdTask *a0) HIDDEN;
s64 fclCmbMenuSetCursorById(fclTargetRef *a0, s32 a1);
void fclCmbTargetSetIndex(fclTargetRef *pTargetRef, s16 index);
void fclCmbMenuSetLoop(fclTargetRef *a0, char a1);
void fclCmbMenuSetLock(fclTargetRef *a0);
void fclCmbMenuPushState(fclTargetRef *pTargetRef);
#ifdef __cplusplus
}
#endif
