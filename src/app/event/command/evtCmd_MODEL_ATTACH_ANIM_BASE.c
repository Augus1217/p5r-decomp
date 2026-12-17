#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_ATTACH_ANIM_BASE.h"

INCLUDE_ASM(evtFileParamInput_MODEL_ATTACH_ANIM_BASE); // void evtFileParamInput_MODEL_ATTACH_ANIM_BASE(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
INCLUDE_ASM(evtFileParamOutput_MODEL_ATTACH_ANIM_BASE); // void evtFileParamOutput_MODEL_ATTACH_ANIM_BASE(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
INCLUDE_ASM(evtCommandRequest_MODEL_ATTACH_ANIM_BASE); // char evtCommandRequest_MODEL_ATTACH_ANIM_BASE(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_MODEL_ATTACH_ANIM_BASE); // unsigned int evtCommandUpdate_MODEL_ATTACH_ANIM_BASE(evtCommandWork_s *work)
INCLUDE_ASM(evtNoopCommand); // void evtNoopCommand(__int64)
INCLUDE_ASM(evtLightInit); // void evtLightInit(__int64, evtLightInitCommand_tag *)
INCLUDE_ASM(evtParamGet); // __int64 evtParamGet(evtParamGetCommand_tag *, void *, __int64)
INCLUDE_ASM(evtParamSet); // void evtParamSet(void *, evtParamSetCommand_tag *, unsigned __int8)
