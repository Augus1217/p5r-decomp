#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct fldPanelCheckPlgRecord_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} fldPanelCheckPlgRecord;
SIZE_ASSERT(fldPanelCheckPlgRecord, 24);
OFFSET_ASSERT(fldPanelCheckPlgRecord, unk0, 0);
OFFSET_ASSERT(fldPanelCheckPlgRecord, unk8, 8);
OFFSET_ASSERT(fldPanelCheckPlgRecord, unk10, 16);

/// Size 0x18.
typedef struct fldPanelCheckSpriteRecord_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} fldPanelCheckSpriteRecord;
SIZE_ASSERT(fldPanelCheckSpriteRecord, 24);
OFFSET_ASSERT(fldPanelCheckSpriteRecord, unk0, 0);
OFFSET_ASSERT(fldPanelCheckSpriteRecord, unk8, 8);
OFFSET_ASSERT(fldPanelCheckSpriteRecord, unk10, 16);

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
s64 fldPanelCheckUpdate(gfdTask *a1, long double a2) HIDDEN;
s64 drawShutdown(gfdTask *a0) HIDDEN;
s32 fldPanelIsActive(fldPanel *pPanel);
extern fldPanelCheckSpriteRecord fldPanelCheckSpriteData HIDDEN;
extern fldPanelCheckPlgRecord fldPanelCheckPlgData HIDDEN;
#ifdef __cplusplus
}
#endif
