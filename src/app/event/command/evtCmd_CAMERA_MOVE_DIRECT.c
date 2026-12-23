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
void evtFileParamOutput_CAMERA_MOVE_DIRECT_0(void *a0, evtCameraOutputParam *a1, u8 a2)
{
    evtCameraParam *pParam = a1->pParam;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pParam->flags, a2);
    evtMiscSetFloat_(a0, &index, pParam->fov, a2);
    evtMiscSetFloat_(a0, &index, pParam->nearClip, a2);
    evtMiscSetFloat_(a0, &index, pParam->farClip, a2);
    evtMiscSetFloat_(a0, &index, pParam->posX, a2);
    evtMiscSetFloat_(a0, &index, pParam->posY, a2);
    evtMiscSetFloat_(a0, &index, pParam->posZ, a2);
    evtMiscSetFloat_(a0, &index, pParam->targetX, a2);
    evtMiscSetUInt32(a0, &index, pParam->mode, a2);
    evtMiscSetFloat_(a0, &index, pParam->targetY, a2);
    evtMiscSetFloat_(a0, &index, pParam->targetZ, a2);
    evtMiscSetFloat_(a0, &index, pParam->rollAngle, a2);
    evtMiscSetFloat_(a0, &index, pParam->pitchAngle, a2);
    evtMiscSetUInt32(a0, &index, pParam->paramId, a2);
}

INCLUDE_ASM(evtCommandUpdateCameraShake);
INCLUDE_ASM(evtCameraMoveUpdate);
#ifdef NON_MATCHING
// 2/13 words differ
void evtArgBlockReset(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *pParam = a1->pParam;
    a1->status = 0;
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
