#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct fldFileReadHandle_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pState; ///< 0x48
} fldFileReadHandle;
SIZE_ASSERT(fldFileReadHandle, 80);
OFFSET_ASSERT(fldFileReadHandle, unk0, 0);
OFFSET_ASSERT(fldFileReadHandle, pState, 72);

#ifdef __cplusplus
extern "C" {
#endif
s32 missionListUpdate(gfdTask *pTask, f32 deltaTime) HIDDEN;
void fldPanelMissionListDestroy(gfdTask *pTask) HIDDEN;
s64 fldPanelMissionListCreate(gfdTask *a0);
gfdTask *fldPanelMissionListSetupKeys(gfdTask *pParent);
s64 fldPanelMissionListSetupList(gfdTask *a0);
bool fldFileReadHandleIsDone(fldFileReadHandle *pHandle);
bool fldPanelSetStateEnd(fldPanelMissionList *pList);
extern u8 fldPanelMissionListFlags[3] HIDDEN;
#ifdef __cplusplus
}
#endif
