#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_MOVE_DIRECT.h"

INCLUDE_ASM(evtCommandRequest_MODEL_MOVE_DIRECT); // char evtCommandRequest_MODEL_MOVE_DIRECT(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_MODEL_MOVE_DIRECT); // unsigned int evtCommandUpdate_MODEL_MOVE_DIRECT(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandModelMoveDirectEmpty); // void evtCommandModelMoveDirectEmpty(__int64)
INCLUDE_ASM(evtCommandDestroy_MODEL_MOVE_DIRECT); // void evtCommandDestroy_MODEL_MOVE_DIRECT(evtCommandWork_s *work)
INCLUDE_ASM(evtFileParamInit_MODEL_MOVE_DIRECT); // void evtFileParamInit_MODEL_MOVE_DIRECT(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
INCLUDE_ASM(evtFileParamInput_MODEL_MOVE_DIRECT); // void evtFileParamInput_MODEL_MOVE_DIRECT(evtFileCommandData_s *a_pCommandData, evtMoveDirectFileInput_tag *, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
INCLUDE_ASM(evtFileParamOutput_MODEL_MOVE_DIRECT); // void evtFileParamOutput_MODEL_MOVE_DIRECT(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
