#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_EFFECT_MOVE_DIRECT(evtCommandWork_s *work);
u32 evtCommandUpdate_EFFECT_MOVE_DIRECT(evtCommandWork_s *work);
void evtInitCommandParam_EFFECT_MOVE_DIRECT(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileParamInput_EFFECT_MOVE_DIRECT(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_Version);
void evtFileParamOutput_EFFECT_MOVE_DIRECT(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
#ifdef __cplusplus
}
#endif
