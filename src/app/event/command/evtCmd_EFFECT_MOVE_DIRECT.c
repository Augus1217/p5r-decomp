#include "include_asm.h"
#include "app/event/command/evtCmd_EFFECT_MOVE_DIRECT.h"

INCLUDE_ASM(evtCommandRequest_EFFECT_MOVE_DIRECT); // char evtCommandRequest_EFFECT_MOVE_DIRECT(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_EFFECT_MOVE_DIRECT); // unsigned int evtCommandUpdate_EFFECT_MOVE_DIRECT(evtCommandWork_s *work)
INCLUDE_ASM(evtInitCommandParam_EFFECT_MOVE_DIRECT); // void evtInitCommandParam_EFFECT_MOVE_DIRECT(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
INCLUDE_ASM(evtFileParamInput_EFFECT_MOVE_DIRECT); // void evtFileParamInput_EFFECT_MOVE_DIRECT(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_Version)
INCLUDE_ASM(evtFileParamOutput_EFFECT_MOVE_DIRECT); // void evtFileParamOutput_EFFECT_MOVE_DIRECT(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
