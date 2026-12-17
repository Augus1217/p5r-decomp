#include "include_asm.h"
#include "app/event/command/evtCmd_LENSFLARE.h"

INCLUDE_ASM(evtCommandRequest_LENSFLARE); // char evtCommandRequest_LENSFLARE(evtCommandWork_s *a_pCmdWork)
INCLUDE_ASM(evtCommandUpdate_LENSFLARE); // unsigned int evtCommandUpdate_LENSFLARE(evtCommandWork_s *a_pCmdWork)
INCLUDE_ASM(evtCommandRender_LENSFLARE); // void evtCommandRender_LENSFLARE(evtCommandWork_s *a_pCmdWork)
INCLUDE_ASM(evtCommandDestroy_LENSFLARE); // void evtCommandDestroy_LENSFLARE(evtCommandWork_s *a_pCmdWork)
INCLUDE_ASM(evtFileParamInit_LENSFLARE); // void evtFileParamInit_LENSFLARE(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
INCLUDE_ASM(evtFileParamInput_LENSFLARE); // void evtFileParamInput_LENSFLARE(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
INCLUDE_ASM(evtFileParamOutput_LENSFLARE); // void evtFileParamOutput_LENSFLARE(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
