#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamOutput_CAMERA_MOVE_CHARA(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
char evtCommandRequest_CAMERA_MOVE_CHARA(evtCommandWork_s *work);
u32 evtCommandUpdate_CAMERA_MOVE_CHARA(evtCommandWork_s *work);
void evtCommandDestroy_CAMERA_MOVE_CHARA(evtCommandWork_s *work);
u32 *evtCameraMoveCharaInit(s64 a0, evtCmdWork_tag *a1);
void evtFileParamInput_CAMERA_MOVE_CHARA(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
#ifdef __cplusplus
}
#endif
