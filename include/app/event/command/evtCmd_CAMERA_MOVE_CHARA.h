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
void evtCameraMoveCharaInit(void *pUnused, evtCmdWork *pWork);
void evtFileParamInput_CAMERA_MOVE_CHARA(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
#ifdef __cplusplus
}
#endif
