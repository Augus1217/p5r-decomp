#include "include_asm.h"
#include "app/event/command/evtCmd_MESSAGE.h"

INCLUDE_ASM(evtCommandRequest_MESSAGE); // char evtCommandRequest_MESSAGE(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_MESSAGE); // unsigned int evtCommandUpdate_MESSAGE(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandDestroy_MESSAGE); // void evtCommandDestroy_MESSAGE(evtCommandWork_s *work)
INCLUDE_ASM(evtFileParamInit_CAMERA_MOVE_CHARA); // void evtFileParamInit_CAMERA_MOVE_CHARA(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
INCLUDE_ASM(evtFileParamInput_MESSAGE); // void evtFileParamInput_MESSAGE(evtFileCommandData_s *a_pCommandData, evtMessageInputData_tag *, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
