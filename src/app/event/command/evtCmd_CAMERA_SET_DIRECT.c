#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_SET_DIRECT.h"

INCLUDE_ASM(evtCommandRequest_CAMERA_SET_DIRECT); // __int64 evtCommandRequest_CAMERA_SET_DIRECT(evtCommandArgCamera_tag *)
INCLUDE_ASM(evtMoverAlpha); // float evtMoverAlpha(evtMoverTaskContext_tag *)
INCLUDE_ASM(evtMoverFreeTexture); // void evtMoverFreeTexture(evtTask_tag *)
INCLUDE_ASM(evtFileParamInit_CAMERA_SET_DIRECT); // void evtFileParamInit_CAMERA_SET_DIRECT(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
INCLUDE_ASM(evtFileParamInput_CAMERA_SET_DIRECT); // void evtFileParamInput_CAMERA_SET_DIRECT(evtFileCommandData_s *a_pCommandData, evtCameraSetDirectPos_tag *, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
INCLUDE_ASM(evtMiscWriteCameraRecord); // void evtMiscWriteCameraRecord(void *, evtMiscCameraRecordParam_tag *, char)
