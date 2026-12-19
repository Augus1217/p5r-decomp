#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC0.
struct fldPanel_Check_CreateTask_ret_t
{
    u8 unk0[184]; ///< 0x0
    s64 taskData; ///< 0xB8
};
SIZE_ASSERT(fldPanel_Check_CreateTask_ret_t, 192);
OFFSET_ASSERT(fldPanel_Check_CreateTask_ret_t, unk0, 0);
OFFSET_ASSERT(fldPanel_Check_CreateTask_ret_t, taskData, 184);

#ifdef __cplusplus
extern "C" {
#endif
fldPanel_Check_CreateTask_ret_t *fldPanel_Check_CreateTask(gfdTask *a0);
s64 fldPanelCheckUpdate(gfdTask *a1, long double a2);
s64 drawShutdown(gfdTask *a0);
s32 fldPanelIsActive(fldPanel *a0);
extern fldPanelCheckSpriteRecord fldPanelCheckSpriteData HIDDEN;
extern fldPanelCheckPlgRecord fldPanelCheckPlgData HIDDEN;
#ifdef __cplusplus
}
#endif
