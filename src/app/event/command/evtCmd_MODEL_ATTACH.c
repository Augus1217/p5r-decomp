#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"

INCLUDE_ASM(evtFileParamInput_MODEL_ATTACH); // void evtFileParamInput_MODEL_ATTACH(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
INCLUDE_ASM(evtFileParamOutput_MODEL_ATTACH); // void evtFileParamOutput_MODEL_ATTACH(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
INCLUDE_ASM(evtFileAttachAsset); // __int64 evtFileAttachAsset(evtModelCommand *)
INCLUDE_ASM(evtDetachInit); // void evtDetachInit(__int64, evtDetachInitCommand *)
INCLUDE_ASM(evtFileParamInput_MODEL_DETACH); // void evtFileParamInput_MODEL_DETACH(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
INCLUDE_ASM(evtFileParamOutput_MODEL_DETACH); // void evtFileParamOutput_MODEL_DETACH(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
INCLUDE_ASM(evtFileDetachAsset); // __int64 evtFileDetachAsset(evtModelCommand *)
INCLUDE_ASM(evtAttachAnimInit); // void evtAttachAnimInit(__int64, evtAttachAnimInitCommand *)
