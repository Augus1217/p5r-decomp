#pragma once

#include "types.h"
#include "forward.h"

struct fldFileReadHandle_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(fldFileReadHandle_tag, 80);
OFFSET_ASSERT(fldFileReadHandle_tag, unk0, 0);
OFFSET_ASSERT(fldFileReadHandle_tag, pState, 72);

struct fldPanelMissionList_C22E90_ret_t
{
    u8 unk0[184];
    s64 result;
};
SIZE_ASSERT(fldPanelMissionList_C22E90_ret_t, 192);
OFFSET_ASSERT(fldPanelMissionList_C22E90_ret_t, unk0, 0);
OFFSET_ASSERT(fldPanelMissionList_C22E90_ret_t, result, 184);

#ifdef __cplusplus
extern "C" {
#endif
s64 missionListUpdate(gfdTask_tag *id, long double deltaTime);
s64 fldPanelMissionListDestroy(gfdTask_tag *a0);
s64 fldPanelMissionListCreate(gfdTask_tag *a0);
fldPanelMissionList_C22E90_ret_t *fldPanelMissionListSetupKeys(gfdTask_tag *a0);
s64 fldPanelMissionListSetupList(gfdTask_tag *a0);
bool fldFileReadHandleIsDone(fldFileReadHandle_tag *a0);
bool fldPanelSetStateEnd(fldPanelMissionList_tag *a0);
#ifdef __cplusplus
}
#endif
