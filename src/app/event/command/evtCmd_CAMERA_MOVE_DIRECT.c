#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_MOVE_DIRECT.h"

INCLUDE_ASM(evtFileParamOutput_CAMERA_MOVE_DIRECT); // void evtFileParamOutput_CAMERA_MOVE_DIRECT(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
INCLUDE_ASM(evtCommandRequest_CAMERA_MOVE_DIRECT); // char evtCommandRequest_CAMERA_MOVE_DIRECT(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_CAMERA_MOVE_DIRECT); // unsigned int evtCommandUpdate_CAMERA_MOVE_DIRECT(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandDestroy_CAMERA_MOVE_DIRECT); // void evtCommandDestroy_CAMERA_MOVE_DIRECT(evtCommandWork_s *work)
INCLUDE_ASM(evtFileParamInit_CAMERA_MOVE_DIRECT); // void evtFileParamInit_CAMERA_MOVE_DIRECT(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
INCLUDE_ASM(evtFileParamInput_CAMERA_MOVE_DIRECT); // void evtFileParamInput_CAMERA_MOVE_DIRECT(evtFileCommandData_s *a_pCommandData, evtCameraMoveDirectFile_tag *, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
INCLUDE_ASM(evtFileParamOutput_CAMERA_MOVE_DIRECT_0); // void evtFileParamOutput_CAMERA_MOVE_DIRECT_0(void *, evtCameraOutputParam_tag *, unsigned __int8)
INCLUDE_ASM(evtCommandUpdateCameraShake); // __int64 evtCommandUpdateCameraShake(evtCommandArgCamera_tag *)
INCLUDE_ASM(evtCameraMoveUpdate); // bool evtCameraMoveUpdate(evtCameraMoveArg_tag *)
INCLUDE_ASM(evtArgBlockReset); // void evtArgBlockReset(__int64, evtCmdWork_tag *)
INCLUDE_ASM(evtArgBlockRead); // __int64 evtArgBlockRead(evtCmdWork_tag *, void *, __int64)
