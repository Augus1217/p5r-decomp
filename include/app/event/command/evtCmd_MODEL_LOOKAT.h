#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_MODEL_LOOKAT(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_MODEL_LOOKAT(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
char evtCommandRequest_MODEL_LOOKAT(evtCommandWork_s *work);
void evtFileQueryTranslate(evtFileWork_s *a_pFile, evtAssetQuery *a_pQuery);
#ifdef __cplusplus
}
#endif
