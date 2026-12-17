#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_MODEL_LOOKAT(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_MODEL_LOOKAT(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
char evtCommandRequest_MODEL_LOOKAT(evtCommandWork_s *work);
s64 evtFileQueryTranslate(evtFileWork_s *a1, evtAssetQuery_tag *a1_);
#ifdef __cplusplus
}
#endif
