#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_LOOKAT.h"

INCLUDE_ASM(evtFileParamInput_MODEL_LOOKAT); // void evtFileParamInput_MODEL_LOOKAT(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
INCLUDE_ASM(evtFileParamOutput_MODEL_LOOKAT); // void evtFileParamOutput_MODEL_LOOKAT(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
INCLUDE_ASM(evtCommandRequest_MODEL_LOOKAT); // char evtCommandRequest_MODEL_LOOKAT(evtCommandWork_s *work)
INCLUDE_ASM(evtFileQueryTranslate); // __int64 evtFileQueryTranslate(evtFileWork_s *a1, evtAssetQuery_tag *)
