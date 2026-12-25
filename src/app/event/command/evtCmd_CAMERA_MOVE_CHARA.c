#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_MOVE_CHARA.h"
#include "app/event/evtMisc.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"
#include "app/event/evtFileCommand.h"
#include "app/event/evtCharaCamera.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/utility/utlMover.h"
#include "app/event/command/evtCmd_MODEL_TURN.h"
#include "app/event/evtMisc.h"

void evtFileParamOutput_CAMERA_MOVE_CHARA(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType)
{
    evtFileCommandData_s_38_t *pParam = a_pCommandData->pParam;
    u32 index = 0;
    evtMiscSetUInt32(a_pBuffer, &index, pParam->flags, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->posX, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->time, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->posZ, a_EndianType);
}

INCLUDE_ASM(evtCommandRequest_CAMERA_MOVE_CHARA);
INCLUDE_ASM(evtCommandUpdate_CAMERA_MOVE_CHARA);
void evtCommandDestroy_CAMERA_MOVE_CHARA(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCameraMoveCharaInit);
INCLUDE_ASM(evtFileParamInput_CAMERA_MOVE_CHARA);
