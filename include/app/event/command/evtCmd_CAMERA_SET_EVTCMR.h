#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_CAMERA_SET_EVTCMR(evtCommandWork_s *work);
bool evtMoverFadeUpdate(evtMoverTaskContext *a_pTask);
void evtMoverReleaseSlot(evtTask *pTask);
void evtFileParamInit_CAMERA_SET_EVTCMR(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
void evtFileParamInput_CAMERA_SET_EVTCMR(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
#ifdef __cplusplus
}
#endif
