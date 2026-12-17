#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_ADD.h"

INCLUDE_ASM(evtFileParamOutput_CAMERA_ADD_ASSET); // void evtFileParamOutput_CAMERA_ADD_ASSET(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
INCLUDE_ASM(evtCommandRequest_CAMERA_ADD_ASSET); // char evtCommandRequest_CAMERA_ADD_ASSET(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_CAMERA_ADD_ASSET); // unsigned int evtCommandUpdate_CAMERA_ADD_ASSET(evtCommandWork_s *work)
void evtNoopInit(s64 s64)
{
}
INCLUDE_ASM(evtCommandSyncCallback_CAMERA_ADD_ASSET); // void evtCommandSyncCallback_CAMERA_ADD_ASSET(gfdMesh *a_pMesh, evtFileWork_s **a_pUserData)
INCLUDE_ASM(evtCameraAddResetInit); // void evtCameraAddResetInit(__int64, evtCameraAddResetTaskContext *)
INCLUDE_ASM(evtCameraAddRead); // void evtCameraAddRead(evtCameraAddReadState *, void *, __int64)
INCLUDE_ASM(evtCameraAddWrite); // void evtCameraAddWrite(void *, evtCameraAddWriteParam *, unsigned __int8)
INCLUDE_ASM(evtCameraAddApply); // __int64 evtCameraAddApply(evtFileModelTaskArg *)
INCLUDE_ASM(evtCamShakeInit); // void evtCamShakeInit(__int64, evtCamShakeInitState *)
INCLUDE_ASM(evtCamShakeRead); // __int64 evtCamShakeRead(evtCamShakeReadState *, void *, __int64)
INCLUDE_ASM(evtCamShakeWrite); // void evtCamShakeWrite(void *, evtCamShakeWriteParam *, unsigned __int8)
