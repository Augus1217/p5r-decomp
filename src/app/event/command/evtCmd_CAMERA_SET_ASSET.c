#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_SET_ASSET.h"

INCLUDE_ASM(evtCommandRequest_CAMERA_SET_ASSET); // char evtCommandRequest_CAMERA_SET_ASSET(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_CAMERA_SET_ASSET); // __int64 evtCommandUpdate_CAMERA_SET_ASSET(evtCommandArgCamera_tag *)
INCLUDE_ASM(evtNopHook); // void evtNopHook(__int64)
INCLUDE_ASM(evtMoverFreeSlot); // void evtMoverFreeSlot(evtTask_tag *)
INCLUDE_ASM(evtCommandSyncCallback_CAMERA_SET_ASSET); // void evtCommandSyncCallback_CAMERA_SET_ASSET(gfdMesh_tag *a_pMesh, evtCameraSetAssetSyncArg_tag *)
INCLUDE_ASM(evtFileParamInit_CAMERA_SET_ASSET); // void evtFileParamInit_CAMERA_SET_ASSET(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
INCLUDE_ASM(evtFileParamInput_CAMERA_SET_ASSET); // void evtFileParamInput_CAMERA_SET_ASSET(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
INCLUDE_ASM(evtFileParamOutput_CAMERA_SET_ASSET); // void evtFileParamOutput_CAMERA_SET_ASSET(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
