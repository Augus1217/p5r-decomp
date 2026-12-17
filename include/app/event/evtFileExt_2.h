#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamOutput_CAMERA_SET_EVTCMR(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
#ifdef __cplusplus
}
#endif
