#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_LENSFLARE(evtCommandWork_s *a_pCmdWork);
u32 evtCommandUpdate_LENSFLARE(evtCommandWork_s *a_pCmdWork);
void evtCommandRender_LENSFLARE(evtCommandWork_s *a_pCmdWork);
void evtCommandDestroy_LENSFLARE(evtCommandWork_s *a_pCmdWork);
void evtFileParamInit_LENSFLARE(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileParamInput_LENSFLARE(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_LENSFLARE(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
#ifdef __cplusplus
}
#endif
