#include "include_asm.h"
#include "app/event/command/evtCmd_SOUND.h"

INCLUDE_ASM(evtFileParamInput_SOUND); // void evtFileParamInput_SOUND(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
INCLUDE_ASM(evtFileParamOutput_SOUND); // void evtFileParamOutput_SOUND(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
INCLUDE_ASM(evtCommandUpdateSound); // __int64 evtCommandUpdateSound(evtCommandArgSound *)
INCLUDE_ASM(evtStateReset); // void evtStateReset(__int64, evtCmdWork *)
INCLUDE_ASM(evtParamInputMixed); // __int64 evtParamInputMixed(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtParamOutputMixed); // void evtParamOutputMixed(void *, evtParamOutputMixed_t *, unsigned __int8)
