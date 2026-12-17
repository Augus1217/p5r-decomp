#pragma once

#include "types.h"
#include "forward.h"

struct sub_CE4880_ret_t
{
    sub_CE4880_ret_t_0_t *unk0;
};
SIZE_ASSERT(sub_CE4880_ret_t, 8);
OFFSET_ASSERT(sub_CE4880_ret_t, unk0, 0);

struct sub_CE4880_ret_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(sub_CE4880_ret_t_0_t, 16);
OFFSET_ASSERT(sub_CE4880_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_CE4880_ret_t_0_t, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
void callInitRead(void *pData);
char checkInitRead(void);
void exitInitRead(void);
s64 initReadTaskUpdate(gfdTask_tag *a1);
s64 initReadShutdown(gfdTask_tag *a0);
void appSetLangId(s64 a0);
sub_CE4880_ret_t *appGetLangId(void);
s64 appIsLangIdLatin(void);
s64 appGetLangTableEntry(s64 a1);
s64 nnMain(void);
#ifdef __cplusplus
}
#endif
