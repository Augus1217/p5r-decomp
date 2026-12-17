#include "include_asm.h"
#include "app/field/panel/fldPanelMissionList.h"

INCLUDE_ASM(missionListUpdate); // __int64 missionListUpdate(gfdTask_tag *id, long double deltaTime)
INCLUDE_ASM(fldPanelMissionListDestroy); // __int64 fldPanelMissionListDestroy(gfdTask_tag *)
INCLUDE_ASM(fldPanelMissionListCreate); // __int64 fldPanelMissionListCreate(gfdTask_tag *)
INCLUDE_ASM(fldPanelMissionListSetupKeys); // fldPanelMissionList_C22E90_ret_t *fldPanelMissionListSetupKeys(gfdTask_tag *)
INCLUDE_ASM(fldPanelMissionListSetupList); // __int64 fldPanelMissionListSetupList(gfdTask_tag *)
INCLUDE_ASM(fldFileReadHandleIsDone); // bool fldFileReadHandleIsDone(fldFileReadHandle_tag *)
INCLUDE_ASM(fldPanelSetStateEnd); // bool fldPanelSetStateEnd(fldPanelMissionList_tag *)
