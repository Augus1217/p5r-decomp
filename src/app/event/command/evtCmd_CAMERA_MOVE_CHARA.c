#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_MOVE_CHARA.h"

INCLUDE_ASM(evtFileParamOutput_CAMERA_MOVE_CHARA); // void evtFileParamOutput_CAMERA_MOVE_CHARA(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
INCLUDE_ASM(evtCommandRequest_CAMERA_MOVE_CHARA); // char evtCommandRequest_CAMERA_MOVE_CHARA(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_CAMERA_MOVE_CHARA); // unsigned int evtCommandUpdate_CAMERA_MOVE_CHARA(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandDestroy_CAMERA_MOVE_CHARA); // void evtCommandDestroy_CAMERA_MOVE_CHARA(evtCommandWork_s *work)
INCLUDE_ASM(evtCameraMoveCharaInit); // unsigned __int32 *evtCameraMoveCharaInit(__int64, evtCmdWork_tag *)
INCLUDE_ASM(evtFileParamInput_CAMERA_MOVE_CHARA); // void evtFileParamInput_CAMERA_MOVE_CHARA(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
