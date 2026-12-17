#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_TURN.h"

INCLUDE_ASM(evtFileInitCommandParam_MODEL_TURN); // void evtFileInitCommandParam_MODEL_TURN(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
INCLUDE_ASM(evtFileInputCommandParam_MODEL_TURN); // void evtFileInputCommandParam_MODEL_TURN(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_Version)
INCLUDE_ASM(evtFileOutputCommandParam_MODEL_TURN); // void evtFileOutputCommandParam_MODEL_TURN(void *a_pBuffer, evtModelTurnParam_tag *, unsigned __int8 a_EndianType)
INCLUDE_ASM(evtCommandRequest_MODEL_TURN); // char evtCommandRequest_MODEL_TURN(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_MODEL_TURN); // unsigned int evtCommandUpdate_MODEL_TURN(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandDestroy_MODEL_TURN); // void evtCommandDestroy_MODEL_TURN(evtCommandArgDestroyTurn_tag *)
