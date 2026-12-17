#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_QUAKE.h"

INCLUDE_ASM(evtCommandRequest_CAMQUAKE); // char evtCommandRequest_CAMQUAKE(evtCommandWork_s *a_pCmdWork)
INCLUDE_ASM(evtCommandUpdate_CAMQUAKE); // unsigned int evtCommandUpdate_CAMQUAKE(evtCommandWork_s *a_pCmdWork)
INCLUDE_ASM(evtCommandDestroy_CAMQUAKE); // void evtCommandDestroy_CAMQUAKE(evtCommandWork_s *a_pCmdWork)
INCLUDE_ASM(evtFileInitCommandParam_CAMQUAKE); // void evtFileInitCommandParam_CAMQUAKE(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
INCLUDE_ASM(evtFileInputCommandParam_CAMQUAKE); // void evtFileInputCommandParam_CAMQUAKE(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_Version)
