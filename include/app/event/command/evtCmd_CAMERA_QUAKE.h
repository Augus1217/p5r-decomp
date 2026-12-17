#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_CAMQUAKE(evtCommandWork_s *a_pCmdWork);
u32 evtCommandUpdate_CAMQUAKE(evtCommandWork_s *a_pCmdWork);
void evtCommandDestroy_CAMQUAKE(evtCommandWork_s *a_pCmdWork);
void evtFileInitCommandParam_CAMQUAKE(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileInputCommandParam_CAMQUAKE(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_Version);
#ifdef __cplusplus
}
#endif
