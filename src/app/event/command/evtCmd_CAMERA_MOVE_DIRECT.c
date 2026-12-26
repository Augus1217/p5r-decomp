#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_MOVE_DIRECT.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtFileCommand.h"
#include "app/utility/utlMover.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtFileParamOutput_CAMERA_MOVE_DIRECT);
INCLUDE_ASM(evtCommandRequest_CAMERA_MOVE_DIRECT);
INCLUDE_ASM(evtCommandUpdate_CAMERA_MOVE_DIRECT);
INCLUDE_ASM(evtCommandDestroy_CAMERA_MOVE_DIRECT);
INCLUDE_ASM(evtFileParamInit_CAMERA_MOVE_DIRECT);
INCLUDE_ASM(evtFileParamInput_CAMERA_MOVE_DIRECT);
void evtFileParamOutput_CAMERA_MOVE_DIRECT_0(void *pBuffer, evtCameraOutputParam *pCameraOutputParam, u8 endianType)
{
    evtCameraParam *pParam = pCameraOutputParam->pParam;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pParam->flags, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->fov, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->nearClip, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->farClip, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->posX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->posY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->posZ, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->targetX, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->mode, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->targetY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->targetZ, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->rollAngle, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->pitchAngle, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->paramId, endianType);
}

INCLUDE_ASM(evtCommandUpdateCameraShake);
INCLUDE_ASM(evtCameraMoveUpdate);
#ifdef NON_MATCHING
// 2/13 words differ
void evtArgBlockReset(s64 a0, evtCmdWork *pWork)
{
    evtCmdParam *pParam = pWork->pParam;
    pWork->status = 0;
    gfdDevMemSetZero(pParam, 16);
    pParam->paramC = 0;
    pParam->camSub = 0;
    pParam->paramD = 0;
    pParam->camLevel = 0;
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 0;
    pParam->camKind = 0;
    pParam->paramB = 0;
    pParam->camMode = 0;
}
#else
INCLUDE_ASM(evtArgBlockReset);
#endif

INCLUDE_ASM(evtArgBlockRead);
