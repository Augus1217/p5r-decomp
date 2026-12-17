#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_LOOKAWAY.h"

INCLUDE_ASM(evtFileParamInput_MODEL_LOOKAWAY); // void evtFileParamInput_MODEL_LOOKAWAY(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
INCLUDE_ASM(evtFileParamOutput_MODEL_LOOKAWAY); // void evtFileParamOutput_MODEL_LOOKAWAY(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
INCLUDE_ASM(evtCommandRequest_MODEL_LOOKAWAY); // char evtCommandRequest_MODEL_LOOKAWAY(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_MODEL_LOOKAWAY); // unsigned int evtCommandUpdate_MODEL_LOOKAWAY(evtCommandWork_s *work)
INCLUDE_ASM(evtNoop); // void evtNoop(__int64)
INCLUDE_ASM(evtNodeGetMatrix); // float evtNodeGetMatrix(__int64, evtNodeMatrix_tag *)
INCLUDE_ASM(evtMatrixMultiply); // void evtMatrixMultiply(evtMatrix_tag *, evtMatrix_tag *, evtMatrixOperand_tag *)
INCLUDE_ASM(evtAttachInit); // __int64 evtAttachInit(__int64, evtAttachInitCommand_tag *)
