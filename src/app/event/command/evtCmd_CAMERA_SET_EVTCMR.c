#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_SET_EVTCMR.h"

INCLUDE_ASM(evtCommandRequest_CAMERA_SET_EVTCMR); // char evtCommandRequest_CAMERA_SET_EVTCMR(evtCommandWork_s *work)
INCLUDE_ASM(evtMoverFadeUpdate); // float evtMoverFadeUpdate(evtMoverTaskContext_tag *)
INCLUDE_ASM(evtMoverReleaseSlot); // void evtMoverReleaseSlot(evtTask_tag *)
INCLUDE_ASM(evtFileParamInit_CAMERA_SET_EVTCMR); // void evtFileParamInit_CAMERA_SET_EVTCMR(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
INCLUDE_ASM(evtFileParamInput_CAMERA_SET_EVTCMR); // void evtFileParamInput_CAMERA_SET_EVTCMR(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
