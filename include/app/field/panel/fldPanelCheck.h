#pragma once

#include "types.h"
#include "forward.h"

struct fldPanel_Check_CreateTask_ret_t
{
    u8 unk0[184];
    s64 taskData;
};
SIZE_ASSERT(fldPanel_Check_CreateTask_ret_t, 192);
OFFSET_ASSERT(fldPanel_Check_CreateTask_ret_t, unk0, 0);
OFFSET_ASSERT(fldPanel_Check_CreateTask_ret_t, taskData, 184);

#ifdef __cplusplus
extern "C" {
#endif
fldPanel_Check_CreateTask_ret_t *fldPanel_Check_CreateTask(gfdTask_tag *a0);
s64 fldPanelCheckUpdate(gfdTask_tag *a1, long double a1_);
s64 drawShutdown(gfdTask_tag *a0);
s32 fldPanelIsActive(fldPanel_tag *a0);
#ifdef __cplusplus
}
#endif
