#include "include_asm.h"
#include "app/field/panel/fldPanelMissionList.h"

INCLUDE_ASM(missionListUpdate); // __int64 missionListUpdate(gfdTask *id, long double deltaTime)
INCLUDE_ASM(fldPanelMissionListDestroy); // __int64 fldPanelMissionListDestroy(gfdTask *)
INCLUDE_ASM(fldPanelMissionListCreate); // __int64 fldPanelMissionListCreate(gfdTask *)
INCLUDE_ASM(fldPanelMissionListSetupKeys); // fldPanelMissionList_C22E90_ret_t *fldPanelMissionListSetupKeys(gfdTask *)
INCLUDE_ASM(fldPanelMissionListSetupList); // __int64 fldPanelMissionListSetupList(gfdTask *)
INCLUDE_ASM(fldFileReadHandleIsDone); // bool fldFileReadHandleIsDone(fldFileReadHandle *)
INCLUDE_ASM(fldPanelSetStateEnd); // bool fldPanelSetStateEnd(fldPanelMissionList *)
